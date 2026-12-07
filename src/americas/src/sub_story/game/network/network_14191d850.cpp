#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/animation/animation_1411c7bc0.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/peds/peds_141472f50.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/task/ai_1417362c0.h"
#include "americas/src/sub_story/game/script/script_1417921a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186a850.h"
#include "americas/src/sub_story/game/scene/scene_1418f7170.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86c80.h"
#include "americas/src/sub_story/game/network/network_141a994f0.h"
#include "americas/src/sub_story/game/network/network_141a99690.h"
#include "americas/src/sub_story/game/system/system_141fc7cc0.h"
#include "americas/src/sub_story/game/peds/peds_1437fe840.h"
#include "americas/src/sub_story/game/peds/peds_1437ffa00.h"
#include "americas/src/sub_story/game/peds/peds_1437ffb60.h"
#include "americas/src/sub_story/game/physics/physics_144bbd0b0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14191d850(struct s_14191d850_0 *a1, struct s_14191d9b0_0 *a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14191d850_32 *v1;
    uint64_t v2, v4, v5, v7, v12;
    void *v3, *v13;
    uint32_t v6, v10, v11;
    struct s_1450caf90_0 *v8;
    struct s_14191d850_33 *v9;
    uint8_t local_68[24];

    v1 = (struct s_14191d850_32 *)a7;
    v2 = a6;
    v3 = (void *)a5;
    if (v1 != NULL) {
        v4 = sub_1417921a0(v1->f0xc_32);
        v5 = sub_1413d7da0(v1->f0x0_32);
    } else {
        v5 = 0;
        v4 = 0;
    }
    v6 = a1->f0x60_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (struct s_1450caf90_0 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
        }
    }
    v12 = a1->f0x68_64;
    v13 = ((char *)((void *)a1)) + 120;
    *(uint64_u *)&local_68[16] = a1->f0x88_64;
    *(uint128_t *)local_68 = *(uint128_u *)v13;
    sub_14191e6a0(a2, v8, ((struct s_14003be70_32 *)(local_68)), v12, ((uint64_t)(a4)), v2, v5);
    sub_14191da80(a2, ((uint64_t)(sub_14167ee90(a1->f0x64_32))), ((struct s_140001830_35 *)(v13)), v3, ((uint64_t)(a4)), v4);
    sub_14191d9b0(a2, a3, 0); return;
}

uint64_t sub_14191d9b0(struct s_14191d9b0_0 *a1, uint128_t a2, uint32_t a3)
{
    struct s_14191d9b0_32 *v1;

    v1 = (struct s_14191d9b0_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_14191d9b0_32 *)sub_141a61c00(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1);
    }
    return sub_14191da10(((struct class_1466e2430 *)(v1->f0x20_64)), v1->f0x8_64, a2, (uint8_t)a3);
}

uint64_t sub_14191da10(struct s_14191da10_0 *a1, uint64_t a2, uint128_t a3, uint64_t a4)
{
    uint128_t v1;
    float v2;

    ((__regs_t (*)(FD_ANYARGS))sub_1418f7170)(sub_1406efeb0(a2), a3,   &v1);
    v2 = as_f32((uint32_t)v1) - as_f32((uint32_t)a3);
    return sub_14186a850(((struct s_140161050_32 *)(a1->f0x68_64)), v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), 0, 32), v1, a3), 0);
}

void sub_14191da80(struct s_14191da80_0 *a1, uint64_t a2, struct s_14191db80_3 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14191da80_32 *v1;
    uint64_t v2;
    struct s_14191db80_1 *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14191da80_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_14191da80_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = a6;
    v3 = (struct s_14191db80_1 *)a5;
    local_38 = 0;
    local_48 = 0x3f80000000000000;
    if (a4 != NULL) {
        local_38 = *(uint128_t *)(((char *)(a4)) + 256);
        local_48 = *(uint128_t *)(((char *)(a4)) + 288);
    }
    sub_14191db80(((struct s_14191db80_0 *)(v1->f0x20_64)), v3, a2, a3, ((uint64_t)(&local_38)), ((uint64_t)(&local_48)), v2);
    return;
}

void sub_14191db80(struct s_14191db80_0 *a1, struct s_14191db80_1 *a2, uint64_t a3, struct s_14191db80_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v5, v7;
    uint64_t v2, v3, v4;
    struct s_14191db80_32 *v6;
    uint8_t local_40[40];

    v1 = a2->f0x10_32;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    if (a3 == 0) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)((a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    *(uint32_u *)local_40 = v5;
    *(uint32_u *)&local_40[4] = v1;
    *(uint128_u *)&local_40[8] = *(uint128_u *)a4;
    *(uint64_u *)&local_40[24] = a4->f0x10_64;
    *(uint64_u *)&local_40[32] = v2;
    if ((uint8_t)sub_14191dc70(((struct s_140b24710_0 *)(((char *)((void *)a1)) + 544)), ((struct class_1462e6510 *)(a1->f0xd20_64)), ((struct s_14191dc70_2 *)(a2)), ((struct s_14191dc70_3 *)(local_40)), v4, v3) == 0) {
        return;
    }
    if (a1->f0xc60_8 == 0) {
        sub_14191df50(a1, 0x29b486ef, ((struct s_1414fcaa0_32 *)(((char *)((void *)a1)) + 2960)));
    }
    sub_14191df50(a1, 0x69d507, ((struct s_1414fcaa0_32 *)(((char *)((void *)a1)) + 3024))); return;
}

int32_t sub_14191dc70(struct s_14191dc70_0 *a1, struct s_14191dc70_1 *a2, struct s_14191dc70_2 *a3, struct s_14191dc70_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v5, v7, v9, v11, v12, v15, v17, v18, v19, v20, v30, v31, v33, v34, v39;
    void *v3, *v8, *v13, *v16, *v25, *v28, *v35, *v36;
    uint64_t v4, v22, v23, v24, v26;
    struct s_141a86e50_1 *v6;
    uint128_t v10, v14;
    struct s_14191dc70_32 *v21;
    v256_t v27, v29;
    struct s_14191dc70_33 *v32;
    uint8_t v37;
    struct s_14191dc70_34 *v38;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (uint32_t)sub_141a99690(a3->f0x48_64);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = (void *)a6;
        v4 = sub_141fc7cc0(a4->f0xc_32, ((struct s_14023b840_38 *)(a4->f0x20_64)));
        v5 = *(uint32_u *)&g_14a9b1a88;
        if (v5 == 0) {
            v6 = NULL;
        } else {
            v7 = a3->f0x50_32;
            v8 = *(ptr_u *)&g_14a9b1a90;
            v9 = v5 - 1;
            v10 = (uint8_t)v7 & 0x7f;
            v11 = v7 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = ((char *)(v8)) + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + (v18 << 4)) != v7) goto continue_14191dd25;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            v6 = NULL;
                            goto break_b14;
                        }
                        v6 = ((struct s_14029c7e0_0 *)(*(ptr_u *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 24)));
                        goto break_b14;
                    continue_14191dd25:
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v6 = NULL;
                    break;
                }
                v11 = v12 + 1;
            }
        break_b14:
            v3 = (void *)a6;
        }
        sub_141a86c80(((struct s_141a86c80_0 *)(((char *)((void *)a1)) + (uint64_t)v1 * 344)), (uint32_t)v4, a4, v6);
        sub_141472f50(((struct s_141472f50_0 *)(a1)));
        v21 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        *(uint128_t *)local_88 = *(uint128_t *)a5;
        *(uint128_t *)&local_88[16] = *(uint128_t *)v3;
        v22 = a3->f0x48_64;
        *(uint64_u *)local_68 = 0;
        *(uint32_u *)&local_68[8] = 0xffffff;
        v23 = v21->f0x28_64 + ((uint32_t)(uint16_t)v22 << 4);
        if (*(uint16_u *)(v23 + 8) == (uint16_t)(v22 >> 16)) {
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                VCALL(a2, 34)(a2, local_68, v24, v22);
                v22 = a3->f0x48_64;
            }
        }
        *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
        *(uint32_u *)&local_68[24] = 2;
        *(uint64_u *)&local_68[16] = sub_144bbd0b0(((struct s_143ba3970_0 *)(v6)), v22);
        *(uint32_u *)&local_68[24] = v4;
        v25 = ((char *)((void *)a1)) + 2416;
        v26 = sub_141a994f0(a2, a3->f0x8_8, ((struct s_14133cb30_33 *)(v25)), ((struct s_14133cb30_33 *)(local_88)));
        v2 = v26;
        if ((uint8_t)v26 == 0) {
            return v2;
        }
        v27 = *(v256_u *)v25;
        v28 = ((char *)((void *)a1)) + 2448;
        *(v256_u *)(((char *)((void *)a1)) + 2512) = *(v256_u *)v28;
        *(v256_u *)(((char *)((void *)a1)) + 2480) = v27;
        v29 = *(v256_u *)local_88;
        *(v256_u *)v28 = *(v256_u *)local_68;
        *(v256_u *)v25 = v29;
        v30 = a4->f0x0_32;
        if (v30 == 0x1ffff) {
            v31 = 0x1ffff;
            a1->f0x9f0_32 = v31;
            return v2;
        }
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v33 = v30 & 0x1ffff;
        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        if ((~v34 & v32->f0x30_32) != 0 || (v34 & 0x7fe0000) != (v30 & 0xfffe0000)) {
            v31 = 0x1ffff;
        } else {
            v35 = (void *)v32->f0x0_64;
            if (v35 == NULL) {
                v31 = 0x1ffff;
            } else {
                v36 = ((char *)(v35)) + v33 * v32->f0x8_32;
                v37 = *(uint8_t *)(((char *)(v36)) + 48);
                v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3))));
                v39 = (uint32_t)(((uint64_t)v36 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                v31 = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
            }
        }
        a1->f0x9f0_32 = v31;
    }
    return v2;
}

void sub_14191df50(struct s_14191df50_0 *a1, uint32_t a2, struct s_14191df50_2 *a3)
{
    struct s_14191df50_32 *v1;
    uint64_t v2, v7, v9, v39, v79;
    uint8_t v3;
    struct s_14191df50_33 *v4;
    struct s_1401ef860_0 *v5;
    uint16_t v6;
    struct class_1466810b0 *v8;
    struct s_14191df50_34 *v10;
    struct s_1400746e0_0 *v11;
    uint32_t v12;
    struct s_14191df50_35 *v13;
    void *v14, *v80;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78;
    struct s_1417362c0_0 *v42;
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_200[8];
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_190[24];
    uint8_t local_168[84];
    uint8_t local_108[64];

    local_208 = a2;
    v1 = (struct s_14191df50_32 *)a1->f0xd20_64;
    v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1401ef860_0 *)v4->f0x20_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a3->f0x28_16;
    if (v6 == 0xffff) {
        sub_140665a50(v5, &local_208);
        return;
    }
    v7 = a3->f0x20_64;
    *(uint16_u *)&local_168[14] = a3->f0x2e_16;
    *(uint32_u *)&local_168[10] = a3->f0x2a_32;
    *(uint64_u *)local_168 = v7;
    *(uint16_u *)&local_168[8] = v6;
    VCALL(v1, 33)(v1, local_200, local_168);
    if (*(uint32_u *)local_200 == 0) {
        sub_140665a50(v5, &local_208);
        return;
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_168))->ctor_3();
    *(ptr_u *)local_168 = (void *)&g_1466e2750;
    *(uint32_u *)&local_168[80] = 0;
    v8 = (struct class_1466810b0 *)sub_144f97130(16);
    ((struct class_1466810b0 *)(v8))->ctor();
    v9 = *(uint64_u *)local_200;
    v8->f0x8_32 = 0x3d130be1;
    *(ptr_u *)&local_168[48] = v8;
    sub_140302820(local_1f8, v9);
    *(uint32_u *)&local_168[80] = *(uint32_u *)local_1f8;
    sub_14021d8c0(((struct s_14021d8c0_0 *)(local_190)), ((void *)(a1->f0xd20_64)), ((struct class_1466e2750 *)(local_168)), 1);
    v10 = (struct s_14191df50_34 *)sub_14021d280(((struct s_14021d280_0 *)(local_190)));
    if (v10 != NULL) {
        v11 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1->f0xd20_64);
        if (v11 != NULL) {
            v12 = *(uint32_u *)&local_168[80];
            local_204 = 0;
            if ((uint8_t)sub_1400746e0(v11, v12, &local_204) != 0) {
                v13 = (struct s_14191df50_35 *)sub_1401ef860(v5, &local_208);
                if (v13 != NULL) {
                    v14 = *(ptr_u *)(v13->f0x8_64 + 64);
                    if (v14 != NULL) {
                        VCALL(v14, 5)(v14, local_1f8, v10->f0x18_64);
                        sub_144ec0a70(v11, local_204, local_108);
                        v15 = *(uint128_t *)&local_1f8[16];
                        v16 = *(uint128_t *)local_108;
                        v17 = *(uint128_t *)&local_108[16];
                        v18 = *(uint128_t *)&local_108[32];
                        v19 = *(uint128_t *)&local_1f8[32];
                        v20 = v_fsub32x4(*(uint128_t *)&local_1f8[48], *(uint128_u *)&local_108[48]);
                        v21 = v_shuffle32x4(v_fmul32x4(v16, v15), 0, 0, 1, 2, 7);
                        v22 = v_shuffle32x4(v_fmul32x4(v17, v15), 0, 0, 1, 2, 7);
                        v23 = v_shuffle32x4(v_fmul32x4(v18, v15), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
                        v25 = v_shuffle32x4(v_fmul32x4(v16, v19), 0, 0, 1, 2, 7);
                        v26 = v_shuffle32x4(v_fmul32x4(v17, v19), 0, 0, 1, 2, 7);
                        v27 = v_shuffle32x4(v_fmul32x4(v18, v19), 0, 0, 1, 2, 7);
                        v28 = v_shuffle32x4(v_fmul32x4(v16, v20), 0, 0, 1, 2, 7);
                        v29 = v_shuffle32x4(v_fmul32x4(v17, v20), 0, 0, 1, 2, 7);
                        v30 = v_shuffle32x4(v_fmul32x4(v20, v18), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
                        v32 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
                        v34 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
                        sub_140665a50(v5, &local_208);
                        sub_144e3ba40(*(uint64_u *)(((char *)(sub_14065f580(v5, &local_208, v10, 0))) + 8), local_1f8);
                        v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v38 = v_fround_rtz32x4(v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37)));
                        v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
                        local_1a8 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
                        sub_140899410(local_1f8, 3, 0, 5.0f, 0x3dcccccd, ((uint64_t)(&local_1a8)), 0xbf800000);
                        v40 = v_fadd32x4(v_shuffle32x4(v23, v21, 0, 2, 4, 6), v_shuffle32x4(v23, v21, 1, 3, 5, 7));
                        v41 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v42 = ((struct s_1400df830_32 *)(*(ptr_u *)local_1f8));
                        v43 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = rsqrtps(v45);
                        v47 = v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
                        v48 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
                        v49 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
                        v50 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
                        v51 = (uint32_t)v47;
                        v52 = v_fmuladd32x4(v_fneg32x4(v50), v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7)), v_fmul32x4(v49, v_fadd32x4(v_shuffle32x4(v48, v24, 0, 2, 4, 6), v_shuffle32x4(v48, v24, 1, 3, 5, 7))));
                        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        v56 = rsqrtps(v55);
                        v57 = v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
                        v58 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
                        v59 = v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v50));
                        v60 = rcpps(v58);
                        v61 = (uint32_t)v59;
                        v62 = v_fmuladd32x4(v_fmuladd32x4(v58, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60));
                        v63 = v_fmuladd32x4(v_fneg32x4(v57), v57, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v64 = rsqrtps(v63);
                        v65 = v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v66 = v_fcmp_ugt32x4(v_fadd32x4(v65, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v65, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                        v67 = v_select32x4(v66, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63), v47, 1, 3), v_shuffle64x2(v47, v57, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v62));
                        v68 = v_select32x4(v66, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v59, v57, 1, 3), v57, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v62));
                        v69 = rcpps(v67);
                        v70 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v71 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v68);
                        v72 = rcpps(v71);
                        v73 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v74 = v_select32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), v71);
                        v75 = v_fmul32x4(v74, v74);
                        v76 = v_fmul32x4(v75, v75);
                        v77 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v73, v74)));
                        v78 = v_select32x4(v_fcmp_oeq32x4(v67, v70), v_select32x4(v_fcmp_olt32x4(0, v68), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v67, v70), v_fadd32x4(v77, v_select32x4(v_fcmp_olt32x4(v68, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v77));
                        local_1b8 = v_shuffle32x4(v_select32x4(v66, v78, (uint128_t)(uint64_t)v_fmul32x4(v58, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v78, 4, 1, 2, 3);
                        sub_1417362c0(v42, 3, 7.0f, &local_1b8);
                        goto L_b14;
                    }
                }
            }
        }
        sub_140665a50(v5, &local_208);
        sub_144e3ba40(*(uint64_u *)(((char *)(sub_14065f580(v5, &local_208, v10, 0))) + 8), local_1f8);
    L_b14:
        v79 = ((uint64_t)(sub_144db7b80(*(uint32_u *)(a1->f0xd20_64 + 156))));
        if (v79 != 0) {
            sub_1411c7bc0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1232))), ((void *)(v79)));
        }
    }
    v80 = *(ptr_u *)&local_190[16];
    if (v80 != NULL) {
        VCALL(v80, 0)(v80, 1);
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_168))->dtor();
    return;
}

void sub_14191e6a0(struct s_14191e6a0_0 *a1, struct s_1450caf90_0 *a2, struct s_1437fe840_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rdi;
    struct s_14191e6a0_33 *v1, *v12, *v110;
    void *v2, *v24, *v29, *v86, *v104, *v105, *v106, *v113, *v114, *v115, *v128, *v133, *v190;
    struct s_14191e6a0_35 *v3;
    struct s_14191e6a0_36 *v4;
    uint8_t v5, v7, v38, v39, v45, v46, v58, v59, v63, v64, v108, v111, v142, v143, v149, v150, v162,
        v163, v167, v168;
    uint32_t v6, v9, v17, v18, v19, v20, v22, v23, v31, v40, v41, v60, v69, v79, v87, v88, v91, v93, v95,
        v119, v120, v122, v123, v124, v126, v127, v135, v144, v145, v164, v173, v183, v191, v192, v196,
        v198, v200;
    uint16_t v8, v42, v47, v50, v51, v61, v66, v80, v82, v146, v151, v154, v155, v165, v170, v184, v186;
    uint64_t v10, v11, v13, v14, v15, v16, v26, v30, v33, v44, v49, v52, v53, v54, v55, v56, v65, v68,
        v70, v71, v72, v74, v75, v76, v77, v81, v84, v85, v90, v102, v103, v107, v112, v116, v117, v118,
        v130, v134, v137, v148, v153, v156, v157, v158, v159, v160, v169, v172, v174, v175, v176, v178,
        v179, v180, v181, v185, v188, v189, v194, v195;
    bool v21, v28, v32, v34, v37, v43, v48, v57, v62, v67, v73, v78, v83, v89, v92, v97, v101, v121, v125,
        v132, v136, v138, v141, v147, v152, v161, v166, v171, v177, v182, v187, v193, v197, v202, v206;
    int64_t v25, v27, v35, v36, v94, v96, v98, v99, v100, v129, v131, v139, v140, v199, v201, v203, v204,
        v205;
    struct s_1452e2b10_0 *v109;
    uint8_t local_b4[4];
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[96];

    if (sub_14111dbe0(a1) == 0) {
        return;
    }
    v1 = (struct s_14191e6a0_33 *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_14191e6a0_33 *)__clobbered_rcx;
    }
    v2 = (void *)a6;
    v3 = (struct s_14191e6a0_35 *)a5;
    if (a1 == NULL) {
        v4 = NULL;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v4 = (struct s_14191e6a0_36 *)sub_14111dc50(a1->f0x9c_32);
        if (v4 != NULL && v7 != 0) {
            v8 = v4->f0x140_16;
            v9 = (rdi & 0xffffffffffffff00) | 1;
            v1 = (struct s_14191e6a0_33 *)((uint64_t)v8 & 0xff);
            if ((uint64_t)v1 != 255) {
                v10 = (uint64_t)((uint32_t)(uint64_t)v1 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v8 & 0x3f)) & 1) goto L_b16;
                v11 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
                v12 = ((struct s_14191e6a0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v13 = *(uint64_u *)(((char *)((void *)v12)) + v10 + 5016);
                if ((v13 & v11) != 0) {
                    local_a8 = a4;
                    local_b0 = (uint64_t)a2;
                    *(uint64_u *)(((char *)((void *)v12)) + 5016 + v10) = ~v11 & v13;
                    v14 = (uint8_t)v4->f0x140_16;
                    v15 = v14 * 24;
                    v16 = v15 + (uint64_t)g_14a9b3708;
                    v17 = atomic_add32(v16, 0xffffffff);
                    v18 = v17 - 1;
                    if ((uint8_t)v18 == 0) {
                        if ((v18 & 0xff0000) == 0) {
                            if ((v18 & 0xff00) != 0) {
                                v19 = *(uint32_u *)v16;
                                for (;;) {
                                    v20 = atomic_cas32(v16, v19, v19 & 0xffff00ff);
                                    v21 = v19 == v20;
                                    v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                                    if (v19 != v20) {
                                        v19 = v22;
                                    } else {
                                        break;
                                    }
                                }
                                v23 = (v22 >> 8) & 0xff;
                                if (v23 != 0) {
                                    v24 = ((char *)((void *)g_14a9b3710)) + v15;
                                    v25 = *(uint64_u *)v24;
                                    v26 = (uint64_t)v23 << 32;
                                    *(uint64_u *)local_a0 = v25;
                                    for (;;) {
                                        if (v25 < 0) {
                                            if ((uint8_t)sub_1400062d0(v24, v23, local_a0) != 0) break;
                                            v25 = *(uint64_u *)local_a0;
                                        } else {
                                            v27 = atomic_cas64((uint64_t)v24, (uint64_t)v25, v25 + v26);
                                            v28 = v25 == v27;
                                            v25 = v28 ? v25 : v27;
                                            if (*(uint64_u *)local_a0 == (uint64_t)v25) break;
                                            *(uint64_u *)local_a0 = v25;
                                        }
                                    }
                                }
                            }
                        } else {
                            v29 = ((char *)((void *)g_14a9b3718)) + v15;
                            v30 = v18;
                            for (;;) {
                                if (((uint32_t)v30 & 0xff0000) == 0) break;
                                v31 = atomic_cas32(v16, (uint32_t)v30, (uint32_t)(v30 - 0x10000));
                                v32 = (uint32_t)v30 == v31;
                                v33 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                                v34 = (uint32_t)v30 != v31;
                                if (v34) {
                                    v30 = v33;
                                } else {
                                    v35 = *(uint64_u *)v29;
                                    for (;;) {
                                        *(uint64_u *)local_a0 = v35;
                                        for (;;) {
                                            if (v35 > -1) {
                                                v36 = atomic_cas64((uint64_t)v29, (uint64_t)v35, (uint64_t)(v35 + 4294967296));
                                                v37 = v35 == v36;
                                                v35 = v37 ? v35 : v36;
                                                if (*(uint64_u *)local_a0 == (uint64_t)v35) goto break_b135;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v29, 1, local_a0) != 0) goto break_b135;
                                            v35 = *(uint64_u *)local_a0;
                                        }
                                    }
                                }
                            break_b135:
                                if (!v34) break;
                            }
                        }
                    }
                    v38 = v4->f0x141_8;
                    v39 = v4->f0x140_8;
                    v40 = (uint64_t)v38 - 1;
                    v41 = ((uint32_t)v38 << 8) | v39;
                    v42 = atomic_cas16((uint64_t)&v4->f0x140_8, (uint16_t)v41, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v40 == 0) | v39) | ((uint32_t)(uint8_t)v40 << 8)));
                    v43 = (uint16_t)v41 == v42;
                    v44 = v43 ? (uint64_t)v41 : ((uint64_t)v41 & 0xffffffffffff0000) | v42;
                    if (v43) {
                        v45 = v40;
                    } else {
                        for (;;) {
                            v46 = (uint8_t)(v44 >> 8) - 1;
                            v47 = atomic_cas16((uint64_t)&v4->f0x140_8, (uint16_t)v44, (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v46 << 8)));
                            v48 = (uint16_t)v44 == v47;
                            if ((uint16_t)v44 != v47) {
                                v44 = v48 ? v44 : (v44 & 0xffffffffffff0000) | v47;
                            } else {
                                v45 = v46;
                                break;
                            }
                        }
                    }
                    a2 = (struct s_1450caf90_0 *)local_b0;
                    if (v45 == 0) {
                        a4 = local_a8;
                        v49 = v14 << 32;
                        v50 = *(uint16_u *)&g_14a9b3dac;
                        v51 = *(uint16_u *)&g_14a9b3dae;
                        v52 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v53 = v50;
                            *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v50;
                            v54 = (uint32_t)v52;
                            v55 = (v53 << 32) | ((uint64_t)v51 << 48) | v54;
                            v56 = atomic_cas64((uint64_t)&g_14a9b3da8, v55, (v53 << 48) | v49 | v54);
                            v57 = v55 == v56;
                            v52 = v57 ? v55 : v56;
                            v50 = v52 >> 32;
                            v51 = v52 >> 48;
                        } while (v55 != v56);
                    } else {
                        a4 = local_a8;
                    }
                    v9 = 0;
                }
            }
            v58 = v4->f0x141_8;
            v59 = v4->f0x140_8;
            v60 = ((uint32_t)v58 << 8) | v59;
            v61 = atomic_cas16((uint64_t)&v4->f0x140_8, (uint16_t)v60, (uint16_t)(((uint32_t)(uint8_t)(v58 + 1) << 8) | v59));
            v62 = (uint16_t)v60 == v61;
            if (v62) {
                v63 = v58;
                v64 = v59;
            } else {
                v65 = v62 ? (uint64_t)v60 : ((uint64_t)v60 & 0xffffffffffff0000) | v61;
                for (;;) {
                    v66 = atomic_cas16((uint64_t)&v4->f0x140_8, (uint16_t)v65, (uint16_t)((uint32_t)v65 + 256));
                    v67 = (uint16_t)v65 == v66;
                    if ((uint16_t)v65 != v66) {
                        v65 = v67 ? v65 : (v65 & 0xffffffffffff0000) | v66;
                    } else {
                        break;
                    }
                }
                v63 = (uint32_t)v65 >> 8;
                v64 = v65;
            }
            *(uint32_u *)local_b4 = v9;
            *(ptr_u *)&local_a0[88] = a3;
            local_b0 = (uint64_t)a2;
            local_a8 = a4;
            if (v63 == 0) {
                for (;;) {
                continue_14191e809:
                    v68 = *(uint64_u *)&g_14a9b3da8;
                    v69 = v68 >> 32;
                    if ((uint16_t)(v68 >> 32) == 64) continue;
                    v70 = v68 >> 48;
                    v71 = (uint32_t)(v68 + 1) | ((v70 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v70 << 1)) << 48));
                    v72 = atomic_cas64((uint64_t)&g_14a9b3da8, v68, v71);
                    v73 = v68 == v72;
                    if (!v73) {
                        v74 = v73 ? v68 : v72;
                        for (;;) {
                            v69 = v74 >> 32;
                            if ((uint16_t)(v74 >> 32) == 64) goto continue_14191e809;
                            v75 = v74 >> 48;
                            v76 = (uint32_t)(v74 + 1) | ((v75 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v75 << 1)) << 48));
                            v77 = atomic_cas64((uint64_t)&g_14a9b3da8, v74, v76);
                            v78 = v74 == v77;
                            if (v74 != v77) {
                                v74 = v78 ? v74 : v77;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v69 <= 63) break;
                }
                v79 = (uint8_t)v69;
                v80 = v79 | 0x100;
                v81 = (uint32_t)v64 | 0x100;
                for (;;) {
                    v82 = atomic_cas16((uint64_t)&v4->f0x140_8, (uint16_t)v81, v80);
                    v83 = (uint16_t)v81 == v82;
                    v81 = v83 ? v81 : (v81 & 0xffffffffffff0000) | v82;
                    if (v83) break;
                    v80 = ((uint32_t)v81 & 0xffffff00) | v79;
                }
                v64 = v69;
            } else {
                for (; v64 == 255; v64 = v4->f0x140_16) {
                }
            }
            v84 = (uint64_t)v64 * 24;
            v85 = v84 + (uint64_t)g_14a9b3708;
            v86 = ((char *)((void *)g_14a9b3718)) + v84;
            v87 = *(uint32_u *)v85;
            for (;;) {
                if ((v87 & 0x10000ff) == 0) {
                    v88 = atomic_cas32(v85, v87, v87 | 0x1000000);
                    v89 = v87 == v88;
                    if (v87 == v88) break;
                    v87 = v89 ? (uint64_t)v87 : (uint64_t)v88;
                } else {
                    v90 = v87;
                    v91 = atomic_cas32(v85, v87, v87 + 0x10000);
                    v92 = v87 == v91;
                    if (v87 != v91) {
                        v87 = v92 ? v90 : (uint64_t)v91;
                        continue;
                    }
                    v93 = ((uint32_t)*(uint64_u *)v86 >> 7) & 0xffffff;
                    if (v93 != 0) {
                        v94 = *(uint64_u *)v86;
                        v95 = v93;
                        for (;;) {
                            if (v94 < 4294967296) {
                                pause();
                                v94 = *(uint64_u *)v86;
                            } else {
                                v96 = atomic_cas64((uint64_t)v86, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                                v97 = v94 == v96;
                                v98 = v97 ? v94 : v96;
                                if (v94 == v98) goto L_b44;
                                v94 = v98;
                            }
                            if (v95 == 1) break;
                            v95 = v95 - 1;
                        }
                    }
                    v99 = *(uint64_u *)v86;
                    do {
                        *(uint64_u *)local_a0 = v99;
                        for (; v99 <= 4294967295; v99 = *(uint64_u *)local_a0) {
                            if ((uint8_t)sub_140006180(v86, 1, local_a0) != 0) goto L_b44;
                        }
                        v100 = atomic_cas64((uint64_t)v86, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
                        v101 = v99 == v100;
                        v99 = v101 ? v99 : v100;
                    } while (*(uint64_u *)local_a0 != (uint64_t)v99);
                L_b44:
                    v87 = v90;
                }
            }
            v6 = *(uint32_u *)local_b4;
            a3 = ((struct s_14003be70_32 *)(*(ptr_u *)&local_a0[88]));
            a2 = (struct s_1450caf90_0 *)local_b0;
            a4 = local_a8;
            v3 = (struct s_14191e6a0_35 *)a5;
            v102 = (uint64_t)1 << (v64 & 0x3f);
            v103 = (uint32_t)v64 >> 6 << 3;
            v1 = ((struct s_14191e6a0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v104 = ((char *)((void *)v1)) + v103;
            v105 = ((char *)(v104)) + 5016;
            *(uint64_u *)v105 = *(uint64_u *)v105 | v102;
            v106 = ((char *)(v104)) + 5008;
            *(uint64_u *)v106 = *(uint64_u *)v106 | v102;
            v5 = 1;
            goto L_b45;
        }
        v1 = (struct s_14191e6a0_33 *)__clobbered_rcx;
    L_b16:
        v5 = 0;
        v6 = 0;
    L_b45:
        v2 = (void *)a6;
    }
    v107 = *(uint64_u *)v2;
    v108 = (uint8_t)sub_1437ffb60(((uint64_t)v1 & 0xffffffffffffff00) | v3->f0x8_8);
    sub_1437fe840(((struct s_1424bc500_0 *)(local_a0)), a2, a3, *(uint32_u *)&g_14abbef40, v3->f0x10_32, a4, v3->f0x50_32, v108, v107);
    sub_1437ffa00(((struct s_14007cb10_16 *)(local_a0)), ((struct s_140003340_34 *)(a7)));
    sub_1414a7ef0(((struct s_1414a7ef0_0 *)(v4)), ((struct s_1414a7ef0_1 *)(local_a0)), v3->f0x14_32);
    v109 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a0[8]));
    if (v109 != NULL) {
        sub_1452e2b10(v109, *(uint16_u *)local_a0);
    }
    if (v5 == 0) {
        return;
    }
    *(uint32_u *)local_b4 = v6;
    v110 = ((struct s_14191e6a0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v111 = v4->f0x140_16;
    v112 = rol64(0xfffffffffffffffe, v111 & 0x3f);
    v113 = ((char *)((void *)v110)) + ((uint32_t)v111 >> 6 << 3);
    v114 = ((char *)(v113)) + 5016;
    *(uint64_u *)v114 = *(uint64_u *)v114 & v112;
    v115 = ((char *)(v113)) + 5008;
    *(uint64_u *)v115 = *(uint64_u *)v115 & v112;
    local_b0 = (uint64_t)v110 + 5016;
    v116 = (uint8_t)v4->f0x140_16;
    v117 = v116 * 24;
    v118 = v117 + (uint64_t)g_14a9b3708;
    v119 = *(uint32_u *)v118;
    for (;;) {
        v120 = atomic_cas32(v118, v119, v119 & 0xfeffffff);
        v121 = v119 == v120;
        v122 = v121 ? (uint64_t)v119 : (uint64_t)v120;
        if (v119 != v120) {
            v119 = v122;
        } else {
            break;
        }
    }
    if ((v122 & 0xff0000) == 0) {
        if ((v122 & 0xff00) != 0) {
            v123 = *(uint32_u *)v118;
            for (;;) {
                v124 = atomic_cas32(v118, v123, v123 & 0xffff00ff);
                v125 = v123 == v124;
                v126 = v125 ? (uint64_t)v123 : (uint64_t)v124;
                if (v123 != v124) {
                    v123 = v126;
                } else {
                    break;
                }
            }
            v127 = (v126 >> 8) & 0xff;
            if (v127 != 0) {
                v128 = ((char *)((void *)g_14a9b3710)) + v117;
                v129 = *(uint64_u *)v128;
                v130 = (uint64_t)v127 << 32;
                *(uint64_u *)local_a0 = v129;
                for (;;) {
                    if (v129 < 0) {
                        if ((uint8_t)sub_1400062d0(v128, v127, local_a0) != 0) break;
                        v129 = *(uint64_u *)local_a0;
                    } else {
                        v131 = atomic_cas64((uint64_t)v128, (uint64_t)v129, v129 + v130);
                        v132 = v129 == v131;
                        v129 = v132 ? v129 : v131;
                        if (*(uint64_u *)local_a0 == (uint64_t)v129) break;
                        *(uint64_u *)local_a0 = v129;
                    }
                }
            }
        }
    } else {
        v133 = ((char *)((void *)g_14a9b3718)) + v117;
        v134 = v122 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v134 & 0xff0000) == 0) break;
            v135 = atomic_cas32(v118, (uint32_t)v134, (uint32_t)(v134 - 0x10000));
            v136 = (uint32_t)v134 == v135;
            v137 = v136 ? (uint64_t)(uint32_t)v134 : (uint64_t)v135;
            v138 = (uint32_t)v134 != v135;
            if (v138) {
                v134 = v137;
            } else {
                v139 = *(uint64_u *)v133;
                for (;;) {
                    *(uint64_u *)local_a0 = v139;
                    for (;;) {
                        if (v139 > -1) {
                            v140 = atomic_cas64((uint64_t)v133, (uint64_t)v139, (uint64_t)(v139 + 4294967296));
                            v141 = v139 == v140;
                            v139 = v141 ? v139 : v140;
                            if (*(uint64_u *)local_a0 == (uint64_t)v139) goto break_b63;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v133, 1, local_a0) != 0) goto break_b63;
                        v139 = *(uint64_u *)local_a0;
                    }
                }
            }
        break_b63:
            if (!v138) break;
        }
    }
    v142 = v4->f0x141_8;
    v143 = v4->f0x140_8;
    v144 = (uint64_t)v142 - 1;
    v145 = ((uint32_t)v142 << 8) | v143;
    v146 = atomic_cas16((uint64_t)&v4->f0x140_8, (uint16_t)v145, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v144 == 0) | v143) | ((uint32_t)(uint8_t)v144 << 8)));
    v147 = (uint16_t)v145 == v146;
    v148 = v147 ? (uint64_t)v145 : ((uint64_t)v145 & 0xffffffffffff0000) | v146;
    if (v147) {
        v149 = v144;
    } else {
        for (;;) {
            v150 = (uint8_t)(v148 >> 8) - 1;
            v151 = atomic_cas16((uint64_t)&v4->f0x140_8, (uint16_t)v148, (uint16_t)(((uint8_t)(v148 >> 8) == 1 ? 255 : (uint32_t)v148 & 0xff) | ((uint32_t)v150 << 8)));
            v152 = (uint16_t)v148 == v151;
            if ((uint16_t)v148 != v151) {
                v148 = v152 ? v148 : (v148 & 0xffffffffffff0000) | v151;
            } else {
                v149 = v150;
                break;
            }
        }
    }
    if (v149 == 0) {
        v153 = v116 << 32;
        v154 = *(uint16_u *)&g_14a9b3dac;
        v155 = *(uint16_u *)&g_14a9b3dae;
        v156 = *(uint32_u *)&g_14a9b3da8;
        do {
            v157 = v154;
            *(uint16_u *)(g_14a9b3d20 + (v116 << 1)) = v154;
            v158 = (uint32_t)v156;
            v159 = (v157 << 32) | ((uint64_t)v155 << 48) | v158;
            v160 = atomic_cas64((uint64_t)&g_14a9b3da8, v159, (v157 << 48) | v153 | v158);
            v161 = v159 == v160;
            v156 = v161 ? v159 : v160;
            v154 = v156 >> 32;
            v155 = v156 >> 48;
        } while (v159 != v160);
    }
    if (*(uint8_t *)local_b4 != 0) {
        return;
    }
    v162 = v4->f0x141_8;
    v163 = v4->f0x140_8;
    v164 = ((uint32_t)v162 << 8) | v163;
    v165 = atomic_cas16((uint64_t)&v4->f0x140_8, (uint16_t)v164, (uint16_t)(((uint32_t)(uint8_t)(v162 + 1) << 8) | v163));
    v166 = (uint16_t)v164 == v165;
    if (v166) {
        v167 = v162;
        v168 = v163;
    } else {
        v169 = v166 ? (uint64_t)v164 : ((uint64_t)v164 & 0xffffffffffff0000) | v165;
        for (;;) {
            v170 = atomic_cas16((uint64_t)&v4->f0x140_8, (uint16_t)v169, (uint16_t)((uint32_t)v169 + 256));
            v171 = (uint16_t)v169 == v170;
            if ((uint16_t)v169 != v170) {
                v169 = v171 ? v169 : (v169 & 0xffffffffffff0000) | v170;
            } else {
                break;
            }
        }
        v167 = (uint32_t)v169 >> 8;
        v168 = v169;
    }
    if (v167 == 0) {
        for (;;) {
        continue_14191ed28:
            v172 = *(uint64_u *)&g_14a9b3da8;
            v173 = v172 >> 32;
            if ((uint16_t)(v172 >> 32) == 64) continue;
            v174 = v172 >> 48;
            v175 = (uint32_t)(v172 + 1) | ((v174 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v174 << 1)) << 48));
            v176 = atomic_cas64((uint64_t)&g_14a9b3da8, v172, v175);
            v177 = v172 == v176;
            if (!v177) {
                v178 = v177 ? v172 : v176;
                for (;;) {
                    v173 = v178 >> 32;
                    if ((uint16_t)(v178 >> 32) == 64) goto continue_14191ed28;
                    v179 = v178 >> 48;
                    v180 = (uint32_t)(v178 + 1) | ((v179 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v179 << 1)) << 48));
                    v181 = atomic_cas64((uint64_t)&g_14a9b3da8, v178, v180);
                    v182 = v178 == v181;
                    if (v178 != v181) {
                        v178 = v182 ? v178 : v181;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v173 <= 63) break;
        }
        v183 = (uint8_t)v173;
        v184 = v183 | 0x100;
        v185 = (uint32_t)v168 | 0x100;
        for (;;) {
            v186 = atomic_cas16((uint64_t)&v4->f0x140_8, (uint16_t)v185, v184);
            v187 = (uint16_t)v185 == v186;
            v185 = v187 ? v185 : (v185 & 0xffffffffffff0000) | v186;
            if (v187) break;
            v184 = ((uint32_t)v185 & 0xffffff00) | v183;
        }
        v168 = v173;
    } else {
        for (; v168 == 255; v168 = v4->f0x140_16) {
        }
    }
    v188 = (uint64_t)v168 * 24;
    v189 = v188 + (uint64_t)g_14a9b3708;
    v190 = ((char *)((void *)g_14a9b3710)) + v188;
    v191 = *(uint32_u *)v189;
    for (;;) {
        if ((v191 & 0x1ff0000) == 0) {
            v192 = atomic_cas32(v189, v191, v191 + 1);
            v193 = v191 == v192;
            if (v191 == v192) {
                v194 = local_b0 + ((uint64_t)((uint32_t)v168 >> 6) << 3);
                *(uint64_u *)v194 = *(uint64_u *)v194 | ((uint64_t)1 << (v168 & 0x3f));
                break;
            }
            v191 = v193 ? (uint64_t)v191 : (uint64_t)v192;
        } else {
            v195 = v191;
            v196 = atomic_cas32(v189, v191, v191 + 256);
            v197 = v191 == v196;
            if (v191 != v196) {
                v191 = v197 ? v195 : (uint64_t)v196;
                continue;
            }
            v198 = ((uint32_t)*(uint64_u *)v190 >> 7) & 0xffffff;
            v199 = *(uint64_u *)v190;
            v200 = v198;
            while (v200 != 0) {
                if (v199 < 4294967296) {
                    pause();
                    v199 = *(uint64_u *)v190;
                } else {
                    v201 = atomic_cas64((uint64_t)v190, (uint64_t)v199, (uint64_t)(v199 + -4294967296));
                    v202 = v199 == v201;
                    v203 = v202 ? v199 : v201;
                    if (v199 == v203) goto L_b114;
                    v199 = v203;
                }
                v200 = v200 - 1;
            }
            v204 = *(uint64_u *)v190;
            do {
                *(uint64_u *)local_a0 = v204;
                for (; v204 <= 4294967295; v204 = *(uint64_u *)local_a0) {
                    if ((uint8_t)sub_140006180(v190, 1, local_a0) != 0) goto L_b114;
                }
                v205 = atomic_cas64((uint64_t)v190, (uint64_t)v204, (uint64_t)(v204 + -4294967296));
                v206 = v204 == v205;
                v204 = v206 ? v204 : v205;
            } while (*(uint64_u *)local_a0 != (uint64_t)v204);
        L_b114:
            v191 = v195;
        }
    }
    return;
}
