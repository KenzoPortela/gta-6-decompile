#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419958f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/scene/scene_14296bc10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"

int32_t sub_1419958f0(void *a1, struct s_1419958f0_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v10, v12, v17, v19, v21;
    uint64_t v2, v8, v24;
    struct s_1419958f0_32 *v3;
    bool v4;
    struct s_1419958f0_33 *v7;
    struct s_1419958f0_34 *v9;
    uint8_t v11;
    struct s_1419958f0_35 *v13;
    struct s_1419958f0_44 *v14;
    struct s_1419958f0_36 *v15;
    struct s_1419958f0_37 *v16;
    void *v18;
    struct s_1419958f0_40 *v20;
    struct s_1419958f0_38 *v22;
    struct s_141995d10_0 *v23;
    struct s_1419958f0_39 *v25;
    uint128_t v26, v27, v28;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    v3 = (struct s_1419958f0_32 *)sub_144fa1860(v1);
    v4 = v2 == 0;
    if (v4) {
        if ((a2->f0xe8_32 & 0x380000) != 0x180000) goto L_141995992;
    } else {
        if ((*(uint8_t *)(v2 + 69) & 0x40) != 0 || (*(uint8_t *)(v2 + 209) & 0x40) != 0 || (a2->f0xe8_32 & 0x380000) != 0x180000) goto L_141995992;
        if ((*(uint8_t *)(v2 + 50) & 0x10) != 0 || (*(uint8_t *)(v2 + 190) & 0x10) != 0) goto L_141995992;
    }
    if (v3 == NULL || (v3->f0xe4b_8 & 1) == 0) {
        return 0;
    }
L_141995992:
    if ((uint8_t)sub_144e52850(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        v5 = *(uint32_u *)(sub_144f03110(v1) + 80);
        if ((uint8_t)sub_14296bbb0(v5) != 0) {
            return 0;
        }
        v6 = *(uint32_u *)(sub_144f03110(v1) + 76);
        if ((uint8_t)sub_14296bc10(v6) != 0) {
            return 0;
        }
    }
    v7 = (struct s_1419958f0_33 *)sub_144e23c00(v1);
    if (v7 != NULL) {
        if (a3 != 0) {
            return 0;
        }
        if ((uint8_t)sub_144e23d10(v7->f0x48_32) == 0) {
            v8 = 0;
        } else {
            v8 = sub_140b8f260(v1);
        }
    } else {
        if (a3 != 0) {
            return 0;
        }
        v8 = 0;
    }
    if ((uint8_t)v8 != 0 || a3 != 0) {
        return 0;
    }
    v9 = (struct s_1419958f0_34 *)sub_144ef6110(v1);
    if (v9 != NULL) {
        if (sub_144f81f90(v9->f0x128_32) != 0) {
            return 0;
        }
        v10 = *(uint32_u *)(sub_144ef6100(v9) + 8) & 0x40;
        v11 = v10 >> 6;
        if (v10 != 0) goto L_b20;
        v12 = a2->f0x9c_32;
    } else {
        v12 = v1;
        v11 = 0;
    }
    v13 = (struct s_1419958f0_35 *)sub_144ef6310(v12);
    if (v13 != NULL) {
        v14 = (struct s_1419958f0_44 *)sub_144fce000(v13->f0x14_32);
        if (v14 != NULL) {
            v11 = (uint8_t)sub_1403f15c0(v14->f0x58_32, v14->f0x88_32) == 0 ? (uint32_t)v11 : 1;
        }
    }
L_b20:
    if (v11 == 0) {
        v15 = (struct s_1419958f0_36 *)sub_14026a8d0(a2, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (v15 != NULL) {
            v11 = (uint8_t)(v15->f0xfa_8 - 9) > 2 ? (uint32_t)v11 : 1;
        }
    }
    if (v11 == 0) {
        sub_144f92f10(&local_98, a2);
        v16 = (struct s_1419958f0_37 *)sub_145042180(&local_98);
        if (v16 != NULL) {
            v17 = v16->f0xc_32;
            if (v17 == 0) {
                sub_1450422a0(&local_98);
            } else {
                v18 = (void *)v16->f0x10_64;
                v19 = 0;
                do {
                    v20 = (struct s_1419958f0_40 *)sub_144f92f40(v17, v18, v19);
                    if (v20 == NULL) goto continue_141995b8e;
                    if ((uint8_t)sub_140d12ec0(v20->f0x9c_32) == 0) goto continue_141995b8e;
                    v11 = 1;
                    sub_1450422a0(&local_98);
                    goto L_b26;
                continue_141995b8e:
                    v21 = v19 + 1;
                    v19 = v21;
                } while (v17 != v19);
                sub_1450422a0(&local_98);
            }
        } else {
            v11 = (uint8_t)sub_140d12ec0(a2->f0x9c_32) == 0 ? (uint32_t)v11 : 1;
            sub_1450422a0(&local_98);
        }
    }
L_b26:
    if (v11 != 0) {
        return 0;
    }
    v22 = (struct s_1419958f0_38 *)sub_144f3aef0(a2->f0x9c_32);
    if (v22 == NULL) {
        return 0;
    }
    v23 = (struct s_141995d10_0 *)v22->f0xa50_64;
    if (v23 != NULL) {
        if (v4) {
            v24 = 0;
        } else if ((*(uint8_t *)(v2 + 50) & 0x10) != 0) {
            v24 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            v24 = (__clobbered_r8 & 0xffffffffffffff00) | ((*(uint8_t *)(v2 + 190) & 0x10) >> 4);
        }
        local_58 = *(uint128_t *)a1;
        if ((uint8_t)sub_141995cb0(v23, &local_58, v24) != 0) {
            return 63;
        }
    }
    v25 = (struct s_1419958f0_39 *)sub_14525b1e0((void *)v22 + 1232, 27);
    if (v25 == NULL || v25->f0x30_8 != 3) {
        return 0;
    }
    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, &local_98);
    local_88 = *(uint128_t *)((void *)v25 + 112);
    sub_144dc3790(&local_88, &local_68);
    v26 = v_fsub32x4(local_98, local_68);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))) {
        return 0;
    }
    return 64;
}

int32_t sub_141995cb0(struct s_141995d10_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint128_t local_38;

    v1 = 3;
    for (;;) {
        local_38 = *(uint128_t *)a2;
        v2 = sub_141995d10(a1, (uint32_t)v1, &local_38, a3);
        if ((((uint32_t)v1 > 1) & ((uint8_t)v2 ^ 1)) != 0) {
            v1 = (uint32_t)(v1 - 1);
        } else {
            break;
        }
    }
    return v2;
}

int32_t sub_141995d10(struct s_141995d10_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint64_t rdi;
    void *v1, *v7, *v10, *v15;
    uint32_t v2, v5, v6, v11, v13, v14;
    uint64_t v3;
    struct s_141995d10_32 *v4;
    float v8, v9;
    struct s_141995d10_33 *v12;
    uint128_t v16, v17, v18, v19;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 > 3) {
        return 0;
    }
    v1 = (void *)a1 + (uint64_t)a2 * 20;
    v2 = *(uint32_u *)(v1 + 260);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(float_u *)(v1 + 276);
    v9 = *(float_u *)(v1 + 272);
    v10 = v7 + (uint32_t)v3 * v4->f0x8_32;
    if (a4 == 0 && *(uint8_t *)(v10 + 48) == 3) {
        v11 = a1->f0xf8_32;
        if (v11 != 0x1ffff) {
            v12 = *(ptr_u *)&g_14abb6918;
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) == 0) {
                if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        if ((uint8_t)sub_144fe0120(v15 + v13 * v12->f0x8_32, v10, 0, 0, 1, 1) != 0) {
                            return 0;
                        }
                        rdi = 0;
                    }
                }
            }
        }
    }
    if (v9 > 0.0f) {
        if ((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)(v1 + 268)) * 0.001f > v9) {
            return 0;
        }
    }
    local_68 = *(uint128_t *)(v10 + 112);
    sub_144dc3790(&local_68, &local_58);
    v16 = v_fsub32x4(*(uint128_t *)a3, local_58);
    v17 = (uint128_t)as_u32(v8 * v8);
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    return 0;
}
