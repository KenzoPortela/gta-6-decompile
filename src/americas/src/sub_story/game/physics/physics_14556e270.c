#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14556e270.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/animation/animation_142bc5470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

void sub_14556e270(struct s_14556e270_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v8, v13;
    uint64_t v2, v4, v6, v10, v11, v14, v15, v17;
    struct s_145376d50_0 *v3;
    struct s_145376d50_0 *v7, *v9;
    void *v12;
    struct s_14556e270_32 *v16;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = (uint64_t)a2 << 3;
            v3 = (struct s_145376d50_0 *)(a1->f0x8_64 + v2);
            v4 = ((uint64_t)v1 << 3) - v2;
            do {
                sub_145376d50(v3);
                v3 = (void *)v3 + 8;
                v4 = v4 - 8;
            } while (v4 != 0);
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v5 = v1;
            v6 = a2;
            v7 = (struct s_145376d50_0 *)a1->f0x8_64;
        } else {
            v6 = a2;
            v7 = (struct s_145376d50_0 *)sub_144d9c140(4, v6 << 3);
            v8 = a1->f0x4_32;
            if (v8 != 0) {
                v9 = (struct s_145376d50_0 *)a1->f0x8_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = (void *)v7 + v11;
                    if (v12 == NULL) goto continue_b20;
                    *(uint32_u *)v12 = 0;
                    *(uint8_t *)(v12 + 4) = 0;
                    v13 = *(uint32_u *)((void *)v9 + v11);
                    if (v13 != 0) {
                        sub_1402e3f60(v12, v13, 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
                    }
                continue_b20:
                    v11 = v11 + 8;
                } while (v10 != v11);
                do {
                    sub_145376d50(v9);
                    v9 = (void *)v9 + 8;
                    v10 = v10 - 8;
                } while (v10 != 0);
            }
            v14 = a1->f0x8_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x8_64 = (uint64_t)v7;
            a1->f0x0_32 = a2;
            v5 = a1->f0x4_32;
        }
        if (v5 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v15 = (uint64_t)v5 << 3;
        v16 = (void *)v7 + v15;
        v17 = (v6 << 3) - v15;
        do {
            if (v16 != NULL) {
                v16->f0x0_32 = 0;
                v16->f0x4_8 = 0;
            }
            v16 = (void *)v16 + 8;
            v17 = v17 - 8;
        } while (v17 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
