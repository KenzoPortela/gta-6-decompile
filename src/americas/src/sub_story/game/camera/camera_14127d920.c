#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14127d920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/physics/physics_1406c2710.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2650.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/camera/camera_140a0d490.h"
#include "americas/src/sub_story/game/camera/camera_140a0d510.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

void sub_14127d920(struct s_14127d920_0 *a1, struct s_14127d920_1 *a2)
{
    uint8_t v1;
    struct s_144db7a60_0 *v2;
    struct s_14127d920_32 *v3;
    uint32_t v4, v6;
    bool v5;
    uint128_t v7;

    v1 = (uint8_t)sub_14127dac0(a1);
    a1->f0x74_8 = v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_14127dd80(a1);
        a1->f0x98_32 = (uint32_t)sub_1406c2710(a1->f0x38_32, a2->f0x4_32);
    }
    v2 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v3 = (struct s_14127d920_32 *)sub_140a0d510(v2, a1->f0x58_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x34_32;
    v5 = ((v4 != 0xef1e3594) | (uint8_t)sub_14127da10(v2)) == 0;
    if (__builtin_expect(!!(v5), 0)) {
        sub_140a0d650(a1, 0x87549c0d, a2);
        v3->f0x34_32 = 0x87549c0d;
    }
    v6 = a1->f0x84_32;
    if (v6 < a1->f0x88_32) {
        a1->f0x84_32 = v6 + 1;
    }
    if (!v5) {
        v7 = sub_140a0d890(a1, a2->f0x4_32);
        a1->f0x94_32 = v7;
        if (a1->f0x7c_32 == 0) {
            sub_140c31ca0(a1->f0x10_64, v7); return;
        }
    }
    return;
}

uint64_t sub_14127da10(struct s_144db7a60_0 *a1)
{
    struct s_14127da10_32 *v1;
    uint32_t v2, v4;
    struct s_14127da10_34 *v3;
    struct s_14127da10_33 *v5;
    uint64_t local_18;

    v1 = (struct s_14127da10_32 *)sub_144db7a60(a1);
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) != 0), 0)) {
        v3 = (struct s_14127da10_34 *)sub_1450718b0(v1, 1);
        if (v3 != NULL) {
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_18, v3->f0x2b1c_16, v3->f0x2b1e_8);
            v4 = *(uint32_u *)&g_14a9b3f50;
            return sub_1452d2970(sub_14501bc50(local_18), 0, 0.039f, v4);
        }
    } else {
        v5 = (struct s_14127da10_33 *)sub_144fa1860(v2);
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | ((v5->f0xe69_8 & 0x10) >> 4);
        }
    }
    return 0;
}

int8_t sub_14127dac0(struct s_14127dac0_0 *a1)
{
    uint32_t v1, v4, v6, v7, v8, v9, v11, v12, v14, v16, v17, v20, v22, v24, v26, v27, v30, v32, v33,
        v34, v45, v46;
    struct s_14127dac0_33 *v2;
    struct s_14127dac0_34 *v3;
    void *v5, *v13, *v15, *v23, *v28, *v31, *v41;
    uint128_t v10, v25, v29;
    struct s_14127dac0_35 *v18;
    struct s_14127dac0_36 *v19;
    struct s_14127dac0_37 *v21;
    struct s_14127dac0_38 *v35;
    int32_t v36, v38;
    struct s_14127dac0_39 *v37;
    uint64_t v39, v40, v44;
    int64_t v42, v43;
    uint32_t local_5c;
    uint8_t local_58[44];

    a1->f0x30_64 = 0x3f80000000000000;
    a1->f0x38_32 = 0x3f800000;
    v1 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v2 = (struct s_14127dac0_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14127dac0_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0x58_32;
    v5 = (void *)v3->f0x4f8_64;
    v6 = v3->f0x4f0_32 - 1;
    v7 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & v6;
        v13 = v5 + (uint64_t)v12 * 400;
        v14 = movemask8x16(v_eq8x16(v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v13));
        if (v14 == 0) goto continue_14127dd77;
        v15 = v13 + 16;
        v16 = (uint16_t)v14;
        do {
            v17 = ctz32(v16);
            if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) != v4) goto continue_14127dd6c;
            v18 = *(ptr_u *)(v5 + (uint64_t)(((v12 << 4) | v17) >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 24);
            if (__builtin_expect(!!(v18 == NULL), 1)) {
                return 0;
            }
            v19 = (struct s_14127dac0_36 *)v18->f0x280_64;
            if (v19 == NULL || v19->f0x0_64 == 0) {
                return 0;
            }
            v20 = v19->f0x18_32;
            if (v20 == 0) {
                return 0;
            }
            v21 = *(ptr_u *)&g_14ab73ae8;
            v22 = v21->f0x20_32;
            if (v22 == 0) {
                return 0;
            }
            v23 = (void *)v21->f0x28_64;
            v24 = v22 - 1;
            v25 = (uint8_t)v20 & 0x7f;
            v26 = v20 >> 7;
            for (;;) {
                v27 = v26 & v24;
                v28 = v23 + (uint64_t)v27 * 272;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = v28 + 16;
                    v32 = (uint16_t)v30;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v31 + (v33 << 4)) != v20) goto continue_14127dc50;
                        v34 = (v27 << 4) | v33;
                        if (v34 == -1) {
                            return 0;
                        }
                        v35 = (struct s_14127dac0_38 *)sub_1403854c0(v23 + (uint64_t)(v34 >> 4) * 272 + ((v33 & 0xf) << 4) + 20, (void *)v19 + 20);
                        if (v35 == NULL) {
                            return 0;
                        }
                        a1->f0x38_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v35, 4))(v35);
                        *(uint64_u *)local_58 = v35->f0x40_64;
                        *(uint64_u *)&local_58[8] = 0xffffffff;
                        *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
                        *(uint64_u *)&local_58[24] = 0;
                        *(uint64_u *)&local_58[32] = 0x3f80000000000000;
                        *(uint32_u *)&local_58[40] = 0xd30a036b;
                        sub_144dd6e40(local_58);
                        v36 = *(uint32_u *)&local_58[8];
                        if (v36 >= *(int32_u *)&local_58[16]) {
                            v37 = *(ptr_u *)local_58;
                            v38 = v37->f0x1c_32 & 0x7fffffff;
                            if (v36 < v38) {
                                v39 = v37->f0x20_64;
                                if (v39 != 1) {
                                    v40 = v39 + (uint64_t)v37;
                                    v41 = (void *)(v40 + 32);
                                    if (v40 != -32) {
                                        v42 = (int32_t)(v36 + *(uint32_u *)&local_58[12]);
                                        v43 = v42 / (uint32_t)v38;
                                        if ((int32_t)v43 != v43) __trap("de");
                                        a1->f0x30_32 = *(uint32_u *)(v41 + (uint64_t)(uint32_t)(v42 % (uint32_t)v38) * 80 + 72);
                                    }
                                }
                            }
                        }
                        local_5c = 0x3f800000;
                        v44 = sub_140a0e020(v35, &g_1466a69b8, &local_5c, local_58);
                        if ((uint8_t)v44 != 0) {
                            a1->f0x34_32 = local_5c;
                        }
                        return 1;
                    continue_14127dc50:
                        v45 = (v32 - 1) & v32;
                        v32 = v45;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                    return 0;
                }
                v26 = v27 + 1;
            }
        continue_14127dd6c:
            v46 = (v16 - 1) & v16;
            v16 = v46;
        } while (v16 != 0);
    continue_14127dd77:
        v11 = v12 + 1;
    }
}

void sub_14127dd80(struct s_14127dd80_0 *a1)
{
    uint32_t v1;
    struct s_14127dd80_33 *v2;
    struct s_14127dd80_34 *v3;
    uint128_t v4;
    float v5, v6, v7;
    struct s_14127deb0_0 *v8;
    uint128_t local_48;

    local_48 = *(uint128_u *)((void *)a1 + 96);
    v1 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v2 = (struct s_14127dd80_33 *)sub_140a1ba40(v1, &local_48);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14127dd80_34 *)v2->f0x780_64;
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450aae20(v3->f0xc4_32) == 0), 0)) {
        v4 = 0;
    } else {
        v4 = sub_1404e89c0(v3);
    }
    v5 = a1->f0x30_f32;
    v6 = f32_fma(as_f32((uint32_t)v4), a1->f0x34_f32 - v5, v5);
    sub_14127de90(v2->f0xbb8_64, v6);
    sub_14127df40(a1, 0.0);
    if (a1->f0x75_8 != 1) {
        a1->f0x80_32 = *(uint32_u *)&g_14a95835c;
        return;
    }
    v7 = a1->f0x9c_f32;
    if (v7 > 0.0f && v6 > v7) {
        v8 = (struct s_14127deb0_0 *)sub_145050850(v2->f0x754_32, v2->f0x758_64, 0x2efdde96);
        if (v8 != NULL) {
            sub_14127deb0(v8);
        }
    }
    a1->f0x80_32 = *(uint32_u *)&g_14a95835c;
    return;
}

void sub_14127de90(struct s_14127de90_0 *a1, uint128_t a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_14042fa70(a1->f0x50_64, 0xba25ca2b, a2); return;
}

void sub_14127deb0(struct s_14127deb0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_14127deb0_32 *v4;
    void *v5;
    struct s_1403c14c0_1 *v6;

    v1 = a1->f0x8c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        if (*(uint8_t *)(a1->f0x90_64 + v2) != 2) goto continue_b6;
        v4 = (struct s_14127deb0_32 *)a1->f0x20_64;
        v5 = (void *)v4->f0x348_64;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1403c14c0_1 *)VCALL(v5, 11)(v5);
        }
        sub_1403c14c0(v4, v6, 0, (uint32_t)v2, 0xffffffff);
        sub_1411d3b60(a1->f0x8c_32, a1->f0x90_64, (uint32_t)v2, 0);
        v3 = a1->f0x8c_32;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_14127df40(struct s_14127df40_0 *a1, uint128_t a2)
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v4, v7, v9, v10, v11, v12, v14, v15, v17, v19, v20, v23;
    struct s_14127df40_33 *v3;
    struct s_14127df40_35 *v5;
    struct s_14127df40_36 *v6;
    void *v8, *v16, *v18;
    uint128_t v13;
    struct s_14127df40_37 *v21;
    struct s_14127df40_38 *v22;
    uint128_t local_38;

    local_38 = *(uint128_u *)((void *)a1 + 96);
    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(sub_144db7a60(v1) + 156);
    v3 = (struct s_14127df40_33 *)sub_140a1ba40(v2, &local_38);
    if (v3 == NULL) {
        return;
    }
    if (!(as_f32((uint32_t)a2) > 0.0f)) {
        sub_1407f7490(v3->f0xbb8_64, a2); return;
    }
    v4 = *(uint32_u *)(sub_144db7a60(v1) + 156);
    v5 = (struct s_14127df40_35 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        sub_1407f7490(v3->f0xbb8_64, a2); return;
    }
    v6 = (struct s_14127df40_36 *)v5->f0x1eb0_64;
    if (v6 == NULL) {
        sub_1407f7490(v3->f0xbb8_64, a2); return;
    }
    v7 = a1->f0x58_32;
    v8 = (void *)v6->f0x4f8_64;
    v9 = v6->f0x4f0_32 - 1;
    v10 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = (uint8_t)v12 & 0x7f;
    v14 = v12 >> 7;
    for (;;) {
        v15 = v14 & v9;
        v16 = v8 + (uint64_t)v15 * 400;
        v17 = movemask8x16(v_eq8x16(v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v16));
        if (v17 == 0) goto continue_14127e0bd;
        v18 = v16 + 16;
        v19 = (uint16_t)v17;
        do {
            v20 = ctz32(v19);
            if (*(uint32_u *)(v18 + (uint64_t)v20 * 24) != v7) goto continue_14127e0b2;
            v21 = *(ptr_u *)(v8 + (uint64_t)(((v15 << 4) | v20) >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 24);
            if (v21 == NULL) {
                sub_1407f7490(v3->f0xbb8_64, a2); return;
            }
            v22 = (struct s_14127df40_38 *)v21->f0x280_64;
            if (v22 == NULL || v22->f0x0_64 == 0) {
                sub_1407f7490(v3->f0xbb8_64, a2); return;
            }
            a2 = (uint128_t)as_u32(v22->f0x24_f32 / v22->f0x30_f32);
            sub_1407f7490(v3->f0xbb8_64, a2); return;
        continue_14127e0b2:
            v23 = (v19 - 1) & v19;
            v19 = v23;
        } while (v19 != 0);
    continue_14127e0bd:
        v14 = v15 + 1;
    }
}
