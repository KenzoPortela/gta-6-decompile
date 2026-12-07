#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cc8cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf760.h"
#include "americas/src/sub_story/game/camera/camera_14124ea50.h"
#include "americas/src/sub_story/game/audio/audio_14181d390.h"
#include "americas/src/sub_story/game/task/ai_141cc9000.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_141cc8cc0(struct s_141cc8cc0_0 *a1, struct s_141cc8cc0_1 *a2, struct s_141cc8cc0_2 *a3, struct s_141cc8cc0_3 *a4, uint8_t a5)
{
    uint32_t v1, v11, v14, v15;
    uint16_t v2;
    struct s_141cc8cc0_33 *v3;
    struct s_141cc8cc0_34 *v4, *v7;
    uint128_t v5, v6, v9;
    struct s_141cc8cc0_35 *v8, *v10;
    uint64_t v12;
    struct s_141cc8cc0_32 *v13;
    void *v16;
    uint32_t local_44;

    sub_141cc9000(a1);
    v1 = a2->f0x68_32;
    if (((uint8_t)v1 & 1) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 2;
    }
    if (((uint8_t)v1 & 0x40) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 0x20;
    }
    if (a4 == NULL) {
        a1->f0x0_8 = a1->f0x0_8 | 1;
        v2 = v1;
    } else {
        a1->f0x1d_64 = a4->f0xd_64;
        *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a4;
        sub_1453c60b0((void *)a1 + 40, (void *)a4 + 24);
        a1->f0x40_64 = a4->f0x30_64;
        v2 = a2->f0x68_32;
    }
    if (((uint8_t)v2 & 2) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 4;
    }
    if ((v2 >> 8) & 1) {
        a1->f0x0_8 = a1->f0x0_8 | 0x40;
    }
    if (((uint8_t)v2 & 4) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 8;
    }
    if (((uint8_t)v2 & 8) != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 0x10;
    }
    if ((v2 >> 9) & 1) {
        a1->f0x0_8 = a1->f0x0_8 | 0x80;
    }
    if ((v2 >> 10) & 1) {
        a1->f0x1_8 = a1->f0x1_8 | 2;
    }
    if ((v2 >> 11) & 1) {
        a1->f0x1_8 = a1->f0x1_8 | 1;
    }
    if ((v2 >> 12) & 1) {
        a1->f0x1_8 = a1->f0x1_8 | 4;
    }
    if ((v2 >> 13) & 1) {
        a1->f0x1_8 = a1->f0x1_8 | 8;
    }
    if ((v2 >> 14) & 1) {
        a1->f0x1_8 = a1->f0x1_8 | 0x10;
    }
    if ((int16_t)v2 < 0) {
        a1->f0x1_8 = a1->f0x1_8 | 0x20;
    }
    a1->f0x50_32 = a2->f0x10_32;
    a1->f0x54_32 = a2->f0x14_32;
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)((void *)a2 + 32);
    a1->f0x70_32 = a2->f0x4c_32;
    if (a3->f0x30_8 == 3) {
        if (a5 == 0) {
            v3 = (struct s_141cc8cc0_33 *)a2->f0x40_64;
            if (v3 != NULL) {
                v4 = (struct s_141cc8cc0_34 *)v3->f0x0_64;
                if (v4 != NULL) {
                    v5 = sub_144e2d5a0(v4, a3, &local_44, 1, 0);
                    v6 = sub_144e2d5a0(&g_14a94ff78, a3, &local_44, 1, 0);
                    v3 = (struct s_141cc8cc0_33 *)a2->f0x40_64;
                    if (as_f32((uint32_t)v6) > as_f32((uint32_t)v5)) {
                        v7 = (struct s_141cc8cc0_34 *)v3->f0x0_64;
                        if ((void *)v7 != &a1->f0x84_64) {
                            a1->f0x84_64 = v7->f0x0_64;
                            a1->f0x8c_64 = v7->f0x8_64;
                        }
                    }
                }
                v8 = (struct s_141cc8cc0_35 *)v3->f0x8_64;
                if (v8 != NULL) {
                    v9 = sub_144e2d5a0(v8, a3, &local_44, 1, 0);
                    if (as_f32((uint32_t)sub_144e2d5a0(&g_14a94ff78, a3, &local_44, 1, 0)) > as_f32((uint32_t)v9)) {
                        v10 = *(ptr_u *)(a2->f0x40_64 + 8);
                        if ((void *)v10 != &a1->f0x94_64) {
                            a1->f0x94_64 = v10->f0x0_64;
                            a1->f0x9c_64 = v10->f0x8_64;
                        }
                    }
                }
                a1->f0xa4_32 = a2->f0x3c_32;
            }
        }
        v11 = a1->f0x38_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) == v15) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            if (*(uint8_t *)(v16 + (uint32_t)v12 * v13->f0x8_32 + 48) == 2) {
                                local_44 = 0xffffffff;
                                if ((uint8_t)sub_14124ea50(a3->f0x9c_32, &local_44) != 0) {
                                    a1->f0x74_32 = local_44;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x78_64 = a2->f0x30_64;
    a1->f0x80_32 = a2->f0x38_32;
    a1->f0xa8_32 = a2->f0x48_32;
    return;
}
