#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/task/ai_140f17a90.h"
#include "americas/src/sub_story/game/system/system_1410a20a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a20c0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/text/text_1418aa840.h"
#include "americas/src/sub_story/game/system/system_14193d3d0.h"
#include "americas/src/sub_story/game/camera/camera_141fce6e0.h"
#include "americas/src/sub_story/game/task/ai_1420763d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144ed48c0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/streaming/streaming_14535b600.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_145822ad0.h"

int8_t sub_1408aa5f0(struct s_1408aa5f0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x13e_8;
    if (__builtin_expect(!!(v1 == 7), 1)) {
        return 0 & 1;
    }
    if ((uint32_t)((uint64_t)v1 - 2) < 2) {
        return sub_1408aace0(a1);
    }
    if (v1 == 5) {
        return 1 & 1;
    }
    if (v1 == 1) {
        return (a1->f0x146_8 ^ 1) & 1;
    }
    return 0 & 1;
}

void sub_1408aa630(struct s_1408aa630_0 *a1, struct s_1408aa630_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    void *v5;

    if (__builtin_expect(!!(a2->f0x13e_8 == 1), 0)) {
        a1->f0x40_32 = a1->f0x40_32 + 1;
    }
    sub_1408aa6d0(a2);
    if (__builtin_expect(!!(a2->f0x13e_8 != 9), 0)) {
        return;
    }
    v1 = a2->f0x58_64;
    v2 = a1->f0x34_32;
    if (__builtin_expect(!!(v2 == a1->f0x30_32), 0)) {
        v3 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_145822ad0)((void *)a1 + 48, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
        v4 = a1->f0x34_32;
    } else {
        v4 = v2;
    }
    v5 = (void *)a1->f0x38_64;
    a1->f0x34_32 = v4 + 1;
    *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = v1;
    ((void (*)(FD_ANYARGS))sub_141276900)(a2, __noarg);
    sub_1408aac90(a2); return;
}

__regs_t sub_1408aa6d0(struct s_1408aa6d0_0 *a1)
{
    uint32_t v1, v10, v15, v18, v19, v20, v21, v22, v23, v30, v31, v33, v34, v35, v36, v44, v51, v53,
        v55, v56, v60;
    int8_t v2, v6, v7, v8, v52;
    uint64_t v3, v4, v9, v14, v16, v17, v46, v47, v48;
    uint128_t v5, v13, v26, v27, v28, v29, v37, v38, v39, v40, v41, v42, v43, v57, v58, v59;
    struct s_1408aa6d0_34 *v11;
    struct s_1408aa6d0_32 *v12;
    void *v24, *v25, *v45, *v49, *v50;
    struct s_1408aa6d0_35 *v32;
    struct s_1408aa6d0_33 *v54;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x158_32 = v1;
    local_68 = *(uint128_t *)((void *)a1 + 128);
    if ((uint8_t)sub_1453e1030(&local_68) == 0) {
        v2 = 0;
    } else {
        v3 = sub_144f862f0();
        v2 = (uint8_t)v3 ^ 1;
    }
    v4 = ((int8_t (*)(FD_ANYARGS))sub_141fce6e0)(a1,   &v5);
    if (__builtin_expect(!!((v2 & (uint8_t)v4) != 0 || a1->f0x154_32 == 0), 1)) {
        a1->f0x154_32 = v1;
    }
    v6 = a1->f0x13e_8;
    v7 = (v6 < 8) & ((int32_t)a1->f0x70_32 < 1);
    if (v7 != 1) {
        v8 = v6;
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | v7;
    } else {
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 8;
        sub_1410a20c0(a1, 8);
        v8 = a1->f0x13e_8;
    }
    v10 = (uint32_t)v8 - 1;
    if (v10 > 7) {
        return __regs(  v10,   v5);
    }
    v11 = (void *)g_146752cb0 + *(int32_u *)(g_146752cb0 + ((uint64_t)v10 << 2));
    switch ((uint64_t)v10) {
    case 0:
        v11 = (struct s_1408aa6d0_34 *)((int8_t (*)(FD_ANYARGS))sub_141276bb0)(a1, a1->f0x146_8 & 1,   &v5);
        if ((uint8_t)(uint64_t)v11 != 0 && (a1->f0x146_8 & 1) == 0) {
            sub_1410a20c0(a1, 2);
            a1->f0x160_32 = 0;
        }
        break;
    case 1:
        v11 = (struct s_1408aa6d0_34 *)((int8_t (*)(FD_ANYARGS))sub_1408aace0)(a1,   &v5);
        if ((uint8_t)(uint64_t)v11 != 0) {
            if ((a1->f0x144_8 & 4) != 0) {
                v12 = *(ptr_u *)&g_14ab7ee48;
                ((void (*)(FD_ANYARGS))sub_1418aa840)(v12->f0x0_32, v12->f0x8_64, a1->f0x58_32, a1->f0x5c_32,   &v13);
                sub_142c01a70(a1, v13);
            }
            return __tailcall(sub_1410a20a0(a1));
        }
        break;
    case 2:
        v11 = (struct s_1408aa6d0_34 *)((int8_t (*)(FD_ANYARGS))sub_1408aace0)(a1,   &v5);
        if ((uint8_t)(uint64_t)v11 != 0) {
            sub_14193d3d0(a1);
            v14 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
            return __tailcall(sub_1410a20c0(a1, v14));
        }
        break;
    case 3: case 5:
        v14 = (v9 & 0xffffffffffffff00) | 7;
        return __tailcall(sub_1410a20c0(a1, v14));
    case 4:
        sub_14193d3d0(a1);
        v14 = (__clobbered_rdx & 0xffffffffffffff00) | 6;
        return __tailcall(sub_1410a20c0(a1, v14));
    case 6:
        v15 = a1->f0x94_32;
        v16 = (uint64_t)v15 & 0x1ffff;
        if (__builtin_expect(!!(v16 == 0x1ffff), 1)) {
            a1->f0x144_8 = a1->f0x144_8 & 0xf7;
            return __regs(  (uint64_t)v11,   v5);
        }
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            a1->f0x144_8 = a1->f0x144_8 & 0xf7;
            return __regs(  (uint64_t)v11,   v5);
        }
        v17 = v16 << 2;
        v18 = v11->f0x30_32;
        v19 = v15 >> 22;
        v20 = *(uint32_u *)(v11->f0x28_64 + v17);
        a1->f0x144_8 = (a1->f0x144_8 & 0xf7) | (((v11->f0x0_64 != 0) & (((((v20 >> 17) & 0x3ff) ^ v19) | ((v20 & v18) ^ v18)) == 0)) << 3);
        v21 = *(uint32_u *)(v11->f0x28_64 + v17);
        if (((v21 >> 17) & 0x3ff) != v19) break;
        v22 = v11->f0x30_32;
        v23 = v21 & v22;
        if (v23 != v22) break;
        v24 = (void *)v11->f0x0_64;
        if (v24 == NULL) break;
        v25 = v24 + (uint32_t)v16 * v11->f0x8_32;
        sub_142c01ae0(a1, ((uint64_t)v23 & 0xffffffffffffff00) | (*(uint8_t *)(v25 + 52) & 1));
        v26 = *(uint128_t *)(v25 + 112);
        local_b8 = v26;
        sub_144dc3790(&local_b8, &local_e8);
        v27 = local_e8;
        local_c8 = v26;
        sub_144dc3790(&local_c8, &local_78);
        v28 = local_78;
        local_d8 = v26;
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_d8, &local_88,   &v5);
        v29 = local_88;
        v30 = a1->f0x160_32;
        v31 = a1->f0x2c_32;
        v32 = (struct s_1408aa6d0_35 *)sub_1400aea10(v31, a1->f0x30_64, v30);
        if (v32 == NULL) {
            v33 = v30;
            v34 = v31;
            v35 = v33 + 1;
            v36 = v35 < v34 ? v35 : 0;
            a1->f0x160_32 = v36;
            return __regs(  v36,   v5);
        }
        v37 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v29, 0x42700000, 0, 1, 2, 4), v28, 0, 5, 2, 3), v27, 0, 1, 6, 3);
        local_e8 = 0;
        class_1462e68f0__vf68((struct class_1462e68f0 *)v32, &local_e8);
        v38 = local_e8;
        v39 = v_fsub32x4(v37, v38);
        v40 = v_fadd32x4(v38, v37);
        v41 = v_fmul32x4(v40, v40);
        v42 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v5 = v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v_shuffle32x4(v41, v41, 3, 3, 7, 7));
        if (__builtin_expect(!!((v5 & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v32->f0xb4_32 & 0x3e) != 42), 1)) {
            v33 = a1->f0x160_32;
            v34 = a1->f0x2c_32;
            v35 = v33 + 1;
            v36 = v35 < v34 ? v35 : 0;
            a1->f0x160_32 = v36;
            return __regs(  v36,   v5);
        }
        sub_142c01da0(a1, v32);
        v44 = v32->f0x9c_32;
        if (sub_1450d94f0(v44) != 0) {
            sub_140150ff0(v44);
        }
        sub_141215fe0(v32, 2);
        sub_1415267d0(v32->f0x9c_32, 1, 0);
        ((uint64_t (*)(FD_ANYARGS))sub_1457d1ec0)(&g_146ddf668, 5, 1808, 0xebcacc6e,   &v5);
        v45 = (void *)a1->f0x30_64;
        v46 = a1->f0x2c_32;
        v47 = v46 << 2;
        v48 = (uint64_t)a1->f0x160_32 << 2;
        v49 = v45 + v48;
        v50 = v49 + 4;
        if ((uint64_t)v50 != (uint64_t)v45 + v47) {
            memmove(v49, v50, v47 - v48 - 4);
            v46 = a1->f0x2c_32;
            v5 = __clobbered_xmm0;
        }
        a1->f0x2c_32 = (uint32_t)v46 - 1;
        v33 = a1->f0x160_32;
        v34 = a1->f0x2c_32;
        v35 = v33 + 1;
        v36 = v35 < v34 ? v35 : 0;
        a1->f0x160_32 = v36;
        return __regs(  v36,   v5);
    case 7:
        v51 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!(v51 <= a1->f0x150_32), 1)) {
            a1->f0x164_8 = 1;
        } else {
            v52 = a1->f0x14c_8;
            v53 = a1->f0xa0_32;
            if (v53 != 0x1ffff) {
                v54 = *(ptr_u *)&g_14abb6918;
                v55 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)(v53 & 0x1ffff) << 2));
                if ((~v55 & v54->f0x30_32) == 0) {
                    v56 = v53 & 0xfffe0000;
                    if ((v55 & 0x7fe0000) == v56 && v54->f0x0_64 != 0) {
                        a1->f0x164_8 = 2;
                        v11 = (struct s_1408aa6d0_34 *)(uint64_t)v56;
                        break;
                    }
                }
            }
            if (__builtin_expect(!!((v52 & 0x38) == 0), 1)) {
                v11 = (struct s_1408aa6d0_34 *)((int8_t (*)(FD_ANYARGS))sub_141fce6e0)(a1,   &v5);
                if ((uint8_t)(uint64_t)v11 != 0) {
                    a1->f0x164_8 = 3;
                    break;
                }
            }
            sub_144f8c5c0(&local_98);
            sub_14535b600(a1, &local_a8);
            v57 = v_fsub32x4(local_a8, local_98);
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v5 = ((float (*)(FD_ANYARGS))sub_1420763d0)(a1->f0x14c_8, 0,   &v11);
            if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))))) {
                if ((v52 & 0x40) == 0) {
                    v60 = a1->f0x154_32 + 5000;
                    if (v51 <= v60) {
                        a1->f0x164_8 = 5;
                        v11 = (struct s_1408aa6d0_34 *)(uint64_t)v60;
                        break;
                    }
                }
                a1->f0x164_8 = 7;
                v14 = (__clobbered_rdx & 0xffffffffffffff00) | 9;
                return __tailcall(sub_1410a20c0(a1, v14));
            }
            a1->f0x164_8 = 4;
        }
        break;
    default:
        __unreachable();
    }
    return __regs(  (uint64_t)v11,   v5);
}

void sub_1408aac90(struct s_1408aac90_0 *a1)
{
    uint32_t v1;
    uint32_t v2, v3;
    struct s_1450df6c0_0 *v4;

    v1 = a1->f0x2c_32;
    if ((int32_t)(v1 - 1) < 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = (struct s_1450df6c0_0 *)sub_1400aea10(a1->f0x2c_32, a1->f0x30_64, (uint32_t)v3);
        if (v4 != NULL) {
            sub_1450df6c0(v4, 0);
        }
        sub_140f17a90(a1, (uint32_t)v3);
        v2 = v3;
    } while (v2 > 0);
    return;
}

int8_t sub_1408aace0(struct s_1408aace0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_1408aace0_32 *v3;
    void *v6;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x94_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v2 = (uint32_t)v2 * v3->f0x8_32;
                        if (__builtin_expect(!!(*(uint64_u *)(v6 + v2 + 56) == 0 && (a1->f0x146_8 & 0x20) == 0), 0)) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x13d_8 != 2), 0)) {
        sub_14535b600(a1, &local_18);
        local_28 = local_18;
        v7 = sub_145254e00(&g_14aad3e50, &local_28, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0);
    } else {
        v7 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v7;
}
