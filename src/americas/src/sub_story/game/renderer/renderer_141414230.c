#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141414230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/peds/peds_140c32780.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/physics/physics_1418f11d0.h"
#include "americas/src/sub_story/game/peds/peds_14205d970.h"
#include "americas/src/sub_story/game/scene/scene_143cf8aa0.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f92a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141414230(struct s_141414230_0 *a1, struct s_141414310_2 *a2)
{
    uint64_t v1, v3, v8;
    int64_t v2;
    uint128_t v4, v5, v7;
    void *v6;

    if ((int32_t)a1->f0x2c4_32 >= 1) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = a1->f0x2c8_64 + v1;
            v4 = *(uint32_u *)(v3 + 12);
            if ((*(uint8_t *)(v3 + 52) & 1) != 0) {
                v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v5 = sub_145057030(a1, (uint32_t)v2);
            v6 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            if ((uint8_t)(*(uint8_t *)(v6 + 250) - 5) < 2) {
                v7 = 0;
            } else {
                v7 = v4;
            }
            v8 = sub_141414310(a1->f0x2c8_64 + v1, v6, a2, v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.1f), 0, 32), v7, v4));
            if (__builtin_expect(!!((uint8_t)v8 != 0), 1)) {
                return v8;
            }
            v2 = v2 + 1;
            if (v2 >= (int32_t)a1->f0x2c4_32) {
                return v8;
            }
            v1 = v1 + 1344;
        }
    }
    return 0;
}

int8_t sub_141414310(struct s_141414310_0 *a1, struct s_144e258f0_0 *a2, struct s_141414310_2 *a3, float a4)
{
    struct s_141414310_32 *v1, *v13, *v16, *v25, *v38, *v45, *v54;
    int32_t v2, v8, v12, v26, v39, v46, v55;
    uint16_t v3, v19;
    uint64_t v4, v14, v18, v21, v23, v27, v28, v30, v37, v40, v41, v43, v47, v49, v51, v56, v57, v59,
        v72;
    struct s_141414310_34 *v5;
    uint32_t v6, v7, v24, v31, v44, v52, v60, v63, v67;
    struct s_141414310_35 *v9;
    struct s_141414310_36 *v10;
    uint8_t v11, v48;
    struct s_141414310_33 *v15, *v70, *v73;
    uint128_t v17, v20, v33, v34, v61, v69;
    struct s_141414310_37 *v22;
    struct s_141414310_38 *v29;
    struct s_141414980_0 *v32;
    float v35;
    bool v36;
    struct s_141414310_39 *v42;
    struct s_141414310_40 *v50;
    struct s_141414310_41 *v53;
    struct s_141414310_42 *v58;
    struct s_140441670_0 *v62;
    struct s_143cfb2c0_0 *v64;
    struct s_141414310_44 *v65;
    void *v66;
    struct s_141414310_46 *v68;
    struct class_14651ccc0 *v71;
    uint8_t local_108[16];
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b0;
    uint8_t local_a8[24];

    v1 = (struct s_141414310_32 *)a3->f0x30_64;
    v2 = a3->f0x0_32;
    if (__builtin_expect(!!(lshr32(v1->f0x8c_32, (uint32_t)(v2 != 0)) & 1), 0)) {
        v3 = 0xffff;
    } else {
        v3 = *(uint16_u *)(a3->f0x38_64 + ((int64_t)v2 << 1) + 240);
    }
    v4 = sub_1401c0010(*(uint64_u *)((void *)a3 + ((int64_t)v2 << 3) + 32), *(uint16_u *)((void *)v1 + ((uint64_t)(uint32_t)v2 << 1) + 40));
    v5 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
    } else {
        v7 = v5->f0x10_32;
        v6 = v7 + (v7 == 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_141414990(a1, a2, v6 | (((uint64_t)(uint16_t)v4 << 32) | ((uint64_t)v3 << 48))) == 0), 1)) {
        return 0;
    }
    v8 = a3->f0x4_32;
    v9 = *(ptr_u *)((void *)a3 + ((int64_t)v8 << 3) + 32);
    if (__builtin_expect(!!((v9->f0x154_8 & 1) == 0), 0)) {
        v10 = NULL;
    } else {
        v10 = (struct s_141414310_36 *)v9->f0x48_64;
    }
    if (__builtin_expect(!!(v10 != NULL), 1)) {
        v11 = v10->f0x30_8;
        if (__builtin_expect(!!(v11 != 4), 0)) {
            if (v11 == 3) {
                v13 = (struct s_141414310_32 *)a3->f0x30_64;
                v12 = a3->f0x0_32;
                v13->f0x40_8 = 1;
                *(uint32_u *)((void *)v13 + ((int64_t)v12 << 2) + 48) = 0;
                *(uint32_u *)((void *)v13 + ((int64_t)(1 - v12) << 2) + 48) = 0x3f800000;
                *(uint32_u *)(a3->f0x38_64 + 44) = 0;
            }
        } else {
            v14 = sub_144eaa590(v10->f0x9c_32);
            if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
                return 1;
            }
        }
    }
    v15 = (struct s_141414310_33 *)a3->f0x38_64;
    v16 = (struct s_141414310_32 *)a3->f0x30_64;
    v17 = *(uint128_t *)((void *)v15 + 64);
    if (__builtin_expect(!!(a3->f0x0_32 != 0), 0)) {
        v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v18 = (int64_t)v8 << 4;
    if (lshr32(v16->f0x8c_32, (uint32_t)(v8 != 0)) & 1) {
        v19 = 0xffff;
    } else {
        v19 = *(uint16_u *)((void *)v15 + ((int64_t)v8 << 1) + 240);
    }
    v20 = *(uint128_t *)((void *)v15 + v18);
    v21 = sub_1401c0010(v9, *(uint16_u *)((void *)v16 + ((uint64_t)(uint32_t)v8 << 1) + 40));
    v22 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32);
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v24 = v22->f0x10_32;
        v23 = v24 + (v24 == 0);
    }
    v26 = a3->f0x0_32;
    v25 = (struct s_141414310_32 *)a3->f0x30_64;
    local_e0 = (uint64_t)v9;
    if (lshr32(v25->f0x8c_32, (uint32_t)(v26 != 0)) & 1) {
        v27 = 0xffff000000000000;
    } else {
        v27 = (uint64_t)*(uint16_u *)(a3->f0x38_64 + ((int64_t)v26 << 1) + 240) << 48;
    }
    v28 = sub_1401c0010(*(uint64_u *)((void *)a3 + ((int64_t)v26 << 3) + 32), *(uint16_u *)((void *)v25 + ((uint64_t)(uint32_t)v26 << 1) + 40));
    v29 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32);
    if (v29 == NULL) {
        v30 = 0;
    } else {
        v31 = v29->f0x10_32;
        v30 = v31 + (v31 == 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_141414c40(a1, a2, v10, ((uint64_t)(uint16_t)v28 << 32) | (v30 | v27), v23 | (((uint64_t)(uint16_t)v21 << 32) | ((uint64_t)v19 << 48))) == 0), 1)) {
        v32 = (struct s_141414980_0 *)a1->f0x70_64;
        local_e8 = (uint64_t)a2;
        v33 = v_shuffle32x4(v_fmul32x4(v17, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
        v36 = !(v35 > 0.9f);
        v37 = sub_141414980(v32);
        local_c8 = v20;
        local_d8 = v17;
        v39 = a3->f0x4_32;
        v38 = (struct s_141414310_32 *)a3->f0x30_64;
        if (__builtin_expect(!!(lshr32(v38->f0x8c_32, (uint32_t)(v39 != 0)) & 1), 1)) {
            v40 = 0xffff000000000000;
        } else {
            v40 = (uint64_t)*(uint16_u *)(a3->f0x38_64 + ((int64_t)v39 << 1) + 240) << 48;
        }
        v41 = sub_1401c0010(*(uint64_u *)((void *)a3 + ((int64_t)v39 << 3) + 32), *(uint16_u *)((void *)v38 + ((uint64_t)(uint32_t)v39 << 1) + 40));
        v42 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32);
        if (__builtin_expect(!!(v42 == NULL), 1)) {
            v43 = 0;
        } else {
            v44 = v42->f0x10_32;
            v43 = v44 + (v44 == 0);
        }
        v46 = a3->f0x0_32;
        v45 = (struct s_141414310_32 *)a3->f0x30_64;
        if (__builtin_expect(!!(lshr32(v45->f0x8c_32, (uint32_t)(v46 != 0)) & 1), 1)) {
            v47 = 0xffff000000000000;
        } else {
            v47 = (uint64_t)*(uint16_u *)(a3->f0x38_64 + ((int64_t)v46 << 1) + 240) << 48;
        }
        v48 = (uint8_t)v37 & v36;
        v49 = sub_1401c0010(*(uint64_u *)((void *)a3 + ((int64_t)v46 << 3) + 32), *(uint16_u *)((void *)v45 + ((uint64_t)(uint32_t)v46 << 1) + 40));
        v50 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32);
        if (__builtin_expect(!!(v50 == NULL), 0)) {
            v51 = 0;
        } else {
            v52 = v50->f0x10_32;
            v51 = v52 + (v52 == 0);
        }
        v53 = (struct s_141414310_41 *)local_e8;
        sub_141414fd0(v53, ((uint64_t)(uint16_t)v49 << 32) | (v51 | v47), v43 | v40 | ((uint64_t)(uint16_t)v41 << 32), &local_d8, &local_c8, a1, a4, v48);
        v55 = a3->f0x0_32;
        v54 = (struct s_141414310_32 *)a3->f0x30_64;
        if (lshr32(v54->f0x8c_32, (uint32_t)(v55 != 0)) & 1) {
            v56 = 0xffff000000000000;
        } else {
            v56 = (uint64_t)*(uint16_u *)(a3->f0x38_64 + ((int64_t)v55 << 1) + 240) << 48;
        }
        v57 = sub_1401c0010(*(uint64_u *)((void *)a3 + ((int64_t)v55 << 3) + 32), *(uint16_u *)((void *)v54 + ((uint64_t)(uint32_t)v55 << 1) + 40));
        v58 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32);
        if (__builtin_expect(!!(v58 == NULL), 0)) {
            v59 = 0;
        } else {
            v60 = v58->f0x10_32;
            v59 = v60 + (v60 == 0);
        }
        if (__builtin_expect(!!((uint8_t)sub_141414d80(a1, v53, local_e0, ((uint64_t)(uint16_t)v57 << 32) | (v59 | v56), a4, v35 > 0.9f) == 0), 0)) {
            if ((uint8_t)(v53->f0xfa_8 - 5) <= 1) {
                if ((uint8_t)sub_1450568f0(a1, local_e8) == 0) {
                    v61 = *(uint128_u *)&g_14ab440c8;
                    *(uint64_u *)&local_a8[16] = *(uint64_u *)&g_14ab440d8;
                    *(uint128_t *)local_a8 = v61;
                    v62 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32);
                    sub_144e43930(v62, &local_b0);
                    if ((uint8_t)sub_140441670(v62, local_b0, local_a8) != 0) {
                        v63 = *(uint32_u *)(local_e8 + 156);
                        v64 = (struct s_143cfb2c0_0 *)sub_144db7a10(v63);
                        v65 = (struct s_141414310_44 *)sub_144fe37f0(v63);
                        if (v65 != NULL) {
                            v66 = (void *)v65->f0x38_64;
                            v67 = (uint32_t)sub_14519e820(v65->f0x30_32, v66, *(uint32_u *)(*(uint64_u *)&g_146c4d6b0 + 104));
                            if (v67 != -1 && v64 != NULL) {
                                v68 = *(ptr_u *)(v65->f0x28_64 + ((uint64_t)*(uint32_u *)(v66 + (uint64_t)(v67 >> 4) * 144 + ((uint64_t)(v67 & 0xf) << 3) + 20) << 3));
                                if (v68 != NULL) {
                                    sub_143cfb2c0(v64, a3, v68->f0x40_32);
                                    goto L_14141495c;
                                }
                            }
                        }
                        v69 = *(uint128_u *)((void *)a3 + 40);
                        v70 = (struct s_141414310_33 *)a3->f0x38_64;
                        v71 = (struct class_14651ccc0 *)a3->f0x20_64;
                        v72 = a3->f0x0_32;
                        *(uint64_u *)local_a8 = 0;
                        *(uint64_u *)&local_a8[8] = 0x3f800000;
                        *(uint128_u *)local_108 = v69;
                        sub_1418f11d0(v70, local_a8, v72, v71, *(uint64_u *)local_108, *(uint64_u *)&local_108[8], 0x3f800000, 0x3f800000);
                    }
                }
            }
        L_14141495c:
            v73 = (struct s_141414310_33 *)a3->f0x38_64;
            v73->f0xe4_64 = 0x40a0000040e00000;
            v73->f0xec_32 = 0x3dcccccd;
            return 0;
        }
    }
    ((int32_t (*)(FD_ANYARGS))sub_145166ee0)(a3->f0x30_64, a3->f0x8_32,   &v14);
    a3->f0x8_64 = v_add32x4((uint128_t)a3->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
    a3->f0x38_64 = 0;
    return 1;
}

int8_t sub_141414980(struct s_141414980_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xe_8;
}

int32_t sub_141414990(struct s_141414990_0 *a1, struct s_144e258f0_0 *a2, uint64_t a3)
{
    uint64_t v1, v6, v8, v15, v16, v17, v20, v23, v24, v25;
    struct s_141414990_33 *v2;
    uint16_t v3, v5, v9, v10, v18, v19;
    struct s_141414990_34 *v4, *v13;
    int16_t v7, v14;
    uint32_t v11, v12, v21, v22;
    uint8_t local_e8[32];
    uint8_t local_c8[128];

    v1 = sub_14108d2a0(a3);
    if (__builtin_expect(!!((uint32_t)v1 == -1), 1)) {
        return 0;
    }
    v2 = (struct s_141414990_33 *)sub_144e25a70(sub_144e258f0(a2), (uint32_t)v1);
    if ((uint64_t)v2 != sub_1450569d0(a1->f0x38_32, a2)) {
        return 0;
    }
    v3 = (uint16_t)sub_140193d70(v2, a3, 1);
    if (v3 == 0xffff) {
        return 0;
    }
    v4 = (struct s_141414990_34 *)v2->f0x1a8_64;
    v5 = *(uint16_u *)(v4->f0x28_64 + ((uint32_t)((uint64_t)v3 * 5) << 4) + 72);
    if (v5 == 0xffff) {
        return 0;
    }
    v6 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 1;
    if (a1->f0xb2_16 == v5) {
        return v6;
    }
    v7 = a1->f0xb0_16;
    if ((uint16_t)v7 == v5) {
        return v6;
    }
    if (v7 == -1) {
        return 0;
    }
    v8 = v4->f0x20_64 + (int64_t)v7 * 112;
    v9 = *(uint16_u *)(v8 + 26);
    v10 = *(uint16_u *)(v8 + 32);
    if (v9 < v10) {
        v11 = v9;
        do {
            if ((uint16_t)v11 != (uint16_t)sub_14002ca80(v2->f0x170_64, v2->f0x1a8_64, a1->f0xb0_16)) {
                v6 = (v6 & 0xffffffffffffff00) | 1;
                if ((uint16_t)v11 == (uint16_t)sub_140193d70(v2, a3, 1)) {
                    return v6;
                }
            }
            v12 = v11 + 1;
            v11 = v12;
        } while (v10 != (uint16_t)v11);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    }
    v13 = (struct s_141414990_34 *)v2->f0x1a8_64;
    sub_1454f92a0(v13, a1->f0xb0_16, local_c8);
    v14 = v13->f0x34_16;
    if (v14 >= 1) {
        v15 = 0;
        do {
            if (!((*(uint32_u *)(local_e8 + ((uint64_t)((uint32_t)v15 >> 5) << 2) + 32) >> ((uint32_t)v15 & 0x1f)) & 1)) goto L_b29;
            v16 = (uint32_t)sub_1454e3ba0(v2->f0x170_64, (uint16_t)v15) << 2;
            v17 = v15 * 112 + *(uint64_u *)(v2->f0x1a8_64 + 32);
            v18 = *(uint16_u *)(v17 + ((int64_t)*(int32_u *)(g_1466c7130 + v16) << 1) + 26);
            v19 = *(uint16_u *)(v17 + ((int64_t)*(int32_u *)(g_146161460 + v16) << 1) + 26);
            if (v18 >= v19) {
                v20 = v18;
            } else {
                v20 = v18;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v2, 129))(v2, (uint32_t)v20)   != 0xffff) break;
                    v21 = (uint32_t)v20 + 1;
                    if (v19 == (uint16_t)v21) {
                        v6 = v19;
                        goto L_b29;
                    }
                    v20 = v21;
                }
            }
            if ((uint16_t)v20 >= v19) {
                v6 = v19;
                goto L_b29;
            }
            for (;;) {
                if (__builtin_expect(!!((uint16_t)v20 == (uint16_t)sub_140193d70(v2, a3, 1)), 0)) {
                    v6 = v19;
                    return (v6 & 0xffffffffffffff00) | 1;
                }
                do {
                    v22 = v20 + 1;
                    if ((uint16_t)v22 >= v19) {
                        v6 = v19;
                        goto L_b29;
                    }
                    v23 = VCALL(v2, 129)(v2, v22);
                    v20 = (uint32_t)v20 + 1;
                } while ((uint16_t)v23 == 0xffff);
            }
        L_b29:
            v15 = v15 + 1;
        } while (v15 != (uint64_t)v14);
    }
    if (__builtin_expect(!!(a1->f0xbc_32 == 0), 0)) {
        return 0;
    }
    v24 = 0;
    v25 = 0;
    do {
        if ((uint8_t)sub_14205d970(a1->f0xc0_64 + v24, a2, a3) != 0) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
        v25 = v25 + 1;
        v24 = v24 + 120;
    } while (v25 < a1->f0xbc_32);
    return 0;
}

int8_t sub_141414c40(struct s_141414c40_0 *a1, void *a2, struct s_141414c40_2 *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v11;
    bool v2;
    struct s_141414c40_36 *v3;
    uint64_t v4, v7, v8;
    uint8_t v5;
    struct s_141414c40_32 *v6;
    struct s_141414c40_33 *v9;
    struct s_141414c40_34 *v10;
    void *v12, *v13, *v14, *v15;

    v1 = a5;
    v2 = a3 == NULL;
    if (__builtin_expect(!!(!v2 && a3->f0x30_8 == 3), 0)) {
        v3 = (struct s_141414c40_36 *)sub_144e63d10(a3->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_144fe4680(a3);
            if (v4 != 0) {
                v5 = 1;
                if (__builtin_expect(!!((v3->f0x234_8 & 4) == 0), 0)) {
                    return v5;
                }
            }
        }
    }
    v6 = *(ptr_u *)&g_14abbf348;
    v7 = v1 >> 16;
    v8 = v6->f0x28_64 + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v8 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        v9 = NULL;
    } else {
        v9 = *(ptr_u *)v8;
    }
    v10 = (struct s_141414c40_34 *)VCALL(v9, 22)(v9, v6, v7);
    if ((uint8_t)(uint64_t)v10 != 0) {
        v10 = (struct s_141414c40_34 *)v9->f0x170_64;
        if (v10 != NULL) {
            v11 = v10->f0x4ac_32;
            v12 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v13 = v12 + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v13 + 8) != (uint16_t)(v11 >> 16)) {
                v14 = NULL;
            } else {
                v14 = *(ptr_u *)v13;
            }
            v15 = v12 + ((uint32_t)(uint16_t)a4 << 4);
            if (*(uint16_u *)(v15 + 8) != (uint16_t)(a4 >> 16)) {
                v10 = NULL;
            } else {
                v10 = *(ptr_u *)v15;
            }
            if (v14 == v10) {
                return 1;
            }
        }
    }
    if (v2 || a3->f0x30_8 != 4 || (a3->f0x102_8 & 0x40) == 0) {
        return a1->f0x493_8;
    }
    return 1;
}

int8_t sub_141414d80(struct s_141414d80_0 *a1, struct s_141414d80_1 *a2, struct s_141414d80_2 *a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v4, v5, v6, v11;
    float v2, v20;
    struct s_140193d70_0 *v3;
    struct s_141414d80_34 *v7;
    uint16_t v8, v14, v21, v22;
    bool v9;
    uint32_t v10;
    uint64_t v12, v15, v18, v19;
    struct s_141414d80_32 *v13;
    struct s_141414d80_33 *v16;
    int16_t v17;
    uint64_t local_60;

    v1 = a6;
    v2 = as_f32(a5);
    if (a2 == NULL) {
        return 1;
    }
    v3 = (struct s_140193d70_0 *)sub_1450569d0(a1->f0x38_32, a2);
    v4 = a3->f0x155_8;
    if (((uint32_t)v4 | 4) == 13) {
        return 0;
    }
    v5 = a2->f0xfa_8;
    v6 = (v4 != 15) & ((v4 & 0xfe) != 6);
    if (__builtin_expect(!!((uint8_t)(v5 - 5) > 1), 0)) {
        if (v5 != 1) {
            return 1;
        }
        v7 = (struct s_141414d80_34 *)sub_14006e7f0(a2->f0x9c_32, 0x666afe64);
        if (v7 != NULL) {
            if ((v6 | ((uint8_t)sub_144797020(*(uint64_u *)(v7->f0x10_64 + 8)) ^ 1)) != 1) {
                return 0;
            }
        }
        v8 = a1->f0xb4_16;
        v3 = (struct s_140193d70_0 *)sub_140193d70(v3, a4, 1);
        v9 = f32_unordered(v2, 0.0f);
        if (!f32_lessgreater(v2, 0.0f) && !v9 && v8 != (uint16_t)(uint64_t)v3) {
            return 0;
        }
    } else {
        v10 = a2->f0x9c_32;
        v11 = a1->f0x490_8;
        local_60 = (uint64_t)v3;
        v12 = sub_144e24610(v10, 25);
        v13 = (struct s_141414d80_32 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(a2, 25);
        v14 = (uint16_t)sub_140193d70(v13, a4, 1);
        if (v14 == 0xffff) {
            v15 = 0;
        } else {
            v16 = (struct s_141414d80_33 *)v13->f0x1a8_64;
            v17 = *(uint16_u *)(v16->f0x28_64 + ((uint32_t)((uint64_t)v14 * 5) << 4) + 72);
            if (v17 == -1) {
                v15 = 0;
            } else {
                v15 = *(uint32_u *)(v16->f0x20_64 + (int64_t)v17 * 112 + 8);
            }
        }
        v18 = sub_14010a630(v13, v15);
        if (((uint8_t)v12 & (v1 & (v11 ^ 1))) == 1 && a1->f0x3c_32 == (uint32_t)v18) {
            v19 = sub_1450568f0(a1, a2);
            if ((uint8_t)v19 == 0) {
                v20 = v2 / a1->f0x8_f32;
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20) >= 0.0f) {
                    return 1;
                }
            }
        }
        v21 = a1->f0xb4_16;
        if (v21 == (uint16_t)sub_140193d70(v3, a4, 1)) {
            if (((f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) > 0.0f) & (v6 ^ 1)) != 0) {
                return 0;
            }
        }
        v22 = a1->f0xb4_16;
        v3 = (struct s_140193d70_0 *)sub_140193d70(v3, a4, 1);
        if (v22 == (uint16_t)(uint64_t)v3) {
            return 1;
        }
        if (v2 == 0.0f) {
            return 0;
        }
        v3 = (struct s_140193d70_0 *)sub_1450568f0(a1, a2);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 1)) {
            return 0;
        }
    }
    return 1;
}

void sub_141414fd0(struct s_14546b690_1 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t v1, v2, v7, v9, v13, v15, v18, v22, v36;
    void *v3, *v8, *v11, *v12, *v14;
    uint32_t v4, v10, v21;
    uint8_t v5, v16;
    uint32_t v6;
    struct s_141414fd0_34 *v17;
    struct s_141414fd0_35 *v19;
    struct s_141414fd0_36 *v20;
    uint128_t v23, v26, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52;
    struct s_141414fd0_38 *v24;
    struct s_141414fd0_40 *v25;
    uint16_t v27, v28;
    uint8_t local_91;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[6];

    v1 = (uint32_t)(uint16_t)a3 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a3 >> 16)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
    }
    v4 = a7;
    local_90 = a6;
    local_88 = a5;
    v5 = a8;
    sub_140004b40(&g_1490964c0);
    v6 = *(uint32_u *)&g_149095bf0;
    if (__builtin_expect(!!(v6 > 19), 0)) {
        sub_144d9dab0(&g_1490964c0); return;
    }
    if (v6 >= 1) {
        v7 = (int64_t)v6 * 112;
        v8 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v9 = 0;
        do {
            v10 = *(uint32_u *)(g_149095c10 + v9);
            v11 = v8 + ((uint32_t)(uint16_t)v10 << 4);
            if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
                v12 = NULL;
            } else {
                v12 = *(ptr_u *)v11;
            }
            if (v12 == v3 && *(uint64_u *)(g_149095c00 + v9) == (uint64_t)a1) {
                sub_144d9dab0(&g_1490964c0); return;
            }
            v9 = v9 + 112;
        } while (v7 != v9);
    }
    v13 = (int64_t)v6 * 112;
    local_91 = v5;
    sub_14546b690(g_149095c00 + v13, a1);
    *(uint64_u *)(g_149095c08 + v13) = a2;
    *(uint64_u *)(g_149095c10 + v13) = a3;
    v14 = (void *)local_88;
    v15 = local_90;
    v16 = local_91;
    v17 = *(ptr_u *)&g_14abbf348;
    *(uint128_t *)(g_149095c20 + v13) = *(uint128_t *)a4;
    *(uint128_t *)(g_149095c30 + v13) = *(uint128_t *)v14;
    *(uint64_u *)(g_149095c50 + v13) = v15;
    *(uint32_u *)(g_149095c5c + v13) = v4;
    *(uint8_t *)(g_149095c60 + v13) = v16;
    v18 = v17->f0x28_64 + v1;
    if (*(uint16_u *)(v18 + 8) == (uint16_t)(a3 >> 16)) {
        v19 = *(ptr_u *)v18;
        if (v19 != NULL) {
            v20 = (struct s_141414fd0_36 *)v19->f0x48_64;
            if (((v20 == NULL) | ((v19->f0x154_8 & 1) == 0)) == 0 && v20->f0x30_8 == 3) {
                sub_14016a100(local_80, v20, 0x8133de19);
                v21 = *(uint32_u *)local_80;
                v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(v22 + 8) != (uint16_t)(v21 >> 16)), 0)) {
                    v23 = 0;
                } else {
                    v24 = *(ptr_u *)v22;
                    if (v24 == NULL) {
                        v23 = 0;
                    } else {
                        v25 = *(ptr_u *)(v24->f0x8_64 + 32);
                        if (__builtin_expect(!!(v25 == NULL), 0)) {
                            v26 = 0;
                        } else if (v25->f0x10_8 != 6) {
                            v26 = 0;
                        } else {
                            v27 = *(uint16_u *)&local_80[4];
                            if (__builtin_expect(!!(v27 == 0xfffe), 0)) {
                                v26 = 0;
                            } else {
                                v28 = (uint16_t)sub_1403dc2f0(v24, v27);
                                if (__builtin_expect(!!(v28 == 0xffff || v28 >= v25->f0x9a_16), 0)) {
                                    v26 = 0;
                                } else {
                                    v26 = *(uint128_t *)(v25->f0x78_64 + ((uint32_t)v28 << 6) + 48);
                                }
                            }
                        }
                        v29 = *(uint128_t *)((void *)v24 + 128);
                        v30 = (uint32_t)v26;
                        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v32 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v29);
                        v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v34 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33);
                        v35 = v_fround_rtz32x4(v_fmul32x4(v32, v34));
                        v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
                        v37 = ((uint128_t)v36 << 64) | v36;
                        v38 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v37, 0, 1, 2, 4);
                        v39 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v24 + 112), 4, 5, 6, 3), v_shuffle32x4(v26, v26, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v24 + 96), 4, 5, 6, 3), v_shuffle32x4(v26, v26, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)((void *)v24 + 80), v38)));
                        v40 = v_shuffle32x4(v39, v37, 0, 1, 2, 4);
                        v41 = v_fround_rtz32x4(v_fmul32x4(v40, v34));
                        v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
                        v23 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v38), 0, 1, 2, 7);
                    }
                }
                v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v44 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v43, v43, 1, 3)), 0x4200000042000000, v_fneg32x4(v23)), *(uint128_u *)v14);
                goto L_b27;
            }
        }
    }
    v45 = *(uint128_t *)(v3 + 128);
    v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v47 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v46, v46, 1, 3)), 0x4200000042000000, v_fneg32x4(v45)), *(uint128_u *)v14);
    v48 = v_shuffle32x4(v_fmul32x4(v47, *(uint128_u *)(v3 + 80)), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v47, *(uint128_u *)(v3 + 96)), 0, 0, 1, 2, 7);
    v50 = v_shuffle32x4(v_fmul32x4(v47, *(uint128_u *)(v3 + 112)), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
L_b27:
    *(uint128_t *)(g_149095c40 + v13) = v44;
    *(uint32_u *)&g_149095bf0 = *(uint32_u *)&g_149095bf0 + 1;
    sub_144d9dab0(&g_1490964c0); return;
}
