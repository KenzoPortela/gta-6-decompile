#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193c4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/system/system_1407ca2b0.h"
#include "americas/src/sub_story/game/peds/peds_140e76e50.h"
#include "americas/src/sub_story/game/audio/audio_1418d1980.h"
#include "americas/src/sub_story/game/camera/camera_141b8ebb0.h"
#include "americas/src/sub_story/game/peds/peds_143996230.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14517c090.h"
#include "americas/src/sub_story/game/script/script_1453c7180.h"
#include "americas/src/sub_story/game/script/script_1453d5b60.h"

int32_t class_14651c380::vf100(struct s_140e76e50_1 *a2)
{
    uint64_t v1;

    v1 = sub_14193c510(((struct class_1462e6510 *)(this->f0x48_64)), this->f0x154_8, a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v1 = sub_14193c550(((struct class_1462e6510 *)(this->f0x48_64)), this->f0x154_8, a2->f0x8_32);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return sub_14193c5d0(this, a2);
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_14193c510(struct s_14193c510_0 *a1, uint8_t a2, struct s_140e76e50_1 *a3)
{
    struct s_140e76e70_0 *v1;

    if (__builtin_expect(!!(((a1 == NULL) | ((a2 & 1) == 0)) == 0), 1)) {
        v1 = (struct s_140e76e70_0 *)sub_1450bb780(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_140e76e50(v1, a3);
        }
    }
    return 0;
}

int8_t sub_14193c550(struct s_14193c550_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_14193c550_0 *v1;
    uint64_t v2;
    struct s_14193c550_34 *v3;
    struct s_14193c550_33 *v4;
    struct s_14193c550_35 *v5;

    v1 = (a2 & 1) == 0 ? NULL : a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a3 >> 16)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_14193c550_33 *)(*(ptr_u *)v2));
        if (__builtin_expect(!!(v4 == NULL || (v4->f0x154_8 & 1) == 0), 0)) {
            v3 = NULL;
        } else {
            v3 = (struct s_14193c550_34 *)v4->f0x48_64;
        }
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v3 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    if ((uint8_t)(v3->f0x30_8 - 1) < 2) {
        return 1;
    }
    v5 = (struct s_14193c550_35 *)v3->f0x20_64;
    if (v5 != NULL) {
        return v5->f0xa0_8 == 2;
    }
    return 0;
}

int32_t sub_14193c5d0(struct class_14651c380 *a1, struct s_14193c5d0_1 *a2)
{
    struct s_14193c5d0_32 *v1;
    uint64_t v2, v6, v41, v42, v49, v52, v53, v54;
    uint32_t v3, v5, v44, v50;
    struct class_14653e240 *v4;
    struct s_14193c5d0_33 *v7;
    struct s_14193c5d0_34 *v8;
    struct s_14193c5d0_35 *v9;
    bool v10, v55;
    struct s_14193c5d0_36 *v11;
    struct s_14193c5d0_37 *v12;
    uint128_t v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34;
    uint16_t v18, v19;
    uint8_t v35, v37, v40, v43;
    struct s_14193c5d0_43 *v36;
    struct s_14193c5d0_44 *v38;
    struct s_14193c5d0_38 *v39;
    struct s_14193c5d0_40 *v45;
    struct s_14193c5d0_41 *v46;
    struct s_144f515e0_0 *v47;
    struct s_14193c5d0_45 *v48;
    struct s_14193c5d0_46 *v51;
    uint8_t local_1f9;
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[32];

    v1 = (struct s_14193c5d0_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x9c_32;
    v4 = (struct class_14653e240 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!((uint8_t)((struct class_14653e240 *)(v4))->vf56(a1) == 0), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = a2->f0x8_32;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = ((struct s_14002cd70_0 *)(*(ptr_u *)v6));
    if (v7 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v7->f0x154_8 & 1) == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_14193c5d0_34 *)v7->f0x48_64;
    }
    if (v7->f0x156_8 != 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = (struct s_14193c5d0_35 *)sub_144f12500(v3);
    if (v9 != NULL) {
        if ((uint8_t)sub_143996230(v9->f0x8_64, a2->f0x0_64, a2->f0x8_64) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v10 = v8 == NULL;
    if (!v10 && v8->f0x30_8 == 3) {
        v11 = (struct s_14193c5d0_36 *)sub_1450da490(v8->f0x9c_32);
        if (v11 != NULL && (v11->f0x10_8 & 4) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v12 = (struct s_14193c5d0_37 *)sub_1407ca2b0(((struct s_1402b3960_0 *)(*(uint64_u *)&g_14a95dee0 + 304)), 0);
    if (v12 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_1453d5b60(v12);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v14 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v18 = a2->f0x6_16;
    v19 = a2->f0xe_16;
    v20 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
    v23 = v_fadd32x4(v14, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v21, v21, 1, 3), v_fneg32x4(v13)));
    v24 = (uint32_t)v23;
    v25 = *(uint128_t *)(((char *)((void *)v7)) + 96);
    v26 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    v27 = *(uint128_t *)(((char *)((void *)v7)) + 128);
    v28 = *(uint128_t *)(((char *)((void *)v7)) + 80);
    local_188 = 0;
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v30 = v_shuffle32x4(v28, v26, 0, 4, 1, 5);
    v31 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v29, v29, 1, 3), v_fneg32x4(v27)), v14);
    v32 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
    v33 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    local_1b8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v20, v22, 2, 6, 3, 7), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v20, v22, 0, 4, 1, 5))));
    v34 = (uint32_t)v31;
    local_198 = v33;
    local_1a8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v28, v26, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v30, v32, 2, 6, 3, 7), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v30, v32, 0, 4, 1, 5))));
    sub_14517cb20(((struct s_14517cb20_0 *)(local_178)), &local_1b8, &local_1a8, &local_198, ((uint64_t)(&local_188)), v18, v19);
    *(uint128_t *)local_178 = v_shuffle32x4(v14, *(uint128_u *)local_178, 0, 1, 2, 7);
    *(uint128_t *)&local_178[16] = v_shuffle32x4(v14, *(uint128_u *)&local_178[16], 0, 1, 2, 7);
    sub_14517cc10(v12, ((struct s_140006c10_32 *)(local_178)), 5, 0);
    *(uint8_t *)&local_1f8[16] = 0;
    *(ptr_u *)&local_1f8[24] = v12;
    *(ptr_u *)&local_1f8[32] = a1;
    *(ptr_u *)&local_1f8[40] = v7;
    *(uint64_u *)local_1f8 = 0x100000000;
    *(ptr_u *)&local_1f8[48] = v12;
    *(uint32_u *)&local_1f8[8] = 0;
    v35 = v12->f0x8b_8;
    *(uint32_u *)&local_1f8[12] = v35;
    if (v35 == 0) {
        v36 = (struct s_14193c5d0_43 *)v12->f0x20_64;
        for (; v36 != NULL; v36 = ((struct class_1462e68f0 *)(v36->f0x20_64))) {
            v37 = v36->f0x8b_8;
            if (v37 != 0) {
                v38 = (struct s_14193c5d0_44 *)sub_145165400();
                *(uint64_u *)&local_1f8[56] = v36->f0x70_16 * v38->f0x14_32 + v38->f0x8_64;
                *(uint32_u *)&local_1f8[12] = v37;
                *(ptr_u *)&local_1f8[48] = v36;
                goto L_b20;
            }
        }
        *(uint32_u *)&local_1f8[8] = v35;
        *(uint64_u *)&local_1f8[48] = 0;
        v2 = 0;
        goto L_b53;
    }
    v39 = (struct s_14193c5d0_38 *)sub_145165400();
    *(uint64_u *)&local_1f8[56] = v12->f0x70_16 * v39->f0x14_32 + v39->f0x8_64;
L_b20:
    if (!v10) {
        v40 = v8->f0x30_8;
        if (v40 == 4) goto L_b45;
        if (v40 == 2) {
            v41 = sub_1418d1980(((struct s_1401f7500_45 *)(v4)), ((struct s_1400016d0_33 *)(v8)), 1);
            local_1f9 = 0;
            if ((uint8_t)v41 == 0) {
                v2 = 0;
                goto L_b53;
            }
            v42 = sub_143c9dec0(((struct s_1401f7500_45 *)(v4)), ((struct s_1400016d0_33 *)(v8)), ((struct s_1401936f0_32 *)(local_1f8)), (__clobbered_r9 & 0xffffffffffffff00) | 1, ((uint64_t)(&local_1f9)), 1);
            v2 = (uint32_t)v42;
            goto L_b53;
        }
    }
    v43 = v7->f0x155_8;
    if (((((uint32_t)v43 & 0xfffffffe) != 2) & ((uint32_t)((uint64_t)v43 - 11) > 5)) == 0) {
        if (v43 != 13) {
            if (((uint32_t)v7->f0xf8_64 & 0x2000) == 0) goto L_b28;
        }
        if (!v10) goto L_b45;
        v2 = 0;
        goto L_b50;
    }
L_b28:
    if (v10) {
        v2 = 0;
        goto L_b53;
    }
    if (v8->f0x30_8 != 3) {
        v2 = 0;
    } else {
        if (!(a2->f0x14_f32 > 10.0f)) {
            v2 = 0;
            goto L_b53;
        }
        v44 = v8->f0x9c_32;
        if ((*(uint8_t *)(sub_144e63d10(v44) + 571) & 0x40) != 0) {
            v2 = 1;
            goto L_b53;
        }
        if ((uint8_t)sub_144f8be40(v44, 1, 0) == 0) {
            v2 = 0;
            goto L_b53;
        }
        v45 = (struct s_14193c5d0_40 *)sub_144da10f0(v44);
        if (v45 == NULL) {
            v2 = 0;
            goto L_b53;
        }
        v46 = (struct s_14193c5d0_41 *)sub_144f3ea40(((struct class_146628a10 *)(v45->f0x668_64)), 310);
        if (v46 == NULL) {
            v2 = 0;
            goto L_b53;
        }
        v47 = (struct s_144f515e0_0 *)v46->f0x6b8_64;
        if (v47 == NULL) {
            v2 = 0;
            goto L_b53;
        }
        v2 = ((*(uint8_t *)(sub_144f515e0(v47) + 48) - 2) & 0xfd) == 0;
        goto L_b53;
    L_b45:
        v48 = (struct s_14193c5d0_45 *)sub_1450f21c0(v8->f0x9c_32);
        if (v48 == NULL) {
            v2 = 0;
        } else if ((v48->f0x12_8 & 0x40) != 0) {
            v2 = ((uint64_t)local_178 & 0xffffffffffffff00) | (uint8_t)(a2->f0x14_f32 > 10.0f);
        } else {
            v2 = 0;
        }
    L_b50:
        if ((uint8_t)sub_1403313a0(((struct s_1401f7500_45 *)(v4)), v7, 1) != 0) {
            v49 = sub_141b8ebb0(((struct s_1401f7500_45 *)(v4)), ((struct s_14193c5d0_34 *)(v7->f0x48_64)), v7->f0x154_8, ((struct s_1401936f0_32 *)(local_1f8)), 1);
            v50 = (v49 & 0xffffffffffffff00) | ((uint8_t)v49 | (uint8_t)v2);
            v2 = v50;
        }
    }
L_b53:
    v51 = ((struct s_14193c5d0_46 *)(*(ptr_u *)&g_14a95dee0));
    sub_1453c7180(v12);
    v52 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v12 - v51->f0x138_32) / v51->f0x144_32) << 32;
    v53 = v51->f0x130_64;
    for (;;) {
        v12->f0x0_16 = (uint16_t)(v53 >> 32);
        v54 = atomic_cas64((uint64_t)&v51->f0x130_64, v53, (uint32_t)(v53 + 1) | (((v53 & 0xffff000000000000) | v52) + 0x1000000000000));
        v55 = v53 == v54;
        v53 = v55 ? v53 : v54;
        if (v55) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
}
