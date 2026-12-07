#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9c0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_142d9c0b0(struct s_142d9c0b0_0 *a1, struct s_142d9c0b0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v7, v8, v9, v11, v12, v13, v14, v17, v18, v23;
    struct s_142d9c0b0_32 *v3;
    void *v4, *v19, *v22;
    uint64_t v5, v6, v10, v15, v16, v20, v21;

    if (__builtin_expect(!!(a2 == NULL || a2->f0x1c_8 != 3), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x2bc_32;
        v3 = *(ptr_u *)&g_14ab7f648;
        if (v2 != 0) {
            v4 = (void *)a1->f0x2c0_64;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(v4 + v6);
                if (v7 != 0x1ffff) {
                    v8 = v7 & 0x1ffff;
                    v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((v7 ^ v9) > 0x1ffff) {
                        v10 = 0;
                    } else {
                        v11 = v3->f0x30_32;
                        if ((v9 & v11) != v11) {
                            v10 = 0;
                        } else {
                            v10 = v8 * v3->f0x8_32 + v3->f0x0_64;
                        }
                    }
                } else {
                    v10 = 0;
                }
                if (v10 == (uint64_t)a2) {
                    return 1;
                }
                v6 = v6 + 4;
            } while (v5 != v6);
        }
        sub_1433e6ac0(a2);
        v12 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v13 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000;
        v14 = a1->f0x2bc_32;
        if (v14 != a1->f0x2b8_32) {
            v15 = v14;
            v16 = a1->f0x2c0_64;
        } else {
            v17 = (v14 > 1 ? v14 >> 1 : 1) + v14;
            v16 = sub_144d9c140(4, (uint64_t)v17 << 2);
            v18 = a1->f0x2bc_32;
            v19 = (void *)a1->f0x2c0_64;
            if (v18 != 0) {
                v20 = (uint64_t)v18 << 2;
                v21 = 0;
                do {
                    v22 = (void *)(v16 + v21);
                    if (v22 != NULL) {
                        *(uint32_u *)v22 = *(uint32_u *)(v19 + v21);
                    }
                    v21 = v21 + 4;
                } while (v20 != v21);
                v19 = (void *)a1->f0x2c0_64;
            }
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
            a1->f0x2c0_64 = v16;
            a1->f0x2b8_32 = v17;
            v15 = a1->f0x2bc_32;
        }
        v23 = v15 + 1;
        a1->f0x2bc_32 = v23;
        v1 = 1;
        if (v16 != 0) {
            *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v15 << 2)) = v13 | v12;
        }
    }
    return v1;
}
