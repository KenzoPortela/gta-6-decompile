#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141620fb0.h"

uint64_t sub_141620fb0(struct s_141620fd0_0 *a1, uint64_t a2, uint64_t a3)
{
    return sub_141620fd0(a1, a3 - a2, a2 - a3);
}

uint64_t sub_141620fd0(struct s_141620fd0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    struct s_141620fd0_32 *v2, *v5, *v7;
    void *v3;
    uint64_t v4, v6;

    if (a1 != NULL) {
        for (;;) {
            v1 = a1->f0x28_16;
            if (v1 == 0) {
                v2 = NULL;
            } else {
                v3 = (void *)a1->f0x20_64;
                v4 = 1;
                for (;;) {
                    v5 = *(ptr_u *)(v3 + (v4 << 3) - 8);
                    v6 = *(uint64_u *)(v5->f0x8_64 + 16);
                    if (v6 == a3) {
                        v7 = v5;
                    } else {
                        v7 = NULL;
                    }
                    v2 = v6 == a2 ? v5 : v7;
                    if (v2 != NULL) break;
                    if (v4 < v1) {
                        v4 = v4 + 1;
                    } else {
                        break;
                    }
                }
            }
            a1 = (struct s_141620fd0_0 *)a1->f0x8_64;
            if (a1 == NULL || v2 != NULL) {
                return (uint64_t)v2;
            }
        }
    }
    return 0;
}
