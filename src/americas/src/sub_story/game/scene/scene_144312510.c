#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144312510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_1443127f0.h"
#include "americas/src/sub_story/game/peds/peds_144312ed0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

uint64_t sub_144312510(struct s_144312510_0 *a1, struct s_144312510_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v23;
    struct s_144312510_32 *v2;
    uint64_t v3, v6, v16;
    struct s_144312510_33 *v4;
    uint32_t v5, v15, v18, v19, v20, v24, v26, v29, v32, v33;
    struct s_144312510_35 *v7;
    struct s_144312510_37 *v8, *v13;
    float v9, v11, v14;
    uint16_t v10, v12;
    struct s_144312510_40 *v17;
    void *v21, *v22;
    struct s_144312510_41 *v25;
    struct s_144312510_38 *v27;
    struct s_144312510_39 *v28;
    v256_t v30, v31;
    uint8_t local_d8[64];
    uint8_t local_98[80];
    uint8_t local_40[32];

    v1 = a1 == NULL;
    if (((a2 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    sub_14509ce30(a1, 1, 0, 0);
    v2 = (struct s_144312510_32 *)sub_14520f7a0(a2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_144fde3f0((void *)v2 + 3008);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    sub_142daf0e0(v2, local_d8);
    v4 = *(ptr_u *)sub_142da4c20(v2, 1);
    if (v4 != NULL && (v4->f0xd2_8 & 0x40) != 0) {
        sub_144e43940(local_98, a1->f0x38_64);
        v5 = *(uint32_u *)local_98;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) == (uint16_t)(v5 >> 16)) {
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                v8 = *(ptr_u *)(v7->f0x8_64 + 32);
                if (v8 != NULL) {
                    if (v8->f0x10_8 != 6) {
                        v9 = v8->f0x28_f32;
                        *(float_u *)&local_d8[56] = f32_fma(v9 + v8->f0x38_f32, -0.5f, v9 + *(float_u *)&local_d8[56]);
                    } else {
                        v10 = *(uint16_u *)&local_98[4];
                        if (v10 == 0xfffe) {
                            v11 = v8->f0x28_f32;
                            *(float_u *)&local_d8[56] = f32_fma(v11 + v8->f0x38_f32, -0.5f, v11 + *(float_u *)&local_d8[56]);
                        } else {
                            v12 = (uint16_t)sub_1403dc2f0(v7, v10);
                            if (v12 != 0xffff && v12 < v8->f0x9a_16) {
                                v13 = *(ptr_u *)(v8->f0x70_64 + ((uint64_t)v12 << 3));
                                if (v13 != NULL) {
                                    v14 = v13->f0x28_f32;
                                    *(float_u *)&local_d8[56] = f32_fma(v14 + v13->f0x38_f32, -0.5f, v14 + *(float_u *)&local_d8[56]);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = v2->f0xc00_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v17 == NULL) {
            v18 = 0x1ffff;
        } else {
            v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v19 >> 17) & 0x3ff) != v15 >> 22) {
                v18 = 0x1ffff;
            } else {
                v20 = v17->f0x30_32;
                if ((v19 & v20) != v20) {
                    v18 = 0x1ffff;
                } else {
                    v21 = (void *)v17->f0x0_64;
                    if (v21 == NULL) {
                        v18 = 0x1ffff;
                    } else {
                        v22 = v21 + (uint32_t)v16 * v17->f0x8_32;
                        v23 = *(uint8_t *)(v22 + 48);
                        v24 = (uint32_t)v23 & 0x1f;
                        if (lshr32(28, v24) & 1) {
                            v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
                            v26 = (uint32_t)(((uint64_t)v22 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                            v18 = (v24 << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                        } else {
                            v18 = 0x1ffff;
                        }
                    }
                }
            }
        }
    } else {
        v18 = 0x1ffff;
    }
    v27 = *(ptr_u *)&g_14abbe2e8;
    v28 = *(ptr_u *)&g_14abb6918;
    v29 = (uint32_t)(((uint64_t)a1 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
    v30 = *(v256_u *)local_d8;
    v31 = *(v256_u *)&local_d8[32];
    v32 = (uint32_t)(((uint64_t)a2 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    v33 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000;
    *(uint32_u *)local_98 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
    *(uint32_u *)&local_98[4] = v18;
    *(ptr_u *)local_40 = local_98;
    *(ptr_u *)&local_40[8] = (void *)sub_1443127f0;
    *(uint32_u *)&local_98[8] = v33 | v32;
    *(v256_u *)&local_98[16] = v30;
    *(v256_u *)&local_98[48] = v31;
    *(ptr_u *)&local_40[16] = (void *)sub_144312ed0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v2 = (struct s_144312510_32 *)sub_1402e5b80(4, local_40);
    return (uint64_t)v2;
}
