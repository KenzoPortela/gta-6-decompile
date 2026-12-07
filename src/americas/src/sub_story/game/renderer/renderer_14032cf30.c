#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_14006a150.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401eb210.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/peds/peds_1402edfa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14032cef0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/system/system_1420361c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142036c40.h"
#include "americas/src/sub_story/game/renderer/renderer_142036dd0.h"
#include "americas/src/sub_story/game/animation/animation_1435ef960.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ef9a0.h"
#include "americas/src/sub_story/game/animation/animation_1435f0130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c25c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"
#include "americas/src/sub_story/game/peds/peds_1451ebda0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec360.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/script/script_1453c6490.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/system/system_1454ded80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b2d40.h"
#include "americas/src/sub_story/game/peds/peds_1456b2de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edf020.h"

void sub_14032cf30(struct s_14032cf30_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;

    if (__builtin_expect(!!((a1->f0xbe4_32 | a1->f0x754_32) == 0), 1)) {
        return;
    }
    v1 = sub_1451bf2c0(a1, 1, 0);
    v2 = a1->f0xbec_32;
    v3 = a1->f0xbf4_32;
    sub_14032d000(a1, (uint8_t)v1);
    sub_14032d060(a1, (uint8_t)v1);
    v4 = a1->f0xbf0_32;
    if (v4 != -1) {
        v5 = a1->f0xbec_32;
        if (__builtin_expect(!!(((v5 != v4) | (v2 == v5)) == 0), 0)) {
            if ((uint8_t)sub_14032d8c0(a1) != 0) {
                sub_14032ecd0(a1, f32_to_i64_trunc(f32_fma(*(float_u *)((void *)a1 + (uint64_t)a1->f0xbf0_32 * 24 + 1880), 1000.0f, 3500.0002f)));
                sub_14032d060(a1, (uint8_t)v1);
            }
        }
    }
    a1->f0xc4b_8 = ((v3 ^ a1->f0xbf4_32) | (v2 ^ a1->f0xbec_32)) != 0;
    return;
}

void sub_14032d000(struct s_14032d000_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0xc30_8 == 1), 0)) {
        a1->f0xc40_32 = 0;
    } else if ((uint8_t)sub_14032d620(a1, a2) != 0) {
        a1->f0xc40_32 = 1;
    } else {
        a1->f0xc40_32 = 2;
        if (__builtin_expect(!!(a1->f0xc4c_8 != 0), 0)) {
            a1->f0xc4c_8 = 0;
        }
    }
    return;
}

void sub_14032d060(struct s_14032d060_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3;

    a1->f0xc48_16 = 0;
    v1 = a1->f0xc40_32;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        sub_1435f0460(a1);
        v2 = a2;
        a2 = v2;
    } else if (v1 == 0) {
        sub_1435f0340(a1);
        v3 = a2;
        a2 = v3;
    }
    if (a1->f0xc48_8 != 0) {
        a1->f0xbec_32 = 0xffffffff;
        a1->f0xbf4_32 = 2;
        return;
    }
    sub_14032d200(a1, a2); return;
}

uint64_t sub_14032d0d0(struct s_144f4a270_0 *a1, uint32_t a2)
{
    return sub_144f4a270(a1, a2);
}

void sub_14032d0e0(struct s_14032d0e0_0 *a1, uint8_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint32_t v5;
    uint64_t local_80;
    uint8_t local_74[4];
    uint8_t local_70[40];
    uint8_t local_48[32];

    v1 = (void *)a1 + 3173;
    if (__builtin_expect(!!((*(uint8_t *)sub_144da2350(v1) & 1) == 0), 1)) {
        return;
    }
    v2 = (void *)a1 + 3174;
    if ((*(uint8_t *)sub_144da2350(v2) & 1) != 0) {
        return;
    }
    if (a1->f0xc68_64 == 0) {
        *(uint8_t *)local_70 = 1;
        v3 = sub_144da2350(v2);
        *(uint8_t *)v3 = (uint8_t)sub_1453c6a60(local_70);
        *(uint8_t *)local_70 = 0;
        v4 = sub_144da2350(v1);
        *(uint8_t *)v4 = (uint8_t)sub_1453c6a60(local_70);
        local_80 = (uint64_t)a1;
        if (__builtin_expect(!!(a2 != 0), 0)) {
            v5 = *(uint32_u *)&g_1492dc114;
            *(uint64_u *)local_70 = 0;
            *(uint32_u *)&local_70[16] = 5;
            *(uint32_u *)&local_70[8] = 8;
            *(uint64_u *)&local_70[32] = 0;
            *(ptr_u *)local_48 = &local_80;
            *(ptr_u *)&local_48[8] = (void *)sub_1435f0330;
            *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            *(uint32_u *)&local_70[12] = v5;
            *(uint64_u *)&local_70[20] = 0x200000000;
            sub_1400548c0(*(uint64_u *)&g_14a210cb0, local_74, local_48, local_70);
        } else {
            sub_14032ed00(a1);
        }
    }
    return;
}

void sub_14032d200(struct s_14032d200_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint128_t v2;
    void *v3;
    uint64_t v4;
    float v5, v6;

    a1->f0xbf4_32 = 2;
    v1 = a1->f0x754_32;
    if (v1 == 0) {
        return;
    }
    v2 = sub_1451ebb70(a1->f0xbe4_32, a1->f0xbe8_32);
    v3 = (void *)a1 + 1880;
    v4 = 0;
    do {
        v5 = *(float_u *)v3;
        if (__builtin_expect(!!((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v2) * 1000.0f) < (uint32_t)f32_to_i64_trunc(v5 * 1000.0f)), 1)) {
            if (a2 != 0) {
                a1->f0xbec_32 = 0xffffffff;
                a1->f0xbf4_32 = 2;
                return;
            }
            if (3.0f > v5 - as_f32((uint32_t)v2) && a1->f0xbec_32 == -1) {
                return;
            }
            a1->f0xbf4_32 = 0;
        } else {
            v6 = as_f32((uint32_t)v2) - v5;
            if ((uint32_t)f32_to_i64_trunc(v6 * 1000.0f) >= 3500) goto continue_14032d27f;
            if (a1->f0xbec_32 == -1 || a1->f0xc48_8 != 0) {
                return;
            }
            a1->f0xbf4_32 = 1;
        }
        a1->f0xbec_32 = v4;
        return;
    continue_14032d27f:
        v4 = v4 + 1;
        v2 = insert128(v2, as_u32(v6 + -3.5000002f), 0, 32);
        v3 = v3 + 24;
    } while (v1 != v4);
    return;
}

void sub_14032d300(struct s_14032d300_0 *a1)
{
    struct s_14032d300_32 *v1, *v30;
    uint32_t v2, v6, v14, v22, v31;
    uint64_t v3, v7, v8, v11, v13, v16, v17, v23, v24, v27, v29, v33, v34, v35;
    struct s_14032d300_33 *v4;
    void *v5, *v9, *v10, *v12, *v18, *v19, *v20, *v21, *v25, *v26, *v28;
    struct s_14032d300_34 *v15;
    struct s_1420361c0_0 *v32;

    if (__builtin_expect(!!((*(uint8_t *)sub_144da2350((void *)a1 + 3174) & 1) != 0), 1)) {
        return;
    }
    if (a1->f0xc68_64 == 0) {
        return;
    }
    v1 = (struct s_14032d300_32 *)a1->f0xc68_64;
    if ((void *)v1 != a1) {
        v2 = a1->f0x4_32;
        if (v2 != 0) {
            v3 = (uint64_t)a1 + (uint64_t)v2 * 80 + 8;
            v4 = (void *)a1 + 8;
            do {
                v5 = (void *)v4->f0x10_64;
                v6 = v4->f0xc_32;
                if (v6 != 0) {
                    v7 = (uint64_t)v6 * 176;
                    v8 = 0;
                    for (;;) {
                        v9 = v5 + v8;
                        *(uint32_u *)(v9 + 108) = 0;
                        v10 = v9 + 112;
                        v11 = *(uint64_u *)v10;
                        if (__builtin_expect(!!(v11 != 0), 0)) {
                            sub_144d9c130(v11);
                        }
                        *(uint32_u *)(v9 + 104) = 0;
                        *(uint64_u *)v10 = 0;
                        *(uint32_u *)(v9 + 92) = 0;
                        v12 = v9 + 96;
                        v13 = *(uint64_u *)v12;
                        if (v13 != 0) {
                            sub_144d9c130(v13);
                        }
                        *(uint32_u *)(v9 + 88) = 0;
                        *(uint64_u *)v12 = 0;
                        v8 = v8 + 176;
                        if (v7 == v8) break;
                    }
                    v5 = (void *)v4->f0x10_64;
                }
                v4->f0xc_32 = 0;
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
                v4->f0x8_32 = 0;
                v4->f0x10_64 = 0;
                v4 = (void *)v4 + 80;
            } while ((uint64_t)v4 != v3);
        }
        a1->f0x0_64 = 16;
        v14 = v1->f0x4_32;
        if (v14 != 0) {
            if (v1->f0x0_32 <= 16) {
                if (__builtin_expect(!!(v14 > 16), 0)) {
                    a1->f0x0_32 = v14;
                }
                v15 = (void *)v1 + 8;
                v16 = (uint64_t)v1 + (uint64_t)v14 * 80 + 8;
                v17 = 8;
                do {
                    v18 = (void *)v1 + v17;
                    v19 = (void *)a1 + v17;
                    v20 = v19 + 8;
                    *(uint64_u *)v19 = *(uint64_u *)v18;
                    *(uint128_u *)v20 = 0;
                    sub_14032eb20(v20, v18 + 8);
                    *(uint64_u *)(v19 + 24) = *(uint64_u *)(v18 + 24);
                    *(uint64_u *)(v19 + 32) = *(uint64_u *)(v18 + 32);
                    *(uint64_u *)(v19 + 40) = *(uint64_u *)(v18 + 40);
                    *(uint64_u *)(v19 + 48) = *(uint64_u *)(v18 + 48);
                    *(uint128_u *)(v19 + 56) = *(uint128_u *)(v18 + 56);
                    *(uint32_u *)(v19 + 72) = *(uint32_u *)(v18 + 72);
                    v17 = v17 + 80;
                } while ((uint64_t)v18 + 80 != v16);
                do {
                    v21 = (void *)v15->f0x10_64;
                    v22 = v15->f0xc_32;
                    if (v22 != 0) {
                        v23 = (uint64_t)v22 * 176;
                        v24 = 0;
                        for (;;) {
                            v25 = v21 + v24;
                            *(uint32_u *)(v25 + 108) = 0;
                            v26 = v25 + 112;
                            v27 = *(uint64_u *)v26;
                            if (__builtin_expect(!!(v27 != 0), 0)) {
                                sub_144d9c130(v27);
                            }
                            *(uint32_u *)(v25 + 104) = 0;
                            *(uint64_u *)v26 = 0;
                            *(uint32_u *)(v25 + 92) = 0;
                            v28 = v25 + 96;
                            v29 = *(uint64_u *)v28;
                            if (v29 != 0) {
                                sub_144d9c130(v29);
                            }
                            *(uint32_u *)(v25 + 88) = 0;
                            *(uint64_u *)v28 = 0;
                            v24 = v24 + 176;
                            if (v23 == v24) break;
                        }
                        v21 = (void *)v15->f0x10_64;
                    }
                    v15->f0xc_32 = 0;
                    if (v21 != NULL) {
                        sub_144d9c130(v21);
                    }
                    v15->f0x8_32 = 0;
                    v15->f0x10_64 = 0;
                    v15 = (void *)v15 + 80;
                } while ((uint64_t)v15 != v16);
            }
        }
        a1->f0x0_64 = v1->f0x0_64;
        v1->f0x0_64 = 16;
    }
    v30 = (struct s_14032d300_32 *)a1->f0xc68_64;
    if (v30 != NULL) {
        v31 = v30->f0x4_32;
        if (v31 != 0) {
            v32 = (void *)v30 + 16;
            v33 = ((uint64_t)v31 << 4) + ((uint64_t)v31 << 6);
            for (;;) {
                sub_1420361c0(v32);
                v32 = (void *)v32 + 80;
                v34 = v33 - 80;
                if (v33 == 80) break;
                v33 = v34;
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 8);
    }
    v35 = sub_144da2350(0);
    (void)(atomic_xchg64((uint64_t)&a1->f0xc68_64, v35));
    a1->f0xc5b_8 = 1;
    return;
}

void sub_14032d5e0(struct s_14032d5e0_0 *a1)
{
    a1->f0x88_32 = (uint32_t)sub_144fd53c0();
    return;
}

void sub_14032d600(struct s_14032d600_0 *a1)
{
    a1->f0x9c_32 = (uint32_t)sub_144fd53c0();
    return;
}

int8_t sub_14032d620(struct s_14032d620_0 *a1, uint8_t a2)
{
    int32_t v1;
    int64_t v2;
    uint32_t v3, v6, v7, v11, v13, v21;
    uint64_t v4, v8, v12;
    struct s_14032d620_32 *v5;
    void *v9;
    struct s_14032d620_33 *v10;
    uint16_t v14, v20, v26, v27;
    uint8_t v15, v16, v18, v22, v24;
    struct s_144f4a7b0_0 *v17;
    struct s_14032d620_34 *v19;
    struct s_144f4a7b0_0 *v23;
    struct s_14032d620_35 *v25;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        return 0;
    }
    a1->f0xc44_32 = 0;
    v1 = a1->f0xb1c_32 - 1;
    if (v1 < 0) {
        return 0;
    }
    v2 = (uint32_t)v1;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 2848);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b40;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_b40;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto continue_b40;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b40;
        v8 = v5->f0x0_64;
        if (v8 == 0) goto continue_b40;
        v9 = (void *)(v8 + (uint32_t)v4 * v5->f0x8_32);
        if (*(uint8_t *)(v9 + 48) != 2) goto continue_b40;
        v10 = (struct s_14032d620_33 *)sub_144e24670(*(uint32_u *)(v9 + 156));
        if (v10 == NULL || ((v10->f0x10_8 & 0x40) != 0 && (v10->f0x19_8 & 4) == 0)) goto continue_b40;
        v11 = v10->f0x14_32;
        if ((v11 >> 26) & 1) {
            a1->f0xc4c_8 = a1->f0xc4c_8 | 4;
            return 1;
        }
        if ((~v11 & 0x600) == 0) {
            return 0;
        }
        v12 = sub_1409d3e70(0x54bee8bf, (v8 & 0xffffffffffffff00) | 1);
        if ((v11 >> 9) & 1) {
            if (a1->f0xc44_16 != 0) {
                return 0;
            }
            v13 = a1->f0xbe0_32;
            if (v10->f0x7fc_32 != v13) {
                if (v10->f0x8cc_32 != v13) {
                    v14 = a1->f0xc44_16;
                    v15 = 1;
                    goto L_b38;
                }
                v16 = !(0.8f + v10->f0x95c_f32 >= 0.0f);
                if (((uint8_t)v12 & v16) != 0) {
                    v14 = a1->f0xc44_16;
                    v15 = 1;
                    goto L_b38;
                }
                v17 = (void *)v10 + 2224;
            } else {
                v18 = !(0.8f + v10->f0x88c_f32 >= 0.0f);
                if (__builtin_expect(!!(((uint8_t)v12 & v18) != 0), 1)) {
                    v14 = a1->f0xc44_16;
                    v15 = 1;
                    goto L_b38;
                }
                v17 = (void *)v10 + 2016;
            }
            v19 = (struct s_14032d620_34 *)sub_144f4a7b0(v17);
            if (v19 == NULL) {
                v14 = a1->f0xc44_16;
                v15 = 1;
            } else {
                v20 = v19->f0x44_16;
                a1->f0xc44_16 = v20;
                v14 = v20;
                v15 = 1;
            }
        } else {
            if (!((v11 >> 10) & 1)) goto continue_b40;
            if (a1->f0xc46_16 != 0) {
                return 0;
            }
            v21 = a1->f0xbe0_32;
            if (v10->f0x7fc_32 != v21) {
                if (v10->f0x8cc_32 != v21) {
                    v14 = a1->f0xc46_16;
                    v15 = 2;
                    goto L_b38;
                }
                v22 = !(0.8f + v10->f0x95c_f32 >= 0.0f);
                if (((uint8_t)v12 & v22) != 0) {
                    v14 = a1->f0xc46_16;
                    v15 = 2;
                    goto L_b38;
                }
                v23 = (void *)v10 + 2224;
            } else {
                v24 = !(0.8f + v10->f0x88c_f32 >= 0.0f);
                if (((uint8_t)v12 & v24) != 0) {
                    v14 = a1->f0xc46_16;
                    v15 = 2;
                    goto L_b38;
                }
                v23 = (void *)v10 + 2016;
            }
            v25 = (struct s_14032d620_35 *)sub_144f4a7b0(v23);
            if (v25 == NULL) {
                v14 = a1->f0xc46_16;
                v15 = 2;
            } else {
                v26 = v25->f0x44_16;
                a1->f0xc46_16 = v26;
                v14 = v26;
                v15 = 2;
            }
        }
    L_b38:
        if (v14 != 0) {
            a1->f0xc4c_8 = a1->f0xc4c_8 | v15;
        }
    continue_b40:
        if (v2 > 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    v27 = a1->f0xc46_16 | a1->f0xc44_16;
    return v27 != 0;
}

int8_t sub_14032d8c0(struct s_14032d8c0_0 *a1)
{
    void *v1, *v3, *v4, *v5;
    struct s_14032d8c0_32 *v2;
    uint32_t v6, v14, v15, v16, v17;
    uint64_t v7, v9, v10, v11, v13;
    struct s_14032d8c0_33 *v8;
    uint8_t v12;
    uint8_t local_c8[28];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14ab7f678;
        *(uint128_t *)local_c8 = 0;
        *(uint64_u *)&local_c8[16] = 0;
        *(uint32_u *)&local_c8[24] = 0xffffffff;
        *(uint64_u *)&local_c8[8] = 0x124038c00000020;
        local_58 = 0;
        v4 = v1 + 112;
        local_98 = *(uint128_t *)v4;
        sub_144dc3790(&local_98, local_68);
        if (__builtin_expect(!!(sub_14032dad0(v3, local_68, &local_58, 1.0f, local_c8, 0xbf800000, 0xbf800000, 0x3f800000) != 0), 0)) {
            *(uint128_t *)local_c8 = 0;
            *(uint64_u *)&local_c8[16] = 0;
            *(uint32_u *)&local_c8[24] = 0xffffffff;
            *(uint32_u *)&local_c8[8] = 4;
            v5 = *(ptr_u *)&g_14ab7f678;
            local_78 = 0;
            local_a8 = *(uint128_t *)v4;
            sub_144dc3790(&local_a8, local_88);
            v2 = (struct s_14032d8c0_32 *)sub_14032dad0(v5, local_88, &local_78, 10.0f, local_c8, 0xbf800000, 0xbf800000, 0x41200000);
        } else {
            v2 = NULL;
        }
    }
    v6 = a1->f0x8dc_32;
    if (v6 == 0) {
        v7 = v6;
        return 1;
    }
    v8 = (void *)a1 + 2272;
    v9 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 4);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v10 = v9 - 20;
        for (;;) {
            v11 = sub_14032dac0(v8);
            v12 = (uint32_t)v11 == 0;
            if ((uint32_t)v11 != 0) {
                return v12;
            }
            if (v10 == 0) {
                return v12;
            }
            v8 = (void *)v8 + 20;
            v10 = v10 - 20;
        }
    }
    v13 = (uint64_t)a1 + v9 + 2272;
    for (;;) {
        v14 = v2->f0x0_32;
        v15 = v8->f0x0_32;
        if (v14 == v15) break;
        v16 = v2->f0x4_32;
        if (v16 == v15) break;
        v17 = v8->f0x4_32;
        if (v14 == v17 || v16 == v17) {
            return 0;
        }
        v7 = sub_14032dac0(v8);
        if ((uint32_t)v7 != 0) break;
        v8 = (void *)v8 + 20;
        if ((uint64_t)v8 == v13) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14032dac0(struct s_14032dac0_0 *a1)
{
    return a1->f0xc_32;
}

void *sub_14032dad0(void *a1, void *a2, void *a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2;
    void *v3, *v6;
    float v4;
    uint8_t v5;
    uint8_t local_b8[80];
    uint8_t local_68[56];

    v1 = a7;
    v2 = a8;
    v3 = (void *)a5;
    v4 = as_f32(a6);
    v5 = *(uint8_t *)&g_14a9e88c8;
    *(uint128_t *)local_b8 = *(uint128_t *)a2;
    *(uint128_t *)&local_b8[16] = *(uint128_t *)a3;
    *(float_u *)&local_b8[32] = a4;
    *(uint32_u *)&local_b8[36] = v2;
    *(uint32_u *)&local_b8[40] = 0xbf800000;
    *(uint32_u *)&local_b8[44] = v1;
    *(v256_u *)&local_b8[48] = *(v256_u *)v3;
    if (v5 == 1) {
        *(uint32_u *)&local_b8[60] = *(uint32_u *)&local_b8[60] | 0x1000004;
    }
    sub_14032dbd0(local_68);
    *(uint128_t *)local_68 = *(uint128_t *)a2;
    *(ptr_u *)&local_68[16] = (void *)sub_1451ec1f0;
    *(ptr_u *)&local_68[24] = local_b8;
    if (v4 > 0.0f) {
        *(float_u *)&local_68[32] = v4;
    }
    if ((uint8_t)sub_1451ebda0(a1, local_68) == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)&local_68[48];
    }
    return v6;
}

struct s_14032dbd0_0 *sub_14032dbd0(struct s_14032dbd0_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 0x42960000;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    return a1;
}

uint128_t sub_14032dc10(struct s_14032dc10_0 *a1, void *a2, uint64_t a3, struct s_14032dc10_3 *a4)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint128_t v5, v6, v7, v8;
    float v9, v10;
    uint32_t local_70;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0xc_32;
    if (((uint8_t)v1 & 2) != 0) {
        return 0x7f7fffff;
    }
    if ((a4->f0x1c_32 & v1) != 0) {
        return 0x7f7fffff;
    }
    v2 = a4->f0x18_32;
    if (__builtin_expect(!!(v2 == 0 || (v2 & v1) != 0), 0)) {
        v3 = a4->f0x30_32;
        v4 = *(ptr_u *)&g_14ab7f678;
        local_38 = *(uint128_t *)a4;
        local_58 = 0;
        if (__builtin_expect(!!((uint8_t)sub_1451ec360(&local_38, &local_58, a1, a2, a3, v3, local_6c, &local_70) != 0), 0)) {
            v5 = local_70;
        } else {
            v6 = *(uint128_t *)a4;
            local_68 = v6;
            sub_14522b9d0(v4, a1, &local_68, &local_48, 0, 0);
            v7 = v_fsub32x4(local_48, v6);
            v8 = v_fmul32x4(v7, v7);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v5 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
        }
    } else {
        v5 = 0x7f7fffff;
    }
    return v5;
}

int32_t sub_14032dd50(uint8_t a1, struct s_14032dd50_1 *a2, struct s_14032dd50_2 *a3)
{
    struct s_14032dd50_32 *v1;
    struct s_14032dd50_33 *v2;
    struct s_14032dd50_34 *v3;
    uint32_t v4, v24;
    struct s_14032dd50_35 *v5;
    float v6, v7, v12, v13, v15, v19, v20, v21, v22;
    uint8_t v8, v25;
    uint128_t v9, v10, v11, v14, v16, v17, v18;
    bool v23;
    uint8_t local_a8[16];
    uint8_t local_8c[4];
    uint128_t local_88;

    if (__builtin_expect(!!((a1 & 1) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_14032dd50_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a3->f0x1c_16 == 0xffff) {
        return 0;
    }
    if (!(3.4028235e38f > a3->f0xac_f32)) {
        return 0;
    }
    if (sub_144f4a770(a3) == 0) {
        return 0;
    }
    v2 = (struct s_14032dd50_33 *)sub_144f584d0(v1->f0x130_32, v1->f0x1c8_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14032dd50_34 *)sub_144f8cb60(v2->f0x50_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_14032dd50_35 *)sub_144e24640(v4);
    if (v5 == NULL) {
        v6 = 0.0f;
    } else {
        v7 = v5->f0x7b4_f32;
        v8 = v3->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v8, v4, local_a8) == 0) {
            v9 = 0;
        } else {
            v9 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_a8 << 4));
        }
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
        v6 = as_f32((uint32_t)sub_1451b1200(v3, 0.0, insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v7)), 0, 32), v5->f0x7b8_32, v5->f0x7bc_32));
    }
    v15 = *(float_u *)(sub_144f4a770(a3) + 140);
    VCALL(v3, 138)(v3, local_a8, 1);
    VCALL(a2, 138)(a2, &local_88, 0);
    v16 = v_fsub32x4(*(uint128_t *)local_a8, local_88);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = v2->f0x4c_f32 + 2.5f;
    v22 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32))) + v6;
    v23 = v21 >= v22 - v15;
    v24 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v23;
    if ((uint8_t)sub_1451b1100(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
        v25 = 0;
    } else {
        v25 = sub_144e4f2a0(a2->f0x9c_32) == 0;
    }
    if (v23 || v25 != 0) {
        return v24;
    }
    sub_144fe3370(a2, local_8c, local_a8, 1);
    return ((uint64_t)local_a8 & 0xffffffffffffff00) | (uint8_t)(v21 >= v22 - (v15 + *(float_u *)local_a8));
}

uint64_t sub_14032e030(uint64_t a1, struct s_14032e030_1 *a2, struct s_14032e030_2 *a3)
{
    struct s_14032e030_33 *v1;
    uint64_t v2, v19, v26, v27, v33, v38, v40, v41, v44, v65, v66, v70;
    struct s_14032e030_34 *v3, *v82;
    struct s_14032e030_35 *v4;
    int8_t v5, v22, v30, v49, v58, v64, v81;
    float v6, v9, v10, v11, v12, v14, v15, v16, v35, v42, v43, v45, v48, v55, v84, v85;
    uint128_t v7, v8, v13, v31, v32, v36, v50, v51, v53, v54, v56, v60, v61;
    int32_t v17, v24, v46, v59, v69, v71, v74, v80, v83;
    struct s_14032e030_36 *v18;
    struct s_14032e030_37 *v20;
    struct s_14032e030_38 *v21, *v63;
    bool v23, v75, v76;
    struct s_14032e030_40 *v25;
    struct s_14032e030_42 *v28;
    struct s_14032e030_43 *v29;
    struct s_14032e030_48 *v34;
    uint32_t v37, v67, v68, v79;
    struct s_14032e030_45 *v39;
    struct s_14032e030_52 *v47;
    struct s_14032e030_54 *v52;
    struct s_14032e030_55 *v57;
    struct s_14032e030_57 *v62;
    struct s_14032e030_62 *v72;
    uint16_t v73;
    void *v77, *v78;
    uint8_t local_171;
    uint8_t local_170[104];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_14032e030_33 *)a2->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v1->f0x30_8 != 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14032e030_34 *)a2->f0x8_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint64_u *)&local_170[72] = 0;
    sub_1435ef960((void *)v3 + 104, 0xffffffff, 0);
    v3->f0x94_64 = 0x300000003;
    *(uint64_u *)&local_170[8] = ((uint64_t (*)(FD_ANYARGS))sub_144f4a7b0)(v3, 255);
    v4 = (struct s_14032e030_35 *)sub_144f4a770(v3);
    v5 = v3->f0xcb_8;
    *(uint64_u *)&local_170[32] = 0;
    *(uint64_u *)&local_170[64] = 0;
    if ((v5 & 2) == 0) {
        if (v4 == NULL) {
            v6 = a2->f0x18_f32;
            v7 = a2->f0x20_32;
            *(uint64_u *)&local_170[72] = 0;
            *(uint64_u *)&local_170[32] = 0;
            v8 = (uint128_t)as_u32(v6 + 0.8f);
            *(uint64_u *)&local_170[64] = (uint32_t)(v_fcmp_ole32x4(0, v8) & v_fcmp_ole32x4(v7, v8));
        } else if ((v5 & 8) != 0 || v4->f0xab_8 != 0) {
            v9 = v4->f0x80_f32;
            v10 = v4->f0x88_f32;
            v11 = v3->f0xb0_f32;
            v12 = v4->f0x8c_f32;
            v13 = insert128(0x3f4ccccd, as_u32(0.8f + a2->f0x18_f32), 0, 32);
            v14 = f32_fma(v12, v10 - v11, 0.8f);
            v15 = f32_fma(v12, v9 - v11, 0.8f);
            v16 = a2->f0x20_f32;
            *(uint64_u *)&local_170[64] = (uint32_t)v_fcmp_ole32x4(0, v13) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v16), v13);
            *(uint64_u *)&local_170[32] = (a1 & 0xffffffffffffff00) | ((v14 >= v16) & (uint8_t)(v_fcmp_une32x4((uint128_t)as_u32(v10), 0x7f7fffff) & v_fcmp_ole32x4(0, (uint128_t)as_u32(v14))));
            *(uint64_u *)&local_170[72] = (a1 & 0xffffffffffffff00) | ((v15 >= v16) & (uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v9), 0x7f7fffff) & (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v15))));
        } else {
            *(uint64_u *)&local_170[72] = 0;
            *(uint64_u *)&local_170[32] = 0;
            *(uint64_u *)&local_170[64] = 0;
        }
    }
    v17 = a3->f0x4_32;
    if (v17 == 0) {
        *(uint64_u *)&local_170[24] = 0;
    } else {
        *(ptr_u *)&local_170[96] = (void *)v3 + 104;
        *(ptr_u *)&local_170[48] = v1;
        *(uint64_u *)&local_170[40] = a1;
        *(uint64_u *)&local_170[24] = 0;
        *(ptr_u *)&local_170[16] = v4;
        v18 = (void *)a3 + 8;
        v19 = ((uint64_t)v17 << 4) + ((uint64_t)v17 << 5);
        do {
            if ((void *)v18 == a2) goto continue_b90;
            v20 = (struct s_14032e030_37 *)v18->f0x0_64;
            if (v20 == NULL) goto continue_b90;
            v21 = (struct s_14032e030_38 *)v18->f0x8_64;
            if (v21 == NULL) goto continue_b90;
            v22 = v20->f0x30_8;
            *(uint64_u *)&local_170[56] = v22;
            v23 = v22 == 2;
            *(uint64_u *)&local_170[88] = v23 ? (uint64_t)v20 : 0;
            if (__builtin_expect(!!(v23), 1)) {
                v24 = v20->f0x9c_32;
                v25 = (struct s_14032e030_40 *)sub_144eb3640(v24);
                if (v25 == NULL) {
                    v26 = 0;
                } else {
                    v26 = sub_144dc3fb0(v25->f0x3e08_32);
                }
                if (*(uint64_u *)&local_170[48] == v26) goto continue_b90;
                v27 = sub_144eb3550(v24);
                if (v27 != 0) {
                    if ((uint8_t)sub_144dd09e0(v27 + 128, 3) != 0) goto continue_b90;
                }
                v28 = (struct s_14032e030_42 *)sub_144eb3750(*(uint32_u *)(*(uint64_u *)&local_170[48] + 156));
                if (v28 != NULL) {
                    v29 = (struct s_14032e030_43 *)sub_144f02de0(v28->f0x9c_32);
                    if (v29 != NULL) {
                        if ((uint8_t)sub_1402edfa0(v29->f0x8_64, v24) != 0) goto continue_b90;
                    }
                }
            } else if (*(uint8_t *)(*(uint64_u *)&local_170[40] + 3162) == 0) goto continue_b90;
            v30 = v21->f0xc8_8;
            if (v30 == 2) goto continue_b90;
            if (__builtin_expect(!!((v30 & 0xfd) == 1), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_144dd12a0(*(uint64_u *)&local_170[56], v20->f0x9c_32, local_170) == 0), 0)) {
                    v31 = 0;
                } else {
                    v31 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + (*(uint64_u *)&local_170[56] << 3)) + 8) + ((uint64_t)*(uint32_u *)local_170 << 4));
                }
                v32 = v_fmul32x4(v31, v31);
                if (0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) && (v18->f0x28_8 & 0x10) == 0) goto continue_b90;
            }
            if (v3->f0x80_64 == *(uint64_u *)&local_170[88]) {
                v33 = sub_144f4a770(v21);
                *(uint64_u *)local_170 = 0;
                if (v4 != NULL && v33 != 0) {
                    if ((uint8_t)sub_1454ded80(v4->f0x5c_32, v4->f0x60_64, *(uint64_u *)&local_170[40], v33, local_170) != 0) {
                        v34 = *(ptr_u *)local_170;
                        v35 = f32_fma(v34->f0x10_f32 - v3->f0xb0_f32, v4->f0x8c_f32, 0.8f);
                        if (0.0f > v35) {
                            v3->f0x80_64 = 0;
                        } else if (!(v35 >= a2->f0x20_f32)) {
                            v3->f0x80_64 = 0;
                        } else {
                            v36 = *(uint128_t *)((void *)v34 + 32);
                            local_108 = *(uint128_t *)((void *)v34 + 48);
                            local_f8 = v36;
                            if (__builtin_expect(!!((uint8_t)sub_1435ef9a0(*(uint64_u *)&local_170[48], *(uint64_u *)&local_170[88], &local_f8, &local_108) == 0), 0)) {
                                if (v3->f0x6c_f32 > v34->f0xc_f32) {
                                    sub_1435ef960(*(uint64_u *)&local_170[96], *(uint32_u *)(*(uint64_u *)&local_170[40] + 3040), v34);
                                    v37 = v3->f0x98_32;
                                    v3->f0x98_32 = v37 > 0 ? 1 : v37;
                                    goto continue_b90;
                                }
                            } else {
                                v3->f0x80_64 = 0;
                            }
                        }
                    }
                }
            }
            v38 = sub_144f4a7b0(v21);
            if (*(uint64_u *)&local_170[8] != v38) {
                v39 = (struct s_14032e030_45 *)sub_1435efa80(*(uint64_u *)&local_170[40], *(uint64_u *)&local_170[48], v20, a2, v18);
                if (v39 != NULL && v3->f0x6c_f32 > v39->f0xc_f32) {
                    sub_1435ef960(*(uint64_u *)&local_170[96], *(uint32_u *)(*(uint64_u *)&local_170[40] + 3040), v39);
                }
            }
            v40 = sub_1451c25c0(v3);
            v41 = sub_1451c25c0(v21);
            if (*(uint64_u *)&local_170[8] == v38 || v40 == v41) {
                v42 = a2->f0x18_f32;
                v43 = v18->f0x18_f32;
                if (__builtin_expect(!!(*(uint64_u *)&local_170[16] == 0 || *(uint64_u *)&local_170[8] == v38), 0)) {
                    v4 = *(ptr_u *)&local_170[16];
                } else {
                    v44 = sub_144f4a770(v21);
                    v4 = *(ptr_u *)&local_170[16];
                    if (v44 != 0) {
                        v42 = v42 + v4->f0x8c_f32;
                        v43 = v43 + *(float_u *)(sub_144f4a770(v21) + 140);
                    }
                }
                if ((*(uint8_t *)(*(uint64_u *)&local_170[8] + 75) & 8) != 0) {
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(sub_144f4a7f0(v3->f0x1c_32) + 3166)) == 0) goto L_b58;
                }
                if ((a2->f0x28_8 & 4) == 0) {
                L_b58:
                    if (v3->f0x90_32 == 1) goto continue_b90;
                }
                if (((v18->f0x28_8 >> 4) & *(uint8_t *)&local_170[32] & !(v43 >= v42)) != 1) goto continue_b90;
                if (__builtin_expect(!!(*(int32_u *)&g_148ef7c3c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_148ef7c3c);
                    if (*(uint32_u *)&g_148ef7c3c == -1) {
                        *(uint8_t *)&g_148ef7c38 = (uint8_t)sub_1409d3e70(0xae1955d2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                        sub_1455db934(&g_148ef7c3c);
                    }
                }
                if (sub_144f4a770(v21) == 0 || (v3->f0xcb_8 & 2) != 0) goto continue_b90;
                if (*(uint32_u *)&local_170[56] != 2) {
                    v45 = 0.0f;
                } else {
                    v46 = v20->f0x9c_32;
                    v47 = (struct s_14032e030_52 *)sub_144e24640(v46);
                    if (v47 == NULL) {
                        v45 = 0.0f;
                    } else {
                        v48 = v47->f0x7b4_f32;
                        v49 = v20->f0x30_8;
                        *(ptr_u *)&local_170[80] = v47;
                        local_171 = v49;
                        if ((uint8_t)sub_144dd12a0(v49, v46, local_170) == 0) {
                            v50 = 0;
                        } else {
                            v50 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)local_171 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_170 << 4));
                        }
                        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v52 = *(ptr_u *)&local_170[80];
                        v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v55 = as_f32(rsqrtss((uint32_t)v54));
                        v56 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v54)), 0, 32) & insert128(v54, as_u32(f32_fma(f32_fma(-0.5f, v55 * v55 * as_f32((uint32_t)v54), 0.5f), v55, v55) * as_f32((uint32_t)v54)), 0, 32);
                        v45 = as_f32((uint32_t)sub_1451b1200(v20, 0.0, insert128(v56, as_u32(f32_max_x86(as_f32((uint32_t)v56), v48)), 0, 32), v52->f0x7b8_32, v52->f0x7bc_32));
                    }
                }
                v57 = (struct s_14032e030_55 *)sub_144f4a770(v21);
                if (-8.0f + v45 - v57->f0x8c_f32 > v18->f0x18_f32) goto continue_b90;
                v58 = v20->f0x30_8;
                v59 = v20->f0x9c_32;
                *(uint32_u *)&local_170[80] = v59;
                if ((uint8_t)sub_144dd12a0(v58, v59, local_170) == 0) {
                    v60 = 0;
                } else {
                    v60 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v58 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_170 << 4));
                }
                v61 = v_fmul32x4(v60, v60);
                v62 = (struct s_14032e030_57 *)sub_144eb3640(*(uint32_u *)&local_170[80]);
                if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)))) {
                    v63 = (struct s_14032e030_38 *)v18->f0x8_64;
                    if (v63->f0xc8_8 != 3 || v63->f0x9c_32 == -1) goto L_b83;
                }
                if (v62 == NULL) {
                    if (*(uint32_u *)&local_170[56] != 2) goto continue_b90;
                } else {
                    v64 = v62->f0x3eb5_8;
                    v65 = ((uint64_t)v62 & 0xffffffffffffff00) | v64;
                    if (*(uint32_u *)&local_170[56] != 2) goto L_b82;
                    if (v64 != 0) goto L_b82;
                }
                v66 = sub_144f4a7f0(v3->f0x1c_32);
                v65 = sub_142036c40(v20->f0x9c_32, v66);
            L_b82:
                if ((uint8_t)v65 == 0) goto continue_b90;
            L_b83:
                if (*(uint8_t *)(*(uint64_u *)&local_170[8] + 71) != 0) {
                    v67 = 0;
                } else if (*(uint8_t *)(*(uint64_u *)&local_170[8] + 72) != 0) {
                    v67 = 0;
                } else if (*(uint32_u *)(sub_144f4a7f0(v3->f0x1c_32) + 1876) == 0) {
                    v67 = 1;
                } else {
                    v67 = 0;
                }
                if ((uint8_t)sub_144eb5390(v3->f0x10_64, v21->f0x10_64) == 0) {
                    if ((uint8_t)sub_14006a150(*(uint64_u *)&local_170[48], *(uint64_u *)&local_170[88]) == 0) goto continue_b90;
                }
                v68 = v3->f0x98_32;
                v3->f0x98_32 = v68 < v67 ? v68 : v67;
                *(uint64_u *)&local_170[24] = ((uint64_t)(uint32_t)v68 & 0xffffffffffffff00) | 1;
            } else {
                v4 = *(ptr_u *)&local_170[16];
            }
        continue_b90:
            v18 = (void *)v18 + 48;
            v19 = v19 - 48;
        } while (v19 != 0);
    }
    v69 = v3->f0x1c_32;
    v70 = (uint64_t)v69 & 0xffff;
    if (v70 == 0xffff) {
        v71 = v3->f0x98_32;
    } else if ((uint32_t)v70 > 4799) {
        v71 = v3->f0x98_32;
    } else {
        v72 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v70 << 3) + 3120);
        if (v72 == NULL) {
            v71 = v3->f0x98_32;
        } else {
            v73 = v72->f0x8_16;
            v74 = v69 >> 16;
            v75 = v73 != 0;
            v76 = v72->f0x48_16 != 0;
            if (v74 >= v73) {
                v71 = v3->f0x98_32;
            } else if ((v75 | v76) == 0) {
                v71 = v3->f0x98_32;
            } else {
                v77 = (void *)v72->f0x0_64;
                if (v77 == NULL) {
                    v71 = v3->f0x98_32;
                } else {
                    v78 = v77 + (uint64_t)v74 * 52;
                    if ((*(uint8_t *)(v78 + 16) & 0xc0) != 0 || (*(uint8_t *)(v78 + 49) & 0x40) != 0) {
                        v79 = v3->f0x98_32;
                        v80 = (v79 >> 31) & v79;
                        v3->f0x98_32 = v80;
                        v71 = v80;
                    } else {
                        v71 = v3->f0x98_32;
                    }
                }
            }
        }
    }
    v81 = *(uint64_u *)&local_170[24];
    if (v71 > 3) {
        v82 = (struct s_14032e030_34 *)a2->f0x8_64;
        v2 = ((uint64_t)v82 & 0xffffffffffffff00) | ((v82->f0x68_16 != 0xffff) | v81);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    switch ((uint64_t)v71) {
    case 0:
        if ((*(uint8_t *)&local_170[64] & 1) != 0) {
            v83 = 0;
            v3->f0x94_32 = v83;
            v82 = (struct s_14032e030_34 *)a2->f0x8_64;
            v2 = ((uint64_t)v82 & 0xffffffffffffff00) | ((v82->f0x68_16 != 0xffff) | v81);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    case 1:
        if (*(uint8_t *)&local_170[32] != 0) {
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v84 = 3.4028235e38f;
            } else {
                v84 = v4->f0x88_f32;
            }
            if (v3->f0x68_16 == 0xffff) {
                v83 = 1;
                v3->f0x94_32 = v83;
                v82 = (struct s_14032e030_34 *)a2->f0x8_64;
                v2 = ((uint64_t)v82 & 0xffffffffffffff00) | ((v82->f0x68_16 != 0xffff) | v81);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if (__builtin_expect(!!(v84 > v3->f0x70_f32), 1)) {
                v82 = (struct s_14032e030_34 *)a2->f0x8_64;
                v2 = ((uint64_t)v82 & 0xffffffffffffff00) | ((v82->f0x68_16 != 0xffff) | v81);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v83 = 1;
            v3->f0x94_32 = v83;
            v82 = (struct s_14032e030_34 *)a2->f0x8_64;
            v2 = ((uint64_t)v82 & 0xffffffffffffff00) | ((v82->f0x68_16 != 0xffff) | v81);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    case 2:
        if (*(uint8_t *)&local_170[72] == 0) {
            v83 = 3;
            v3->f0x94_32 = v83;
            v82 = (struct s_14032e030_34 *)a2->f0x8_64;
            v2 = ((uint64_t)v82 & 0xffffffffffffff00) | ((v82->f0x68_16 != 0xffff) | v81);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (v4 == NULL) {
            v85 = 3.4028235e38f;
        } else {
            v85 = v4->f0x80_f32;
        }
        if (v3->f0x68_16 == 0xffff || !(v85 > v3->f0x70_f32)) {
            v83 = 2;
            v3->f0x94_32 = v83;
            v82 = (struct s_14032e030_34 *)a2->f0x8_64;
            v2 = ((uint64_t)v82 & 0xffffffffffffff00) | ((v82->f0x68_16 != 0xffff) | v81);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v83 = 3;
        v3->f0x94_32 = v83;
        v82 = (struct s_14032e030_34 *)a2->f0x8_64;
        v2 = ((uint64_t)v82 & 0xffffffffffffff00) | ((v82->f0x68_16 != 0xffff) | v81);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 3:
        v83 = 3;
        v3->f0x94_32 = v83;
        v82 = (struct s_14032e030_34 *)a2->f0x8_64;
        v2 = ((uint64_t)v82 & 0xffffffffffffff00) | ((v82->f0x68_16 != 0xffff) | v81);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    default:
        __unreachable();
    }
}

void sub_14032eb20(struct s_14032eb20_0 *a1, struct s_14032eb20_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v7, *v8, *v9, *v10, *v12, *v13, *v15;
    uint64_t v5, v6, v11, v14, v16, v17;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0 && a2->f0x0_32 == 0), 0)) {
        sub_145edf020(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (void *)a1->f0x8_64;
            v5 = (uint64_t)v2 * 176;
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (v7 != NULL) {
                    v8 = v3 + v6;
                    sub_145419390(v7, v8);
                    v9 = v7 + 88;
                    *(uint64_u *)(v7 + 80) = *(uint64_u *)(v8 + 80);
                    *(uint128_u *)v9 = 0;
                    sub_1456b2de0(v9, v8 + 88);
                    v10 = v7 + 104;
                    *(uint128_u *)v10 = 0;
                    sub_1456b2d40(v10, v8 + 104);
                    *(uint64_u *)(v7 + 136) = *(uint64_u *)(v8 + 136);
                    *(uint128_u *)(v7 + 120) = *(uint128_u *)(v8 + 120);
                    *(uint64_u *)(v7 + 144) = *(uint64_u *)(v8 + 144);
                    *(uint64_u *)(v7 + 152) = *(uint64_u *)(v8 + 152);
                    *(uint64_u *)(v7 + 160) = *(uint64_u *)(v8 + 160);
                    *(uint64_u *)(v7 + 168) = *(uint64_u *)(v8 + 168);
                }
                v6 = v6 + 176;
            } while (v5 != v6);
            v11 = 0;
            do {
                v12 = v3 + v11;
                *(uint32_u *)(v12 + 108) = 0;
                v13 = v12 + 112;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(v12 + 104) = 0;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)(v12 + 92) = 0;
                v15 = v12 + 96;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(v12 + 88) = 0;
                *(uint64_u *)v15 = 0;
                v11 = v11 + 176;
            } while (v5 != v11);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v17 = a1->f0x8_64;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        sub_144d9c130(v17);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_14032ecd0(struct s_14032ecd0_0 *a1, uint32_t a2)
{
    int32_t v1, v2;

    v1 = a1->f0xbe4_32;
    v2 = (int32_t)(a2 + a1->f0xbe8_32) % v1;
    a1->f0xbe8_32 = ((v2 >> 31) & v1) + v2;
    return;
}

int8_t sub_14032ed00(struct s_14032ed00_0 *a1)
{
    struct s_14032ed00_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v7, v8;
    struct s_14032ed00_33 *v5;
    struct s_14032ed00_34 *v6;
    uint8_t local_31;

    v1 = (struct s_14032ed00_32 *)sub_144f97130(1288);
    if (v1 != NULL) {
        v1->f0x0_64 = 16;
        v2 = a1->f0x4_32;
        if (v2 != 0) {
            v3 = (uint64_t)v2 * 80;
            if (__builtin_expect(!!(v2 > 16), 0)) {
                v1->f0x0_32 = v2;
            }
            v4 = (uint64_t)a1 + v3 + 8;
            v5 = (void *)a1 + 16;
            v6 = (void *)v1 + 16;
            for (;;) {
                *(uint64_u *)((void *)v6 - 8) = *(uint64_u *)((void *)v5 - 8);
                sub_142036dd0(v6, v5);
                v6->f0x10_64 = v5->f0x10_64;
                *(uint128_u *)((void *)v6 + 24) = *(uint128_u *)((void *)v5 + 24);
                v6->f0x28_64 = v5->f0x28_64;
                v6->f0x40_32 = v5->f0x40_32;
                *(uint128_u *)((void *)v6 + 48) = *(uint128_u *)((void *)v5 + 48);
                if ((uint64_t)v5 + 72 != v4) {
                    v5 = (void *)v5 + 80;
                    v6 = (void *)v6 + 80;
                } else {
                    break;
                }
            }
            v1->f0x4_32 = v2;
        }
    }
    a1->f0xc68_64 = sub_144da2350(v1);
    sub_1402af490(a1->f0xbe0_32, a1->f0xc68_64 + 8, *(uint32_u *)(a1->f0xc68_64 + 4));
    local_31 = 0;
    v7 = sub_144da2350((void *)a1 + 3174);
    v8 = sub_1453c6a60(&local_31);
    return atomic_xchg8(v7, (uint8_t)v8);
}
