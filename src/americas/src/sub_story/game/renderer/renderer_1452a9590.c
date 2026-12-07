#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a9590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_140494ca0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/camera/camera_14049b720.h"
#include "americas/src/sub_story/game/renderer/renderer_14049b7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/audio/audio_1407a4e40.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd52a0.h"
#include "americas/src/sub_story/game/physics/physics_141e03d30.h"
#include "americas/src/sub_story/game/physics/physics_141e0bac0.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/audio/audio_1425974b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebe20.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3120.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3220.h"

void sub_1452a9590(void)
{
    struct s_1452a9590_32 *v1;
    uint32_t v2, v3, v4, v19;
    uint8_t v5;
    uint128_t v6, v7, v9, v10, v11, v12;
    v256_t v8;
    uint16_t v13, v16, v22, v25;
    void *v14, *v17, *v20, *v23, *v26;
    uint64_t v15, v18, v21, v24, v27;
    uint8_t local_58[16];

    *(float_u *)&g_14ab4be20 = (float)*(int32_u *)&g_14a9450e0 * 0.2f;
    v1 = (struct s_1452a9590_32 *)sub_14504c1b0();
    v2 = *(uint32_u *)&g_14ab5cdd8;
    v3 = *(uint32_u *)&g_14ab5cdd4;
    v4 = *(uint32_u *)&g_14ab5cdd0;
    *(uint32_u *)&g_14ab4be1c = v1->f0x1cc_32;
    v5 = *(uint8_t *)&g_14ab46560;
    v6 = *(uint128_u *)&g_14ab48d44;
    v7 = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v6, *(uint128_u *)&g_14ab48d40, 0, 2), v6, 2, 0, 5, 7), (uint128_t)as_u32(*(float_u *)&g_14ab4a390 * *(float_u *)&g_14ab48d4c), 0, 1, 2, 4);
    *(uint128_t *)&g_14ab4a340 = v7;
    *(uint8_t *)&g_14ab4a3e4 = 0;
    *(uint128_t *)&g_14ab4a3d0 = v7;
    v8 = *(v256_t *)&g_14617b920;
    *(uint32_u *)&g_14ab4a3e8 = 0;
    *(uint32_u *)&g_14ab4a3e0 = 0x3f800000;
    *(uint32_u *)&g_14ab49a50 = 0;
    __unknown("unlifted vpermps mem=read",   trunc128_256(v8),   extract128_256(v8, 128),   &v9,   &v10);
    __unknown("unlifted vpermps mem=read",   trunc128_256(v8),   extract128_256(v8, 128),   &v11,   &v12);
    *(v256_u *)&g_14ab49a54 = concat256_128(v9, v10);
    *(uint32_u *)&g_14ab49a74 = 0;
    *(v256_u *)&g_14ab49a78 = concat256_128(v11, v12);
    *(uint32_u *)&g_14ab4a188 = 0;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        sub_1456c3120();
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab46561 == 1), 0)) {
        sub_1456c3220();
    }
    v13 = *(uint16_u *)&g_14ab468c8;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = *(ptr_u *)&g_14ab468c0;
        v15 = 0;
        do {
            sub_1452a9890(*(uint64_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)*(uint32_u *)(v14 + (v15 << 2)) << 3)), 1.0f, 0xffffffff);
            v15 = v15 + 1;
        } while (v13 != v15);
    }
    v16 = *(uint16_u *)&g_14ab468d8;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = *(ptr_u *)&g_14ab468d0;
        v18 = 0;
        for (;;) {
            sub_1452a9890(*(uint64_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)*(uint32_u *)(v17 + (v18 << 2)) << 3)), 1.0f, 0xffffffff);
            v18 = v18 + 1;
            if (v16 == v18) break;
        }
    }
    v19 = *(uint32_u *)&g_14ab4697c;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v20 = *(ptr_u *)&g_14ab46980;
        v21 = 0;
        for (;;) {
            sub_1452a9890(*(uint64_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)*(uint32_u *)(v20 + (v21 << 2)) << 3)), 1.0f, 0xffffffff);
            v21 = v21 + 1;
            if (v19 == v21) break;
        }
    }
    v22 = *(uint16_u *)&g_14ab4e6c8;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v23 = *(ptr_u *)&g_14ab4e6c0;
        v24 = 0;
        for (;;) {
            sub_1452a9890(*(uint64_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)*(uint32_u *)(v23 + (v24 << 2)) << 3)), 1.0f, 0xffffffff);
            v24 = v24 + 1;
            if (v22 == v24) break;
        }
    }
    v25 = *(uint16_u *)&g_14ab4e6d8;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_14ab4e6d0;
        v27 = 0;
        for (;;) {
            sub_1452a9890(*(uint64_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)*(uint32_u *)(v26 + (v27 << 2)) << 3)), 1.0f, 0xffffffff);
            v27 = v27 + 1;
            if (v25 == v27) break;
        }
    }
    sub_1452ab500();
    sub_140498110();
    sub_140498890();
    sub_144f2b0e0(local_58);
    sub_140495420(local_58, v4, v3, v2);
    sub_140494cd0();
    sub_140494ca0(); return;
}

void sub_1452a9890(struct s_1452a9890_0 *a1, float a2, uint64_t a3)
{
    int8_t v1;
    uint16_t v2, v6;
    uint64_t v3, v7;
    void *v4, *v5, *v8, *v9;

    if (0.0f > a2) {
        return;
    }
    v1 = a1->f0x48_32;
    if (__builtin_expect(!!((v1 & 0x40) != 0), 1)) {
        return;
    }
    if ((uint32_t)a3 == -1) {
        a3 = a1->f0x50_32;
    }
    if (v1 >= 0) {
        v2 = *(uint16_u *)&g_14ab47f68;
        if (v2 == *(uint16_u *)&g_14ab47f6a) {
            ((void (*)(FD_ANYARGS))sub_14049b720)(&g_14ab47f60, (uint64_t)v2 + 16, v2, &g_14ab47f60);
            v3 = *(uint16_u *)&g_14ab47f68;
            a3 = (uint32_t)a3;
        } else {
            v3 = v2;
        }
        v4 = *(ptr_u *)&g_14ab47f60;
        *(uint16_u *)&g_14ab47f68 = v3 + 1;
        v5 = v4 + (uint64_t)(uint16_t)v3 * 24;
        *(ptr_u *)v5 = a1;
        *(float_u *)(v5 + 8) = a2;
        *(uint32_u *)(v5 + 12) = a3;
        *(uint64_u *)(v5 + 16) = 0xffffffffffffffff;
        if (a1->f0x20_32 == 0) {
            return;
        }
    }
    v6 = *(uint16_u *)&g_14ab47f78;
    if (v6 != *(uint16_u *)&g_14ab47f7a) {
        v7 = v6;
    } else {
        sub_14049b720(&g_14ab47f70, (uint64_t)v6 + 16, v6);
        v7 = *(uint16_u *)&g_14ab47f78;
    }
    v8 = *(ptr_u *)&g_14ab47f70;
    *(uint16_u *)&g_14ab47f78 = v7 + 1;
    v9 = v8 + (uint64_t)(uint16_t)v7 * 24;
    *(ptr_u *)v9 = a1;
    *(float_u *)(v9 + 8) = a2;
    *(uint32_u *)(v9 + 12) = a3;
    *(uint64_u *)(v9 + 16) = 0xffffffffffffffff;
    return;
}

void sub_1452a99c0(uint32_t a1)
{
    uint64_t v1, v3, v4, v5, v8, v11, v12, v13, v14, v15, v18, v20, v21, v22, v28;
    bool v2, v10, v19, v34;
    struct s_1452ab6f0_0 *v6;
    uint16_t v7;
    uint32_t v9, v16, v17, v29, v32, v35, v37;
    int64_t v23;
    void *v24, *v26;
    struct s_1452a99c0_32 *v25;
    float v27, v30, v33;
    uint128_t v31;
    uint8_t v36;
    uint8_t local_16d8[5744];

    __chkstk();
    v1 = (uint64_t)local_16d8 & 0xffffffffffffffe0;
    v2 = a1 == 0;
    v3 = (uint32_t)v2 << 4;
    v4 = v3 + (uint64_t)g_14ab47f68;
    v5 = *(uint16_u *)v4;
    v6 = *(ptr_u *)(g_14ab47f60 + v3);
    sub_1452ab6f0(v6, (void *)v6 + v5 * 24, v5);
    v7 = *(uint16_u *)&g_14ab47ec0;
    v8 = v1 + 72;
    *(uint64_u *)v8 = v7;
    if (v7 == 0) {
        return;
    }
    v9 = *(uint16_u *)v4;
    v10 = a1 != 1;
    v11 = v1 + 55;
    *(uint8_t *)v11 = v10;
    v12 = v1 + 88;
    *(uint64_u *)v12 = v3 | 0x16a0;
    v13 = v1 + 64;
    *(uint32_u *)v13 = a1 ^ 1;
    v14 = v1 + 60;
    *(uint32_u *)v14 = v9;
    v15 = 0;
    v16 = 0;
    do {
        v17 = *(uint32_u *)(*(uint64_u *)&g_14ab47eb8 + (v15 << 2));
        v18 = v1 + 68;
        *(uint32_u *)v18 = v17;
        v19 = ((v17 ^ 0x216993ea) | *(uint32_u *)v13) == 0;
        v20 = v1 + 54;
        *(uint8_t *)v20 = v19;
        if (v19) {
            memcpy(v1 + 96, &g_14ab48d40, 5632);
        }
        v21 = v15 + 1;
        v22 = v1 + 80;
        *(uint64_u *)v22 = v21;
        if ((int32_t)v16 < *(int32_u *)v14) {
            v23 = v21 * 1000;
            for (;;) {
                v24 = (void *)(*(uint64_u *)(g_14ab468c0 + *(uint64_u *)v12) + (uint64_t)v16 * 24);
                if (v23 <= *(int32_u *)(v24 + 12)) break;
                v25 = *(ptr_u *)v24;
                v26 = v24 + 8;
                v27 = v25->f0x58_f32 * *(float_u *)v26;
                v28 = v1 + 56;
                *(float_u *)v28 = v27;
                v29 = v25->f0x48_32;
                if ((v29 & 0x200) != 0) {
                    v30 = v27 * *(float_u *)&g_14ab4be20;
                    *(float_u *)v28 = v30;
                    v31 = (uint128_t)as_u32(v30);
                } else {
                    v31 = (uint128_t)as_u32(v27);
                }
                v32 = v25->f0x54_32;
                if (v32 != -1) {
                    v33 = as_f32((uint32_t)v31) * as_f32((uint32_t)sub_1452aa000(v32));
                    *(float_u *)v28 = v33;
                    v31 = insert128(v31, as_u32(v33), 0, 32);
                }
                v34 = (*(uint32_u *)(v24 + 20) & *(uint32_u *)(v24 + 16)) != -1;
                if (__builtin_expect(!!(v34), 0)) {
                    sub_140495060(v24, a1, v28, *(uint8_t *)v20);
                    v31 = *(uint32_u *)v28;
                }
                *(uint32_u *)v26 = v31;
                v35 = v16 + 1 - !(0.0f >= as_f32((uint32_t)v31));
                if (0.0f >= as_f32((uint32_t)v31)) {
                    v16 = v35;
                    goto continue_b15;
                }
                v36 = *(uint8_t *)v20;
                *(uint8_t *)(v1 + 32) = v36;
                sub_1452a9d80(v25, a1, v31, 0, v36);
                if (v2) {
                    if ((((int8_t)v29 > -1) & (v34 ^ 1)) == 0) {
                        sub_1443432f0(v25, 0, 0.0);
                    }
                } else if ((((int8_t)v29 < 0) | *(uint8_t *)v11) == 0) {
                    sub_1452a9c70(v25->f0x4_32, v25->f0x8_64, v31);
                }
                v16 = v35 + 1;
            continue_b15:
                if ((int32_t)v16 >= *(int32_u *)v14) break;
            }
        }
        v15 = *(uint64_u *)v22;
        if (v10) continue;
        v37 = *(uint32_u *)v18;
        if (v37 == 0xf1799659) {
            sub_140495020();
        } else if (v37 == 0x4500811a) {
            sub_140496bf0();
        } else if (v37 == 0x216993ea) {
            sub_1452ac4c0(v1 + 96);
        }
    } while (v15 != *(uint64_u *)v8);
    return;
}

void sub_1452a9c70(int32_t a1, void *a2, float a3)
{
    void *v1, *v6;
    uint64_t v2, v3, v5, v7, v9;
    float v4, v8, v10, v13, v14, v15, v16, v17, v18, v19;
    int32_t v11, v12;

    if (a1 < 1) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab7ed20;
    v2 = (uint32_t)a1;
    v3 = (v2 << 2) + (v2 << 3);
    v4 = 1.0f - a3;
    v5 = 0;
    do {
        v6 = a2 + v5;
        v7 = *(int32_u *)v6;
        v8 = *(float_u *)(v6 + 4);
        v9 = (v7 << 2) + (uint64_t)g_14ab48d40;
        v10 = *(float_u *)v9;
        v11 = *(uint32_u *)(v1 + v7 * 24 + 20);
        if (__builtin_expect(!!(v11 != 2), 0)) {
            v12 = v11 - 1;
            if (v12 > 5) goto continue_1452a9cca;
            v13 = *(float_u *)(v6 + 8);
            switch ((uint64_t)v12) {
            case 0:
                if (!(a3 > 0.0f)) goto continue_1452a9cca;
                *(float_u *)v9 = v8;
                goto continue_1452a9cca;
            case 1:
                goto continue_1452a9cca;
            case 2:
                v14 = f32_fma(v13 * a3, v8 - v10, v10);
                *(float_u *)v9 = v14;
                goto continue_1452a9cca;
            case 3:
                if (v8 > v10) {
                    *(float_u *)v9 = f32_fma(v10, v4, v8 * a3);
                }
                if (!(v10 > v13)) goto continue_1452a9cca;
                v15 = v13 * a3;
                v16 = f32_fma(v4, v10, v15);
                break;
            case 4:
                v17 = f32_max_x86(v10 * v4, v8 * a3);
                *(float_u *)v9 = v17;
                goto continue_1452a9cca;
            case 5:
                v18 = f32_fma(a3, f32_min_x86(v10, v8), v10 * v4);
                *(float_u *)v9 = v18;
                goto continue_1452a9cca;
            default:
                __unreachable();
            }
        } else {
            if (v10 == v8) goto continue_1452a9cca;
            v19 = v8 * a3;
            v16 = f32_fma(v4, v10, v19);
        }
        *(float_u *)v9 = v16;
    continue_1452a9cca:
        v5 = v5 + 12;
    } while (v3 != v5);
    return;
}

void sub_1452a9d80(struct s_1452a9d80_0 *a1, uint64_t a2, uint128_t a3, struct s_1452aaaf0_0 *a4, uint8_t a5)
{
    uint16_t v1;
    void *v2, *v12, *v14;
    uint64_t v3;
    float v4, v9;
    struct s_1452a9d80_32 *v5;
    bool v6;
    uint32_t v7;
    uint128_t v8, v10;
    int64_t v11, v13;
    uint32_t local_9c;

    v1 = a1->f0x30_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)(a1->f0x28_64 + 4);
    v3 = 0;
    for (;;) {
        v4 = *(float_u *)v2;
        if (__builtin_expect(!!(!(0.0f >= v4)), 0)) {
            v5 = *(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)*(uint32_u *)(v2 - 4) << 3));
            v6 = (int8_t)v5->f0x48_32 < 0;
            if (!(v6 ^ ((uint32_t)a2 == 0))) {
                v7 = v5->f0x54_32;
                a2 = (uint32_t)a2;
                if (v7 == -1) {
                    v8 = 0x3f800000;
                } else {
                    v8 = sub_1452aa000(v7);
                }
                local_9c = a3;
                sub_140495030(a1->f0x28_64, (uint32_t)v3, *(uint32_u *)&g_14ab4be1c, &local_9c);
                v9 = v4 * as_f32((uint32_t)v8) * as_f32(local_9c);
                if (__builtin_expect(!!(v9 > 1.0f || 0.0f > v9), 0)) {
                    if (a5 != 0) {
                        if ((a1->f0x49_8 & 1) != 0 || (v5->f0x49_8 & 1) != 0) {
                            if (*(uint64_u *)&g_14ab48108 == (uint64_t)a1) {
                                v10 = 0x3f800000;
                                goto L_b26;
                            }
                            goto L_b16;
                        }
                    }
                    v10 = (uint128_t)(uint32_t)-(int32_t)!(v9 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
                    if (0.0f >= as_f32((uint32_t)v10)) goto L_b16;
                L_b26:
                    if (v6) {
                        sub_1443432f0(v5, a4, v10);
                        goto L_b16;
                    }
                    if (a4 == NULL) {
                        v11 = v5->f0x4_32;
                        v12 = (void *)v5->f0x8_64;
                        sub_1452a9c70(v11, v12, v10);
                        goto L_b16;
                    }
                } else {
                    if (a5 != 0) {
                        if ((a1->f0x49_8 & 1) != 0 || (v5->f0x49_8 & 1) != 0) {
                            if (*(uint64_u *)&g_14ab48108 == (uint64_t)a1) {
                                v10 = 0x3f800000;
                                goto L_b11;
                            }
                            goto L_b16;
                        }
                    }
                    if (0.0f >= v9) goto L_b16;
                    v10 = (uint128_t)as_u32(v9);
                L_b11:
                    if (__builtin_expect(!!(v6), 0)) {
                        sub_1443432f0(v5, a4, v10);
                        goto L_b16;
                    }
                    if (a4 == NULL) {
                        v13 = v5->f0x4_32;
                        v14 = (void *)v5->f0x8_64;
                        sub_1452a9c70(v13, v14, v10);
                        goto L_b16;
                    }
                }
                sub_1452aaaf0(a4, v5, v10, 1);
            }
        }
    L_b16:
        v3 = v3 + 1;
        v2 = v2 + 16;
        if (v1 == v3) break;
    }
    return;
}

float sub_1452aa000(uint32_t a1)
{
    uint64_t v1, v27, v28, v29, v47, v48, v50, v60, v61, v63, v75, v76, v77, v78, v80, v81, v82, v83,
        v85, v86, v90, v91, v99, v103, v104, v105, v106, v108, v114;
    int32_t v2, v3, v26;
    struct s_1452aa000_32 *v4;
    uint32_t v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25, v32, v34, v36,
        v39;
    void *v10, *v14, *v17, *v49, *v62, *v67, *v79, *v84, *v98, *v102, *v107, *v109, *v115;
    uint128_t v11, v15, v30, v42, v43, v45, v46, v53, v59, v70, v71, v72, v73, v74, v87, v88, v89, v92,
        v93, v94, v95, v96, v97;
    uint8_t v31;
    float v33, v37, v38, v40, v51, v54, v55, v56, v64, v65, v66, v68, v69, v100, v101, v110, v111, v112,
        v113;
    bool v35, v41, v44, v52, v57, v58;
    uint8_t local_158[192];

    v1 = *(uint64_u *)&g_14ab46968 + (uint64_t)a1 * 112;
    v2 = *(uint32_u *)(v1 + 4);
    v3 = *(uint32_u *)(v1 + 8);
    v4 = *(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)*(uint32_u *)v1 << 3));
    v5 = *(uint32_u *)&g_14ab48d18;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = v5 - 1;
        v7 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v10 = *(ptr_u *)&g_14ab48d20;
        v9 = (v8 >> 16) ^ v8;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & v6;
            v14 = v10 + (uint64_t)v13 * 528;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v16 != 0), 0)) {
                v17 = v14 + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v17 + (v19 << 5)) != a1) goto continue_1452aa49a;
                    v20 = v19 | (v13 << 4);
                    if (v20 == -1) {
                        v21 = v5 << 4;
                        goto L_b3;
                    }
                    v22 = v5 << 4;
                    if (v20 == v22) {
                        v21 = v20;
                        goto L_b3;
                    }
                    v21 = v20;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v21 >> 4) * 528 + (v21 & 0xf)))) goto L_b3;
                        v23 = v21 + 1;
                        if (v22 == v23) {
                            v21 = v22;
                            goto L_b3;
                        }
                        v21 = v23;
                    }
                continue_1452aa49a:
                    v24 = (v18 - 1) & v18;
                    v18 = v24;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v21 = v5 << 4;
    } else {
        v10 = *(ptr_u *)&g_14ab48d20;
        v21 = v5 << 4;
    }
L_b3:
    v25 = v4->f0x48_32;
    v26 = *(uint32_u *)(v1 + 12);
    v27 = (uint64_t)(v5 & 0xfffffff) * 528;
    *(uint32_u *)&local_158[40] = v25;
    v28 = (uint64_t)(v21 >> 4) * 528 + ((v21 & 0xf) << 5);
    v29 = v28 + 16;
    if (__builtin_expect(!!(v28 != v27), 0)) {
        v30 = *(uint128_t *)(v10 + v29 + 16);
        *(uint128_t *)&local_158[144] = v30;
        if (__builtin_expect(!!(v2 < 1), 1)) {
            v31 = 0;
            goto L_b10;
        }
        v32 = v2 - 1;
        v33 = *(float_u *)&local_158[144];
        v34 = v32 < 2 ? v32 : 2;
        v35 = f32_unordered(v33, -1.0f);
        if (f32_lessgreater(v33, -1.0f)) {
            v36 = v32;
            v30 = (uint128_t)as_u32(v33);
        } else if (v35) {
            v36 = v32;
            v30 = (uint128_t)as_u32(v33);
        } else {
            v36 = v32;
            v30 = *(uint32_u *)(*(uint64_u *)&g_14ab46958 + ((uint64_t)*(uint32_u *)(v1 + 16) << 2));
        }
    } else {
        *(uint64_u *)&local_158[144] = 0xbf800000bf800000;
        *(uint64_u *)&local_158[152] = 0xbf800000bf800000;
        if (__builtin_expect(!!(v2 < 1), 0)) {
            v30 = u128(0xbf800000bf800000, 0xbf800000bf800000);
            v31 = 0;
            goto L_b10;
        }
        v37 = *(float_u *)(v1 + 20);
        v38 = *(float_u *)(v1 + 24);
        v39 = v2 - 1;
        v34 = v39 < 2 ? v39 : 2;
        v40 = *(float_u *)(*(uint64_u *)&g_14ab46958 + ((uint64_t)*(uint32_u *)(v1 + 16) << 2));
        v41 = f32_unordered(v37, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v37, 0.0f)), 0)) {
            v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < v37), (uint128_t)as_u32(v37), (uint128_t)as_u32(f32_min_x86(v38, v40)));
            v36 = v39;
            v30 = insert128(v42, as_u32((as_f32((uint32_t)v42) - v37) / f32_max_x86(0.001f, v38 - v37)), 0, 32);
        } else if (v41) {
            v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < v37), (uint128_t)as_u32(v37), (uint128_t)as_u32(f32_min_x86(v38, v40)));
            v36 = v39;
            v30 = insert128(v43, as_u32((as_f32((uint32_t)v43) - v37) / f32_max_x86(0.001f, v38 - v37)), 0, 32);
        } else {
            v44 = f32_unordered(v38, 1.0f);
            if (f32_lessgreater(v38, 1.0f)) {
                v45 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < v37), (uint128_t)as_u32(v37), (uint128_t)as_u32(f32_min_x86(v38, v40)));
                v36 = v39;
                v30 = insert128(v45, as_u32((as_f32((uint32_t)v45) - v37) / f32_max_x86(0.001f, v38 - v37)), 0, 32);
            } else if (v44) {
                v46 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < v37), (uint128_t)as_u32(v37), (uint128_t)as_u32(f32_min_x86(v38, v40)));
                v36 = v39;
                v30 = insert128(v46, as_u32((as_f32((uint32_t)v46) - v37) / f32_max_x86(0.001f, v38 - v37)), 0, 32);
            } else {
                v36 = v39;
                v30 = (uint128_t)as_u32(v40);
            }
        }
    }
    v31 = 1;
    if (v36 != 0) {
        *(uint64_u *)&local_158[184] = v29;
        v47 = *(uint64_u *)&g_14ab46958;
        *(ptr_u *)&local_158[168] = v4;
        v48 = v27 + 16;
        *(uint64_u *)&local_158[176] = v34;
        *(uint64_u *)&local_158[64] = v47;
        v49 = (void *)(v1 + 32);
        v50 = 0;
        do {
            if (__builtin_expect(!!(*(uint64_u *)&local_158[184] != v48), 0)) {
                v51 = *(float_u *)(local_158 + (v50 << 2) + 148);
                v52 = f32_unordered(v51, -1.0f);
                if (f32_lessgreater(v51, -1.0f) || v52) {
                    v53 = (uint128_t)as_u32(v51);
                } else {
                    v53 = *(uint32_u *)(*(uint64_u *)&local_158[64] + ((uint64_t)*(uint32_u *)v49 << 2));
                }
            } else {
                v54 = *(float_u *)(v49 + 4);
                v55 = *(float_u *)(v49 + 8);
                v56 = *(float_u *)(*(uint64_u *)&local_158[64] + ((uint64_t)*(uint32_u *)v49 << 2));
                v57 = f32_unordered(v54, 0.0f);
                if (!f32_lessgreater(v54, 0.0f) && !v57) {
                    v58 = f32_unordered(v55, 1.0f);
                    if (!f32_lessgreater(v55, 1.0f) && !v58) {
                        v53 = (uint128_t)as_u32(v56);
                        goto continue_b34;
                    }
                }
                v59 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v56 < v54), (uint128_t)as_u32(v54), (uint128_t)as_u32(f32_min_x86(v55, v56)));
                v53 = insert128(v59, as_u32((as_f32((uint32_t)v59) - v54) / f32_max_x86(0.001f, v55 - v54)), 0, 32);
            }
        continue_b34:
            *(uint32_u *)(local_158 + (v50 << 2) + 56) = (uint32_t)sub_1452aa740(*(uint32_u *)(v49 + 12), v53);
            v50 = v50 + 1;
            v49 = v49 + 16;
        } while (*(uint64_u *)&local_158[176] != v50);
        v4 = *(ptr_u *)&local_158[168];
    }
L_b10:
    if (v3 < 2) {
        v60 = 0;
        v61 = 0;
    } else {
        v62 = *(ptr_u *)(v1 + 64);
        v63 = 1;
        do {
            v64 = *(float_u *)(v62 + (v63 << 2));
            if (v64 >= as_f32((uint32_t)v30)) {
                v60 = (uint32_t)(v63 - 1);
                v65 = *(float_u *)(v62 + (v60 << 2));
                v66 = (as_f32((uint32_t)v30) - v65) / f32_max_x86(0.001f, v64 - v65);
                v30 = sub_1452aa740(*(uint32_u *)(v1 + 28), ~insert128(v30, (uint32_t)-(int32_t)(v66 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v66)), 0, 32));
                v61 = (uint32_t)v63;
                goto L_b16;
            }
            v63 = v63 + 1;
        } while ((uint32_t)v3 != v63);
        v60 = 0;
        v61 = 0;
    }
L_b16:
    v67 = *(ptr_u *)(v1 + 80);
    v68 = *(float_u *)(v67 + (v60 << 2));
    v69 = *(float_u *)(v67 + (v61 << 2));
    if (*(int8_t *)&local_158[40] < 0) {
        if (__builtin_expect(!!(v26 < 1), 1)) {
            return f32_fma(v69 - v68, as_f32((uint32_t)v30), v68);
        }
        v70 = *(uint32_u *)&local_158[60];
        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        v72 = *(uint32_u *)&local_158[56];
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v74 = (uint32_t)v30;
        v75 = v60 << 4;
        v76 = v61 << 4;
        *(uint64_u *)&local_158[40] = v4->f0x8_64;
        v77 = 0;
        do {
            v78 = (v77 << 1) + 1;
            if (__builtin_expect(!!(v31 != 0), 0)) {
                v79 = *(ptr_u *)(v1 + 96);
                v80 = (v78 << 2) + (v78 << 3);
                v81 = (v77 << 3) + (v77 << 4);
                v82 = 0;
                v83 = (uint32_t)v2;
                do {
                    v84 = *(ptr_u *)(v79 + v82);
                    v85 = *(uint64_u *)(v84 + v75);
                    v86 = *(uint64_u *)(v84 + v76);
                    v87 = ((uint128_t)*(uint64_u *)(v85 + v80 + 4) << 64) | *(uint64_u *)(v85 + v81 + 4);
                    *(uint128_u *)(local_158 + v82 + 80) = v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fsub32x4(((uint128_t)*(uint64_u *)(v86 + v80 + 4) << 64) | *(uint64_u *)(v86 + v81 + 4), v87), v87);
                    v82 = v82 + 16;
                    v83 = v83 - 1;
                } while (v83 != 0);
            }
            if (v2 == 2) {
                v89 = *(uint64_u *)&local_158[88];
                v88 = *(uint64_u *)&local_158[80];
                v90 = v_fmuladd32x4(v73, v_fsub32x4((uint128_t)*(uint64_u *)&local_158[96], v88), v88);
                v91 = v_fmuladd32x4(v73, v_fsub32x4((uint128_t)*(uint64_u *)&local_158[104], v89), v89);
            } else if (v2 != 4) {
                v90 = *(uint64_u *)&local_158[80];
                v91 = *(uint64_u *)&local_158[88];
            } else {
                v92 = *(uint64_u *)&local_158[80];
                v93 = *(uint64_u *)&local_158[112];
                v94 = *(uint64_u *)&local_158[88];
                v95 = v_fmuladd32x4(v73, v_fsub32x4((uint128_t)*(uint64_u *)&local_158[96], v92), v92);
                v96 = *(uint64_u *)&local_158[120];
                v97 = v_fmuladd32x4(v73, v_fsub32x4((uint128_t)*(uint64_u *)&local_158[104], v94), v94);
                v90 = v_fmuladd32x4(v71, v_fsub32x4(v_fmuladd32x4(v73, v_fsub32x4((uint128_t)*(uint64_u *)&local_158[128], v93), v93), v95), v95);
                v91 = v_fmuladd32x4(v71, v_fsub32x4(v_fmuladd32x4(v73, v_fsub32x4((uint128_t)*(uint64_u *)&local_158[136], v96), v96), v97), v97);
            }
            v98 = *(ptr_u *)&local_158[40];
            v99 = v77 + 1;
            *(uint64_u *)(v98 + v77 * 24 + 4) = v90;
            *(uint64_u *)(v98 + v78 * 12 + 4) = v91;
            v77 = v99;
        } while (v77 != (uint32_t)v26);
    } else {
        if (v26 < 1) {
            return f32_fma(v69 - v68, as_f32((uint32_t)v30), v68);
        }
        v100 = *(float_u *)&local_158[56];
        v101 = *(float_u *)&local_158[60];
        v102 = (void *)v4->f0x8_64;
        v103 = v60 << 4;
        v104 = v61 << 4;
        v105 = 0;
        do {
            if (v31 != 0) {
                v106 = (v105 << 2) + (v105 << 3);
                v107 = *(ptr_u *)(v1 + 96);
                v108 = 0;
                do {
                    v109 = *(ptr_u *)v107;
                    v110 = *(float_u *)(*(uint64_u *)(v109 + v103) + v106 + 4);
                    *(float_u *)(local_158 + (v108 << 2) + 80) = f32_fma(as_f32((uint32_t)v30), *(float_u *)(*(uint64_u *)(v109 + v104) + v106 + 4) - v110, v110);
                    v108 = v108 + 1;
                    v107 = v107 + 16;
                } while ((uint32_t)v2 != v108);
            }
            v111 = *(float_u *)&local_158[80];
            if (v2 == 2) {
                v111 = f32_fma(v100, *(float_u *)&local_158[84] - v111, v111);
            } else if (v2 == 4) {
                v112 = *(float_u *)&local_158[88];
                v113 = f32_fma(v100, *(float_u *)&local_158[84] - v111, v111);
                v111 = f32_fma(v101, f32_fma(v100, *(float_u *)&local_158[92] - v112, v112) - v113, v113);
            }
            v114 = v105 + 1;
            v115 = v102 + v105 * 12;
            *(float_u *)(v115 + 4) = v111;
            *(uint32_u *)(v115 + 8) = 0x3f800000;
            v105 = v114;
        } while (v105 != (uint32_t)v26);
    }
    return f32_fma(v69 - v68, as_f32((uint32_t)v30), v68);
}

uint128_t sub_1452aa740(uint32_t a1, uint128_t a2)
{
    uint32_t v1;
    uint128_t v2, v4;
    float v3, v5, v6, v7, v8;

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 < 9), 0)) {
        switch ((uint64_t)v1) {
        case 0:
            if (!(as_f32((uint32_t)a2) > 0.0f)) {
                v2 = 0x3f800000;
                v3 = 1.0f;
            } else if (!(1.0f > as_f32((uint32_t)a2))) {
                v2 = 0x3f800000;
                v3 = 0.0f;
            } else {
                v3 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)a2) * 1.5707964f)));
                v2 = 0x3f800000;
            }
            a2 = insert128(v2, as_u32(as_f32((uint32_t)v2) - v3), 0, 32);
            break;
        case 1:
            if (__builtin_expect(!!(!(as_f32((uint32_t)a2) > 0.0f)), 0)) {
                a2 = 0;
            } else {
                if (1.0f > as_f32((uint32_t)a2)) {
                    return sinf(as_f32((uint32_t)a2) * 1.5707964f);
                }
                a2 = 0x3f800000;
            }
            break;
        case 2:
            if (!(as_f32((uint32_t)a2) > 0.0f)) {
                v2 = 0x3f000000;
                v3 = 0.5f;
            } else if (!(1.0f > as_f32((uint32_t)a2))) {
                v2 = 0x3f000000;
                v3 = -0.5f;
            } else {
                v3 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)a2) * 3.1415927f))) * 0.5f;
                v2 = 0x3f000000;
            }
            a2 = insert128(v2, as_u32(as_f32((uint32_t)v2) - v3), 0, 32);
            break;
        case 3:
            a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2)), 0, 32);
            break;
        case 4:
            v4 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2)), 0, 32);
            v5 = 1.0f;
            a2 = insert128(v4, as_u32(f32_fma(-as_f32((uint32_t)v4), as_f32((uint32_t)v4), v5)), 0, 32);
            break;
        case 5:
            a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2) * as_f32((uint32_t)a2)), 0, 32);
            break;
        case 6:
            v6 = 1.0f - as_f32((uint32_t)a2);
            a2 = insert128(0x3f800000, as_u32(f32_fma(-v6, v6 * v6, 1.0f)), 0, 32);
            break;
        case 7:
            v7 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2);
            a2 = insert128(a2, as_u32(v7 * v7), 0, 32);
            break;
        case 8:
            v8 = 1.0f - as_f32((uint32_t)a2);
            v4 = insert128(0x3f800000, as_u32(v8 * v8), 0, 32);
            v5 = 1.0f;
            a2 = insert128(v4, as_u32(f32_fma(-as_f32((uint32_t)v4), as_f32((uint32_t)v4), v5)), 0, 32);
            break;
        default:
            __unreachable();
        }
    }
    return a2;
}

void sub_1452aa8a0(struct s_1452aa8a0_0 *a1, struct s_1452aa8a0_1 *a2)
{
    void *v1, *v3, *v5, *v8;
    uint32_t v2, v4;
    uint64_t v6, v7;

    sub_1452aa980(a1);
    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (__builtin_expect(!!(a1->f0x0_32 < v2), 0)) {
        if (v2 < 2) {
            v3 = (void *)a1 + 16;
        } else {
            v3 = (void *)sub_144d9c140(4, ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3));
        }
        v4 = a1->f0x4_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v3, a1->f0x8_64, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
        }
        v5 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(((v5 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v5)) == 0), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v2;
    }
    if ((int32_t)v2 >= 1) {
        v6 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v7 = 0;
        do {
            v8 = v1 + v7;
            sub_1452aa990(a1, *(uint32_u *)v8, *(uint32_u *)(v8 + 4), *(uint32_u *)(v8 + 8));
            v7 = v7 + 12;
        } while (v6 != v7);
    }
    return;
}

void sub_1452aa980(struct s_1452aa980_0 *a1)
{
    a1->f0x48_32 = 0;
    a1->f0x4_32 = 0;
    sub_1452aaab0(a1); return;
}

void sub_1452aa990(struct s_1452aa990_0 *a1, uint64_t a2, float a3, float a4)
{
    uint32_t v1, v2, v3;
    void *v4, *v6, *v8;
    uint64_t v5, v7;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 2) {
            v3 = v1;
            v4 = (void *)a1 + 16;
        } else {
            v4 = (void *)sub_144d9c140(4, ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3));
            v3 = a1->f0x4_32;
        }
        if (v3 != 0) {
            v5 = v3;
            memcpy(v4, a1->f0x8_64, (v5 << 2) + (v5 << 3));
        }
        v6 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(((v6 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v6)) == 0), 1)) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v2;
        v7 = a1->f0x4_32;
        a2 = (uint32_t)a2;
    } else {
        v7 = v1;
        v4 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v7 + 1;
    v8 = v4 + (uint64_t)(uint32_t)v7 * 12;
    *(uint32_u *)v8 = a2;
    *(float_u *)(v8 + 4) = a3;
    *(float_u *)(v8 + 8) = a4;
    sub_1452aaab0(a1); return;
}

void sub_1452aaab0(struct s_1452aaab0_0 *a1)
{
    struct s_1452aaab0_32 *v1;

    if (__builtin_expect(!!(a1->f0x40_64 != 0), 0)) {
        v1 = (struct s_1452aaab0_32 *)sub_1452ab1d0(a1->f0x4c_32);
        v1->f0x0_64 = 0;
        v1->f0x18_32 = 0;
        a1->f0x40_64 = 0;
    }
    a1->f0x4c_32 = 0xffffffff;
    return;
}

void sub_1452aaaf0(struct s_1452aaaf0_0 *a1, struct s_1452aaaf0_1 *a2, float a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v4, v7, v13, v23, v29, v46, v50, v51, v57, v58, v61, v62, v63, v66, v68, v70, v71, v76,
        v77, v80, v81, v82;
    struct s_1452aaaf0_32 *v2;
    int32_t v3, v11, v54, v64, v65, v73, v83, v84;
    uint64_t v5, v6, v10, v12, v16, v17, v18, v22, v27, v28, v30, v33, v34, v35, v47, v48, v49, v53, v60,
        v67, v69, v72, v79;
    float v8;
    void *v9, *v26;
    uint128_t v14, v15, v41, v43, v44, v55, v56, v59, v74, v75, v78;
    struct s_1452aa990_0 *v19;
    uint8_t v20, v24;
    int16_t v21;
    bool v25;
    v256_t v31, v32, v36, v37, v38, v39, v40, v42, v45;
    struct s_1452aa990_0 *v52;
    uint8_t local_d8[40];
    uint8_t local_b0[24];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    *(uint8_t *)&local_b0[15] = a4;
    if (0.0f >= a3) {
        return;
    }
    v1 = a2->f0x4_32;
    v2 = (struct s_1452aaaf0_32 *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    *(uint64_u *)&local_d8[8] = a2->f0x8_64;
    v4 = v1 + 31;
    v5 = (uint64_t)(((int64_t)((int32_t)((int32_t)v4 > -1 ? v4 : v1 + 62) >> 5) << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_d8 - v5;
    *(uint64_u *)&local_b0[16] = v6;
    *(uint64_u *)&local_d8[32] = v1;
    *(uint64_u *)&local_d8[24] = v4 >> 5;
    if ((uint16_t)v1 != 0) {
        v7 = (uint32_t)(uint16_t)(v4 >> 5) << 2;
        if (__builtin_expect(!!(v7 != 4), 1)) {
            memset(*(uint64_u *)&local_b0[16], 0, v7);
        } else {
            *(uint32_u *)*(uint64_u *)&local_b0[16] = 0;
        }
    }
    v8 = 1.0f - a3;
    *(ptr_u *)&local_d8[16] = a1;
    sub_1452ab1a0(a2);
    if (__builtin_expect(!!(v3 >= 1), 1)) {
        v9 = *(ptr_u *)&g_14ab7ed20;
        v10 = (uint32_t)v3;
        do {
            v11 = v2->f0x0_32;
            v12 = sub_1452ab140(a2->f0x8_64, *(uint64_u *)a2->f0x40_64, (uint32_t)v11);
            v13 = *(uint32_u *)(v9 + (int64_t)v11 * 24 + 20);
            if ((int32_t)v12 < 0) {
                if (*(uint8_t *)&local_b0[15] != 0) goto continue_b8;
                v14 = *(uint32_u *)(g_14ab48d40 + ((int64_t)v11 << 2));
                ((void (*)(FD_ANYARGS))sub_1452ac800)(v13,   &v15);
                *(float_u *)(v6 - 8) = v8;
                *(float_u *)(v6 - 16) = a3;
                v16 = v6 - 48;
            } else {
                v17 = *(uint64_u *)&local_b0[16] + ((uint64_t)((uint32_t)v12 >> 5) << 2);
                *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
                v18 = *(uint64_u *)&local_d8[8] + (uint64_t)(uint32_t)v12 * 12;
                v14 = *(uint32_u *)(v18 + 4);
                v15 = *(uint32_u *)(v18 + 8);
                *(float_u *)(v6 - 8) = v8;
                *(float_u *)(v6 - 16) = a3;
                v16 = v6 - 48;
            }
            sub_1452ab1f0(v2, v14, v15, v13, __unset(stack_28), __unset(stack_30));
            v6 = v16 + 48;
        continue_b8:
            v2 = (void *)v2 + 12;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    sub_1452ab180(a2->f0x4c_32);
    v19 = *(ptr_u *)&local_d8[16];
    v20 = *(uint64_u *)&local_d8[32];
    v21 = *(uint64_u *)&local_d8[24];
    if ((v4 & 0x1fffe0) == 0) {
        return;
    }
    v22 = v21;
    v23 = v22 - 1;
    v24 = v20 & 0x1f;
    if (__builtin_expect(!!(v24 == 0 || v21 > 1), 0)) {
        v25 = v21 > 1;
        if (__builtin_expect(!!(v25), 0)) {
            v26 = *(ptr_u *)&local_b0[16];
            v27 = (uint16_t)((uint32_t)*(uint64_u *)&local_d8[24] - 1);
            v28 = 0;
            for (;;) {
                if (*(uint32_u *)(v26 + (v28 << 2)) != -1) goto L_1452aaecf;
                v28 = v28 + 1;
                if (v27 == v28) break;
            }
        }
        v29 = *(uint64_u *)&local_d8[32];
        if (*(uint32_u *)(*(uint64_u *)&local_b0[16] + (v22 << 2) - 4) == (-(int32_t)((uint16_t)(v29 & 0x1f) == 0) | ~((uint32_t)0xffffffff << ((uint8_t)v29 & 0x1f)))) {
            return;
        }
    L_1452aaecf:
        if (v25) {
            v30 = v23;
            v31 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v32 = v_eq32x8(v31, v31);
            v33 = (v30 + 7) & 0xfffffffffffffff8;
            v34 = 0;
            do {
                v35 = *(uint64_u *)&local_b0[16];
                v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
                v37 = zext256_64(v30 - 1);
                v38 = xor256(v_shuffle64x4(v37, v37, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
                v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v32);
                v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
                v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v34,   v35,   trunc128_256(v42),   extract128_256(v42, 128),   &v43,   &v44);
                v45 = xor256(concat256_128(v43, v44), v32);
                __unknown("unlifted vpmaskmovd mem=rw",   v34,   v35,   trunc128_256(v42),   trunc128_256(v45),   extract128_256(v42, 128),   extract128_256(v45, 128));
                v34 = v34 + 8;
            } while (v33 != v34);
        }
        v46 = *(uint64_u *)&local_d8[32];
        v47 = *(uint64_u *)&local_b0[16] + (v22 << 2) - 4;
        *(uint32_u *)v47 = ~*(uint32_u *)v47 & (-(int32_t)((uint16_t)(v46 & 0x1f) == 0) | ~((uint32_t)0xffffffff << ((uint8_t)v46 & 0x1f)));
        v48 = *(uint16_u *)&local_d8[24];
        v49 = 0;
        for (;;) {
            v50 = *(uint32_u *)(*(uint64_u *)&local_b0[16] + (v49 << 2));
            if (v50 != 0) break;
            v49 = v49 + 1;
            if (v48 == v49) {
                return;
            }
        }
        v51 = ((uint32_t)(uint16_t)v49 << 5) | ctz32(v50);
        v52 = *(ptr_u *)&local_d8[16];
        do {
            v53 = *(uint64_u *)&local_d8[8] + (uint64_t)v51 * 12;
            v54 = *(uint32_u *)v53;
            v55 = *(uint32_u *)(v53 + 4);
            v56 = *(uint32_u *)(v53 + 8);
            v57 = *(uint32_u *)(g_14ab48d40 + ((int64_t)v54 << 2));
            v58 = *(uint32_u *)(*(uint64_u *)&g_14ab7ed20 + (int64_t)v54 * 24 + 20);
            *(uint32_u *)local_b0 = v54;
            *(uint32_u *)&local_b0[4] = v57;
            ((void (*)(FD_ANYARGS))sub_1452ac800)(v58,   &v59);
            *(uint32_u *)&local_b0[8] = v59;
            *(float_u *)(v6 - 8) = v8;
            *(float_u *)(v6 - 16) = a3;
            sub_1452ab1f0(local_b0, v55, v56, v58, __unset(stack_28), __unset(stack_30));
            sub_1452aa990(v52, *(uint32_u *)local_b0, *(uint32_u *)&local_b0[4], *(uint32_u *)&local_b0[8]);
            v60 = v51 >> 5;
            v61 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v51 & 0x1f) + 1)) & *(uint32_u *)(*(uint64_u *)&local_b0[16] + (v60 << 2));
            if (v61 != 0) {
                v62 = v61;
            } else {
                do {
                    if (v23 == (uint32_t)v60) {
                        return;
                    }
                    v60 = (uint32_t)v60 + 1;
                    v63 = *(uint32_u *)(*(uint64_u *)&local_b0[16] + (v60 << 2));
                } while (v63 == 0);
                v62 = v63;
            }
            v64 = (uint32_t)v60 << 5;
            v65 = ctz32(v62) | v64;
            if (v65 >= *(uint16_u *)&local_d8[32]) {
                return;
            }
            v51 = v65;
            v52 = *(ptr_u *)&local_d8[16];
        } while (v64 > -1);
    } else {
        v66 = shl32(0xffffffff, v24);
        v67 = v22 << 2;
        v68 = *(uint32_u *)(*(uint64_u *)&local_b0[16] + v67 - 4);
        if ((v66 ^ v68) == -1) {
            return;
        }
        *(uint32_u *)(*(uint64_u *)&local_b0[16] + v67 - 4) = ~(v66 | v68);
        v69 = 0;
        for (;;) {
            v70 = *(uint32_u *)(*(uint64_u *)&local_b0[16] + (v69 << 2));
            if (v70 != 0) break;
            v69 = v69 + 1;
            if (v22 == v69) {
                return;
            }
        }
        v71 = ((uint32_t)(uint16_t)v69 << 5) | ctz32(v70);
        do {
            v72 = *(uint64_u *)&local_d8[8] + (uint64_t)v71 * 12;
            v73 = *(uint32_u *)v72;
            v74 = *(uint32_u *)(v72 + 4);
            v75 = *(uint32_u *)(v72 + 8);
            v76 = *(uint32_u *)(g_14ab48d40 + ((int64_t)v73 << 2));
            v77 = *(uint32_u *)(*(uint64_u *)&g_14ab7ed20 + (int64_t)v73 * 24 + 20);
            *(uint32_u *)local_b0 = v73;
            *(uint32_u *)&local_b0[4] = v76;
            ((void (*)(FD_ANYARGS))sub_1452ac800)(v77,   &v78);
            *(uint32_u *)&local_b0[8] = v78;
            *(float_u *)(v6 - 8) = v8;
            *(float_u *)(v6 - 16) = a3;
            sub_1452ab1f0(local_b0, v74, v75, v77, __unset(stack_28), __unset(stack_30));
            sub_1452aa990(v19, *(uint32_u *)local_b0, *(uint32_u *)&local_b0[4], *(uint32_u *)&local_b0[8]);
            v79 = v71 >> 5;
            v80 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v71 & 0x1f) + 1)) & *(uint32_u *)(*(uint64_u *)&local_b0[16] + (v79 << 2));
            if (v80 != 0) {
                v81 = v80;
            } else {
                do {
                    if (v23 == (uint32_t)v79) {
                        return;
                    }
                    v79 = (uint32_t)v79 + 1;
                    v82 = *(uint32_u *)(*(uint64_u *)&local_b0[16] + (v79 << 2));
                } while (v82 == 0);
                v81 = v82;
            }
            v83 = (uint32_t)v79 << 5;
            v84 = ctz32(v81) | v83;
            if (v84 >= *(uint16_u *)&local_d8[32]) {
                return;
            }
            v71 = v84;
        } while (v83 > -1);
    }
    return;
}

int32_t sub_1452ab140(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144f2e340(a2, a3);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)((v1 - a1) >> 2) * 0xaaaaaaab;
    }
    return v2;
}

void sub_1452ab180(int32_t a1)
{
    uint64_t v1;

    v1 = sub_1452ab1d0((uint32_t)a1) + 24;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    return;
}

void sub_1452ab1a0(struct s_1452ab1a0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x40_64 == 0) {
        sub_1452ab2f0(a1);
    }
    v1 = sub_1452ab1d0(a1->f0x4c_32) + 24;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return;
}

void *sub_1452ab1d0(int32_t a1)
{
    return (void *)(a1 != -1 ? ((int64_t)a1 << 5) + (uint64_t)g_14764b320 : 0);
}

void sub_1452ab1f0(struct s_1452ab1f0_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v5, v8, v9, v10;
    bool v4, v6;
    int32_t v7;
    uint64_t v11;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = a1->f0x4_f32;
    v4 = f32_unordered(v3, as_f32((uint32_t)a2));
    if (!f32_lessgreater(v3, as_f32((uint32_t)a2)) && !v4) {
        v5 = a1->f0x8_f32;
        v6 = f32_unordered(v5, as_f32((uint32_t)a3));
        if (!f32_lessgreater(v5, as_f32((uint32_t)a3)) && !v6) {
            return;
        }
    }
    if (__builtin_expect(!!(a4 != 2), 0)) {
        v7 = a4 - 1;
        if (v7 > 5) {
            return;
        }
        switch ((uint64_t)v7) {
        case 0:
            if (!(v1 > 0.0f)) {
                return;
            }
            a1->f0x4_32 = a2;
            v8 = as_f32((uint32_t)a3);
            a1->f0x8_f32 = v8;
            return;
        case 1:
            return;
        case 2:
            v9 = as_f32((uint32_t)a3) * v1;
            v10 = 1.0f - v9;
            a1->f0x4_f32 = f32_fma(v10, v3, v9 * as_f32((uint32_t)a2));
            a1->f0x8_f32 = f32_fma(v10, a1->f0x8_f32, v9 * as_f32((uint32_t)a3));
            return;
        case 3:
            break;
        case 4:
            v11 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)a1->f0x8_32, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)), v_fmul32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)));
            a1->f0x4_64 = v11;
            return;
        case 5:
            v11 = v_fmin_x86_32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)a1->f0x8_32, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)), v_fmul32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)));
            a1->f0x4_64 = v11;
            return;
        default:
            __unreachable();
        }
    }
    a1->f0x4_f32 = f32_fma(v1, as_f32((uint32_t)a2), v3 * v2);
    v8 = f32_fma(v1, as_f32((uint32_t)a3), v2 * a1->f0x8_f32);
    a1->f0x8_f32 = v8;
    return;
}

void sub_1452ab2f0(struct s_1452ab2f0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v10, v16, v17, v18;
    uint32_t v3, v11, v14;
    struct s_1452ab2f0_32 *v7;
    void *v8, *v12;
    uint8_t v9;
    bool v13;
    int32_t v15;

    if (*(uint64_u *)g_14764b320 == 0) {
        v1 = 0;
    } else if (*(uint64_u *)&g_14764b340 == 0) {
        v1 = 1;
    } else if (*(uint64_u *)&g_14764b360 == 0) {
        v1 = 2;
    } else if (*(uint64_u *)&g_14764b380 == 0) {
        v1 = 3;
    } else if (*(uint64_u *)&g_14764b3a0 == 0) {
        v1 = 4;
    } else if (*(uint64_u *)&g_14764b3c0 == 0) {
        v1 = 5;
    } else {
        v1 = *(uint32_u *)&g_14764b3e0;
        if (*(uint32_u *)(g_14764b338 + (v1 << 5)) != 0) {
            v2 = 6;
            for (;;) {
                v3 = ((uint32_t)v1 + 1) % 6;
                v4 = (uint32_t)(v2 - 1);
                if (((*(uint32_u *)(g_14764b338 + (v3 << 5)) != 0) & ((uint32_t)v2 > 1)) == 0) {
                    v1 = v3;
                    break;
                }
                v1 = v3;
                v2 = v4;
            }
        }
    }
    v5 = (uint64_t)(uint32_t)v1 << 5;
    v6 = v5 + (uint64_t)g_14764b320;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        v7->f0x40_64 = 0;
        v7->f0x4c_32 = 0xffffffff;
    }
    v8 = (void *)g_14764b328 + v5;
    *(ptr_u *)v6 = a1;
    a1->f0x4c_32 = v1;
    a1->f0x40_64 = (uint64_t)v8;
    v9 = *(uint8_t *)&g_14764b270;
    v10 = v5 + (uint64_t)g_14764b330;
    *(uint32_u *)&g_14764b3e0 = v1 + ((uint32_t)v1 + 1) / 6 * 0xfffffffa + 1;
    v11 = *(uint16_u *)v10;
    v12 = *(ptr_u *)v8;
    v13 = v9 == 0;
    v14 = v13 ? (uint32_t)0 : 1407;
    if (__builtin_expect(!!(v14 != v11), 0)) {
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        *(uint64_u *)v8 = 0;
        *(uint32_u *)v10 = 0;
        if (v13) {
            v12 = NULL;
        } else {
            sub_1456c2fd0(v8, v14);
            v12 = *(ptr_u *)v8;
        }
        *(uint16_u *)v10 = v14;
    }
    memset(v12, 0, v14 << 3);
    v15 = a1->f0x4_32;
    if (v15 >= 1) {
        v16 = ((int64_t)v15 << 2) + ((int64_t)v15 << 3);
        v17 = 0;
        do {
            v18 = a1->f0x8_64 + v17;
            v17 = v17 + 12;
            *(uint64_u *)(*(uint64_u *)v8 + ((uint64_t)*(uint32_u *)v18 << 3)) = v18;
        } while (v16 != v17);
    }
    return;
}

void sub_1452ab500(void)
{
    uint64_t v1, v3, v4, v6, v15, v19;
    void *v2, *v20;
    int32_t v5, v7, v9, v10, v11, v21;
    int64_t v8;
    uint128_t v12;
    float v13, v14, v18, v23;
    uint8_t v16, v17;
    struct s_1452ab500_32 *v22;

    if (*(uint32_u *)&g_14ab4e6b8 == 0) {
        return;
    }
    v1 = 0;
    v2 = (void *)&g_14ab4bfd8;
    do {
        v3 = *(uint64_u *)&g_14ab4beb0;
        if (!((v3 >> (v1 & 0x3f)) & 1)) goto continue_b3;
        v4 = v1 * 156;
        v5 = *(uint32_u *)&g_14ab4e6bc;
        v6 = v4 + (uint64_t)g_14ab4bfb8;
        v7 = *(uint32_u *)(g_14ab4bfc8 + v4);
        v8 = v5 - v7;
        if (__builtin_expect(!!(v5 != v7), 1)) {
            *(uint8_t *)v6 = 1;
            v9 = *(uint32_u *)(g_14ab4bfc4 + v4);
            if (v5 > v9 + v7) {
                *(uint64_u *)&g_14ab4beb0 = ~((uint64_t)1 << ((uint8_t)v1 & 0x3f)) & v3;
                *(uint32_u *)&g_14ab4e6b8 = *(uint32_u *)&g_14ab4e6b8 - 1;
                goto continue_b3;
            }
            v10 = v9;
        } else {
            v10 = *(uint32_u *)(g_14ab4bfc4 + v4);
        }
        v11 = *(uint32_u *)(g_14ab4bfc0 + v4);
        if (v11 + v10 != 0) {
            if (v11 == 0) {
                v12 = 0x3f800000;
            } else {
                v12 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v7 - *(uint32_u *)(g_14ab4bfcc + v4)) / (float)(int64_t)(uint64_t)v11)), 0, 32);
            }
            if (v10 != 0 && *(uint8_t *)v6 != 0) {
                v13 = (float)(int64_t)(uint64_t)v10;
                v14 = f32_fma(v13, 1.0f - as_f32((uint32_t)v12), (float)v8) / v13;
                v12 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v14)), 0, 32));
            }
        } else {
            v12 = 0x3f800000;
        }
        v15 = v4 + (uint64_t)g_14ab4bfd0;
        v16 = *(uint8_t *)v15;
        v17 = v16;
        if (v16 == 0) goto continue_b3;
        v18 = as_f32((uint32_t)v12) * *(float_u *)(g_14ab4bfbc + v4);
        v19 = 0;
        for (;;) {
            v20 = v2 + (v19 << 3);
            v21 = *(uint32_u *)(v20 - 4);
            if (v21 != -1) {
                v22 = *(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)v21 << 3));
                if ((v22->f0x48_8 & 4) == 0) {
                    v23 = 1.0f;
                } else {
                    v23 = 1.0f - *(float_u *)&g_14ab4be0c;
                }
                sub_1452a9890(v22, insert128(v12, as_u32(v18 * *(float_u *)v20 * v23), 0, 32), 0xffffffff);
                v17 = *(uint8_t *)v15;
            }
            v19 = v19 + 1;
            if (v19 >= v17) break;
        }
    continue_b3:
        v1 = v1 + 1;
        v2 = v2 + 156;
    } while (v1 != 64);
    return;
}

void sub_1452ab6f0(struct s_1452ab6f0_0 *a1, struct s_1452ab6f0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v14, v17, v18, v37, v39, v44, v56, v64, v68, v73, v77, v79, v80, v87, v89,
        v92, v97, v100, v105, v111, v115, v119, v127, v132, v137, v143, v148, v152, v168, v171, v173,
        v176, v180, v183, v191, v198;
    struct s_1452ab6f0_1 *v2, *v32, *v63, *v71, *v155, *v157, *v159, *v160, *v166;
    int64_t v3, v7, v15, v16, v27, v38, v40, v41, v42, v43, v45, v57;
    void *v6, *v8, *v10, *v19, *v21, *v25, *v26, *v28, *v30, *v31, *v36, *v46, *v48, *v52, *v53, *v54,
        *v55, *v58, *v60, *v61, *v62, *v72, *v81, *v82, *v86, *v91, *v94, *v101, *v102, *v107, *v108,
        *v110, *v117, *v118, *v120, *v122, *v123, *v126, *v129, *v131, *v134, *v139, *v145, *v147, *v154,
        *v167, *v170, *v175, *v178, *v179, *v182, *v185;
    uint32_t v11, v34, v51, v163, v164, v188, v189, v195;
    struct s_1452ab6f0_60 *v12;
    int32_t v13, v20, v22, v29, v35, v47, v49, v59, v65, v66, v67, v70, v75, v76, v83, v84, v85, v90,
        v95, v96, v99, v103, v104, v109, v113, v114, v121, v124, v125, v130, v135, v136, v140, v141, v142,
        v146, v150, v151, v161, v162, v186, v187, v197, v199, v202;
    uint8_t v23, v50;
    struct s_1452ab6f0_62 *v24;
    struct s_1452ab6f0_35 *v33;
    uint128_t v69, v74, v78, v88, v93, v98, v106, v112, v116, v128, v133, v138, v144, v149, v153, v169,
        v172, v174, v177, v181, v184, v192;
    struct s_1452ab6f0_0 *v156, *v158, *v193, *v194, *v200, *v201;
    bool v165, v190;
    struct s_1452ab6f0_33 *v196;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        for (;;) {
            v3 = v1 / 48;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 24;
                v5 = v4 - 1;
                v7 = v5 >> 1;
                v6 = (void *)a1 + v5 * 24;
                v8 = (void *)a1 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = (void *)a1 + v9 * 24;
                    v11 = *(uint32_u *)(v10 + 8);
                    v12 = *(ptr_u *)v10;
                    v13 = *(uint32_u *)(v10 + 12);
                    v14 = *(uint64_u *)(v10 + 16);
                    if (v3 > v7) {
                        v15 = v9;
                    } else {
                        v16 = v9;
                        do {
                            v17 = v16 << 1;
                            v15 = v17 + 1;
                            v18 = v17 + 2;
                            v19 = (void *)a1 + v15 * 24;
                            v20 = *(uint32_u *)(v19 + 12);
                            v21 = (void *)a1 + v18 * 24;
                            v22 = *(uint32_u *)(v21 + 12);
                            if (v22 != v20) {
                                v23 = v22 < v20;
                            } else {
                                v24 = *(ptr_u *)v19;
                                v23 = *(uint32_u *)(*(uint64_u *)v21 + 56) > v24->f0x38_32;
                            }
                            if (__builtin_expect(!!(v23 == 0), 0)) {
                                v15 = v18;
                            }
                            v25 = (void *)a1 + v15 * 24;
                            v26 = (void *)a1 + v16 * 24;
                            *(uint64_u *)(v26 + 16) = *(uint64_u *)(v25 + 16);
                            *(uint128_u *)v26 = *(uint128_u *)v25;
                            v16 = v15;
                        } while (v16 < v7);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v15 == v7) {
                        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v6 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v6;
                        v15 = v5;
                    }
                    if (v15 >= v3) {
                        do {
                            v27 = (v15 - 1) >> 1;
                            v28 = (void *)a1 + v27 * 24;
                            v29 = *(uint32_u *)(v28 + 12);
                            if (v29 == v13) {
                                if (*(uint32_u *)(*(uint64_u *)v28 + 56) > v12->f0x38_32) goto continue_1452ac311;
                                goto continue_b146;
                            }
                            if (v29 >= v13) goto continue_b146;
                        continue_1452ac311:
                            v30 = (void *)a1 + v15 * 24;
                            *(uint64_u *)(v30 + 16) = *(uint64_u *)(v28 + 16);
                            *(uint128_u *)v30 = *(uint128_u *)v28;
                            v15 = v27;
                        } while (v15 >= v3);
                        v15 = v27;
                    }
                continue_b146:
                    v31 = (void *)a1 + v15 * 24;
                    *(ptr_u *)v31 = v12;
                    *(uint32_u *)(v31 + 8) = v11;
                    *(uint32_u *)(v31 + 12) = v13;
                    *(uint64_u *)(v31 + 16) = v14;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                do {
                    v32 = (void *)a2 - 24;
                    v33 = (struct s_1452ab6f0_35 *)v32->f0x0_64;
                    v34 = *(uint32_u *)((void *)a2 - 16);
                    v35 = *(uint32_u *)((void *)a2 - 12);
                    v36 = (void *)a2 - 8;
                    v37 = *(uint64_u *)v36;
                    *(uint128_u *)v32 = *(uint128_u *)a1;
                    *(uint64_u *)v36 = a1->f0x10_64;
                    v38 = (uint64_t)v32 - (uint64_t)a1;
                    v39 = (v38 >> 3) * -6148914691236517205;
                    v40 = v39 - 1;
                    v41 = v40 >> 1;
                    if (v41 < 1) {
                        v42 = 0;
                    } else {
                        v43 = 0;
                        do {
                            v44 = v43 << 1;
                            v42 = v44 + 1;
                            v45 = v44 + 2;
                            v46 = (void *)a1 + v42 * 24;
                            v47 = *(uint32_u *)(v46 + 12);
                            v48 = (void *)a1 + v45 * 24;
                            v49 = *(uint32_u *)(v48 + 12);
                            if (v49 != v47) {
                                v50 = v49 < v47;
                            } else {
                                v51 = *(uint32_u *)(*(uint64_u *)v48 + 56);
                                v50 = v51 > *(uint32_u *)(*(uint64_u *)v46 + 56);
                            }
                            if (__builtin_expect(!!(v50 == 0), 0)) {
                                v42 = v45;
                            }
                            v52 = (void *)a1 + v42 * 24;
                            v53 = (void *)a1 + v43 * 24;
                            *(uint64_u *)(v53 + 16) = *(uint64_u *)(v52 + 16);
                            *(uint128_u *)v53 = *(uint128_u *)v52;
                            v43 = v42;
                        } while (v43 < v41);
                    }
                    if (((uint8_t)v39 & 1) == 0 && v42 == v41) {
                        v55 = (void *)a1 + v41 * 24;
                        v54 = (void *)a1 + v40 * 24;
                        *(uint64_u *)(v55 + 16) = *(uint64_u *)(v54 + 16);
                        *(uint128_u *)v55 = *(uint128_u *)v54;
                        v42 = v40;
                    }
                    if (v42 < 1) goto continue_b172;
                    for (;;) {
                        v56 = v42 - 1;
                        v57 = v56 >> 1;
                        v58 = (void *)a1 + ((v57 + (v56 & 0xfffffffffffffffe)) << 3);
                        v59 = *(uint32_u *)(v58 + 12);
                        if (v59 != v35) {
                            if (v59 >= v35) break;
                        } else if (*(uint32_u *)(*(uint64_u *)v58 + 56) <= v33->f0x38_32) break;
                        v60 = (void *)a1 + v42 * 24;
                        *(uint64_u *)(v60 + 16) = *(uint64_u *)(v58 + 16);
                        *(uint128_u *)v60 = *(uint128_u *)v58;
                        if (v56 <= 1) {
                            v42 = 0;
                            break;
                        }
                        v42 = v57;
                    }
                continue_b172:
                    v61 = (void *)a1 + v42 * 24;
                    *(ptr_u *)v61 = v33;
                    *(uint32_u *)(v61 + 8) = v34;
                    *(uint32_u *)(v61 + 12) = v35;
                    *(uint64_u *)(v61 + 16) = v37;
                    a2 = v32;
                } while (v38 > 24);
                return;
            }
            v62 = (void *)a2 - 24;
            v63 = (void *)a1 + v3 * 24;
            v64 = (uint64_t)v62 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v64 < 961), 0)) {
                v65 = v63->f0xc_32;
                v66 = a1->f0xc_32;
                if (__builtin_expect(!!(v65 != v66), 1)) {
                    if (v65 >= v66) {
                        v67 = v65;
                        goto L_b30;
                    }
                } else if (*(uint32_u *)(v63->f0x0_64 + 56) <= *(uint32_u *)(a1->f0x0_64 + 56)) {
                    v67 = v65;
                    goto L_b30;
                }
                v68 = v63->f0x10_64;
                local_78 = v68;
                v69 = *(uint128_u *)v63;
                local_88 = v69;
                v63->f0x10_64 = a1->f0x10_64;
                *(uint128_u *)v63 = *(uint128_u *)a1;
                a1->f0x10_64 = v68;
                *(uint128_u *)a1 = v69;
                v67 = v63->f0xc_32;
            L_b30:
                v70 = *(uint32_u *)((void *)a2 - 12);
                if (v70 == v67) {
                    if (*(uint32_u *)(*(uint64_u *)v62 + 56) <= *(uint32_u *)(v63->f0x0_64 + 56)) {
                        v71 = v63;
                        goto L_b46;
                    }
                } else if (v70 >= v67) {
                    v71 = v63;
                    goto L_b46;
                }
                v72 = (void *)a2 - 8;
                v73 = *(uint64_u *)v72;
                local_78 = v73;
                v74 = *(uint128_u *)v62;
                local_88 = v74;
                *(uint64_u *)v72 = v63->f0x10_64;
                v63->f0x10_64 = v73;
                *(uint128_u *)v62 = *(uint128_u *)v63;
                *(uint128_u *)v63 = v74;
                v75 = a1->f0xc_32;
                v76 = v63->f0xc_32;
                if (v76 != v75) {
                    if (v76 >= v75) {
                        v71 = v63;
                        goto L_b46;
                    }
                } else if (*(uint32_u *)(v63->f0x0_64 + 56) <= *(uint32_u *)(a1->f0x0_64 + 56)) {
                    v71 = v63;
                    goto L_b46;
                }
                v77 = v63->f0x10_64;
                local_78 = v77;
                v78 = *(uint128_u *)v63;
                local_88 = v78;
                v63->f0x10_64 = a1->f0x10_64;
                *(uint128_u *)v63 = *(uint128_u *)a1;
                a1->f0x10_64 = v77;
                *(uint128_u *)a1 = v78;
                v71 = v63;
            } else {
                v79 = ((v64 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v80 = v79 * 24;
                v81 = (void *)a1 + v80;
                v82 = v81 + 12;
                v83 = *(uint32_u *)v82;
                v84 = a1->f0xc_32;
                if (__builtin_expect(!!(v83 == v84), 0)) {
                    if (*(uint32_u *)(*(uint64_u *)v81 + 56) <= *(uint32_u *)(a1->f0x0_64 + 56)) {
                        v85 = v83;
                        goto L_b7;
                    }
                } else if (v83 >= v84) {
                    v85 = v83;
                    goto L_b7;
                }
                v86 = v81 + 16;
                v87 = *(uint64_u *)v86;
                local_78 = v87;
                v88 = *(uint128_u *)v81;
                local_88 = v88;
                *(uint64_u *)v86 = a1->f0x10_64;
                *(uint128_u *)v81 = *(uint128_u *)a1;
                a1->f0x10_64 = v87;
                *(uint128_u *)a1 = v88;
                v85 = *(uint32_u *)v82;
            L_b7:
                v89 = v79 * 48 + (uint64_t)a1;
                v90 = *(uint32_u *)(v89 + 12);
                if (v90 == v85) {
                    if (*(uint32_u *)(*(uint64_u *)v89 + 56) <= *(uint32_u *)(*(uint64_u *)v81 + 56)) goto L_b12;
                } else if (v90 >= v85) goto L_b12;
                v91 = (void *)(v89 + 16);
                v92 = *(uint64_u *)v91;
                local_78 = v92;
                v93 = *(uint128_u *)v89;
                local_88 = v93;
                v94 = v81 + 16;
                *(uint64_u *)v91 = *(uint64_u *)v94;
                *(uint64_u *)v94 = v92;
                *(uint128_u *)v89 = *(uint128_u *)v81;
                *(uint128_u *)v81 = v93;
                v95 = a1->f0xc_32;
                v96 = *(uint32_u *)v82;
                if (v96 == v95) {
                    if (*(uint32_u *)(*(uint64_u *)v81 + 56) <= *(uint32_u *)(a1->f0x0_64 + 56)) goto L_b12;
                } else if (v96 >= v95) goto L_b12;
                v97 = *(uint64_u *)v94;
                local_78 = v97;
                v98 = *(uint128_u *)v81;
                local_88 = v98;
                *(uint64_u *)v94 = a1->f0x10_64;
                *(uint128_u *)v81 = *(uint128_u *)a1;
                a1->f0x10_64 = v97;
                *(uint128_u *)a1 = v98;
            L_b12:
                v99 = v63->f0xc_32;
                v100 = ((-v79 << 1) - v79) << 3;
                v101 = (void *)v63 + v100;
                v102 = v101 + 12;
                v103 = *(uint32_u *)v102;
                if (v99 == v103) {
                    local_70 = a3;
                    if (*(uint32_u *)(v63->f0x0_64 + 56) <= *(uint32_u *)(*(uint64_u *)v101 + 56)) {
                        v104 = v99;
                        goto L_b15;
                    }
                } else if (v99 >= v103) {
                    v104 = v99;
                    goto L_b15;
                }
                v105 = v63->f0x10_64;
                local_78 = v105;
                v106 = *(uint128_u *)v63;
                local_88 = v106;
                v107 = v101 + 16;
                v63->f0x10_64 = *(uint64_u *)v107;
                *(uint128_u *)v63 = *(uint128_u *)v101;
                *(uint64_u *)v107 = v105;
                *(uint128_u *)v101 = v106;
                v104 = v63->f0xc_32;
            L_b15:
                v108 = (void *)v63 + v80;
                v109 = *(uint32_u *)(v108 + 12);
                if (__builtin_expect(!!(v109 == v104), 0)) {
                    if (*(uint32_u *)(*(uint64_u *)v108 + 56) <= *(uint32_u *)(v63->f0x0_64 + 56)) goto L_b20;
                } else if (v109 >= v104) goto L_b20;
                v110 = v108 + 16;
                v111 = *(uint64_u *)v110;
                local_78 = v111;
                v112 = *(uint128_u *)v108;
                local_88 = v112;
                *(uint64_u *)v110 = v63->f0x10_64;
                v63->f0x10_64 = v111;
                *(uint128_u *)v108 = *(uint128_u *)v63;
                *(uint128_u *)v63 = v112;
                v113 = *(uint32_u *)v102;
                v114 = v63->f0xc_32;
                if (v114 == v113) {
                    if (*(uint32_u *)(v63->f0x0_64 + 56) <= *(uint32_u *)(*(uint64_u *)v101 + 56)) goto L_b20;
                } else if (v114 >= v113) goto L_b20;
                v115 = v63->f0x10_64;
                local_78 = v115;
                v116 = *(uint128_u *)v63;
                local_88 = v116;
                v117 = v101 + 16;
                v63->f0x10_64 = *(uint64_u *)v117;
                *(uint128_u *)v63 = *(uint128_u *)v101;
                *(uint64_u *)v117 = v115;
                *(uint128_u *)v101 = v116;
            L_b20:
                v118 = v62 + v100;
                v119 = v79 << 1;
                v120 = v118 + 12;
                v121 = *(uint32_u *)v120;
                v122 = v62 + (((-v119 << 1) - v119) << 3);
                v123 = v122 + 12;
                v124 = *(uint32_u *)v123;
                if (v121 == v124) {
                    if (*(uint32_u *)(*(uint64_u *)v118 + 56) <= *(uint32_u *)(*(uint64_u *)v122 + 56)) {
                        v125 = v121;
                        goto L_b23;
                    }
                } else if (v121 >= v124) {
                    v125 = v121;
                    goto L_b23;
                }
                v126 = v118 + 16;
                v127 = *(uint64_u *)v126;
                local_78 = v127;
                v128 = *(uint128_u *)v118;
                local_88 = v128;
                v129 = v122 + 16;
                *(uint64_u *)v126 = *(uint64_u *)v129;
                *(uint128_u *)v118 = *(uint128_u *)v122;
                *(uint64_u *)v129 = v127;
                *(uint128_u *)v122 = v128;
                v125 = *(uint32_u *)v120;
            L_b23:
                v130 = *(uint32_u *)((void *)a2 - 12);
                if (v130 == v125) {
                    if (*(uint32_u *)(*(uint64_u *)v62 + 56) <= *(uint32_u *)(*(uint64_u *)v118 + 56)) goto L_b38;
                } else if (v130 >= v125) goto L_b38;
                v131 = (void *)a2 - 8;
                v132 = *(uint64_u *)v131;
                local_78 = v132;
                v133 = *(uint128_u *)v62;
                local_88 = v133;
                v134 = v118 + 16;
                *(uint64_u *)v131 = *(uint64_u *)v134;
                *(uint64_u *)v134 = v132;
                *(uint128_u *)v62 = *(uint128_u *)v118;
                *(uint128_u *)v118 = v133;
                v135 = *(uint32_u *)v123;
                v136 = *(uint32_u *)v120;
                if (v136 == v135) {
                    if (*(uint32_u *)(*(uint64_u *)v118 + 56) <= *(uint32_u *)(*(uint64_u *)v122 + 56)) goto L_b38;
                } else if (v136 >= v135) goto L_b38;
                v137 = *(uint64_u *)v134;
                local_78 = v137;
                v138 = *(uint128_u *)v118;
                local_88 = v138;
                v139 = v122 + 16;
                *(uint64_u *)v134 = *(uint64_u *)v139;
                *(uint128_u *)v118 = *(uint128_u *)v122;
                *(uint64_u *)v139 = v137;
                *(uint128_u *)v122 = v138;
            L_b38:
                v140 = v63->f0xc_32;
                v141 = *(uint32_u *)v82;
                if (v140 == v141) {
                    if (*(uint32_u *)(v63->f0x0_64 + 56) <= *(uint32_u *)(*(uint64_u *)v81 + 56)) {
                        v142 = v140;
                        goto L_b41;
                    }
                } else if (v140 >= v141) {
                    v142 = v140;
                    goto L_b41;
                }
                v143 = v63->f0x10_64;
                local_78 = v143;
                v144 = *(uint128_u *)v63;
                local_88 = v144;
                v145 = v81 + 16;
                v63->f0x10_64 = *(uint64_u *)v145;
                *(uint128_u *)v63 = *(uint128_u *)v81;
                *(uint64_u *)v145 = v143;
                *(uint128_u *)v81 = v144;
                v142 = v63->f0xc_32;
            L_b41:
                v146 = *(uint32_u *)v120;
                if (v146 == v142) {
                    if (*(uint32_u *)(*(uint64_u *)v118 + 56) <= *(uint32_u *)(v63->f0x0_64 + 56)) {
                        v71 = v63;
                        goto L_b46;
                    }
                } else if (v146 >= v142) {
                    v71 = v63;
                    goto L_b46;
                }
                v147 = v118 + 16;
                v148 = *(uint64_u *)v147;
                local_78 = v148;
                v149 = *(uint128_u *)v118;
                local_88 = v149;
                *(uint64_u *)v147 = v63->f0x10_64;
                v63->f0x10_64 = v148;
                *(uint128_u *)v118 = *(uint128_u *)v63;
                *(uint128_u *)v63 = v149;
                v150 = *(uint32_u *)v82;
                v151 = v63->f0xc_32;
                if (v151 == v150) {
                    if (*(uint32_u *)(v63->f0x0_64 + 56) <= *(uint32_u *)(*(uint64_u *)v81 + 56)) {
                        v71 = v63;
                        goto L_b46;
                    }
                } else if (v151 >= v150) {
                    v71 = v63;
                    goto L_b46;
                }
                v152 = v63->f0x10_64;
                local_78 = v152;
                v153 = *(uint128_u *)v63;
                local_88 = v153;
                v154 = v81 + 16;
                v63->f0x10_64 = *(uint64_u *)v154;
                *(uint128_u *)v63 = *(uint128_u *)v81;
                *(uint64_u *)v154 = v152;
                *(uint128_u *)v81 = v153;
                v71 = v63;
            }
        L_b46:
            for (; (uint64_t)v71 > (uint64_t)a1 && *(uint32_u *)((void *)v71 - 12) == v71->f0xc_32; v71 = (uint64_t)v155) {
                v155 = (void *)v71 - 24;
                if (*(uint32_u *)(v71->f0x0_64 + 56) != *(uint32_u *)(v155->f0x0_64 + 56)) break;
            }
            v156 = (void *)v63 + 24;
            for (;;) {
                if ((uint64_t)v156 >= (uint64_t)a2) {
                    v157 = v71;
                    v158 = v156;
                    break;
                }
                if (v156->f0xc_32 != v71->f0xc_32) {
                    v157 = v71;
                    v158 = v156;
                    break;
                }
                if (*(uint32_u *)(v71->f0x0_64 + 56) != *(uint32_u *)(v156->f0x0_64 + 56)) {
                    v157 = v71;
                    v158 = v156;
                    break;
                }
                v156 = (void *)v156 + 24;
            }
            for (;;) {
            continue_b55:
                if (__builtin_expect(!!((uint64_t)v156 >= (uint64_t)a2), 1)) {
                    for (;;) {
                    L_b59:
                        if ((uint64_t)v157 <= (uint64_t)a1) {
                            v159 = v157;
                            v160 = v71;
                        } else {
                            do {
                                v161 = v71->f0xc_32;
                                v159 = (void *)v157 - 24;
                                v162 = *(uint32_u *)((void *)v157 - 12);
                                if (v162 == v161) {
                                    v163 = *(uint32_u *)(v159->f0x0_64 + 56);
                                    v164 = *(uint32_u *)(v71->f0x0_64 + 56);
                                    v165 = v163 < v164;
                                    if (v163 > v164) goto continue_b66;
                                    if (v165) {
                                        v159 = v157;
                                        v160 = v71;
                                        goto L_b68;
                                    }
                                } else {
                                    if (v162 < v161) goto continue_b66;
                                    if (v162 > v161) {
                                        v159 = v157;
                                        v160 = v71;
                                        goto L_b68;
                                    }
                                }
                                v166 = (void *)v71 - 24;
                                if (v157 == v71) {
                                    v71 = v166;
                                } else {
                                    v167 = (void *)v71 - 8;
                                    v168 = *(uint64_u *)v167;
                                    local_78 = v168;
                                    v169 = *(uint128_u *)v166;
                                    local_88 = v169;
                                    v170 = (void *)v157 - 8;
                                    *(uint64_u *)v167 = *(uint64_u *)v170;
                                    *(uint128_u *)v166 = *(uint128_u *)v159;
                                    *(uint64_u *)v170 = v168;
                                    *(uint128_u *)v159 = v169;
                                    v71 = v166;
                                }
                            continue_b66:
                                v157 = v159;
                            } while ((uint64_t)v157 > (uint64_t)a1);
                            v160 = v71;
                        }
                    L_b68:
                        if ((void *)v156 == a2 && (void *)v159 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if (!((int64_t)((uint64_t)v160 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v158))) {
                                sub_1452ab6f0(a1, v160, a3);
                                v2 = a2;
                                a1 = v158;
                            } else {
                                sub_1452ab6f0(v158, a2, a3);
                                v2 = v160;
                                a2 = v160;
                                v158 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 792) goto break_1452abe87;
                            a1 = v158;
                            goto break_b88;
                        }
                        if (__builtin_expect(!!((void *)v159 == a1), 0)) {
                            if (v158 != v156) {
                                v171 = v160->f0x10_64;
                                v172 = *(uint128_u *)v160;
                                v160->f0x10_64 = v158->f0x10_64;
                                *(uint128_u *)v160 = *(uint128_u *)v158;
                                v158->f0x10_64 = v171;
                                *(uint128_u *)v158 = v172;
                            }
                            v173 = v160->f0x10_64;
                            local_78 = v173;
                            v174 = *(uint128_u *)v160;
                            local_88 = v174;
                            v160->f0x10_64 = v156->f0x10_64;
                            *(uint128_u *)v160 = *(uint128_u *)v156;
                            v156->f0x10_64 = v173;
                            *(uint128_u *)v156 = v174;
                            v156 = (void *)v156 + 24;
                            v71 = (void *)v160 + 24;
                            v157 = v159;
                            v158 = (void *)v158 + 24;
                            goto continue_b55;
                        }
                        v157 = (void *)v159 - 24;
                        if (__builtin_expect(!!((void *)v156 == a2), 1)) {
                            v71 = (void *)v160 - 24;
                            if (v159 != v160) {
                                v175 = (void *)v159 - 8;
                                v176 = *(uint64_u *)v175;
                                v177 = *(uint128_u *)v157;
                                v178 = (void *)v160 - 8;
                                *(uint64_u *)v175 = *(uint64_u *)v178;
                                *(uint64_u *)v178 = v176;
                                *(uint128_u *)v157 = *(uint128_u *)v71;
                                *(uint128_u *)v71 = v177;
                            }
                            v179 = (void *)v160 - 8;
                            v180 = *(uint64_u *)v179;
                            local_78 = v180;
                            v181 = *(uint128_u *)v71;
                            local_88 = v181;
                            v182 = (void *)v158 - 8;
                            *(uint64_u *)v179 = *(uint64_u *)v182;
                            v158 = (void *)v158 - 24;
                            *(uint128_u *)v71 = *(uint128_u *)v158;
                            *(uint64_u *)v182 = v180;
                            *(uint128_u *)v158 = v181;
                            goto continue_b55;
                        }
                        v183 = v156->f0x10_64;
                        local_78 = v183;
                        v184 = *(uint128_u *)v156;
                        local_88 = v184;
                        v185 = (void *)v159 - 8;
                        v156->f0x10_64 = *(uint64_u *)v185;
                        *(uint128_u *)v156 = *(uint128_u *)v157;
                        *(uint64_u *)v185 = v183;
                        *(uint128_u *)v157 = v184;
                        if ((uint64_t)&v156->f0x18_64 < (uint64_t)a2) {
                            v71 = v160;
                            v156 = (void *)v156 + 24;
                            break;
                        }
                        v71 = v160;
                        v156 = (void *)v156 + 24;
                    }
                }
                v186 = v71->f0xc_32;
                v187 = v156->f0xc_32;
                if (v186 == v187) {
                    v188 = *(uint32_u *)(v71->f0x0_64 + 56);
                    v189 = *(uint32_u *)(v156->f0x0_64 + 56);
                    v190 = v188 < v189;
                    if (v188 > v189) {
                        v156 = (void *)v156 + 24;
                        continue;
                    }
                    if (v190) goto L_b59;
                } else {
                    if (v186 < v187) {
                        v156 = (void *)v156 + 24;
                        continue;
                    }
                    if (v186 > v187) goto L_b59;
                }
                if (v156 == v158) {
                    v158 = (void *)v158 + 24;
                } else {
                    v191 = v158->f0x10_64;
                    local_78 = v191;
                    v192 = *(uint128_u *)v158;
                    local_88 = v192;
                    v158->f0x10_64 = v156->f0x10_64;
                    *(uint128_u *)v158 = *(uint128_u *)v156;
                    v156->f0x10_64 = v191;
                    *(uint128_u *)v156 = v192;
                    v158 = (void *)v158 + 24;
                }
                v156 = (void *)v156 + 24;
            }
        break_1452abe87:;
        }
    }
break_b88:
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v193 = a1;
    v194 = (void *)a1 + 24;
    for (;;) {
        v195 = v193->f0x20_32;
        v196 = (struct s_1452ab6f0_33 *)v193->f0x18_64;
        v197 = v193->f0x24_32;
        v198 = v193->f0x28_64;
        v199 = a1->f0xc_32;
        if (__builtin_expect(!!(v197 == v199), 0)) {
            if (v196->f0x38_32 <= *(uint32_u *)(a1->f0x0_64 + 56)) {
                v200 = v194;
                goto L_b99;
            }
        } else if (v197 >= v199) {
            v200 = v194;
            goto L_b99;
        }
        sub_14503ae80(a1, v194, (void *)v193 + 48);
        a1->f0x0_64 = (uint64_t)v196;
        a1->f0x8_32 = v195;
        v200 = a1;
        goto continue_b92;
        for (;;) {
        L_b99:
            v201 = (void *)v200 - 24;
            v202 = *(uint32_u *)((void *)v200 - 12);
            if (v197 == v202) {
                if (v196->f0x38_32 <= *(uint32_u *)(v201->f0x0_64 + 56)) break;
            } else if (v197 >= v202) break;
            v200->f0x10_64 = *(uint64_u *)((void *)v200 - 8);
            *(uint128_u *)v200 = *(uint128_u *)v201;
            v200 = v201;
        }
        v200->f0x0_64 = (uint64_t)v196;
        v200->f0x8_32 = v195;
    continue_b92:
        v200->f0xc_32 = v197;
        v200->f0x10_64 = v198;
        if ((void *)&v194->f0x18_64 == a2) {
            return;
        }
        v193 = v194;
        v194 = (void *)v194 + 24;
    }
}

void sub_1452ac4c0(void *a1)
{
    float v1, v8, v11, v12, v14, v24, v25, v26;
    uint128_t v2, v16, v17, v29;
    uint32_t v3, v6, v18, v21, v27;
    void *v4, *v7, *v15, *v19;
    uint64_t v5, v10, v20, v28;
    int32_t v9, v13, v23;
    uint8_t v22;

    if (__builtin_expect(!!(*(int32_u *)&g_149aa5b50 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149aa5b50);
        if (*(uint32_u *)&g_149aa5b50 == -1) {
            sub_140495340(&g_149aa5af0);
            atexit(sub_144343860);
            sub_1455db934(&g_149aa5b50);
        }
    }
    sub_1452aa980(&g_149aa5af0);
    if (*(uint8_t *)&g_14ab4bb00 != 1) {
        v1 = 1.0f;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x33b0be3d, 0.5f,   &v2);
        v1 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 1e-5f), 0, 32), u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32)));
    }
    v3 = *(uint32_u *)&g_14ab48110;
    if (v3 != 0) {
        v4 = (void *)g_14ab4811c;
        v5 = 0;
        v6 = v3;
        do {
            v7 = v4 - 4;
            v8 = *(float_u *)v7;
            if (0.0f > v8) goto continue_b8;
            v9 = *(uint32_u *)(v4 - 8);
            v10 = (int64_t)v9 << 2;
            v11 = *(float_u *)(a1 + v10);
            v12 = *(float_u *)(g_14ab48d40 + v10);
            if (__builtin_expect(!!(*(uint8_t *)v4 == 1), 0)) {
                v13 = (uint32_t)sub_1452ac830((uint32_t)v9, &g_14ab48714);
                if (v13 == -1) {
                    v14 = v11;
                } else {
                    v14 = *(float_u *)(g_14ab4871c + (int64_t)v13 * 12);
                }
                v12 = f32_fma(v1, v12 - v14, v14);
            }
            v15 = *(ptr_u *)&g_14ab7ed20;
            *(float_u *)v7 = v12;
            v16 = (uint128_t)as_u32(f32_fma(v12 - v11, v8, v11));
            ((void (*)(FD_ANYARGS))sub_1452ac800)(*(uint32_u *)(v15 + (int64_t)v9 * 24 + 20),   &v17);
            sub_1452aa990(&g_149aa5af0, (uint32_t)v9, v16, v17);
            v6 = *(uint32_u *)&g_14ab48110;
        continue_b8:
            v5 = v5 + 1;
            v4 = v4 + 12;
        } while (v5 < v6);
    }
    v18 = *(uint32_u *)&g_14ab48714;
    if (v18 != 0) {
        v19 = (void *)&g_14ab48720;
        v20 = 0;
        v21 = v18;
        do {
            v22 = *(uint8_t *)v19;
            if (v22 != 1) goto continue_b16;
            v23 = *(uint32_u *)(v19 - 8);
            if ((uint32_t)sub_1452ac830((uint32_t)v23, &g_14ab48110) != -1) goto continue_b16;
            v24 = *(float_u *)(v19 - 4);
            v25 = *(float_u *)(a1 + ((int64_t)v23 << 2));
            v26 = f32_fma(v1, v25 - v24, v24);
            if (0.01 > (double)as_f32(as_u32(v26 - v25) & 0x7fffffff)) goto continue_b16;
            v27 = *(uint32_u *)&g_14ab48110;
            if (v27 <= 127) {
                v28 = (uint64_t)v27 * 12;
                *(uint32_u *)(g_14ab48114 + v28) = v23;
                *(float_u *)(g_14ab48118 + v28) = v26;
                *(uint8_t *)(g_14ab4811c + v28) = v22;
                *(uint32_u *)&g_14ab48110 = v27 + 1;
            }
            ((void (*)(FD_ANYARGS))sub_1452ac800)(*(uint32_u *)(*(uint64_u *)&g_14ab7ed20 + (int64_t)v23 * 24 + 20),   &v29);
            sub_1452aa990(&g_149aa5af0, (uint32_t)v23, v26, v29);
            v21 = *(uint32_u *)&g_14ab48714;
        continue_b16:
            v20 = v20 + 1;
            v19 = v19 + 12;
        } while (v20 < v21);
    }
    sub_1452a9c70(*(uint32_u *)&g_149aa5af4, *(uint64_u *)&g_149aa5af8, 1.0f);
    memcpy(&g_14ab48714, &g_14ab48110, 1540);
    *(uint32_u *)&g_14ab4a398 = *(uint32_u *)&g_14ab48d4c;
    return;
}

void sub_1452ac800(uint64_t a1)
{
    if ((uint32_t)a1 == 2) {
        return;
    }
    if ((uint32_t)a1 != 3) {
        if ((uint32_t)(a1 - 5) < 2) {
            return;
        }
        if ((uint32_t)a1 == 4) {
            return;
        }
    }
    return;
}

int32_t sub_1452ac830(uint32_t a1, void *a2)
{
    uint32_t v1;
    struct s_1452ac830_32 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a2 + 4;
    v3 = 0;
    while (v2->f0x0_32 != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = (void *)v2 + 12;
    }
    return v2->f0x8_8 != 0 ? (uint32_t)v3 : 0xffffffff;
}

void sub_1452ac870(struct s_1452ac870_0 *a1, float a2, uint8_t a3)
{
    uint32_t v1, v2, v6, v10, v12, v16;
    uint64_t v3, v4, v7, v8, v9, v13, v14, v15, v17, v18, v19, v20;
    uint8_t v5;
    void *v11;

    v1 = a1->f0x800_32;
    v2 = *(uint32_u *)&g_14ab48110;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if (__builtin_expect(!!(((v2 == 0) | a3) == 0), 0)) {
            v3 = 0;
            do {
                v4 = v3 * 12;
                v5 = *(uint8_t *)(g_14ab4811c + v4);
                v6 = *(uint32_u *)(g_14ab48114 + v4);
                v7 = 0;
                while (*(uint32_u *)((void *)a1 + (v7 << 3)) != v6) {
                    v7 = v7 + 1;
                    if (v1 == v7) {
                        if (v5 != 0) break;
                        v8 = v4 + (uint64_t)g_14ab48118;
                        *(float_u *)v8 = f32_max_x86(*(float_u *)v8 - a2, 0.0f);
                        break;
                    }
                }
                v3 = v3 + 1;
            } while (v3 != v2);
        }
        v9 = 0;
        v10 = v2;
        for (;;) {
            v11 = (void *)a1 + (v9 << 3);
            v12 = *(uint32_u *)v11;
            if (v10 == 0) {
                v13 = 0;
            } else {
                v13 = v10;
                v14 = (v13 << 2) + (v13 << 3);
                v15 = 0;
                for (;;) {
                    if (*(uint32_u *)(g_14ab48114 + v15) == v12) goto continue_b9;
                    v15 = v15 + 12;
                    if (v14 == v15) {
                        if (v10 > 127) goto continue_b9;
                        break;
                    }
                }
            }
            v16 = v10 + 1;
            v17 = v13 * 12;
            *(uint32_u *)(g_14ab48114 + v17) = v12;
            *(uint32_u *)(g_14ab48118 + v17) = 0x3f800000;
            *(uint8_t *)(g_14ab4811c + v17) = *(uint8_t *)(v11 + 4);
            *(uint32_u *)&g_14ab48110 = v16;
            v10 = v16;
        continue_b9:
            v9 = v9 + 1;
            if (v9 == v1) {
                return;
            }
        }
    }
    if (v2 == 0) {
        return;
    }
    v18 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
    v19 = 0;
    for (;;) {
        if ((*(uint8_t *)(g_14ab4811c + v19) | a3) == 0) {
            v20 = v19 + (uint64_t)g_14ab48118;
            *(float_u *)v20 = f32_max_x86(*(float_u *)v20 - a2, 0.0f);
        }
        v19 = v19 + 12;
        if (v18 == v19) break;
    }
    return;
}
