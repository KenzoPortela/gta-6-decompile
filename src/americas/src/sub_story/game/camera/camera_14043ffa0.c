#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/network/network_141b62d60.h"
#include "americas/src/sub_story/game/network/network_141b63d80.h"
#include "americas/src/sub_story/game/network/network_141b64080.h"
#include "americas/src/sub_story/game/weapons/weapons_141f696f0.h"
#include "americas/src/sub_story/game/camera/camera_1422afe80.h"
#include "americas/src/sub_story/game/camera/camera_1422b0190.h"
#include "americas/src/sub_story/game/camera/camera_1422b0280.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/renderer/renderer_145272ec0.h"
#include "americas/src/sub_story/game/camera/camera_145272f30.h"
#include "americas/src/sub_story/game/camera/camera_145eef310.h"

void sub_14043ffa0(struct s_14043ffa0_0 *a1)
{
    void *v1, *v3;
    struct s_14043ffa0_32 *v2;
    uint64_t local_60;
    uint8_t local_54[4];
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint8_t local_48[8];

    if (__builtin_expect(!!(a1->f0xa8_32 == 0), 1)) {
        return;
    }
    v1 = (void *)a1 + 120;
    for (;;) {
        local_60 = 0;
        sub_145272ec0(v1, &local_60, local_48);
        v2 = (struct s_14043ffa0_32 *)local_60;
        sub_1404400d0(local_4c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, local_4c)   != 0) {
            sub_140440350(a1, v2->f0x8_32);
        } else {
            sub_1404400e0(local_50);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, local_50)   != 0) {
                sub_140440220(a1, v2->f0x8_64, v2->f0x10_8, v2->f0x11_8);
            } else {
                sub_1404400f0(local_54);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, local_54)   != 0) {
                    sub_140440170(a1);
                }
            }
        }
        local_60 = 0;
        sub_145272ec0(v1, &local_60, local_48);
        v3 = (void *)local_60;
        if (v3 != NULL) {
            VCALL(v3, 6)(v3);
            sub_140440100(v1);
        }
        if (a1->f0xa8_32 == 0) break;
    }
    return;
}

void sub_1404400d0(void *a1)
{
    *(uint32_u *)a1 = 0xae46daf5;
    return;
}

void sub_1404400e0(void *a1)
{
    *(uint32_u *)a1 = 0x5a9977d2;
    return;
}

void sub_1404400f0(void *a1)
{
    *(uint32_u *)a1 = 0x1a73a0f5;
    return;
}

void sub_140440100(struct s_140440100_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a1->f0x18_64;
    if (v1 != 0 && a1->f0x20_64 != 0) {
        v2 = a1->f0x8_64;
        if ((uint32_t)v2 != (uint32_t)a1->f0x0_64) {
            v3 = a1->f0x10_32 != (uint32_t)v2 ? v2 >> 32 : 0;
            v4 = sub_145272f30(a1->f0x28_64);
            v5 = v1 + v3;
            a1->f0x8_64 = ((uint64_t)((uint32_t)v4 + (uint32_t)v5 + *(uint16_u *)v5 - (uint32_t)v1) << 32) | ((uint32_t)v2 + 1);
            a1->f0x30_32 = a1->f0x30_32 - 1;
        }
    }
    return;
}

void sub_140440170(struct s_140440170_0 *a1)
{
    void *v1;
    struct s_140440170_32 *v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint64_t local_20;

    if (__builtin_expect(!!(a1->f0xd0_8 != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_141f696f0(a1) == 0) {
        local_20 = (uint64_t)&g_1461a59b0;
        v1 = (void *)a1 + 176;
        sub_140004b40(v1);
        sub_1406699b0((void *)a1 + 120, &local_20, 8);
        sub_144d9dab0(v1);
    } else {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = sub_144f57850(v2->f0xa0_32);
            v3 = v4 != 0;
        }
        v5 = a1->f0x60_64;
        if (__builtin_expect(!!(((v5 == 0) | v3) == 0), 0)) {
            sub_140440220(a1, v5, 0, 1); return;
        }
    }
    return;
}

__regs_t sub_140440220(struct s_140440220_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint128_t xmm0;
    struct s_140440220_32 *v1;
    struct s_141b637d0_0 *v2;
    void *v3;
    uint32_t v4, v6;
    uint64_t v5, v7;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = *(ptr_u *)&g_147bc7ea0;
    local_60 = a2;
    v2 = *(ptr_u *)&g_147bc7e60;
    v3 = (void *)v1->f0x60_64;
    v4 = v1->f0x68_32;
    v5 = sub_142a7fba0(v3, v4, a2);
    if ((uint8_t)v5 == a3) {
        v5 = sub_141b636f0(v3, v4, a2);
        if ((uint8_t)v5 != 0) {
            local_64 = 0;
            if ((uint8_t)sub_1422afe80(a2, &local_64) == 0) {
                sub_141b63ab0(v1, a2);
                sub_141b637d0(v2, a2);
                ((void (*)(FD_ANYARGS))sub_1422b0190)(a1, a2,   &xmm0,   &v5);
            } else {
                ((void (*)(FD_ANYARGS))sub_141b63d80)((void *)a1 + 64, local_58, &local_60,   &xmm0);
                if (*(uint8_t *)&local_58[16] == 1) {
                    v6 = *(uint32_u *)&local_58[12];
                    v7 = ((v6 & 0xf) << 4) + ((uint64_t)(v6 >> 4) * 272 + *(uint64_u *)local_58);
                    *(uint64_u *)(v7 + 16) = a2;
                    *(uint32_u *)(v7 + 24) = local_64;
                }
                ((void (*)(FD_ANYARGS))sub_142a7fb70)(v1->f0x60_64, v1->f0x68_32, a2,   &v5);
            }
        }
    }
    if (a4 == 0) {
        return __regs(  v5,   xmm0);
    }
    a1->f0x60_64 = 0;
    return __tailcall(sub_144e3af40((void *)a1 + 104));
}

void sub_140440350(struct s_140440350_0 *a1, uint32_t a2)
{
    void *v1, *v16, *v23, *v26, *v30, *v33;
    struct s_140440350_32 *v2;
    struct s_140440350_33 *v3;
    uint64_t v4, v5, v11, v14;
    uint32_t v6, v7, v12, v15, v17, v18, v21, v22, v25, v27, v28, v29, v32, v34, v35, v36, v37, v38;
    struct s_140440350_35 *v8;
    struct s_140440350_36 *v9;
    uint16_t v10;
    float v13;
    uint128_t v19, v20, v24, v31;
    uint32_t local_84;
    uint8_t local_80[12];
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[16];

    if (__builtin_expect(!!(a1->f0xd0_8 != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_141f696f0(a1) == 0) {
        *(ptr_u *)local_80 = (void *)&g_1461a5970;
        *(uint32_u *)&local_80[8] = a2;
        v1 = (void *)a1 + 176;
        sub_140004b40(v1);
        sub_1406699b0((void *)a1 + 120, local_80, 16);
        sub_144d9dab0(v1);
    } else {
        v2 = *(ptr_u *)&g_147bc7ea0;
        v3 = (struct s_140440350_33 *)sub_144f57850(a2);
        if (v3 == NULL) {
            return;
        }
        sub_141b63720(v2, local_80, *(uint64_u *)(v3->f0x188_64 + 272));
        v4 = a1->f0x60_64;
        v5 = *(uint64_u *)local_80;
        if (((v4 != v5) & (v4 != 0)) == 1) {
            sub_140440220(a1, v4, 0, 1);
        }
        v6 = a1->f0x30_32;
        if (v6 == 0) {
            sub_1422b0280(a1, v5);
            v7 = a1->f0x30_32;
        } else {
            v8 = *(ptr_u *)(a1->f0x28_64 + ((v5 % v6) << 3));
            for (;;) {
                if (v8 == NULL) {
                    sub_1422b0280(a1, v5);
                    v7 = a1->f0x30_32;
                    break;
                }
                if (v5 == v8->f0x0_64) {
                    v7 = v6;
                    break;
                }
                v8 = (struct s_140440350_35 *)v8->f0x10_64;
            }
        }
        if (v7 == 0) {
            a1->f0x68_32 = a2;
            return;
        }
        v9 = *(ptr_u *)(a1->f0x28_64 + ((v5 % v7) << 3));
        if (v9 == NULL) {
            a1->f0x68_32 = a2;
            return;
        }
        v10 = a2 >> 16;
        while (v5 != v9->f0x0_64) {
            v9 = (struct s_140440350_36 *)v9->f0x10_64;
            if (v9 == NULL) {
                a1->f0x68_32 = a2;
                return;
            }
        }
        if ((uint8_t)sub_142a7fba0(v2->f0x60_64, v2->f0x68_32, v5) != 0) {
            a1->f0x68_32 = a2;
            return;
        }
        sub_144d9d8a0(v10, &local_84);
        v11 = sub_145eef310(*(uint64_u *)(v3->f0x20_64 + 216), local_84);
        v12 = (int16_t)v3->f0x19c_16 + (uint32_t)v11;
        v13 = as_f32((uint32_t)as_u128(atan2f(v3->f0x44_32, v3->f0x54_32))) * -57.295776f;
        local_68 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_68, local_58);
        sub_141b64080(v2, &local_70, v5, v12, local_58, v13, 0, 0);
        v14 = local_70;
        a1->f0x60_64 = v14;
        v15 = a1->f0x40_32;
        if (v15 == 0) {
            a1->f0x68_32 = a2;
            return;
        }
        v16 = (void *)a1->f0x48_64;
        v17 = v15 - 1;
        v18 = (uint32_t)v14 >> 7;
        v19 = (uint8_t)v14 & 0x7f;
        v20 = v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v21 = v18;
        for (;;) {
            v22 = v21 & v17;
            v23 = v16 + (uint64_t)v22 * 272;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v20));
            if (v25 != 0) {
                v26 = v23 + 16;
                v27 = (uint16_t)v25;
                do {
                    v28 = ctz32(v27);
                    if (*(uint64_u *)(v26 + (v28 << 4)) != v14) goto continue_1404405c0;
                    if ((v28 | (v22 << 4)) == -1) {
                        a1->f0x68_32 = a2;
                        return;
                    }
                    for (;;) {
                        v29 = v18 & v17;
                        v30 = v16 + (uint64_t)v29 * 272;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_eq8x16(v31, v20));
                        if (v32 != 0) {
                            v33 = v30 + 16;
                            v34 = (uint16_t)v32;
                            do {
                                v35 = ctz32(v34);
                                if (*(uint64_u *)(v33 + (v35 << 4)) != v14) goto continue_140440622;
                                v36 = v35 | (v29 << 4);
                                if (v36 == -1) {
                                    a1->f0x68_32 = a2;
                                    return;
                                }
                                sub_141b63ba0((void *)a1 + 64, v36);
                                a1->f0x68_32 = a2;
                                return;
                            continue_140440622:
                                v37 = (v34 - 1) & v34;
                                v34 = v37;
                            } while (v34 != 0);
                        }
                        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                            a1->f0x68_32 = a2;
                            return;
                        }
                        v18 = v29 + 1;
                    }
                continue_1404405c0:
                    v38 = (v27 - 1) & v27;
                    v27 = v38;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
        a1->f0x68_32 = a2;
    }
    return;
}
