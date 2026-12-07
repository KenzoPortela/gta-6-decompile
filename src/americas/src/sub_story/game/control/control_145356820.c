#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145356820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/script/script_140655d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/script/script_140865fa0.h"
#include "americas/src/sub_story/game/script/script_140866260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e993b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/system/system_1454f4750.h"

void sub_145356820(struct class_146321c50 *a1)
{
    uint32_t v1, v8, v9, v13, v15, v19, v23, v31, v32, v34, v35, v37;
    struct s_145356820_32 *v2, *v3, *v4, *v43;
    struct s_145356820_33 *v5, *v24, *v25, *v28;
    struct s_140655960_1 *v6;
    bool v7, v39;
    uint64_t v10, v11, v12, v14, v16, v17, v18, v20, v21, v22, v33, v36, v38, v40, v42, v46;
    struct s_145356820_35 *v26, *v27;
    void *v29, *v41, *v44, *v45;
    struct s_145356820_34 *v30;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint64_t local_60;

    if (a1->f0xc_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v1 << 3));
            if (sub_1450fb340(v2->f0x10_32) == 0) {
                sub_140865fa0(a1, v1);
            } else {
                if ((uint8_t)sub_145356d40(v2, a1->f0x28_64) != 0) {
                    if (v2->f0x80_64 == 0) {
                        if (v2->f0x78_64 == 0) {
                            if (a1->f0x80_64 != (uint64_t)v2) {
                                v3 = (struct s_145356820_32 *)a1->f0x88_64;
                                if (v3 == NULL) {
                                    a1->f0x88_64 = (uint64_t)v2;
                                } else {
                                    v3->f0x78_64 = (uint64_t)v2;
                                    v2->f0x80_64 = a1->f0x88_64;
                                    a1->f0x88_64 = (uint64_t)v2;
                                    if (a1->f0x80_64 != 0) goto L_1453568d5;
                                }
                                a1->f0x80_64 = (uint64_t)v2;
                            L_1453568d5:
                                a1->f0x90_64 = a1->f0x90_64 + 1;
                            }
                        }
                    }
                }
                v1 = v1 + 1;
            }
        } while (v1 < a1->f0xc_32);
    }
    v4 = (struct s_145356820_32 *)a1->f0x80_64;
    while (v4 != NULL) {
        v5 = (struct s_145356820_33 *)v4->f0x88_64;
        if (v5 == NULL) goto continue_b23;
        do {
            v6 = (struct s_140655960_1 *)sub_140655950(v5->f0x38_32);
            if (v6 != NULL) {
                if ((uint8_t)sub_144e996d0(v4, v6) != 0) {
                    v7 = v5->f0x3c_32 != 0;
                    sub_140655960(v5, v6);
                    v8 = v5->f0x3c_32;
                    if (v7 ^ (v8 != 0)) {
                        if (v8 == 0) {
                            v9 = v4->f0xa4_32;
                            if (v9 != 0) {
                                v10 = (uint64_t)v9 << 3;
                                local_a0 = v4->f0xa8_64;
                                v11 = 0;
                                for (;;) {
                                    v12 = local_a0;
                                    v13 = v5->f0x38_32;
                                    local_98 = v11;
                                    local_90 = *(uint32_u *)(v12 + v11);
                                    local_88 = (uint64_t)v4;
                                    *(uint32_u *)local_80 = v13;
                                    local_78 = (uint64_t)v6;
                                    local_70 = (uint64_t)v5;
                                    local_68 = 0;
                                    a1->vt->vf6__purecall(a1);
                                    v11 = local_98 + 8;
                                    if (v10 == v11) break;
                                }
                            }
                        } else {
                            v14 = sub_1450fb340(v4->f0x10_32);
                            local_98 = v14;
                            if (v14 != 0) {
                                v15 = v4->f0xa4_32;
                                if (v15 != 0) {
                                    v16 = v4->f0xa8_64;
                                    local_60 = (uint64_t)v15 << 3;
                                    local_a0 = v16;
                                    v17 = 0;
                                    for (;;) {
                                        v18 = local_98;
                                        local_90 = *(uint32_u *)(local_a0 + v17);
                                        local_88 = (uint64_t)v4;
                                        *(uint64_u *)local_80 = v18;
                                        local_78 = (uint64_t)v6;
                                        local_70 = (uint64_t)v5;
                                        local_68 = 0;
                                        a1->vt->vf5__purecall(a1);
                                        v17 = v17 + 8;
                                        if (local_60 == v17) break;
                                    }
                                }
                            }
                        }
                    }
                    v5 = (struct s_145356820_33 *)v5->f0x48_64;
                    continue;
                }
            }
            if (v5->f0x3c_32 != 0) {
                v19 = v4->f0xa4_32;
                if (v19 != 0) {
                    v20 = (uint64_t)v19 << 3;
                    local_a0 = v4->f0xa8_64;
                    v21 = 0;
                    do {
                        v22 = local_a0;
                        v23 = v5->f0x38_32;
                        local_98 = v21;
                        local_90 = *(uint32_u *)(v22 + v21);
                        local_88 = (uint64_t)v4;
                        *(uint32_u *)local_80 = v23;
                        local_78 = (uint64_t)v6;
                        local_70 = (uint64_t)v5;
                        local_68 = 0;
                        a1->vt->vf6__purecall(a1);
                        v21 = local_98 + 8;
                    } while (v20 != v21);
                }
            }
            v24 = (struct s_145356820_33 *)v5->f0x48_64;
            v25 = (struct s_145356820_33 *)v4->f0x88_64;
            if (v25 != v5) {
                v26 = (struct s_145356820_35 *)v4->f0x90_64;
                if ((void *)v26 == v5) {
                    v4->f0x90_64 = v26->f0x50_64;
                    v5->f0x50_64 = 0;
                    v27 = (struct s_145356820_35 *)v4->f0x90_64;
                    if (v27 != NULL) {
                        v27->f0x48_64 = 0;
                    }
                } else {
                    *(ptr_u *)(v5->f0x50_64 + 72) = v24;
                    v24->f0x50_64 = v5->f0x50_64;
                    *(uint128_u *)&v5->f0x48_64 = 0;
                }
            } else {
                v4->f0x88_64 = v25->f0x48_64;
                v5->f0x48_64 = 0;
                v28 = (struct s_145356820_33 *)v4->f0x88_64;
                if (v28 == NULL) {
                    v4->f0x90_64 = 0;
                } else {
                    v28->f0x50_64 = 0;
                }
            }
            v4->f0x98_64 = v4->f0x98_64 - 1;
            v29 = (void *)v5->f0x20_64;
            if (v29 != NULL) {
                VCALL(v29, 0)(v29, 1);
            }
            v5->f0x20_64 = 0;
            v30 = *(ptr_u *)&g_147bd2700;
            v31 = ((uint64_t)v5 - v30->f0x0_64) / v30->f0x8_32;
            v32 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
            v33 = v30->f0x20_64;
            v34 = v32 < 0xfffe0000 ? v32 + 0x20000 : (v31 & 0x1ffff) | 0x20000;
            v35 = atomic_add32((uint64_t)&v30->f0x10_32, 0xffffffff);
            v36 = v34 & 0x1ffff;
            v37 = v34 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v30->f0x28_64 + (v36 << 2)) = ((uint32_t)v33 & 0x1ffff) | v37;
                v38 = atomic_cas64((uint64_t)&v30->f0x20_64, v33, ((v33 & 0xffffffff00000000) | v36) + 0x100000000);
                v39 = v33 == v38;
                if (v33 != v38) {
                    v33 = v39 ? v33 : v38;
                } else {
                    break;
                }
            }
            if (v30->f0x18_64 == 0) {
                v5 = v24;
            } else {
                sub_140189080(v30, v5);
                v5 = v24;
            }
        } while (v5 != NULL);
    continue_b23:
        v4 = (struct s_145356820_32 *)v4->f0x78_64;
    }
    v40 = a1->f0x90_64;
    if (v40 != 0) {
        v41 = (void *)a1 + 136;
        do {
            v42 = a1->f0x80_64 + 120;
            a1->f0x80_64 = *(uint64_u *)v42;
            *(uint64_u *)v42 = 0;
            v43 = (struct s_145356820_32 *)a1->f0x80_64;
            *(uint64_u *)(v43 == NULL ? (uint64_t)v41 : (uint64_t)&v43->f0x80_64) = 0;
            v40 = v40 - 1;
        } while (v40 != 0);
        a1->f0x90_64 = 0;
    }
    v44 = (void *)a1->f0x30_64;
    if (v44 != NULL) {
        sub_1406559e0(a1, v44, 0);
    }
    v45 = (void *)a1->f0x38_64;
    if (v45 != NULL) {
        sub_1406559e0(a1, v45, 1);
    }
    v46 = (uint64_t)a1->vt->vf4;
    if (v46 != (uint64_t)sub_140004380) {
        if (v46 != (uint64_t)class_1463244c0__vf4) {
            ((fn_t)v46)(a1);
        } else {
            class_1463244c0__vf4((struct class_1463244c0 *)a1);
        }
    }
    return;
}

int8_t sub_145356d40(struct s_145356d40_0 *a1, struct s_1406559a0_0 *a2)
{
    struct s_145356d40_32 *v1;
    uint128_t v2, v3, v4, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    float v5, v10;
    uint32_t v6, v7;
    int64_t v8;
    struct s_145356d40_33 *v9, *v22;
    bool v11;
    uint8_t local_78[32];
    uint128_t local_58;
    uint8_t local_48[32];
    uint128_t local_28;

    v1 = (struct s_145356d40_32 *)sub_1450fb340(a1->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    local_28 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_28, &local_58);
    if (a1->f0x18_64 != 0) {
        v2 = v_fsub32x4(local_58, *(uint128_u *)((void *)a1 + 48));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > a1->f0x70_f32)) {
            v5 = a1->f0x8_f32;
            if (v5 >= 0.0f) {
                v6 = a1->f0x20_32;
                if (v6 == 0) goto L_b13;
                v7 = *(uint32_u *)&g_14abbef40;
                v8 = v7 - v6;
                if (v7 > v6) {
                    if ((float)v8 * 0.001f > v5) goto L_b13;
                }
            }
            v9 = (struct s_145356d40_33 *)a1->f0x88_64;
            for (;;) {
                if (v9 == NULL) {
                    return 0;
                }
                if (v9->f0x40_8 == 1) {
                    return 1;
                }
                v9 = (struct s_145356d40_33 *)v9->f0x48_64;
            }
        }
    }
L_b13:
    *(uint128_t *)((void *)a1 + 48) = local_58;
    a1->f0x20_32 = *(uint32_u *)&g_14abbef40;
    VCALL(v1, 71)(v1, local_78);
    v10 = a1->f0xc_f32;
    v11 = f32_unordered(v10, 0.0f);
    if (f32_lessgreater(v10, 0.0f) || v11) {
        sub_145350840(local_48, v1->f0x9c_32);
        v12 = a1->f0xc_32;
        v13 = *(uint128_t *)local_78;
        v14 = *(uint128_t *)&local_78[16];
        v15 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_48);
        v16 = v_fmin_x86_32x4(v_fadd32x4(v13, v15), v13);
        v17 = v_fmax_x86_32x4(v_fadd32x4(v14, v15), v14);
    } else {
        v15 = 0;
        v16 = *(uint128_t *)local_78;
        v17 = *(uint128_t *)&local_78[16];
    }
    *(uint128_t *)((void *)a1 + 64) = v15;
    v18 = a1->f0x0_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_fsub32x4(v16, v19);
    v21 = v_fadd32x4(v17, v19);
    *(uint128_t *)local_78 = v20;
    *(uint128_t *)&local_78[16] = v21;
    *(uint128_t *)((void *)a1 + 80) = v20;
    *(uint128_t *)((void *)a1 + 96) = v21;
    *(uint128_t *)local_48 = v20;
    *(uint128_t *)&local_48[16] = v21;
    v22 = (struct s_145356d40_33 *)a1->f0x18_64;
    if (v22 == NULL) {
        v9 = (struct s_145356d40_33 *)sub_1454f4750(a2, local_48, a1);
        a1->f0x18_64 = (uint64_t)v9;
        return 1;
    }
    ((void (*)(FD_ANYARGS))sub_1406559a0)(a2, v22, local_48,   &v9);
    return 1;
}
