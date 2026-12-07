#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd3d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140f9f1c0.h"
#include "americas/src/sub_story/game/audio/audio_1411c3460.h"
#include "americas/src/sub_story/game/task/ai_141fd2de0.h"
#include "americas/src/sub_story/game/peds/peds_142cc0310.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

void sub_142cd3d30(struct s_142cd3d30_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v10, v11, v13, v14, v16;
    struct s_142cd3d30_32 *v2;
    void *v5, *v8;
    uint64_t v6;
    struct s_142cc0310_2 *v7;
    struct s_142cd3d30_33 *v9;
    struct s_142cc0310_1 *v12;
    struct s_142cc0310_1 *v15;
    uint8_t local_52;
    uint8_t local_51[1];
    uint8_t local_50[16];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_142cc0310_2 *)sub_144f200a0(a1->f0x68_32);
    if (v7 == NULL) {
        return;
    }
    v8 = v5 + v6;
    sub_144f92f10(local_50, v8);
    v9 = (struct s_142cd3d30_33 *)sub_145042180(local_50);
    if (v9 == NULL) {
        sub_1450422a0(local_50);
        return;
    }
    v10 = v9->f0xc_32;
    if (v10 == 0) {
        sub_1450422a0(local_50);
        return;
    }
    if (a2 == NULL) {
        v11 = 0;
        for (;;) {
            v12 = (struct s_142cc0310_1 *)sub_144f92f40(v9->f0xc_32, v9->f0x10_64, v11);
            if (v12 == NULL || v12 == v8) goto continue_b20;
            if ((uint8_t)sub_142cc0310(v8, v12, v7) != 0) {
                sub_142cd4120(a1, v8, v12, &local_52, local_51);
            }
        continue_b20:
            v13 = v11 + 1;
            if (v10 == v13) {
                sub_1450422a0(local_50);
                return;
            }
            v11 = v13;
        }
    } else {
        v14 = 0;
    }
    do {
        v15 = (struct s_142cc0310_1 *)sub_144f92f40(v9->f0xc_32, v9->f0x10_64, v14);
        if (v15 == NULL || v15 == v8) goto continue_b13;
        if ((uint8_t)sub_142cc0310(v8, v15, v7) == 0) goto continue_b13;
        local_52 = 0;
        sub_142cd4120(a1, v8, v15, &local_52, local_51);
        if (local_52 == 1) {
            *(ptr_u *)a2 = v15;
        }
    continue_b13:
        v16 = v14 + 1;
        v14 = v16;
    } while (v10 != v14);
    sub_1450422a0(local_50);
    return;
}

void sub_142cd3ed0(struct s_142cd3ed0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v13, v14, v16, v17, v20;
    struct s_142cd3ed0_33 *v2;
    struct s_142cd3ed0_32 *v3;
    struct s_142cc0310_2 *v6;
    struct s_144f02e30_0 *v7;
    struct s_142cd3ed0_34 *v8;
    int32_t v9, v22;
    uint8_t v10, v11, v21, v23;
    void *v12, *v18, *v19;
    struct s_142cd3ed0_35 *v15;
    uint8_t local_78[4];
    uint8_t local_74[20];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cd3ed0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_142cc0310_2 *)sub_144f200a0(a1->f0x68_32);
    if (((v6 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v7 = (struct s_144f02e30_0 *)sub_144f02de0(v2->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142cd3ed0_34 *)sub_144f02e30(v7, 0);
    if (v8 == NULL) {
        return;
    }
    *(uint64_u *)&local_74[12] = a2;
    sub_144f92f10(local_60, v2);
    v9 = v8->f0x1004_32;
    if (v9 < 1) {
        sub_1450422a0(local_60);
        return;
    }
    v10 = v8->f0xff0_8;
    v11 = v10;
    if (v10 > 19) {
        sub_1450422a0(local_60);
        return;
    }
    v12 = (void *)v8 + 48;
    *(ptr_u *)&local_74[4] = v12;
    v13 = 0;
    do {
        v14 = *(uint32_u *)(v12 + ((uint32_t)((uint64_t)v11 * 3) << 6) + 16);
        if (v14 != 0x1ffff) {
            v15 = *(ptr_u *)&g_14abb6918;
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) == 0) {
                if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                    v18 = (void *)v15->f0x0_64;
                    if (v18 != NULL) {
                        v19 = v18 + v16 * v15->f0x8_32;
                        if (v2 != v19) {
                            if ((uint8_t)sub_144e23920(*(uint32_u *)(v19 + 156)) == 0) {
                                sub_144f92f10(local_50, v19);
                                sub_144f93030(local_50, local_78);
                                sub_144f93030(local_60, local_74);
                                v20 = *(uint32_u *)local_74;
                                if (v20 == 0x1ffff || v20 != *(uint32_u *)local_78) {
                                    if ((uint8_t)sub_142cc0310(v2, v19, v6) == 0) {
                                        sub_1450422a0(local_50);
                                        v12 = *(ptr_u *)&local_74[4];
                                    } else {
                                        *(uint8_t *)local_74 = 0;
                                        *(uint8_t *)local_78 = 0;
                                        sub_142cd4120(a1, v2, v19, local_74, local_78);
                                        if (*(uint64_u *)&local_74[12] != 0 && *(uint8_t *)local_74 != 0) {
                                            *(ptr_u *)*(uint64_u *)&local_74[12] = v19;
                                        }
                                        v21 = *(uint8_t *)local_78;
                                        sub_1450422a0(local_50);
                                        if (v21 != 0) break;
                                        v12 = *(ptr_u *)&local_74[4];
                                    }
                                } else {
                                    sub_1450422a0(local_50);
                                    v12 = *(ptr_u *)&local_74[4];
                                }
                            }
                        }
                    }
                }
            }
        }
        v22 = v13 + 1;
        if (v22 >= v9) break;
        v23 = *(uint8_t *)((void *)v8 + (uint32_t)v22 + 4080);
        v11 = v23;
        v13 = v22;
    } while (v11 < 20);
    sub_1450422a0(local_60);
    return;
}

void sub_142cd4120(struct s_142cd4120_0 *a1, struct s_144ef6160_0 *a2, struct s_142cd4120_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    float v7, v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    if ((uint8_t)sub_144ef6160(a3) == 0) {
        v2 = 0;
    } else {
        v3 = sub_144ef6160(a2);
        v2 = (uint8_t)v3 ^ 1;
    }
    sub_142cc06d0(a1, a3, v2, 0, 13);
    a1->f0x131c_32 = a1->f0x131c_32 + 1;
    if ((uint8_t)sub_141fd2de0(a3->f0x9c_32) != 0) {
        if ((uint8_t)sub_1411c3460(a3, sub_144f200a0(a1->f0x68_32), 0, 0) != 0) {
            sub_144fa06a0((void *)a1 + 64, &local_48);
            local_68 = *(uint128_t *)((void *)a3 + 112);
            sub_144dc3790(&local_68, &local_58);
            v4 = v_fsub32x4(local_58, local_48);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
            if (a1->f0x1318_f32 > v9) {
                a1->f0x1318_f32 = v9;
                *(uint8_t *)a4 = 1;
            }
        }
    }
    if ((uint8_t)sub_144f3add0(a1, 10) != 0) {
        *(uint8_t *)v1 = 1;
    }
    return;
}
