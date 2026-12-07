#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141614630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeeb20.h"
#include "americas/src/sub_story/game/scene/scene_141fe6110.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141614630(struct s_141614630_0 *a1, struct s_141614630_1 *a2)
{
    uint64_t v1, v10, v11, v12, v13, v15;
    void *v2, *v8, *v14;
    uint8_t v3;
    struct s_141614630_32 *v4;
    uint32_t v5, v6, v7, v9, v16;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == 0) {
        return sub_141614960(a1, a2);
    }
    v2 = (void *)(v1 + 6392);
    sub_140004b40(v2);
    v3 = a2->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v6 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v3 & 0x1f) << 17) | v5);
    local_4c = v6;
    sub_141614790(v1 + 6376, local_48, &local_4c);
    v7 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] != 0) {
        v8 = *(ptr_u *)local_48;
        v10 = v7 >> 4;
        v9 = v7 & 0xf;
        v11 = v9 * 48 + (v10 * 784 + (uint64_t)v8);
        *(uint32_u *)(v11 + 16) = v6;
        *(uint8_t *)(v11 + 40) = 0;
        *(uint8_t *)(v11 + 48) = 0;
        *(uint64_u *)(v11 + 24) = 0;
        *(uint16_u *)(v11 + 32) = 0;
        v12 = v9;
    } else {
        v10 = v7 >> 4;
        v12 = v7 & 0xf;
        v8 = *(ptr_u *)local_48;
    }
    v13 = ((uint32_t)(v12 * 3) << 4) + (v10 * 784 + (uint64_t)v8);
    v14 = (void *)(v13 + 32);
    if (*(uint8_t *)v14 != 1) {
        v15 = sub_141614960(a1, a2);
        *(uint16_u *)v14 = ((uint32_t)(uint8_t)v15 << 8) + 1;
        v16 = v15;
    } else {
        v16 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v13 + 33);
    }
    sub_144d9dab0(v2);
    return v16;
}

void sub_141614790(struct s_141614790_0 *a1, struct s_141614790_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 784;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + v15 * 48) != v2) goto continue_141614886;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (__builtin_expect(!!(v17 == v16), 1)) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 784 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x0_64 = (uint64_t)v7;
                        a2->f0x10_8 = 0;
                        return;
                    continue_141614886:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b20;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 784 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b20:
        sub_141614d20(a1, v24 << 1);
    }
    return;
}

int32_t sub_141614960(struct s_141614960_0 *a1, struct s_1416149b0_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1450ab0d0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_1416149b0(v1 + 400, a2, 0);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

int8_t sub_1416149b0(struct s_141614b50_0 *a1, struct s_1416149b0_1 *a2, uint32_t a3)
{
    struct s_1416149b0_32 *v1;
    struct s_1416149b0_33 *v2;
    uint8_t v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    if ((uint8_t)sub_141614a20(a1, a2) != 0) {
        return 0;
    }
    v1 = (struct s_1416149b0_32 *)sub_144eaa5c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1416149b0_33 *)v1->f0x1f08_64;
    if (v2 == NULL) {
        v3 = __clobbered_rcx;
    } else {
        v1 = (struct s_1416149b0_32 *)sub_141614b50(a1, v2->f0x28_64, (void *)v1 + 8208, a3);
        v3 = (uint8_t)(uint64_t)v1;
    }
    return (v2 != NULL) & v3;
}

int8_t sub_141614a20(struct s_141aeeb20_0 *a1, struct s_141614a20_1 *a2)
{
    uint32_t v1, v4;
    struct s_141614a20_33 *v2;
    uint64_t v3, v7;
    struct s_141614a20_35 *v5;
    struct s_141614a20_36 *v6;
    struct s_141614a20_37 *v8;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_141614a20_33 *)sub_144fa4a90(v1);
    v3 = sub_144eaa5c0(v1);
    if (((v3 == 0) | (v2 == NULL)) != 0) {
        return 0;
    }
    sub_140d154f0(v2, &local_28);
    v4 = local_28;
    if (v4 == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_2c = 2;
        if (v5->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_2c = 2;
    }
    local_24 = 1;
    local_28 = v4;
    v6 = (struct s_141614a20_36 *)sub_141aeeb20(a1, &local_28, &local_24, &local_2c);
    if (v6 == NULL) {
        return 0;
    }
    v7 = sub_140d155e0(v2->f0x18_64);
    if ((uint8_t)v7 != 0) {
        return 1;
    }
    v8 = (struct s_141614a20_37 *)v6->f0x78_64;
    if (v8 != NULL) {
        v8 = (struct s_141614a20_37 *)v8->f0x28_64;
        if (v8 != NULL) {
            v8 = (struct s_141614a20_37 *)v8->f0x10_64;
            if ((v8->f0x364_8 & 2) != 0) {
                return 0;
            }
        }
    }
    return *(uint128_u *)((void *)v6 + 32) == *(uint128_u *)(v3 + 8208);
}

int32_t sub_141614b50(struct s_141614b50_0 *a1, struct s_141614b50_1 *a2, struct s_141614b50_2 *a3, uint32_t a4)
{
    uint64_t rdi;
    struct s_141614b50_32 *v1;
    struct s_141614b50_34 *v2, *v11;
    uint32_t v3, v7;
    uint64_t v4, v5, v6, v8, v9, v10;
    struct s_144fa9440_0 *v12;
    uint8_t local_208[424];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141614b50_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x8_64 + 16);
    if ((uint8_t)sub_141fe6110(v2->f0x60_32, v2->f0x68_64, a3, a2) != 0) {
        if ((uint8_t)sub_142ec72c0(a1, a2, 0) == 0) {
            return 0;
        }
        rdi = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fd5ee0(a1->f0x8_64) == 0), 1)) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v3 = *(uint32_u *)(v1->f0x10_64 + 48);
    if (v3 == 1) {
        sub_1450e1570(local_208, a2, VCALL(a1, 21)(a1));
        v4 = sub_141138050(local_208);
        *(uint32_u *)&local_208[412] = 0;
        v5 = *(uint64_u *)&local_208[416];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)&local_208[408] = 0;
        *(uint64_u *)&local_208[416] = 0;
        *(uint32_u *)&local_208[380] = 0;
        v6 = *(uint64_u *)&local_208[384];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        if ((uint8_t)v4 == 0) {
            v7 = 0xffffffff;
        } else {
            v8 = sub_140d52a40(a1->f0x8_64, 1, 0, 0xffffffff);
            v7 = (uint32_t)v8 - a1->f0x244_32;
        }
    } else if (v3 == 2) {
        if ((uint8_t)a4 != 0) {
            v7 = 0xffffffff;
        } else {
            v9 = sub_140d52a40(a1->f0x8_64, 2, 1, 0xffffffff);
            v7 = (uint32_t)v9 - a1->f0x238_32;
        }
    } else if (v3 != 3) {
        v7 = 0xffffffff;
    } else {
        v10 = sub_140d52a40(a1->f0x8_64, 3, 1, 0xffffffff);
        v7 = (uint32_t)v10 - a1->f0x234_32;
    }
    if (a3->f0x0_64 != 0 && a3->f0x8_64 != 0) {
        v11 = *(ptr_u *)(a1->f0x8_64 + 16);
        v12 = (struct s_144fa9440_0 *)sub_140dfa9b0(v11->f0x60_32, v11->f0x68_64, a3);
        if (v12 != NULL) {
            v7 = v7 - (uint8_t)sub_144fa9440(v12, a1->f0x8_64);
        }
    }
    return v7 >> 31;
}

void sub_141614d20(struct s_141614d20_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v28;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25, v26;
    uint64_t v4, v5, v6, v7, v10, v19;
    uint128_t v21, v23;
    v256_t v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 784;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 784;
        } while (v4 != v6);
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 784 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + v10 * 48;
            v14 = *(uint32_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 784;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 784;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            v27 = *(v256_u *)v13;
            v28 = v20 + v26 * 48;
            *(v256_u *)(v28 + 32) = *(v256_u *)(v13 + 16);
            *(v256_u *)(v28 + 16) = v27;
            *(uint8_t *)v11 = 128;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 784;
        if ((uint64_t)v8 == v7) break;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1); return;
    }
    return;
}
