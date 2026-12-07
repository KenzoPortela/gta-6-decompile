#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1413470d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/peds/peds_14526e1b0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int32_t sub_1413470d0(struct s_1413470d0_0 *a1, uint32_t a2)
{
    struct s_140c896e0_0 *r14;
    uint64_t rbp;
    uint64_t v1, v5, v23, v24;
    uint32_t v2, v4, v6, v9, v12;
    struct s_1413470d0_32 *v3;
    struct s_14546d520_0 *v7;
    struct s_1413470d0_33 *v8;
    struct s_1413470d0_34 *v10;
    struct s_1413470d0_35 *v11;
    uint8_t v13, v14, v26, v27, v28, v29, v30, v31, v32, v34;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    void *v25;
    struct s_1413470d0_36 *v33;
    float v45, v46, v47, v48;
    uint8_t local_138[32];
    uint128_t local_118;
    uint8_t local_104[10];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_98[52];

    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = a2;
    if ((uint8_t)sub_14530eff0(a1, 46) != 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e725b0(v2) != 0) {
        return 0;
    }
    v3 = (struct s_1413470d0_32 *)sub_144e23c00(v2);
    if (v3 != NULL) {
        v4 = v3->f0x48_32;
        if ((uint8_t)sub_144e23d10(v4) == 0) {
            rbp = v4;
        } else {
            r14 = *(ptr_u *)&g_14aae3b70;
            v5 = sub_140c89640(v4);
            if ((uint8_t)sub_140c89690(r14, (uint32_t)v5) != 0) {
                return 0;
            }
            rbp = v4;
        }
    }
    *(uint8_t *)&local_104[9] = 0;
    if ((uint8_t)sub_1406d4500(v2, local_104, __noarg, __noarg) != 0 && *(uint8_t *)&local_104[9] != 0) {
        return 0;
    }
    v6 = (uint32_t)sub_14522cfb0(a1, local_c8, 6);
    if (v6 != 0) {
        r14 = NULL;
        for (;;) {
            v7 = *(ptr_u *)(local_138 + ((uint64_t)r14 << 3) + 112);
            if (v7 != NULL) {
                v8 = (struct s_1413470d0_33 *)sub_14546d520(v7);
                if (v8 != NULL && (v8->f0xca_8 & 0x10) != 0) {
                    return 0;
                }
            }
            r14 = (void *)r14 + 1;
            if (v6 == (uint64_t)r14) break;
        }
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_1413470d0_34 *)sub_144e371c0(v9);
    if (v10 != NULL) {
        if ((uint8_t)sub_144def740(v10->f0x10_32, 2) == 0) {
            return 0;
        }
    }
    local_f8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_f8, &local_118);
    v11 = (struct s_1413470d0_35 *)sub_144fa1860(v9);
    if (v11 != NULL) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((int8_t)v11->f0xe42_8 <= -1) {
            v12 = v9;
            v13 = 1;
            goto L_b20;
        }
    }
    v14 = 1;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 1)   != 0) {
        v12 = v9;
        v13 = 1;
        rbp = v14;
    } else {
        sub_144f2b0e0(&local_d8);
        v15 = v_fsub32x4(local_118, local_d8);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        sub_1451fccf0(&local_e8);
        v20 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_fmul32x4(v15, local_e8)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = sub_1453d3cd0();
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&g_1492de768 > f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), -90.0f, f32_fma(as_f32((uint32_t)v22), -0.5f, 90.0f)));
        v12 = a1->f0x9c_32;
        v13 = 0;
    }
L_b20:
    v23 = sub_144d9fa40(v12);
    if (v23 != 0) {
        v24 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v25 = (void *)(v23 + v24);
        v26 = *(uint8_t *)(v25 + 24);
        if (v26 == 30) {
            v27 = *(uint8_t *)(v25 + 25);
            if (v27 != 30) {
                v28 = v27;
            } else {
                v29 = *(uint8_t *)(v25 + 26);
                if (v29 != 30) {
                    v28 = v29;
                } else {
                    v30 = *(uint8_t *)(v25 + 27);
                    if (v30 != 30) {
                        v28 = v30;
                    } else {
                        v31 = *(uint8_t *)(v25 + 28);
                        if (v31 != 30) {
                            v28 = v31;
                        } else {
                            v32 = *(uint8_t *)(v25 + 29);
                            if (v32 == 30) goto L_b25;
                            v28 = v32;
                        }
                    }
                }
            }
        } else {
            v28 = v26;
        }
        v33 = *(ptr_u *)(v23 + ((uint64_t)v28 << 3) + 160);
        if (v33 != NULL) {
            v34 = v33->f0xa4_8;
            if (v34 <= *(uint8_t *)&g_1492de764) {
                return 0;
            }
            if ((v13 & (v34 >= *(uint8_t *)&g_1492de765)) != 0) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b25:
    *(v256_u *)&local_98[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    sub_14526e1b0(local_98);
    v35 = local_118;
    v36 = *(uint128_t *)&local_98[32];
    v37 = v_fsub32x4(*(uint128_t *)local_98, v35);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v36, 0)) & 7) != 0) {
        v41 = v_fsub32x4(v36, v35);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < as_f32((uint32_t)v44)), 0, 32), v40, v44));
    } else {
        v45 = as_f32((uint32_t)v40);
    }
    if ((uint8_t)sub_1413474d0(a1) != 0) {
        v46 = *(float_u *)&g_1492de778;
    } else {
        v46 = 0.0f;
    }
    if ((uint8_t)a2 == 0) {
        v47 = v46 + *(float_u *)&g_1492de774;
        if (!(v45 >= v47 * v47)) {
            return v1;
        }
        return (v1 & 0xffffffffffffff00) | 1;
    }
    if (((v13 | (uint8_t)rbp) & 1) == 0) {
        v48 = v46 + *(float_u *)&g_1492de770;
    } else {
        v48 = v46 + *(float_u *)&g_1492de76c;
    }
    if (!(v48 * v48 >= v45)) {
        return v1;
    }
    return 0;
}

int32_t sub_1413474d0(struct s_140dcf0a0_2 *a1)
{
    uint64_t rdi;
    uint32_t v1, v5;
    uint64_t v2, v3;
    struct s_1413474d0_32 *v4;
    float v6;
    uint128_t v7, v8, v9;
    uint8_t local_e8[44];
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[48];

    v1 = (uint32_t)sub_14522cfb0(a1, local_98, 6);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 1;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = *(ptr_u *)(local_e8 + (v3 << 3) + 72);
            if (v4 == NULL) goto continue_b8;
            sub_140dcf0a0(&local_bc, v4, a1);
            v5 = local_bc;
            if ((uint8_t)sub_141347610(v5) != 0) break;
            if (v4->f0x30_8 == 3) {
                if ((uint8_t)sub_140087aa0(v5) == 0) break;
            }
            if (*(float_u *)&g_1492de788 >= 0.0f) {
                class_1462e6510__vf70((struct class_1462e6510 *)v4, local_b8);
                v6 = *(float_u *)&g_1492de788;
                v7 = v_fsub32x4(*(uint128_t *)&local_b8[16], *(uint128_u *)local_b8);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v6 * v6) break;
            }
        continue_b8:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < v1);
            if (v3 != v1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
