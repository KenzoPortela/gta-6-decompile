#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3180.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6e30.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/renderer/renderer_14045c620.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_140d01230.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e5c40.h"
#include "americas/src/sub_story/game/audio/audio_1440abc70.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144390d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144390d90.h"
#include "americas/src/sub_story/game/renderer/renderer_144390dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144390df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448366d0.h"
#include "americas/src/sub_story/game/network/network_14497a1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec2a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3b060.h"
#include "americas/src/sub_story/game/renderer/renderer_144f84780.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145076fe0.h"
#include "americas/src/sub_story/game/task/ai_1450773d0.h"
#include "americas/src/sub_story/game/text/text_14547b660.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1050.h"
#include "americas/src/sub_story/game/audio/audio_145f0a930.h"
#include "americas/src/sub_story/game/audio/audio_145f0a970.h"

void class_1465ec0c0::vf5(struct s_145074600_1 *a2, uint64_t a3)
{
    if (a2->f0x2b0_64 == 0) {
        return;
    }
    sub_145074620(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3); return;
}

uint64_t sub_145074620(struct s_145074620_0 *a1, struct s_145074620_1 *a2, uint64_t a3)
{
    struct s_145074620_33 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_145074620_34 *v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = ((struct class_14633c140 *)(*(ptr_u *)(a2->f0x2b0_64 + 24)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_145028510), 0)) {
        v3 = ((fn_t)v2)(v1, sub_145028510);
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_145028510)((struct class_14633c140 *)v1, 16);
    }
    if (v3 == 0) {
        *(uint64_u *)local_58 = a3;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255) {
            *(uint64_u *)local_58 = a3;
            v4 = 0;
        } else {
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16)));
            *(uint64_u *)local_58 = a3;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x20_64;
            }
        }
    }
    *(ptr_u *)local_48 = a2;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_145f0a970;
    *(ptr_u *)&local_48[8] = local_58;
    *(uint64_u *)&local_58[8] = v4;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    return sub_1450746f0(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_1450746f0_2 *)(local_38)));
}

uint64_t sub_1450746f0(uint32_t a1, void *a2, struct s_1450746f0_2 *a3)
{
    uint32_t v1, v2, v3, v13, v15, v18, v21, v23, v26, v28;
    uint64_t v4, v5, v6, v7, v8, v11, v14, v16, v19, v22, v24, v25;
    struct s_1450746f0_32 *v9;
    struct s_1450746f0_33 *v10;
    struct s_1401b3670_1 *v12;
    struct s_1450746f0_34 *v17;
    void *v20;
    bool v27;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400;
    v6 = v5 + (v2 & 0xf) * 24;
    if (v6 == v4) {
        return v5;
    }
    v7 = v4 + 16;
    *(ptr_u *)&local_60[16] = a3;
    *(uint64_u *)&local_60[24] = v7;
    v8 = v6 + 16;
    do {
        v9 = ((struct class_1465e87d0 *)(*(ptr_u *)(((char *)(a2)) + v8 + 16)));
        v10 = (struct s_1450746f0_33 *)a3->f0x0_64;
        v11 = a3->f0x8_64;
        if (v10 == NULL) {
            v5 = ((fn_t)v11)(v9, v6);
        } else {
            if (v11 == (uint64_t)sub_145f0a970) {
                *(ptr_u *)&local_70[8] = local_60;
                *(uint64_u *)local_70 = 1;
                v12 = (struct s_1401b3670_1 *)v10->f0x8_64;
                sub_145074b50(v9, ((struct s_1400095e0_32 *)(sub_144df8430(((void *)(v10->f0x0_64))))), v12, ((struct s_140003fc0_0 *)(local_70)));
                v13 = *(uint32_u *)&local_70[4];
                if (v13 != 0) {
                    v14 = 0;
                    v15 = v13;
                    do {
                        v16 = *(uint64_u *)(*(uint64_u *)&local_70[8] + (v14 << 3));
                        if (v16 == 0) goto continue_b17;
                        v17 = (struct s_1450746f0_34 *)v10->f0x0_64;
                        v18 = v17->f0xc_32;
                        if (__builtin_expect(!!(v18 == v17->f0x8_32), 0)) {
                            v19 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                            *(uint64_u *)&local_60[8] = v19;
                            v20 = (void *)sub_144d9c140(8, v19 << 3);
                            v21 = v17->f0xc_32;
                            if (v21 != 0) {
                                memcpy(v20, ((void *)(v17->f0x10_64)), (uint64_t)v21 << 3);
                            }
                            v22 = v17->f0x10_64;
                            if (v22 != 0) {
                                sub_144d9c130(v22);
                            }
                            v23 = *(uint64_u *)&local_60[8];
                            v17->f0x10_64 = (uint64_t)v20;
                            v17->f0x8_32 = v23;
                            v24 = v17->f0xc_32;
                        } else {
                            v24 = v18;
                            v20 = (void *)v17->f0x10_64;
                        }
                        v17->f0xc_32 = v24 + 1;
                        *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v24 << 3)) = v16;
                        v15 = *(uint32_u *)&local_70[4];
                        a3 = ((struct s_1450746f0_2 *)(*(ptr_u *)&local_60[16]));
                    continue_b17:
                        v14 = v14 + 1;
                    } while (v14 < v15);
                    v7 = *(uint64_u *)&local_60[24];
                }
                *(uint32_u *)&local_70[4] = 0;
                v25 = *(uint64_u *)&local_70[8];
                if ((uint64_t)local_60 == v25 || v25 == 0) goto L_b22;
                sub_144d9c130(v25);
                goto L_b22;
            }
            if (v11 == (uint64_t)sub_145f0a930) {
                if ((uint8_t)sub_1450749a0(v9->f0x25c_32, ((void *)(v9->f0x260_64))) == 0) goto L_b22;
                sub_145074a50(v9, ((struct s_1401b3670_1 *)(v10->f0x0_64)));
                goto L_b22;
            }
            v5 = ((fn_t)v11)(v10, v9);
        }
        if ((uint8_t)v5 != 0) break;
    L_b22:
        if (v2 == v1) {
            v5 = v1;
            goto continue_b8;
        }
        v26 = v2 + 1;
        if (v26 < v1) {
            v5 = v26;
            goto L_b25;
        }
        v27 = v26 == v1;
        v5 = v26;
    L_b27:
        if (v27) {
            v5 = v1;
            goto continue_b8;
        }
    L_b26:
        v28 = (uint32_t)v5 + 1;
        if (v28 >= v1) {
            v27 = v28 == v1;
            v5 = v28;
            goto L_b27;
        }
        v5 = v28;
    L_b25:
        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)((uint32_t)v5 >> 4) * 400 + ((uint32_t)v5 & 0xf)))) goto L_b26;
    continue_b8:
        v6 = ((uint32_t)v5 & 0xf) * 24;
        v8 = (uint64_t)((uint32_t)v5 >> 4) * 400 + v6 + 16;
        v2 = v5;
    } while (v8 != v7);
    return v5;
}

int32_t sub_1450749a0(uint32_t a1, void *a2)
{
    return sub_1450749b0(a1, a2);
}

int32_t sub_1450749b0(uint32_t a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1, v3, v4, v7;
    void *v2;
    struct s_1450749b0_32 *v5;
    struct s_1450749b0_33 *v6;

    if (a1 != 0) {
        v1 = a1;
        v2 = ((char *)(a2)) + 40;
        v3 = 1;
        v4 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v2)) - 24)));
            if (v5 != NULL) {
                if ((uint8_t)sub_144d9db40(((void *)(v5->f0x20_64))) != 0 && *(uint64_u *)(((char *)(v2)) - 16) != 0) {
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
            }
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v2)) - 8)));
            if (v6 != NULL) {
                if ((uint8_t)sub_144d9db40(((void *)(v6->f0x20_64))) != 0 && *(uint64_u *)v2 != 0) {
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
            }
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v3 < v1);
            v7 = v3 + 1;
            v2 = ((char *)(v2)) + 48;
            if (v3 == v1) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v3 = v7;
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void sub_145074a50(struct s_145074a50_0 *a1, struct s_145074a90_1 *a2)
{
    uint32_t v1, v2;

    if (a1->f0x4c_32 != 0) {
        v1 = 0;
        do {
            sub_1450750f0(((void *)(a1->f0x260_64)), v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x4c_32);
    }
    sub_145074a90(a1, a2); return;
}

void sub_145074a90(struct s_145074a90_0 *a1, struct s_145074a90_1 *a2)
{
    uint32_t v1, v5;
    uint128_t v2;
    struct s_145074a90_32 *v3;
    uint64_t v4, v7, v8;
    void *v6;
    struct s_1450773d0_0 *v9;

    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = a1->f0x2c_32;
        v3 = (struct s_145074a90_32 *)a1->f0x70_64;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            if ((uint8_t)sub_145074b30(v3->f0x38_64, v3->f0x48_32) != 0) {
                if ((uint8_t)sub_145075010(v3, ((struct s_140458ae0_2 *)(a2->f0x0_64)), ((struct s_1400716e0_0 *)(a2->f0x8_64)), v2) == 0) {
                    return;
                }
            }
            v3 = ((struct s_145074a90_32 *)(((char *)((void *)v3)) + 80));
            v4 = v4 - 80;
        } while (v4 != 0);
    }
    v5 = a1->f0x4c_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0x50_64;
    v7 = (uint64_t)v5 << 4;
    v8 = 0;
    for (;;) {
        v9 = ((struct s_1404598e0_0 *)(*(ptr_u *)(((char *)(v6)) + v8)));
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_1450773d0(v9);
        }
        v8 = v8 + 16;
        if (v7 == v8) {
            return;
        }
    }
}

int32_t sub_145074b30(uint64_t a1, uint32_t a2)
{
    if (a2 == 0) {
        return sub_145074b40(a1);
    }
    return 0;
}

int8_t sub_145074b40(uint64_t a1)
{
    return sub_144d9db40(((void *)(a1)));
}

void sub_145074b50(struct s_145074b50_0 *a1, struct s_145074b50_1 *a2, struct s_1401b3670_1 *a3, struct s_145074b50_3 *a4)
{
    uint32_t v1, v6, v14, v21, v24, v27, v28;
    void *v2, *v8, *v16, *v23, *v26, *v30;
    uint64_t v3, v4, v5, v7, v9, v11, v12, v15, v18, v20, v22, v25, v29, v31;
    struct s_145074b50_32 *v10;
    uint128_t v13, v17;
    struct s_1450750a0_0 *v19;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    *(ptr_u *)&local_a8[8] = local_98;
    *(uint64_u *)local_a8 = 1;
    v1 = a1->f0x25c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x260_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        *(ptr_u *)&local_98[8] = ((char *)((void *)a1)) + 592;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            v6 = *(uint32_u *)&local_a8[4];
            if (__builtin_expect(!!(v6 == *(uint32_u *)local_a8), 1)) {
                sub_1424e5c40(((struct s_140003fc0_0 *)(local_a8)), (v6 > 1 ? v6 >> 1 : 1) + v6);
                v7 = *(uint32_u *)&local_a8[4];
            } else {
                v7 = v6;
            }
            v8 = *(ptr_u *)&local_a8[8];
            v4 = v4 + 48;
            *(uint32_u *)&local_a8[4] = v7 + 1;
            *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        } while (v3 != v4);
        if (*(uint32_u *)&local_a8[4] != 0) {
            v9 = 0;
            do {
                v10 = ((struct s_140040580_32 *)(*(ptr_u *)(*(uint64_u *)&local_a8[8] + (v9 << 3))));
                if (__builtin_expect(!!(v10 == NULL), 0)) {
                    v11 = sub_1401b3540(a1, (uint32_t)v9, a2, a3);
                } else {
                    if ((uint8_t)sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) != 0) {
                        v12 = (uint32_t)v9;
                        sub_1450750f0(((void *)(a1->f0x260_64)), (uint32_t)v9);
                        if (__builtin_expect(!!((uint8_t)sub_145074f70(a1, a3) == 0), 0)) {
                            v10->f0x10_32 = 0;
                        } else {
                            v13 = sub_144eb7db0(a1, v12);
                            if (0.001f >= as_f32((uint32_t)v13)) {
                                if ((uint8_t)sub_1401b4dc0(a1->f0x1c_32, a1->f0x3f_8) == 0) {
                                    v10->f0x10_32 = 0;
                                    v14 = a4->f0x4_32;
                                    if (v14 == a4->f0x0_32) {
                                        sub_1424e5c40(a4, (v14 > 1 ? v14 >> 1 : 1) + v14);
                                        v15 = a4->f0x4_32;
                                    } else {
                                        v15 = v14;
                                    }
                                    a4->f0x4_32 = v15 + 1;
                                    v16 = (void *)a4->f0x8_64;
                                    *(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = 0;
                                    goto continue_b20;
                                }
                            }
                            if (as_f32((uint32_t)v13) > 1.0f || 0.0f > as_f32((uint32_t)v13)) {
                                v10->f0x10_32 = insert128(v13, (uint32_t)-(int32_t)!(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
                                v17 = 0;
                            } else {
                                v10->f0x10_32 = v13;
                                v17 = 0;
                            }
                            v18 = *(uint64_u *)(a1->f0x0_64 + 40);
                            if (__builtin_expect(!!(v18 != (uint64_t)sub_144e59bb0), 0)) {
                                v17 = ((fn_t)v18)(a1, v12);
                            }
                            if (as_f32((uint32_t)v17) > 1.0f || 0.0f > as_f32((uint32_t)v17)) {
                                v19 = ((struct s_1450750a0_0 *)(*(ptr_u *)&local_98[8]));
                                v10->f0x14_32 = insert128(v17, (uint32_t)-(int32_t)!(as_f32((uint32_t)v17) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v17))), 0, 32);
                                v20 = sub_1450750a0(v19, a2->f0x4_32, ((void *)(a2->f0x8_64)), a1->f0x20_64, (uint32_t)v9);
                                if (v20 != 0) {
                                    v21 = a4->f0x4_32;
                                    if (v21 == a4->f0x0_32) {
                                        sub_1424e5c40(a4, (v21 > 1 ? v21 >> 1 : 1) + v21);
                                        v22 = a4->f0x4_32;
                                    } else {
                                        v22 = v21;
                                    }
                                    v23 = (void *)a4->f0x8_64;
                                    a4->f0x4_32 = v22 + 1;
                                    *(uint64_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 3)) = v20;
                                    goto continue_b20;
                                }
                            } else {
                                v10->f0x14_32 = v17;
                                v11 = sub_1450750a0(((struct s_1450750a0_0 *)(*(uint64_u *)&local_98[8])), a2->f0x4_32, ((void *)(a2->f0x8_64)), a1->f0x20_64, (uint32_t)v9);
                                if (v11 != 0) goto L_b17;
                            }
                            sub_145076fe0(a1);
                        }
                        v24 = a4->f0x4_32;
                        if (v24 == a4->f0x0_32) {
                            sub_1424e5c40(a4, (v24 > 1 ? v24 >> 1 : 1) + v24);
                            v25 = a4->f0x4_32;
                        } else {
                            v25 = v24;
                        }
                        v26 = (void *)a4->f0x8_64;
                        a4->f0x4_32 = v25 + 1;
                        *(uint64_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 3)) = 0;
                        goto continue_b20;
                    }
                    v10->f0x10_32 = 0;
                    v11 = sub_1401b3540(a1, (uint32_t)v9, a2, a3);
                }
            L_b17:
                v27 = a4->f0x4_32;
                if (v27 == a4->f0x0_32) {
                    v28 = v27 >> 1;
                    ((void (*)(FD_ANYARGS))sub_1424e5c40)(a4, (v27 > 1 ? v28 : 1) + v27, (uint8_t)v28);
                    v29 = a4->f0x4_32;
                } else {
                    v29 = v27;
                }
                v30 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v29 + 1;
                *(uint64_u *)(((char *)(v30)) + ((uint64_t)(uint32_t)v29 << 3)) = v11;
            continue_b20:
                v9 = v9 + 1;
            } while (v9 < *(uint32_u *)&local_a8[4]);
        }
    }
    *(uint32_u *)&local_a8[4] = 0;
    v31 = *(uint64_u *)&local_a8[8];
    if (__builtin_expect(!!((uint64_t)local_98 != v31 && v31 != 0), 1)) {
        sub_144d9c130(v31);
    }
    return;
}

int32_t sub_145074f70(struct s_145074f70_0 *a1, struct s_145074f70_1 *a2)
{
    struct s_145074f70_1 *rdi;
    uint32_t v1, v5, v6;
    uint128_t v2;
    struct s_145075010_0 *v3;
    uint64_t v4, v8, v9;
    void *v7;
    struct s_1450773d0_0 *v10;

    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = a1->f0x2c_32;
        v3 = (struct s_145075010_0 *)a1->f0x70_64;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            if (__builtin_expect(!!((uint8_t)sub_145075010(v3, ((struct s_140458ae0_2 *)(a2->f0x0_64)), ((struct s_1400716e0_0 *)(a2->f0x8_64)), v2) == 0), 1)) {
                return 0;
            }
            v3 = ((struct s_145074a90_32 *)(((char *)((void *)v3)) + 80));
            v4 = v4 - 80;
        } while (v4 != 0);
        rdi = a2;
    }
    v5 = a1->f0x4c_32;
    v6 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        return v6;
    }
    v7 = (void *)a1->f0x50_64;
    v8 = (uint64_t)v5 << 4;
    v9 = 0;
    for (;;) {
        v10 = ((struct s_1404598e0_0 *)(*(ptr_u *)(((char *)(v7)) + v9)));
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            sub_1450773d0(v10);
        }
        v9 = v9 + 16;
        if (v8 == v9) {
            return v6;
        }
    }
}

int32_t sub_145075010(struct s_145075010_0 *a1, struct s_145075010_1 *a2, struct s_1406e9e00_0 *a3, uint128_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x48_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 2) {
            if (v1 == 1 && a2 != NULL) {
                return sub_1456c1050(((struct s_144f84780_0 *)(a1)), ((void *)(a2->f0x0_64)), ((struct s_140006000_32 *)(a2->f0x8_64)));
            }
        } else if (a3 != NULL) {
            return sub_144f84780(((struct s_144f84780_0 *)(a1)), a3);
        }
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_145075070)(a1, a4,   &v3);
        v2 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_145075070(struct s_145075070_0 *a1, uint128_t a2)
{
    uint32_t v1;
    uint8_t local_10[12];

    *(uint64_u *)local_10 = a1->f0x8_64;
    v1 = a1->f0x4_32;
    *(uint32_u *)&local_10[8] = v1;
    sub_145075440(((struct s_145075440_0 *)(((char *)((void *)a1)) + 48)), ((struct s_140004ce0_1 *)(local_10)), a2);
    return;
}

uint64_t sub_1450750a0(struct s_1450750a0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;

    v1 = a5;
    return sub_1401b3190(((struct s_1401b3190_0 *)(v1 * 96 + a1->f0x60_64)), ((void *)(v1 * 48 + a1->f0x10_64)), a2, a3, a4, 1, ((uint64_t)(a1)));
}

void sub_1450750f0(void *a1, uint32_t a2)
{
    void *v1;
    struct s_1450750f0_32 *v2;
    struct s_1401b3800_1 *v3;
    uint64_t v4, v7;
    struct s_1450750f0_33 *v5;
    struct s_1401b3800_1 *v6;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 48;
    v2 = ((struct s_1450750f0_32 *)(*(ptr_u *)(((char *)(v1)) + 16)));
    if (v2 != NULL) {
        if ((uint8_t)sub_144d9db40(((void *)(v2->f0x20_64))) != 0) {
            v3 = ((struct s_1401b3800_1 *)(*(ptr_u *)(((char *)(v1)) + 24)));
            if (v3 != NULL) {
                v4 = *(uint64_u *)(v2->f0x0_64 + 168);
                if (v4 != (uint64_t)sub_1450751c0) {
                    ((fn_t)v4)(v2, v3);
                } else {
                    sub_1450751c0(v2, v3);
                }
            }
        }
    }
    v5 = ((struct s_1450750f0_32 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(v5->f0x20_64))) == 0) {
        return;
    }
    v6 = ((struct s_1401b3800_1 *)(*(ptr_u *)(((char *)(v1)) + 40)));
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint64_u *)(v5->f0x0_64 + 168);
    if (v7 == (uint64_t)sub_1450751c0) {
        sub_1450751c0(v5, v6); return;
    }
    if (v7 != (uint64_t)class_1465e71e0__vf21) {
        ((fn_t)v7)(v5, v6); return;
    }
    class_1465e71e0__vf21((struct class_1465e71e0 *)v5); return;
}

uint64_t sub_1450751c0(struct s_1450751c0_0 *a1, struct s_1401b3800_1 *a2)
{
    void *v1;

    if (__builtin_expect(!!((a1->f0x114_8 & 1) != 0), 0)) {
        v1 = (void *)sub_144e0aa50(((struct s_14003d350_40 *)(a1)));
        if (v1 != NULL) {
            return VCALL(v1, 4)(v1, a2);
        }
    }
    return sub_145075220(((struct s_140092f40_0 *)(((char *)((void *)a1)) + 80)), a2, *(uint32_u *)(a1->f0x20_64 + 264));
}

int32_t sub_145075220(struct s_145075220_0 *a1, struct s_1401b3800_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_c8[168];

    v1 = (uint32_t)sub_144e0b0e0(a1->f0x0_32, ((struct s_140005d90_0 *)(a1->f0x8_64)));
    if (v1 > 9) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        ((struct class_146681060 *)((struct class_146681060 *)local_c8))->ctor((uint64_t)(224));
        sub_144e0b100(a1->f0x0_32, ((struct s_140005d90_0 *)(a1->f0x8_64)), ((struct s_14001c6c0_1 *)(local_c8)), a3);
        v2 = ((struct class_146681060 *)((struct class_146681060 *)local_c8))->vf4(a2);
        break;
    case 1:
        ((struct class_1466810b0 *)((struct class_1466810b0 *)local_c8))->ctor((uint64_t)(224));
        sub_144e0b100(a1->f0x0_32, ((struct s_140005d90_0 *)(a1->f0x8_64)), ((struct s_14001c6c0_1 *)(local_c8)), a3);
        v2 = sub_1401b38a0(local_c8, a2);
        break;
    case 2:
        ((struct class_146681100 *)((struct class_146681100 *)local_c8))->ctor((uint64_t)(224));
        sub_144e0b100(a1->f0x0_32, ((struct s_140005d90_0 *)(a1->f0x8_64)), ((struct s_14001c6c0_1 *)(local_c8)), a3);
        v2 = ((struct class_146681100 *)((struct class_146681100 *)local_c8))->vf4(a2);
        break;
    case 3:
        ((struct class_146681150 *)((struct class_146681150 *)local_c8))->ctor((uint64_t)(224));
        sub_144e0b100(a1->f0x0_32, ((struct s_140005d90_0 *)(a1->f0x8_64)), ((struct s_14001c6c0_1 *)(local_c8)), a3);
        v2 = ((struct class_146681150 *)((struct class_146681150 *)local_c8))->vf4(((struct s_144e0b150_1 *)(a2)));
        break;
    case 4: case 7:
        v2 = 0;
        break;
    case 5:
        ((struct class_1466811f0 *)((struct class_1466811f0 *)local_c8))->ctor((uint64_t)(224));
        sub_144e0b100(a1->f0x0_32, ((struct s_140005d90_0 *)(a1->f0x8_64)), ((struct s_14001c6c0_1 *)(local_c8)), a3);
        v2 = ((struct class_1466811f0 *)((struct class_1466811f0 *)local_c8))->vf4(((struct s_1401b3850_1 *)(a2)));
        break;
    case 6:
        ((struct class_146681240 *)((struct class_146681240 *)local_c8))->ctor((uint64_t)(224));
        sub_144e0b100(a1->f0x0_32, ((struct s_140005d90_0 *)(a1->f0x8_64)), ((struct s_14001c6c0_1 *)(local_c8)), a3);
        v2 = class_146681240__vf4((struct class_146681240 *)local_c8, ((struct s_144e0b150_1 *)(a2)));
        break;
    case 8:
        ((struct class_146681330 *)((struct class_146681330 *)local_c8))->ctor((uint64_t)(224));
        sub_144e0b100(a1->f0x0_32, ((struct s_140005d90_0 *)(a1->f0x8_64)), ((struct s_14001c6c0_1 *)(local_c8)), a3);
        v2 = class_146681330__vf4((struct class_146681330 *)local_c8, a2);
        break;
    case 9:
        ((struct class_1466812e0 *)((struct class_1466812e0 *)local_c8))->ctor((uint64_t)(224));
        sub_144e0b100(a1->f0x0_32, ((struct s_140005d90_0 *)(a1->f0x8_64)), ((struct s_14001c6c0_1 *)(local_c8)), a3);
        v2 = ((struct class_1466812e0 *)((struct class_1466812e0 *)local_c8))->vf4(((struct s_144836ab0_1 *)(a2)));
        break;
    default:
        __unreachable();
    }
    return v2;
}

int8_t class_146681150::vf4(struct s_144e0b150_1 *a2)
{
    uint64_t v1, v2;
    float v3, v4;
    bool v5;

    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14547b660), 0)) {
        v2 = ((fn_t)v1)(a2, a2, sub_14547b660);
        if (__builtin_expect(!!((uint32_t)v2 == 2), 0)) {
            v3 = this->f0x8_f32;
            v4 = this->f0xc_f32;
            v5 = f32_unordered(v3, v4);
            if (f32_lessgreater(v3, v4) || v5) {
                return 0;
            }
            a2->f0xc_32 = this->f0x10_32;
            a2->f0x8_f32 = v3;
            return 1;
        }
        if (__builtin_expect(!!((uint32_t)v2 != 3), 1)) {
            return 0;
        }
    }
    a2->f0x10_32 = this->f0x10_32;
    v2 = this->f0x8_64;
    a2->f0x8_64 = v2;
    return 1;
}

void sub_145075440(struct s_145075440_0 *a1, struct s_145075440_1 *a2, uint128_t a3)
{
    struct s_145075440_32 *v1;
    int32_t v2, v18, v19, v21, v23, v24, v26, v28, v29, v31, v47, v56, v65;
    uint128_t v3, v16;
    void *v4, *v17, *v44, *v45, *v48, *v53, *v54, *v57, *v66;
    uint64_t v5, v6, v7, v9, v10, v14, v15, v20, v22, v25, v27, v30, v32, v34, v36, v38, v40, v41, v42,
        v46, v49, v50, v51, v55, v58, v59, v60, v64, v68;
    struct s_145075440_33 *v8;
    struct s_145075440_35 *v11, *v12;
    uint8_t v13;
    struct s_145075440_38 *v33;
    struct s_145075440_39 *v35;
    struct s_145075440_36 *v37;
    int32_t v39, v43, v52, v61;
    struct s_145075440_40 *v62, *v63;
    struct s_145075440_37 *v67;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = (struct s_145075440_32 *)a1->f0x0_64;
    v2 = (uint32_t)v1->f0x4_8 - 1;
    if (v2 > 39) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        ((void * (*)(FD_ANYARGS))sub_144debac0)(local_158, v1, 236);
        ((int8_t (*)(FD_ANYARGS))sub_144debee0)(*(uint64_u *)local_158, local_148, 236);
        v3 = *(uint32_u *)local_148;
        sub_145075f70(((void *)(a2->f0x0_64)), a2->f0x8_32, v3);
        break;
    case 1: case 2: case 3: case 4: case 6: case 8: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 21: case 23: case 24: case 25: case 26: case 28: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38:
        break;
    case 5:
        ((void * (*)(FD_ANYARGS))sub_144debac0)(local_158, v1, 236);
        ((int8_t (*)(FD_ANYARGS))sub_145075d60)(*(uint64_u *)local_158, local_a8, 236);
        sub_145075d30(((void *)(a2->f0x0_64)), a2->f0x8_32, local_a8);
        break;
    case 7:
        ((void * (*)(FD_ANYARGS))sub_144debac0)(local_158, v1, 236);
        ((int8_t (*)(FD_ANYARGS))sub_145075dc0)(*(uint64_u *)local_158, local_b8, 236);
        v4 = (void *)a2->f0x0_64;
        v5 = a2->f0x8_32;
        v6 = (uint64_t)local_b8;
        sub_145075d30(v4, v5, ((void *)(v6)));
        break;
    case 10:
        v7 = v1->f0x18_64;
        if (v7 == 1) {
            v8 = NULL;
        } else {
            v8 = ((struct class_1465a2830 *)(((char *)((void *)v1)) + v7 + 24));
        }
        v9 = sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 563));
        v10 = v8->f0x20_64;
        v11 = ((struct s_140088f00_0 *)(((char *)((void *)v8)) + v10 + 32));
        if (v10 == 1) {
            v12 = NULL;
        } else {
            v12 = v11;
        }
        v13 = v12->f0x4_8;
        if ((uint8_t)v9 == 0) {
            if (__builtin_expect(!!(v13 != 3), 1)) {
                if (v13 != 1) {
                    if (v13 != 0) break;
                    sub_144dec2a0(v8, local_158, a3);
                    v14 = (uint64_t)local_158;
                    v3 = *(uint32_u *)v14;
                    sub_145075f70(((void *)(a2->f0x0_64)), a2->f0x8_32, v3);
                    return;
                }
                if (__builtin_expect(!!(a1->f0x8_64 == 0), 0)) {
                    sub_1440ad9d0(v8, local_158, a3);
                } else {
                    *(ptr_u *)local_98 = local_148;
                    *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_98[8] = (void *)sub_144390d40;
                    *(ptr_u *)local_148 = a1;
                    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                    sub_1440ada40(v8, local_158, a3, ((uint64_t)(local_98)));
                }
                local_118 = *(uint128_t *)local_158;
                v15 = (uint64_t)&local_118;
                sub_145075d30(((void *)(a2->f0x0_64)), a2->f0x8_32, ((void *)(v15)));
                return;
            }
            sub_1440adf00(v8, local_158, a3);
            v16 = *(uint128_t *)local_158;
            v6 = (uint64_t)local_128;
        } else {
            if (__builtin_expect(!!(v13 == 1), 0)) {
                if (__builtin_expect(!!(a1->f0x14_32 == -1), 1)) {
                    if (0.0f > as_f32((uint32_t)a3) || as_f32((uint32_t)a3) > 1.0f) {
                        v17 = ((char *)((void *)a1)) + 20;
                    } else {
                        v18 = *(uint32_u *)v11;
                        if (v18 == 0) {
                            v17 = ((char *)((void *)a1)) + 20;
                        } else {
                            *(ptr_u *)&local_148[8] = ((char *)((void *)a1)) + 20;
                            a1->f0x14_32 = v18 - 1;
                            v19 = *(uint32_u *)v11;
                            if (v19 == 0) {
                                v20 = 0;
                            } else {
                                v21 = v19;
                                v20 = 0;
                                do {
                                    v22 = ((v21 - (uint32_t)v20) >> 1) + v20;
                                    if (as_f32((uint32_t)a3) > as_f32((uint32_t)sub_145076410(v8, (uint32_t)v22))) {
                                        v20 = (uint32_t)(v22 + 1);
                                    } else {
                                        v21 = v22;
                                    }
                                } while ((uint32_t)v20 < v21);
                            }
                            v17 = *(ptr_u *)&local_148[8];
                            if ((uint32_t)v20 < v19) {
                                *(uint32_u *)v17 = v20;
                            }
                        }
                    }
                } else {
                    v17 = ((char *)((void *)a1)) + 20;
                }
                if (a1->f0x8_64 == 0) {
                    sub_145075e20(v8, local_158, a3, v17);
                } else {
                    *(ptr_u *)local_78 = local_148;
                    *(ptr_u *)&local_78[8] = (void *)sub_144390d40;
                    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
                    *(ptr_u *)local_148 = a1;
                    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                    sub_1450760b0(v8, local_158, a3, v17, ((uint64_t)(local_78)));
                }
                local_138 = *(uint128_t *)local_158;
                v15 = (uint64_t)&local_138;
                sub_145075d30(((void *)(a2->f0x0_64)), a2->f0x8_32, ((void *)(v15)));
                return;
            }
            if (v13 == 0) {
                if (a1->f0x14_32 == -1) {
                    if (!(0.0f > as_f32((uint32_t)a3)) && !(as_f32((uint32_t)a3) > 1.0f)) {
                        v23 = *(uint32_u *)v11;
                        if (v23 != 0) {
                            a1->f0x14_32 = v23 - 1;
                            v24 = *(uint32_u *)v11;
                            if (v24 == 0) {
                                v25 = 0;
                            } else {
                                v26 = v24;
                                v25 = 0;
                                do {
                                    v27 = ((v26 - (uint32_t)v25) >> 1) + v25;
                                    if (as_f32((uint32_t)a3) > as_f32((uint32_t)sub_145076410(v8, (uint32_t)v27))) {
                                        v25 = (uint32_t)(v27 + 1);
                                    } else {
                                        v26 = v27;
                                    }
                                } while ((uint32_t)v25 < v26);
                            }
                            if ((uint32_t)v25 < v24) {
                                a1->f0x14_32 = v25;
                            }
                        }
                    }
                }
                sub_145075e70(v8, local_158, a3, ((char *)((void *)a1)) + 20);
                v14 = (uint64_t)local_158;
                v3 = *(uint32_u *)v14;
                sub_145075f70(((void *)(a2->f0x0_64)), a2->f0x8_32, v3);
                return;
            }
            if (v13 != 3) break;
            if (__builtin_expect(!!(a1->f0x14_32 == -1), 1)) {
                if (!(0.0f > as_f32((uint32_t)a3)) && !(as_f32((uint32_t)a3) > 1.0f)) {
                    v28 = *(uint32_u *)v11;
                    if (v28 != 0) {
                        a1->f0x14_32 = v28 - 1;
                        v29 = *(uint32_u *)v11;
                        if (v29 == 0) {
                            v30 = 0;
                        } else {
                            v31 = v29;
                            v30 = 0;
                            do {
                                v32 = ((v31 - (uint32_t)v30) >> 1) + v30;
                                if (as_f32((uint32_t)a3) > as_f32((uint32_t)sub_145076410(v8, (uint32_t)v32))) {
                                    v30 = (uint32_t)(v32 + 1);
                                } else {
                                    v31 = v32;
                                }
                            } while ((uint32_t)v30 < v31);
                        }
                        if ((uint32_t)v30 < v29) {
                            a1->f0x14_32 = v30;
                        }
                    }
                }
            }
            sub_145075f20(v8, local_158, a3, ((char *)((void *)a1)) + 20);
            v16 = *(uint128_t *)local_158;
            v6 = (uint64_t)local_108;
        }
        v5 = a2->f0x8_32;
        *(uint128_t *)v6 = v16;
        v4 = (void *)a2->f0x0_64;
        sub_145075d30(v4, v5, ((void *)(v6)));
        break;
    case 20:
        ((void * (*)(FD_ANYARGS))sub_140092750)(local_158, v1, 236);
        ((void (*)(FD_ANYARGS))sub_14436de60)(*(uint64_u *)local_158, local_c8, 236);
        sub_144390d90(((void *)(a2->f0x0_64)), a2->f0x8_32, local_c8);
        break;
    case 22:
        *(uint64_u *)&local_158[8] = 1;
        *(uint64_u *)local_158 = 0;
        ((void * (*)(FD_ANYARGS))sub_140092750)(local_148, v1, 236);
        v33 = (struct s_145075440_38 *)sub_144390dc0(((struct s_140088f00_0 *)(*(uint64_u *)local_148)));
        v34 = v33->f0x8_64;
        sub_145075f70(((void *)(a2->f0x0_64)), a2->f0x8_32, *(uint32_u *)((v34 == 1 ? 0 : v34 + (uint64_t)v33 + 8) + ((uint64_t)a1->f0x10_32 << 2)));
        sub_140d016b0(((struct s_140194bd0_0 *)(local_158)));
        sub_140d017b0(((struct s_140194bd0_0 *)(local_158)));
        break;
    case 27:
        *(uint64_u *)&local_158[8] = 1;
        *(uint64_u *)local_158 = 0;
        ((void * (*)(FD_ANYARGS))sub_140092750)(local_148, v1, 236);
        v35 = (struct s_145075440_39 *)sub_144390df0(((struct s_140088f00_0 *)(*(uint64_u *)local_148)));
        v36 = v35->f0x8_64;
        local_d8 = *(uint128_t *)((v36 == 1 ? 0 : v36 + (uint64_t)v35 + 8) + ((uint64_t)a1->f0x10_32 << 4));
        sub_145075d30(((void *)(a2->f0x0_64)), a2->f0x8_32, &local_d8);
        sub_1402a6b70(((struct s_140194bd0_0 *)(local_158)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(local_158)));
        break;
    case 29:
        *(uint64_u *)&local_158[8] = 1;
        *(uint64_u *)local_158 = 0;
        ((void * (*)(FD_ANYARGS))sub_144debac0)(local_148, v1, 236);
        v37 = (struct s_145075440_36 *)sub_145075ec0(((struct s_140088f00_0 *)(*(uint64_u *)local_148)));
        v38 = v37->f0x8_64;
        local_e8 = *(uint128_t *)((v38 == 1 ? 0 : v38 + (uint64_t)v37 + 8) + ((uint64_t)a1->f0x10_32 << 4));
        sub_145075d30(((void *)(a2->f0x0_64)), a2->f0x8_32, &local_e8);
        v39 = *(uint32_u *)&local_158[4];
        *(uint32_u *)&local_158[4] = (uint32_t)v39 & 0x80000000;
        if (v39 < 0) {
            sub_1402a6d50(&local_158[8], 0);
        } else {
            v40 = *(uint64_u *)&local_158[8];
            v41 = v40 + (uint64_t)&local_158[8];
            if (((v41 == 0) | (v40 == 1)) == 0) {
                v42 = *(uint64_u *)&g_149e4ff18;
                if (!(((v42 <= v41) & (v42 != 0) & (v42 + 0x1000000 > v41)) != 0)) {
                    sub_144d9c130(v41);
                } else {
                    v43 = *(uint32_u *)&g_149e4ff10;
                    if (v43 != 0) {
                        v44 = *(ptr_u *)&g_149e4ff08;
                        v45 = v44;
                        v46 = ((uint64_t)(uint32_t)v43 << 3) + ((uint64_t)(uint32_t)v43 << 4);
                        for (;;) {
                            if (*(uint64_u *)v45 == v41) {
                                *(uint8_t *)(((char *)(v45)) + 16) = 0;
                                break;
                            }
                            if (v46 == 24) break;
                            v45 = ((char *)(v45)) + 24;
                            v46 = v46 - 24;
                        }
                        if (v43 >= 1) {
                            v47 = v43 - 1;
                            v48 = ((char *)(v44)) + (uint64_t)v47 * 24;
                            if (*(uint64_u *)v48 == v41) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v48)) + 8);
                                *(uint32_u *)&g_149e4ff10 = v47;
                            }
                        }
                    }
                }
            }
            sub_14504d8b0(&local_158[8]);
        }
        *(uint64_u *)local_158 = 0;
        v49 = *(uint64_u *)&local_158[8];
        v50 = v49 + (uint64_t)&local_158[8];
        if (__builtin_expect(!!(((v50 == 0) | (v49 == 1)) == 0), 1)) {
            v51 = *(uint64_u *)&g_149e4ff18;
            if (__builtin_expect(!!(((v51 <= v50) & (v51 != 0) & (v51 + 0x1000000 > v50)) != 0), 1)) {
                v52 = *(uint32_u *)&g_149e4ff10;
                if (v52 != 0) {
                    v53 = *(ptr_u *)&g_149e4ff08;
                    v54 = v53;
                    v55 = ((uint64_t)(uint32_t)v52 << 3) + ((uint64_t)(uint32_t)v52 << 4);
                    for (;;) {
                        if (*(uint64_u *)v54 == v50) {
                            *(uint8_t *)(((char *)(v54)) + 16) = 0;
                            break;
                        }
                        if (v55 == 24) break;
                        v54 = ((char *)(v54)) + 24;
                        v55 = v55 - 24;
                    }
                    if (v52 >= 1) {
                        v56 = v52 - 1;
                        v57 = ((char *)(v53)) + (uint64_t)v56 * 24;
                        if (__builtin_expect(!!(*(uint64_u *)v57 == v50), 0)) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v57)) + 8);
                            *(uint32_u *)&g_149e4ff10 = v56;
                        }
                    }
                }
            } else {
                sub_144d9c130(v50);
            }
        }
        sub_14504d8b0(&local_158[8]);
        *(uint32_u *)local_158 = 0;
        v58 = *(uint64_u *)&local_158[8];
        v59 = v58 + (uint64_t)&local_158[8];
        if (__builtin_expect(!!(((v59 == 0) | (v58 == 1)) != 0), 0)) {
            return;
        }
        v60 = *(uint64_u *)&g_149e4ff18;
        if (((v60 <= v59) & (v60 != 0) & (v60 + 0x1000000 > v59)) != 0) {
            v61 = *(uint32_u *)&g_149e4ff10;
            if (v61 == 0) {
                return;
            }
            v62 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
            v63 = v62;
            v64 = ((uint64_t)(uint32_t)v61 << 3) + ((uint64_t)(uint32_t)v61 << 4);
            do {
                if (v63->f0x0_64 == v59) {
                    v63->f0x10_8 = 0;
                    break;
                }
                v63 = ((struct s_14000d780_32 *)(((char *)((void *)v63)) + 24));
                v64 = v64 - 24;
            } while (v64 != 0);
            if (v61 >= 1) {
                v65 = v61 - 1;
                v66 = ((char *)((void *)v62)) + (uint64_t)v65 * 24;
                if (*(uint64_u *)v66 == v59) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v66)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v65;
                }
            }
        } else {
            sub_144d9c130(v59);
        }
        break;
    case 39:
        *(uint64_u *)&local_158[8] = 1;
        *(uint64_u *)local_158 = 0;
        ((void * (*)(FD_ANYARGS))sub_140092750)(local_148, v1, 236);
        v67 = (struct s_145075440_37 *)sub_144390e20(((struct s_140088f00_0 *)(*(uint64_u *)local_148)));
        v68 = v67->f0x8_64;
        local_f8 = *(uint128_t *)((v68 == 1 ? 0 : v68 + (uint64_t)v67 + 8) + ((uint64_t)a1->f0x10_32 << 4));
        sub_144390d90(((void *)(a2->f0x0_64)), a2->f0x8_32, &local_f8);
        sub_1402a6b70(((struct s_140194bd0_0 *)(local_158)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(local_158)));
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_145075d30(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3;

    if (a2 != 0) {
        v1 = (uint64_t)a2 << 3;
        v2 = 0;
        do {
            v3 = v2 + 8;
            *(uint128_t *)*(uint64_u *)(((char *)(a1)) + v2) = *(uint128_t *)a3;
            v2 = v3;
        } while (v1 != v2);
    }
    return;
}

int8_t sub_145075d60(struct s_145075d90_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_145075d90(a1);
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    }
    return v1;
}

int8_t sub_145075d90(struct s_145075d90_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144d9db40(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 6;
    }
    return v2;
}

int8_t sub_145075dc0(struct s_145075df0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_145075df0(a1);
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    }
    return v1;
}

int8_t sub_145075df0(struct s_145075df0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144d9db40(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 8;
    }
    return v2;
}

void sub_145075e20(struct s_1450760b0_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1440ada10;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1450760b0(a1, a2, a3, a4, ((uint64_t)(local_20)));
    return;
}

void sub_145075e70(struct s_145076780_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1440ad9b0;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_145076780(a1, ((uint64_t)(a2)), a3, a4, ((uint64_t)(local_20)));
    return;
}

void *sub_145075ec0(struct s_145075ef0_0 *a1)
{
    return (void *)((uint8_t)sub_145075ef0(a1) != 0 ? (uint64_t)a1 + 16 : 0);
}

int8_t sub_145075ef0(struct s_145075ef0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144d9db40(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 30;
    }
    return v2;
}

void sub_145075f20(struct s_1450768d0_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1440adf40;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1450768d0(a1, ((uint64_t)(a2)), a3, a4, ((uint64_t)(local_20)));
    return;
}

void sub_145075f70(void *a1, uint32_t a2, float a3)
{
    uint128_t xmm4;
    uint128_t v1, v6, v11, v13;
    uint64_t v2, v3, v4, v8;
    v256_t v5, v7, v9, v10, v12;

    if (a2 == 0) {
        return;
    }
    v1 = v_eq32x4(xmm4, xmm4);
    v2 = (uint64_t)a2 + 0x1fffffffffffffff;
    v3 = v2 & 0x1fffffffffffffff;
    v4 = v3 - ((uint32_t)v2 & 3) + 4;
    v5 = v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0);
    v6 = trunc128_256(v5) | u128(0x8000000000000000, 0x8000000000000000);
    v7 = or256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = 0;
    do {
        v9 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000), v6) & 1) != 0) {
            *(float_u *)*(uint64_u *)(((char *)(a1)) + (v8 << 3)) = a3;
        }
        v10 = or256(v9, v256(0x3, 0x2, 0x1, 0x0));
        v11 = v_sgt64x2(trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000), v6);
        if (((uint8_t)((v_shuffle32x4(v11, v11, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
            *(float_u *)*(uint64_u *)(((char *)(a1)) + (v8 << 3) + 8) = a3;
        }
        v12 = v_sgt64x4(xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7);
        v13 = extract64_256(v12, 128);
        if (((uint8_t)((v_shuffle64x2(v13, v13, 0, 0) ^ v1) >> 64) & 1) != 0) {
            *(float_u *)*(uint64_u *)(((char *)(a1)) + (v8 << 3) + 16) = a3;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v12, 128), extract128_256(v12, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
            *(float_u *)*(uint64_u *)(((char *)(a1)) + (v8 << 3) + 24) = a3;
        }
        v8 = v8 + 4;
    } while (v4 != v8);
    return;
}

void sub_1450760b0(struct s_1450760b0_0 *a1, void *a2, uint128_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v3, v9, v10, v13;
    uint128_t v2, v5, v14, v15;
    float v4;
    uint64_t v6, v16, v17;
    struct s_1450760b0_32 *v7, *v8, *v11;
    struct s_1450760b0_33 *v12;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_1450762c0(a1, a3, &local_9c, a4) == 0) {
        return;
    }
    v1 = *(uint32_u *)a4;
    v2 = sub_145076410(a1, v1);
    v3 = local_9c;
    v4 = as_f32((uint32_t)sub_145076410(a1, v3));
    if (f32_lessgreater(v4, as_f32((uint32_t)v2)) || f32_unordered(v4, as_f32((uint32_t)v2))) {
        v5 = insert128(a3, as_u32((as_f32((uint32_t)a3) - v4) / (as_f32((uint32_t)v2) - v4)), 0, 32);
    } else {
        v5 = 0x3f800000;
    }
    v6 = a1->f0x20_64;
    v7 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + v6 + 32));
    if (v6 == 1) {
        v8 = NULL;
    } else {
        v8 = v7;
    }
    if (__builtin_expect(!!(v8->f0x5_8 == 0), 0)) {
        v9 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v8->f0x4_8 << 3));
        local_88 = *(uint128_t *)(((char *)((void *)v8)) + (-v9 & ((uint32_t)(((uint64_t)v7->f0x0_32 << 2) + 0x100000007) + v9)) + ((uint64_t)v3 << 4));
        v10 = v1;
    } else {
        sub_1450764d0(a1, ((struct s_14001b8c0_0 *)(&local_88)), v3);
        v6 = a1->f0x20_64;
        v7 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v6));
        v10 = *(uint32_u *)a4;
    }
    if (v6 == 1) {
        v11 = NULL;
    } else {
        v11 = v7;
    }
    v12 = (struct s_1450760b0_33 *)a5;
    if (__builtin_expect(!!(v11->f0x5_8 == 0), 0)) {
        v13 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v11->f0x4_8 << 3));
        local_98 = *(uint128_t *)(((char *)((void *)v11)) + (-v13 & ((uint32_t)(((uint64_t)v7->f0x0_32 << 2) + 0x100000007) + v13)) + ((uint64_t)v10 << 4));
    } else {
        sub_1450764d0(a1, ((struct s_14001b8c0_0 *)(&local_98)), v10);
    }
    v14 = local_98;
    v15 = local_88;
    v16 = v12->f0x0_64;
    v17 = v12->f0x8_64;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        local_68 = v14;
        local_78 = v15;
        ((fn_t)v17)(a2, &local_78, &local_68, v5);
    } else {
        local_68 = v14;
        local_78 = v15;
        ((fn_t)v17)(v16, a2, &local_78, &local_68, (uint32_t)v5);
    }
    return;
}

int32_t sub_1450762c0(struct s_1450762c0_0 *a1, float a2, void *a3, void *a4)
{
    uint64_t rbx;
    uint32_t v1, v9;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v8, v11;
    float v5;
    uint64_t v10;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + a1->f0x20_64 + 32);
    v2 = !(0.0f > a2) & (v1 != 0) & !(a2 > 1.0f);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        return v3;
    }
    v4 = *(uint32_u *)a4;
    v5 = as_f32((uint32_t)sub_145076410(a1, v4));
    if (__builtin_expect(!!(a2 >= v5), 0)) {
        v6 = v1 - 1;
        if (!(a2 > 0.9f) || !(0.1f > v5)) {
            v7 = v4;
            goto L_b15;
        }
        v8 = 0;
    } else {
        if (__builtin_expect(!!(0.1f > a2 && v5 > 0.9f), 0)) {
            v6 = v1 - 1;
            v7 = 0;
            goto L_b15;
        }
        v8 = ~v4 + v1;
        v6 = v1 - 1;
    }
    *(uint32_u *)a4 = 0;
    *(uint32_u *)a3 = 0;
    v9 = v6 - v8;
    if (v9 < 0) {
        return v3;
    }
    v10 = (uint32_t)v9;
    for (;;) {
        if (a2 > as_f32((uint32_t)sub_145076410(a1, (uint32_t)v10))) break;
        if ((int32_t)v10 <= 0) {
            return v3;
        }
        v10 = (uint32_t)(v10 - 1);
    }
    *(uint32_u *)a3 = v10;
    if (__builtin_expect(!!((uint32_t)v10 < v6), 0)) {
        v6 = (uint32_t)v10 + 1;
    }
    *(uint32_u *)a4 = v6;
    return v3;
L_b15:
    *(uint32_u *)a4 = v6;
    *(uint32_u *)a3 = v6;
    if (__builtin_expect(!!((int32_t)v7 >= v1), 0)) {
        return v3;
    }
    for (;;) {
        if (as_f32((uint32_t)sub_145076410(a1, v7)) > a2) break;
        v11 = v7 + 1;
        if ((uint32_t)v1 == v11) {
            return v3;
        }
        v7 = v11;
    }
    if (v7 == (uint32_t)v1) {
        return v3;
    }
    *(uint32_u *)a4 = v7;
    *(uint32_u *)a3 = v7 == 0 ? 0 : v7 - 1;
    return v3;
}

float sub_145076410(struct s_145076410_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_145076410_32 *v2, *v3;
    void *v4;
    uint32_t v5;
    uint8_t v6;
    float v7;

    v1 = a1->f0x20_64;
    v2 = ((struct s_145076410_32 *)(((char *)((void *)a1)) + v1 + 32));
    if (v1 == 1) {
        v3 = NULL;
    } else {
        v3 = v2;
    }
    if (__builtin_expect(!!(v3->f0x5_8 == 0), 0)) {
        if (*(uint32_u *)v2 == 0) {
            v4 = NULL;
        } else {
            v4 = ((char *)((void *)v3)) + 8;
        }
        v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)a2 << 2));
    } else {
        if (__builtin_expect(!!((uint8_t)(v3->f0x7_8 - 1) < 2), 0)) {
            if (__builtin_expect(!!(*(uint32_u *)v2 != 2), 1)) {
                return 0.0f;
            }
            if (a2 == 0) {
                return 0.0f;
            }
        } else {
            v6 = v3->f0x6_8;
            if (__builtin_expect(!!(v6 != 1), 0)) {
                if (v6 != 0) {
                    return 0.0f;
                }
                return *(float_u *)(((char *)((void *)v3)) + ((uint64_t)a2 << 2) + 8);
            }
            if (a2 == 0) {
                return 0.0f;
            }
            if (__builtin_expect(!!(*(uint32_u *)v2 - 1 != a2), 1)) {
                v7 = v3->f0x8_f32;
                v5 = as_u32(v7 * (float)(int64_t)(uint64_t)(uint32_t)sub_145076750(((char *)((void *)v3)) + 16, a2, v3->f0xc_32));
                return as_f32(v5);
            }
        }
        v5 = 0x3f800000;
    }
    return as_f32(v5);
}

void sub_1450764d0(struct s_1450764d0_0 *a1, struct s_1450764d0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v24, v25;
    struct s_1450764d0_32 *v3, *v4;
    uint8_t v5, v9, v13, v17;
    uint128_t v6;
    uint32_t v7, v10, v11, v14, v15, v18, v22;
    void *v8, *v12, *v16, *v19, *v23;
    float v20, v21, v26, v27;
    int64_t v28;

    v1 = a1->f0x20_64;
    v2 = a3;
    v3 = ((struct s_1401b4bc0_32 *)(((char *)((void *)a1)) + v1 + 32));
    if (v1 == 1) {
        v4 = NULL;
    } else {
        v4 = v3;
    }
    v5 = v4->f0x7_8;
    if (__builtin_expect(!!(v5 != 3), 0)) {
        if (v5 != 2) {
            if (v5 != 0) {
                v6 = 0;
            } else {
                if (v4->f0x5_8 == 0) {
                    v7 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v4->f0x4_8 << 3));
                    v8 = (void *)(uint64_t)(-v7 & (uint32_t)(v7 + 7 + ((uint64_t)*(uint32_u *)v3 << 2)));
                } else {
                    v9 = v4->f0x6_8;
                    v8 = ((char *)((void *)v4)) + 8;
                    if (__builtin_expect(!!(v9 != 0), 0)) {
                        if (v9 != 1) {
                            v10 = 0;
                        } else {
                            v10 = ((uint64_t)((*(uint32_u *)v3 * v4->f0xc_32 + 31) >> 5) << 2) + 12;
                        }
                    } else {
                        v10 = *(uint32_u *)v3 << 2;
                    }
                    v4 = (struct s_1450764d0_32 *)(uint64_t)v10;
                }
                v6 = *(uint128_u *)(((char *)(v8)) + (uint64_t)v4 + (v2 << 4));
            }
            *(uint128_t *)a2 = v6;
        } else {
            if (__builtin_expect(!!(v4->f0x5_8 == 0), 0)) {
                v11 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v4->f0x4_8 << 3));
                v12 = (void *)(uint64_t)(-v11 & (uint32_t)(v11 + 7 + ((uint64_t)*(uint32_u *)v3 << 2)));
            } else {
                v13 = v4->f0x6_8;
                v12 = ((char *)((void *)v4)) + 8;
                if (v13 != 0) {
                    if (v13 != 1) {
                        v14 = 0;
                    } else {
                        v14 = ((uint64_t)((*(uint32_u *)v3 * v4->f0xc_32 + 31) >> 5) << 2) + 12;
                    }
                } else {
                    v14 = *(uint32_u *)v3 << 2;
                }
                v4 = (struct s_1450764d0_32 *)(uint64_t)v14;
            }
            *(uint128_t *)a2 = *(uint128_t *)(((char *)(v12)) + (uint64_t)v4);
        }
    } else {
        if (__builtin_expect(!!(v4->f0x5_8 == 0), 0)) {
            v15 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v4->f0x4_8 << 3));
            v16 = (void *)(uint64_t)(-v15 & (uint32_t)(v15 + 7 + ((uint64_t)*(uint32_u *)v3 << 2)));
        } else {
            v17 = v4->f0x6_8;
            v16 = ((char *)((void *)v4)) + 8;
            if (v17 != 1) {
                if (v17 != 0) {
                    v18 = 0;
                } else {
                    v18 = *(uint32_u *)v3 << 2;
                }
            } else {
                v18 = ((uint64_t)((*(uint32_u *)v3 * v4->f0xc_32 + 31) >> 5) << 2) + 12;
            }
            v4 = (struct s_1450764d0_32 *)(uint64_t)v18;
        }
        v19 = ((char *)(v16)) + (uint64_t)v4;
        v20 = *(float_u *)v19;
        v21 = *(float_u *)(((char *)(v19)) + 4);
        v22 = *(uint32_u *)(((char *)(v19)) + 8);
        v23 = ((char *)(v19)) + 12;
        v24 = sub_145076750(v23, a3 * 3, v22);
        v25 = v2 * 3;
        v26 = f32_fma(v20, (float)(int64_t)(uint64_t)(uint32_t)v24, v21);
        v27 = f32_fma(v20, (float)(int64_t)(uint64_t)(uint32_t)sub_145076750(v23, (uint32_t)(v25 + 1), v22), v21);
        v28 = (uint32_t)sub_145076750(v23, (uint32_t)(v25 + 2), v22);
        a2->f0x0_f32 = v26;
        a2->f0x4_f32 = v27;
        a2->f0x8_f32 = f32_fma(v20, (float)v28, v21);
    }
    return;
}

int32_t sub_145076750(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a2 * a3;
    return (uint32_t)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v1 >> 5) << 2)) >> ((uint8_t)v1 & 0x1f)) & *(uint32_u *)(g_14667a150 + ((uint64_t)a3 << 2));
}

void sub_145076780(struct s_145076780_0 *a1, uint64_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    struct s_145076780_32 *v1;
    uint32_t v2, v4, v12;
    uint128_t v3, v5, v9, v10, v11;
    uint64_t v6, v7, v8, v13, v14, v15;
    uint32_t local_4c;

    v1 = (struct s_145076780_32 *)a5;
    if ((uint8_t)sub_1450762c0(a1, a3, &local_4c, a4) == 0) {
        return;
    }
    v2 = *(uint32_u *)a4;
    v3 = sub_145076410(a1, v2);
    v4 = local_4c;
    v5 = sub_145076410(a1, v4);
    v6 = a1->f0x20_64;
    v7 = v6 + (uint64_t)a1 + 32;
    v8 = v6 != 1 ? v7 : 0;
    v9 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) == as_f32((uint32_t)v3)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a3, as_u32((as_f32((uint32_t)a3) - as_f32((uint32_t)v5)) / (as_f32((uint32_t)v3) - as_f32((uint32_t)v5))), 0, 32));
    if (__builtin_expect(!!(*(uint8_t *)(v8 + 5) != 0), 0)) {
        ((float (*)(FD_ANYARGS))sub_1401b4bc0)(a1, v4,   &v10);
        ((float (*)(FD_ANYARGS))sub_1401b4bc0)(a1, v2,   &v11);
    } else {
        v12 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v8 + 4) << 3));
        v13 = (-v12 & ((uint32_t)(((uint64_t)*(uint32_u *)v7 << 2) + 0x100000007) + v12)) + v8;
        v10 = *(uint32_u *)(v13 + ((uint64_t)v4 << 2));
        v11 = *(uint32_u *)(v13 + ((uint64_t)v2 << 2));
    }
    v14 = v1->f0x0_64;
    v15 = v1->f0x8_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        ((fn_t)v15)(a2, v10, v11, v9); return;
    }
    ((fn_t)v15)(v14, a2, v10, v11, (uint32_t)v9);
    return;
}

void sub_1450768d0(struct s_1450768d0_0 *a1, uint64_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v3, v9, v10, v13;
    uint128_t v2, v4, v8, v14, v15;
    uint64_t v5, v16, v17;
    struct s_1450768d0_32 *v6, *v7, *v12;
    struct s_1450768d0_33 *v11;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_1450762c0(a1, a3, &local_9c, a4) == 0) {
        return;
    }
    v1 = *(uint32_u *)a4;
    v2 = sub_145076410(a1, v1);
    v3 = local_9c;
    v4 = sub_145076410(a1, v3);
    v5 = a1->f0x20_64;
    v6 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + v5 + 32));
    v7 = v5 != 1 ? v6 : NULL;
    v8 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == as_f32((uint32_t)v2)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a3, as_u32((as_f32((uint32_t)a3) - as_f32((uint32_t)v4)) / (as_f32((uint32_t)v2) - as_f32((uint32_t)v4))), 0, 32));
    if (__builtin_expect(!!(v7->f0x5_8 == 0), 0)) {
        v9 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v7->f0x4_8 << 3));
        local_88 = *(uint128_t *)(((char *)((void *)v7)) + (-v9 & ((uint32_t)(((uint64_t)v6->f0x0_32 << 2) + 0x100000007) + v9)) + ((uint64_t)v3 << 4));
        v10 = v1;
    } else {
        sub_145076ac0(a1, ((struct s_140303700_1 *)(&local_88)), v3);
        v5 = a1->f0x20_64;
        v6 = ((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 32 + v5));
        v10 = *(uint32_u *)a4;
    }
    v11 = (struct s_1450768d0_33 *)a5;
    v12 = v5 != 1 ? v6 : NULL;
    if (__builtin_expect(!!(v12->f0x5_8 == 0), 0)) {
        v13 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v12->f0x4_8 << 3));
        local_98 = *(uint128_t *)(((char *)((void *)v12)) + (-v13 & ((uint32_t)(((uint64_t)v6->f0x0_32 << 2) + 0x100000007) + v13)) + ((uint64_t)v10 << 4));
    } else {
        sub_145076ac0(a1, ((struct s_140303700_1 *)(&local_98)), v10);
    }
    v14 = local_98;
    v15 = local_88;
    v16 = v11->f0x0_64;
    v17 = v11->f0x8_64;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        local_68 = v14;
        local_78 = v15;
        ((fn_t)v17)(a2, &local_78, &local_68, v8);
    } else {
        local_68 = v14;
        local_78 = v15;
        ((fn_t)v17)(v16, a2, &local_78, &local_68, (uint32_t)v8);
    }
    return;
}

void sub_145076ac0(struct s_145076ac0_0 *a1, struct s_145076ac0_1 *a2, uint32_t a3)
{
    uint64_t v1, v6, v24, v25, v34, v36;
    struct s_145076ac0_32 *v2, *v3;
    uint8_t v4, v9, v13, v17, v32;
    uint128_t v5;
    uint32_t v7, v10, v11, v14, v15, v18, v22, v30, v33;
    void *v8, *v12, *v16, *v19, *v23, *v31;
    float v20, v21, v26, v27, v29, v35, v37, v38;
    int64_t v28;

    v1 = a1->f0x20_64;
    v2 = ((struct s_1401b4bc0_32 *)(((char *)((void *)a1)) + v1 + 32));
    v3 = v1 != 1 ? v2 : NULL;
    v4 = v3->f0x7_8;
    if (__builtin_expect(!!(v4 > 4), 0)) {
        v5 = u128(0x3f80000000000000, 0x0);
        *(uint128_t *)a2 = v5;
        return;
    }
    v6 = a3;
    switch ((uint64_t)v4) {
    case 0:
        if (__builtin_expect(!!(v3->f0x5_8 == 0), 1)) {
            v7 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v3->f0x4_8 << 3));
            v8 = (void *)(uint64_t)(-v7 & (uint32_t)(v7 + 7 + ((uint64_t)*(uint32_u *)v2 << 2)));
        } else {
            v9 = v3->f0x6_8;
            v8 = ((char *)((void *)v3)) + 8;
            if (v9 == 1) {
                v10 = ((uint64_t)((*(uint32_u *)v2 * v3->f0xc_32 + 31) >> 5) << 2) + 12;
            } else if (v9 != 0) {
                v10 = 0;
            } else {
                v10 = *(uint32_u *)v2 << 2;
            }
            v3 = (struct s_145076ac0_32 *)(uint64_t)v10;
        }
        v5 = *(uint128_u *)(((char *)(v8)) + (uint64_t)v3 + (v6 << 4));
        *(uint128_t *)a2 = v5;
        return;
    case 1:
        break;
    case 2:
        if (__builtin_expect(!!(v3->f0x5_8 == 0), 1)) {
            v11 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v3->f0x4_8 << 3));
            v12 = (void *)(uint64_t)(-v11 & (uint32_t)(v11 + 7 + ((uint64_t)*(uint32_u *)v2 << 2)));
        } else {
            v13 = v3->f0x6_8;
            v12 = ((char *)((void *)v3)) + 8;
            if (v13 != 0) {
                if (v13 != 1) {
                    v14 = 0;
                } else {
                    v14 = ((uint64_t)((*(uint32_u *)v2 * v3->f0xc_32 + 31) >> 5) << 2) + 12;
                }
            } else {
                v14 = *(uint32_u *)v2 << 2;
            }
            v3 = (struct s_145076ac0_32 *)(uint64_t)v14;
        }
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v12)) + (uint64_t)v3);
        return;
    case 3:
        if (__builtin_expect(!!(v3->f0x5_8 == 0), 1)) {
            v15 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v3->f0x4_8 << 3));
            v16 = (void *)(uint64_t)(-v15 & (uint32_t)(v15 + 7 + ((uint64_t)*(uint32_u *)v2 << 2)));
        } else {
            v17 = v3->f0x6_8;
            v16 = ((char *)((void *)v3)) + 8;
            if (v17 != 1) {
                if (v17 != 0) {
                    v18 = 0;
                } else {
                    v18 = *(uint32_u *)v2 << 2;
                }
            } else {
                v18 = ((uint64_t)((*(uint32_u *)v2 * v3->f0xc_32 + 31) >> 5) << 2) + 12;
            }
            v3 = (struct s_145076ac0_32 *)(uint64_t)v18;
        }
        v19 = ((char *)(v16)) + (uint64_t)v3;
        v20 = *(float_u *)v19;
        v21 = *(float_u *)(((char *)(v19)) + 4);
        v22 = *(uint32_u *)(((char *)(v19)) + 8);
        v23 = ((char *)(v19)) + 12;
        v24 = ((int32_t (*)(FD_ANYARGS))sub_145076750)(v23, a3 * 3, v22, 232);
        v25 = v6 * 3;
        v26 = f32_fma(v20, (float)(int64_t)(uint64_t)(uint32_t)v24, v21);
        v27 = f32_fma(v20, (float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_145076750)(v23, (uint32_t)(v25 + 1), v22, 232), v21);
        v28 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_145076750)(v23, (uint32_t)(v25 + 2), v22, 232);
        a2->f0x0_f32 = v26;
        a2->f0x4_f32 = v27;
        v29 = f32_fma(v20, (float)v28, v21);
        a2->f0x8_f32 = v29;
        a2->f0xc_f32 = f32_sqrt(1.0f - f32_min_x86(f32_fma(v29, v29, f32_fma(v27, v27, v26 * v26)), 1.0f));
        return;
    case 4:
        if (v3->f0x5_8 == 0) {
            v30 = *(uint32_u *)(g_1465a2880 + ((uint64_t)v3->f0x4_8 << 3));
            v31 = (void *)(uint64_t)(-v30 & (uint32_t)(v30 + 7 + ((uint64_t)*(uint32_u *)v2 << 2)));
        } else {
            v32 = v3->f0x6_8;
            v31 = ((char *)((void *)v3)) + 8;
            if (v32 != 0) {
                if (v32 != 1) {
                    v33 = 0;
                } else {
                    v33 = ((uint64_t)((*(uint32_u *)v2 * v3->f0xc_32 + 31) >> 5) << 2) + 12;
                }
            } else {
                v33 = *(uint32_u *)v2 << 2;
            }
            v3 = (struct s_145076ac0_32 *)(uint64_t)v33;
        }
        v34 = (uint64_t)v31 + (uint64_t)v3;
        v35 = *(float_u *)(v34 + ((uint64_t)(a3 * 3) << 2));
        v36 = v6 * 3;
        v37 = *(float_u *)(v34 + ((uint64_t)(uint32_t)(v36 + 1) << 2));
        v38 = *(float_u *)(v34 + ((uint64_t)(uint32_t)(v36 + 2) << 2));
        a2->f0x0_f32 = v35;
        a2->f0x4_f32 = v37;
        a2->f0x8_f32 = v38;
        a2->f0xc_f32 = f32_sqrt(1.0f - f32_min_x86(f32_fma(v38, v38, f32_fma(v37, v37, v35 * v35)), 1.0f));
        return;
    default:
        __unreachable();
    }
    v5 = u128(0x3f80000000000000, 0x0);
    *(uint128_t *)a2 = v5;
    return;
}

int8_t class_146681060::vf4(struct s_1401b3800_1 *a2)
{
    struct class_146681060 *self = this;
    uint64_t v1, v12;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v4;

    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    if (v1 == (uint64_t)sub_14503f490) {
        *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)&self->f0x10_32;
        return 1;
    }
    v1 = ((fn_t)v1)(a2, a2, sub_14503f490);
    if ((uint32_t)v1 == 9) {
        a2->f0x18_32 = self->f0x14_32;
        v2 = (uint64_t)v_shuffle32x4(*(uint128_t *)&self->f0x10_32, (uint128_t)self->f0x18_32, 0, 4, 2, 3);
        *(uint128_u *)(((char *)((void *)a2)) + 8) = v_shuffle64x2(v2, v2, 0, 0);
        return 1;
    }
    if ((uint32_t)v1 == 8) {
        v3 = self->f0x10_32;
        v4 = self->f0x18_32;
        v5 = self->f0x14_32;
        v6 = *(uint128_t *)&self->f0x10_32;
        v7 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_shuffle32x4(v7, v5, 0, 4, -1, -1);
        v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
        v11 = v_shuffle32x4(v3, v8, 0, 4, 2, 3);
        v12 = (uint64_t)v4 ^ 0x8000000080000000;
        *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(insert128(v9, v12, 64, 64), v7, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a2)) + 32) = v_shuffle32x4(v_shuffle32x4(v9, (uint128_t)v4, 0, 1, 4, 3), v7, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)v4, 0, 1, 4, 3), v3, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a2)) + 64) = v_shuffle32x4(insert128(v6, v12, 64, 64), v3, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a2)) + 80) = v_shuffle32x4(insert128(v10, v12, 64, 64), v7, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a2)) + 96) = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)v4, 0, 1, 4, 3), v7, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a2)) + 112) = v_shuffle32x4(v_shuffle32x4(v11, (uint128_t)v4, 0, 1, 4, 3), v3, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a2)) + 128) = v_shuffle32x4(insert128(v11, v12, 64, 64), v3, 0, 1, 2, 4);
        a2->f0x90_32 = 2;
        return 1;
    }
    if ((uint32_t)v1 != 0) {
        return 0;
    }
    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)&self->f0x10_32;
    return 1;
}
