#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14170c7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025f330.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1430f3b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1430f3bb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/renderer/renderer_145206b00.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/peds/peds_145298530.h"
#include "americas/src/sub_story/game/peds/peds_1452989c0.h"
#include "americas/src/sub_story/game/scene/scene_14542a040.h"
#include "americas/src/sub_story/game/system/system_1456aaba0.h"

int32_t sub_14170c7a0(struct s_14170c7a0_0 *a1, struct s_14170c870_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3;
    uint16_t v4;
    void *v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0xed_8 != 1), 0)) {
        v1 = 0;
    } else {
        v2 = a5;
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, &local_88);
        if (__builtin_expect(!!(a4 == 0), 0)) {
            v3 = local_88;
            local_68 = v3;
            if (__builtin_expect(!!((uint8_t)sub_145206b00(a1, &local_68, 1) != 0), 0)) {
                a4 = (uint64_t)&local_88;
            } else {
                v4 = a1->f0x18_16;
                v5 = (void *)a1->f0x10_64;
                local_78 = v3;
                a4 = sub_1430f3bb0(v5, v4, &local_78);
                if (__builtin_expect(!!(a4 == 0), 0)) {
                    a4 = (uint64_t)&local_88;
                }
            }
        }
        local_88 = *(uint128_t *)a4;
        v1 = sub_14170c870(a1, a2, &local_88, a3, v2);
    }
    return v1;
}

int32_t sub_14170c870(struct s_14170c870_0 *a1, struct s_14170c870_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t r15;
    uint8_t v1, v3, v21, v36;
    uint32_t v2, v7, v8, v9, v12, v13, v17, v26, v29, v30, v39, v40;
    void *v4, *v14;
    uint32_t v5, v15;
    struct s_14170c870_39 *v6;
    struct s_14170c870_33 *v10;
    struct s_14170c870_34 *v11;
    struct s_14170c870_40 *v16;
    uint64_t v18, v20, v22, v23, v31;
    struct s_1410e18c0_0 *v19;
    struct s_14170c870_35 *v24;
    struct s_14170c870_36 *v25;
    uint16_t v27;
    uint128_t v28, v32, v33, v34;
    float v35;
    struct s_14170c870_37 *v37, *v38;
    uint8_t local_628[65];
    uint8_t local_5e7[2];
    uint8_t local_5e5[29];
    uint8_t local_5c8[16];
    uint8_t local_5b8[16];
    uint128_t local_5a8;
    uint64_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint8_t local_538[8];
    uint32_t local_530;

    v1 = a1->f0xed_8;
    *(uint64_u *)&local_5e5[13] = a4;
    *(uint64_u *)&local_5e5[5] = a3;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = *(uint8_t *)(sub_144f855e0(v2) + 480);
    *(uint8_t *)&local_5e7[1] = v3;
    if (__builtin_expect(!!(v3 == 22), 0)) {
        v4 = *(ptr_u *)&local_5e5[5];
        *(uint32_u *)local_538 = 0xffffffff;
        local_548 = *(uint128_t *)v4;
        sub_14126ceb0(a1, &local_548, local_538);
        v5 = *(uint32_u *)local_538;
        if (v5 == -1) {
            return 0;
        }
        if (v5 >= 0) {
            if (v5 < a1->f0x8_16) {
                v6 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(uint32_t)v5 << 3));
                if (v6 != NULL && (v6->f0x18_8 & 2) != 0) {
                    local_558 = *(uint128_t *)*(uint64_u *)&local_5e5[5];
                    v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 5))(v6, &local_558);
                    if (v7 == -1) {
                        return 0;
                    }
                    v8 = *(uint32_u *)(v6->f0x8_64 + ((uint64_t)v7 * 9 + (uint64_t)v7 * 18 + v7));
                    *(uint32_u *)*(uint64_u *)&local_5e5[13] = v8;
                    return (r15 & 0xffffffffffffff00) | 1;
                }
            }
        }
        v9 = a2->f0x9c_32;
    } else {
        v9 = v2;
    }
    v10 = (struct s_14170c870_33 *)sub_144fe39f0(v9);
    if (v10 == NULL) {
        *(uint32_u *)&local_5e5[1] = 0;
    } else {
        *(uint32_u *)&local_5e5[1] = (uint32_t)(uint16_t)v10->f0x60_32 >> 15;
    }
    v11 = (struct s_14170c870_34 *)sub_144eb3750(v9);
    if (v11 != NULL) {
        v12 = (uint32_t)sub_144e238f0(v11->f0x9c_32);
    } else {
        v12 = 0;
    }
    v13 = a2->f0xe8_32 & 0x380000;
    if (__builtin_expect(!!(v13 == 0x180000), 0)) {
        v14 = *(ptr_u *)&local_5e5[5];
        *(uint32_u *)local_538 = 0xffffffff;
        local_568 = *(uint128_t *)v14;
        sub_14126ceb0(a1, &local_568, local_538);
        v15 = *(uint32_u *)local_538;
        if (v15 != -1 && v15 >= 0) {
            if (v15 < a1->f0x8_16) {
                v16 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(uint32_t)v15 << 3));
                if (v16 != NULL) {
                    local_578 = *(uint128_t *)*(uint64_u *)&local_5e5[5];
                    v17 = ((uint32_t (*)(FD_ANYARGS))VCALL(v16, 5))(v16, &local_578);
                    if (v17 != -1) {
                        r15 = (uint64_t)v17 * 9 + (uint64_t)v17 * 18 + v17;
                        v18 = v16->f0x8_64 + r15;
                        if (*(uint8_t *)(v18 + 24) == 0) {
                            if (__builtin_expect(!!(*(uint8_t *)&local_5e5[1] == 0), 1)) {
                                v8 = *(uint32_u *)v18;
                                *(uint32_u *)*(uint64_u *)&local_5e5[13] = v8;
                                return (r15 & 0xffffffffffffff00) | 1;
                            }
                            if ((uint8_t)sub_14170cea0(v16, a2) != 0) {
                                v8 = *(uint32_u *)v18;
                                *(uint32_u *)*(uint64_u *)&local_5e5[13] = v8;
                                return (r15 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
            }
        }
    }
    VCALL(a2, 142)(a2, local_5b8, 0);
    v19 = (struct s_1410e18c0_0 *)sub_14522be80(a2->f0x9c_32);
    if (v19 != NULL) {
        local_588 = *(uint128_t *)*(uint64_u *)&local_5e5[5];
        v20 = sub_1451b0bc0(v19, &local_588, local_538, 1, 0xffffffff, 0xffffffff, 1);
        sub_1410e18c0(v19, local_5c8, (uint32_t)v20);
        *(uint128_t *)local_5b8 = *(uint128_t *)local_5c8;
    }
    *(uint64_u *)local_538 = 150;
    if (a1->f0x8_16 == 0) {
        return 0;
    }
    *(uint32_u *)&local_5e5[25] = v12;
    v21 = (v13 != 0x180000) | *(uint8_t *)&local_5e5[1];
    v22 = 0;
    v23 = 0;
    do {
        v24 = *(ptr_u *)(a1->f0x0_64 + (v22 << 3));
        v25 = (struct s_14170c870_36 *)v24->f0x8_64;
        if ((uint8_t)sub_145298950(v25, v24->f0x10_16) != 0) goto continue_b23;
        v26 = v24->f0x18_32;
        if ((v26 >> 11) & 1 || (*(uint8_t *)&local_5e7[1] != 22 && (v26 & 2) != 0)) goto continue_b23;
        if (a5 == 0) {
            v27 = v26;
        } else {
            if (((uint8_t)v26 & 4) == 0) goto continue_b23;
            if ((uint8_t)sub_14170ce60(v24->f0x28_32) != 0) {
                sub_140950650(v25->f0x0_32, &local_598);
                v28 = v_fmul32x4((uint128_t)local_598, (uint128_t)*(uint64_u *)local_5b8);
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) goto continue_b23;
                v27 = v24->f0x18_32;
            } else {
                v27 = v26;
            }
        }
        if ((v27 >> 8) & 1) {
            v29 = *(uint32_u *)(a2->f0x20_64 + 92);
            if ((uint8_t)sub_14542a040(v29) == 0) {
                if ((uint8_t)sub_1456aaba0(v29) == 0) goto continue_b23;
            }
        }
        if (v21 != 0) {
            if (v24->f0x5d_8 != 1) goto continue_b23;
            if ((uint8_t)sub_14170cea0(v24, a2) == 0) goto continue_b23;
        }
        v30 = v23 + 1;
        *(uint32_u *)&local_538[4] = v30;
        v31 = (uint64_t)local_628 + ((uint64_t)(uint32_t)v23 << 3);
        *(uint32_u *)(v31 + 248) = v22;
        VCALL(v24, 7)(v24, &local_5a8);
        v32 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_5e5[5], local_5a8);
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = as_f32(rsqrtss((uint32_t)v34));
        *(uint32_u *)(v31 + 252) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v34)), 0, 32) & insert128(v34, as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * as_f32((uint32_t)v34), 0.5f), v35, v35) * as_f32((uint32_t)v34)), 0, 32);
        v23 = v30;
    continue_b23:
        v22 = v22 + 1;
    } while (v22 < a1->f0x8_16);
    if ((uint32_t)v23 == 0) {
        return 0;
    }
    qsort(&local_530, (uint32_t)v23, 8, sub_1430f3b80);
    v36 = *(uint32_u *)&local_5e5[25];
    if (__builtin_expect(!!(*(uint32_u *)&local_538[4] != 0), 1)) {
        if (__builtin_expect(!!(((uint8_t)*(uint32_u *)&local_5e5[1] | v36) != 0), 0)) {
            v37 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)local_530 << 3));
            sub_14170cf80(v37->f0x8_64, v37->f0x5c_8, local_5c8, local_5e7, local_5e5);
        } else {
            v23 = 0;
            v38 = NULL;
            for (;;) {
                v37 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)*(uint32_u *)(local_628 + (v23 << 3) + 248) << 3));
                sub_14170cf80(v37->f0x8_64, v37->f0x5c_8, local_5c8, local_5e7, local_5e5);
                if (*(uint8_t *)local_5c8 != 0) break;
                v38 = (struct s_14170c870_37 *)(*(uint8_t *)local_5e7 != 0 ? (v38 != NULL ? (uint64_t)v38 : (uint64_t)v37) : (uint64_t)v38);
                v23 = v23 + 1;
                if (v23 >= *(uint32_u *)&local_538[4]) {
                    if (v38 != NULL) goto L_b54;
                    goto L_b31;
                }
            }
        }
        v38 = v37;
        goto L_b54;
    }
L_b31:
    v38 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)local_530 << 3));
    if (v38 == NULL) {
        return 0;
    }
L_b54:
    v39 = (v23 & 0xffffffffffffff00) | 1;
    v40 = (uint32_t)sub_1452989c0(v38, 1, 1);
    if (__builtin_expect(!!(v40 != -1), 0)) {
        *(uint32_u *)*(uint64_u *)&local_5e5[13] = *(uint32_u *)(v38->f0x8_64 + ((uint64_t)v40 * 9 + (uint64_t)v40 * 18 + v40));
        return v39;
    }
    return 0;
}

uint64_t sub_14170ce60(uint128_t a1)
{
    uint128_t v1;
    int32_t v2;

    v1 = a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = v_fcmp_olt32x4(0x3f000000, v1) & v_fcmp_olt32x4(v1, 0x3f800000);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_14170cea0(struct s_14170cf10_0 *a1, struct s_144eb41a0_0 *a2)
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
    sub_144eb41a0(a2, local_38, 1);
    v1 = *(uint128_t *)local_38;
    local_58 = *(uint128_t *)&local_38[16];
    local_48 = v1;
    return sub_14170cf10(a1, &local_48, &local_58, -0.5f);
}

int8_t sub_14170cf10(struct s_14170cf10_0 *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    if (!(as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) > a1->f0x34_f32 + 0.75f) && !(as_f32((uint32_t)v1) > f32_fma(a1->f0x2c_f32, 0.5f, -a4) + a1->f0x30_f32)) {
        ((void (*)(FD_ANYARGS))sub_14094fe00)((uint16_t)a1->f0x1c_32,   &v2);
        if (!(as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) > as_f32((uint32_t)v2))) {
            return 1;
        }
    }
    return 0;
}

void sub_14170cf80(void *a1, uint8_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v7, v8, v9, v13;
    uint8_t v2, v11, v12;
    uint32_t v3, v6;
    void *v10;

    v1 = a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    v2 = *(uint8_t *)(a1 + 24);
    if (__builtin_expect(!!(a2 == 1), 0)) {
        *(uint8_t *)a3 = v2 == 0;
    } else {
        if (v2 != 0) {
            v3 = 3;
        } else {
            v3 = *(uint8_t *)(a1 + 52) != 0;
        }
        v4 = (uint32_t)((uint64_t)a2 - 1);
        v5 = v4 * 9 + v4 * 18 + v4;
        if (*(uint8_t *)(a1 + v5 + 24) != 0) {
            v6 = 3;
        } else {
            v7 = (uint32_t)a2 - 2;
            v6 = *(uint8_t *)(a1 + (v7 * 9 + v7 * 18 + v7) + 24) != 0;
        }
        *(uint8_t *)a3 = (v6 == 0) | (v3 == 0);
        *(uint8_t *)a4 = (v6 == 1) | (v3 == 1);
        if (a2 < 3) {
            return;
        }
        v8 = v5 - 28;
        v9 = 0;
        do {
            v10 = a1 + v9;
            if (*(uint8_t *)(v10 + 52) == 0) {
                v11 = *(uint8_t *)(v10 + 24);
                v12 = *(uint8_t *)(v10 + 80);
                v13 = (v11 | v12) == 0 ? (uint64_t)a3 : (uint64_t)a4;
                *(uint8_t *)(v11 == 0 ? v13 : (v12 != 0 ? v1 : v13)) = 1;
            }
            v9 = v9 + 28;
        } while (v8 != v9);
    }
    return;
}
