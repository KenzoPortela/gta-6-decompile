#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142431660.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"

void sub_142431660(struct s_142431660_0 *a1, struct s_142431660_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v7, *v8, *v9, *v11;
    uint64_t v5, v6, v10, v12, v13;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_14586fd90(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (void *)a1->f0x8_64;
            v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (v7 != NULL) {
                    v8 = v3 + v6;
                    *(uint64_u *)v7 = *(uint64_u *)v8;
                    v9 = v8 + 8;
                    *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                    *(uint64_u *)v8 = 0;
                    *(uint32_u *)v9 = 0;
                    *(uint8_t *)(v7 + 20) = *(uint8_t *)(v8 + 20);
                    *(uint32_u *)(v7 + 16) = *(uint32_u *)(v8 + 16);
                }
                v6 = v6 + 24;
            } while (v5 != v6);
            v10 = 0;
            do {
                v11 = v3 + v10;
                if (*(uint16_u *)(v11 + 10) == 0) goto continue_b14;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            continue_b14:
                v10 = v10 + 24;
            } while (v5 != v10);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
