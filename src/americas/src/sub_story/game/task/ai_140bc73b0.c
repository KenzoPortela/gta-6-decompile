#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bc73b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402ec7f0.h"
#include "americas/src/sub_story/game/task/ai_1402eca50.h"
#include "americas/src/sub_story/game/task/ai_1402ecab0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/network/network_1407de6c0.h"
#include "americas/src/sub_story/game/physics/physics_1409f7070.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6f050.h"
#include "americas/src/sub_story/game/physics/physics_14211ded0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145448050.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140bc73b0(void)
{
    sub_140bc73c0();
    return 1;
}

void sub_140bc73c0(void)
{
    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_140bc73d0(); return;
    }
    return;
}

void sub_140bc73d0(void)
{
    sub_140bc7420();
    if (__builtin_expect(!!(*(uint32_u *)&g_149edb9b4 == 2), 0)) {
        if ((uint8_t)sub_140bc7910() != 0) {
            *(uint32_u *)&g_149edb1a4 = *(uint32_u *)&g_149edb1a0;
            *(uint32_u *)&g_149edb1a0 = 0;
            *(uint32_u *)&g_149edb9b4 = 3;
            sub_140a6f260(); return;
        }
    }
    return;
}

void sub_140bc7420(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_140bc7420_32 *v1;
    uint64_t v2, v8, v9, v12, v17, v18, v21;
    uint8_t v3, v4;
    struct s_144daf0b0_0 *v5;
    float v6, v7, v20;
    void *v10, *v15;
    uint32_t v11, v14;
    uint128_t v13, v22, v23, v24;
    struct s_140bc7420_33 *v16;
    struct s_140bc7420_34 *v19;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_60;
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
    local_58 = xmm6;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e56ee0;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4_8;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = *(uint8_t *)&g_14ab75f2c;
            if (v4 == 255) {
                v2 = 0;
            } else {
                v5 = (struct s_144daf0b0_0 *)sub_144ea6020(v4);
                if (v5 == NULL) {
                    v2 = 0;
                } else {
                    sub_144daf0b0(v5, local_78);
                    if (!(*(float_u *)(g_149e56e64 + ((uint64_t)*(uint8_t *)&g_149e56e70 << 2)) > *(float_u *)&g_149edd9a8)) {
                        v2 = 0;
                    } else {
                        v6 = *(float_u *)local_78;
                        v7 = *(float_u *)&local_78[4];
                        v8 = (uint64_t)((uint32_t)v3 << 2) * 5;
                        v9 = 0;
                        do {
                            v10 = (void *)v1 + v9;
                            if ((*(uint8_t *)(v10 + 24) & 1) == 0) goto continue_b27;
                            if (!(v6 >= *(float_u *)(v10 + 8)) || !(v7 >= *(float_u *)(v10 + 12))) goto continue_b27;
                            if (!(*(float_u *)(v10 + 16) >= v6)) goto continue_b27;
                            if (!(*(float_u *)(v10 + 20) >= v7)) goto continue_b27;
                            if ((uint8_t)sub_1450c5b80(0, 0) != 0) {
                                v2 = 1;
                                goto L_b16;
                            }
                            v11 = *(uint32_u *)&g_149edd988;
                            v12 = (((uint64_t)v11 << 3) + 15) & 0xfffffffffffffff0;
                            __chkstk();
                            v13 = v_shuffle32x4(*(uint128_t *)&g_149ed88e0, 0x41a00000, 0, 1, 2, 4);
                            *(uint32_u *)&local_78[4] = 0;
                            *(ptr_u *)&local_78[8] = (void *)&local_98 - v12;
                            *(uint32_u *)local_78 = v11;
                            local_98 = v13;
                            sub_145448050(&local_98, local_78, 0);
                            v14 = *(uint32_u *)&local_78[4];
                            v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if (v14 == 0) goto L_b16;
                            v15 = *(ptr_u *)&local_78[8];
                            *(ptr_u *)&local_88[8] = v15 + ((uint64_t)v14 << 3);
                            for (;;) {
                                v16 = *(ptr_u *)v15;
                                if (v16->f0x114_32 != 0) {
                                    v17 = 0;
                                    v18 = 16;
                                    do {
                                        *(uint64_u *)local_88 = 0;
                                        local_60 = 0;
                                        sub_1402538c0(v16, (uint32_t)v17, local_88, &local_60);
                                        v19 = (struct s_140bc7420_34 *)local_60;
                                        if (v19 == NULL) goto continue_b23;
                                        v20 = v19->f0x114_f32;
                                        if (!(v20 > 0.0f)) goto continue_b23;
                                        v21 = v16->f0x118_64 + v18;
                                        v22 = v_fmuladd32x4(v_fadd32x4(*(uint128_t *)v21, *(uint128_u *)(v21 - 16)), u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)&g_149ed88e0);
                                        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                                        if (v20 * v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                                            v2 = 0;
                                            goto L_b16;
                                        }
                                    continue_b23:
                                        v17 = v17 + 1;
                                        v18 = v18 + 80;
                                    } while (v17 < v16->f0x114_32);
                                    v2 = __clobbered_rcx;
                                }
                                v15 = v15 + 8;
                                v2 = (v2 & 0xffffffffffffff00) | 1;
                                if ((uint64_t)v15 == *(uint64_u *)&local_88[8]) goto L_b16;
                            }
                        continue_b27:
                            v9 = v9 + 20;
                        } while (v8 != v9);
                        v2 = 0;
                    }
                }
            }
        }
    }
L_b16:
    sub_140bc76e0(v2);
    sub_1407de6c0(&g_149edb9c0);
    sub_140bc7700();
    return;
}

void sub_140bc76e0(uint8_t a1)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149edba01 != a1), 0)) {
        *(uint8_t *)&g_149edba01 = a1;
        *(uint8_t *)&g_149edc1d0 = 0;
    }
    return;
}

void sub_140bc7700(void)
{
    uint32_t v1, v2, v4, v5, v7, v9, v11, v17, v19, v21, v23;
    bool v3, v20, v25, v29;
    int32_t v6, v16;
    uint128_t v8;
    void *v10, *v14;
    uint64_t v12, v13, v18;
    v256_t v15;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149edc1b0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149edc1b0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149edc1c8;
            if (v4 >= *(uint32_u *)&g_149edc194) {
                sub_140465670(&g_149edc1b0); return;
            }
            if (*(int32_u *)&g_149edc1cc < 1) {
                sub_140465670(&g_149edc1b0); return;
            }
            v5 = v4;
            v6 = 0;
            do {
                v7 = *(uint32_u *)&g_149edc194;
                if (v5 >= v7) {
                    sub_140465670(&g_149edc1b0); return;
                }
                if (*(uint32_u *)&g_149edbdb4 == *(uint32_u *)&g_149edbdb0) {
                    *(uint32_u *)&g_149edc1c8 = v7;
                    sub_140465670(&g_149edc1b0); return;
                }
                ((void (*)(FD_ANYARGS))sub_14211ded0)((uint64_t)v5 * 48 + *(uint64_u *)&g_149edc198,   &v8);
                if (*(float_u *)(g_149e56b20 + ((uint64_t)*(uint8_t *)&g_149e56b2c << 2)) >= as_f32((uint32_t)v8)) {
                    v9 = *(uint32_u *)&g_149edbdb4;
                    v11 = v9 + 1;
                    v10 = *(ptr_u *)&g_149edc198;
                    v12 = (uint64_t)*(uint32_u *)&g_149edc1c8 * 48;
                    *(uint32_u *)&g_149edbdb4 = v11;
                    v13 = (uint64_t)v9 * 48;
                    v14 = v10 + v12;
                    v15 = *(v256_u *)v14;
                    *(v256_u *)(g_149edbdd0 + v13) = *(v256_u *)(v14 + 16);
                    *(v256_u *)(g_149edbdc0 + v13) = v15;
                    ((void (*)(FD_ANYARGS))sub_140259790)(&g_149edbdb0, v8, (uint8_t)v11);
                }
                v16 = v6 + 1;
                v17 = *(uint32_u *)&g_149edc1c8 + 1;
                *(uint32_u *)&g_149edc1c8 = v17;
                v5 = v17;
                v6 = v16;
            } while (v6 < *(int32_u *)&g_149edc1cc);
            sub_140465670(&g_149edc1b0); return;
        }
        v18 = v1;
        v19 = atomic_cas32((uint64_t)&g_149edc1b0, v1, v1 + 0x10000);
        v20 = v1 == v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_149edc1c0 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = *(uint64_u *)&g_149edc1c0;
            v23 = v21;
            for (;;) {
                if (__builtin_expect(!!(v22 < 4294967296), 0)) {
                    pause();
                    v22 = *(uint64_u *)&g_149edc1c0;
                } else {
                    v24 = atomic_cas64((uint64_t)&g_149edc1c0, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v25 = v22 == v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = *(uint64_u *)&g_149edc1c0;
        do {
            local_30 = v27;
            for (; v27 <= 4294967295; v27 = local_30) {
                if ((uint8_t)sub_140006180(&g_149edc1c0, 1, &local_30) != 0) goto L_b17;
            }
            v28 = atomic_cas64((uint64_t)&g_149edc1c0, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
            v29 = v27 == v28;
            v27 = v29 ? v27 : v28;
        } while (local_30 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}

int8_t sub_140bc7910(void)
{
    struct s_140bc7910_32 *v1;
    struct s_140bc7910_33 *v2;
    struct s_140bc7910_34 *v3;
    struct s_140bc7910_35 *v4;
    struct s_140bc7910_36 *v5;
    struct s_140bc7910_37 *v6;
    struct s_140bc7910_38 *v7;
    struct s_140bc7910_39 *v8;
    struct s_140bc7910_40 *v9;
    struct s_140bc7910_41 *v10;
    struct s_140bc7910_42 *v11;
    struct s_140bc7910_43 *v12;
    struct s_140bc7910_44 *v13;
    struct s_140bc7910_45 *v14;
    struct s_140bc7910_46 *v15;
    struct s_140bc7910_47 *v16;
    struct s_140bc7910_48 *v17;
    struct s_140bc7910_49 *v18;

    v1 = *(ptr_u *)&g_149edb110;
    if (v1 != NULL && (v1->f0x94_8 & 4) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149edb118;
    if (v2 != NULL && (v2->f0x94_8 & 4) == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_149edb120;
    if (v3 != NULL && (v3->f0x94_8 & 4) == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_149edb128;
    if (v4 != NULL && (v4->f0x94_8 & 4) == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_149edb130;
    if (v5 != NULL && (v5->f0x94_8 & 4) == 0) {
        return 0;
    }
    v6 = *(ptr_u *)&g_149edb138;
    if (v6 != NULL && (v6->f0x94_8 & 4) == 0) {
        return 0;
    }
    v7 = *(ptr_u *)&g_149edb140;
    if (v7 != NULL && (v7->f0x94_8 & 4) == 0) {
        return 0;
    }
    v8 = *(ptr_u *)&g_149edb148;
    if (v8 != NULL && (v8->f0x94_8 & 4) == 0) {
        return 0;
    }
    v9 = *(ptr_u *)&g_149edb150;
    if (v9 != NULL && (v9->f0x94_8 & 4) == 0) {
        return 0;
    }
    v10 = *(ptr_u *)&g_149edb158;
    if (v10 != NULL && (v10->f0x94_8 & 4) == 0) {
        return 0;
    }
    v11 = *(ptr_u *)&g_149edb160;
    if (v11 != NULL && (v11->f0x94_8 & 4) == 0) {
        return 0;
    }
    v12 = *(ptr_u *)&g_149edb168;
    if (v12 != NULL && (v12->f0x94_8 & 4) == 0) {
        return 0;
    }
    v13 = *(ptr_u *)&g_149edb170;
    if (v13 != NULL && (v13->f0x94_8 & 4) == 0) {
        return 0;
    }
    v14 = *(ptr_u *)&g_149edb178;
    if (v14 != NULL && (v14->f0x94_8 & 4) == 0) {
        return 0;
    }
    v15 = *(ptr_u *)&g_149edb180;
    if (v15 != NULL && (v15->f0x94_8 & 4) == 0) {
        return 0;
    }
    v16 = *(ptr_u *)&g_149edb188;
    if (v16 != NULL && (v16->f0x94_8 & 4) == 0) {
        return 0;
    }
    v17 = *(ptr_u *)&g_149edb190;
    if (v17 == NULL || (v17->f0x94_8 & 4) != 0) {
        v18 = *(ptr_u *)&g_149edb198;
        if (v18 == NULL || (v18->f0x94_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}
