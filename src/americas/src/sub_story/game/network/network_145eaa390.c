#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eaa390.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/script/script_141969910.h"

int16_t sub_145eaa390(void *a1, struct s_145eaa390_1 *a2)
{
    uint16_t v1, v9;
    void *v2;
    uint64_t v3, v5, v8;
    uint8_t v4;
    struct s_145eaa390_32 *v6;
    uint32_t v7;

    v1 = a2->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x0_64;
        v3 = 0;
        v4 = 0;
        v5 = (uint32_t)v1 << 3;
        for (;;) {
            v6 = *(ptr_u *)(v2 + (v3 << 3));
            if (v6 == NULL) {
                v4 = v4 | 2;
            } else {
                if (v6->f0x10_32 == 0) {
                    *(uint8_t *)a1 = v4;
                    sub_141969910(v6);
                    goto L_b3;
                }
                sub_14031f700(v6);
                v7 = v6->f0x10_32;
                if ((v7 & 0xfffffffe) != 2) break;
                if (v7 == 3) {
                    if (v6->f0x14_32 != 1) {
                        v4 = v4 | 4;
                    } else {
                        v4 = v4 | 8;
                    }
                }
            }
            v3 = v3 + 1;
            v8 = v5 - 8;
            if (v5 == 8) break;
            v5 = v8;
        }
    } else {
        v4 = 0;
        v3 = 0;
    }
    *(uint8_t *)a1 = v4;
L_b3:
    v9 = a2->f0x8_16;
    if (v3 != v9) {
        *(uint8_t *)a1 = v4 | 1;
    }
    return v9;
}
