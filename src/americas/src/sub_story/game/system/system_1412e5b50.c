#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1412e5b50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/audio/audio_142431ad0.h"
#include "americas/src/sub_story/game/audio/audio_1443d31c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e10.h"
#include "americas/src/sub_story/game/audio/audio_14526a630.h"
#include "americas/src/sub_story/game/streaming/streaming_145857fa0.h"
#include "americas/src/sub_story/game/system/system_145eb18b0.h"
#include "americas/src/sub_story/game/system/system_145eb1960.h"

void sub_1412e5b50(struct s_1412e5b50_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x84_32;
    if (v1 == 0) {
        return;
    }
    if (v1 < 3) {
        if ((uint8_t)sub_1412e6040(a1) != 0) {
            return;
        }
    } else {
        if (a1->f0xee_8 != 1) {
            sub_1412e5bb0(a1); return;
        }
        if (sub_144da31b0(a1) != 0 && v1 == 4) {
            return;
        }
    }
    sub_145857fa0(a1); return;
}

void sub_1412e5bb0(struct s_1412e5bb0_0 *a1)
{
    uint64_t v1, v4;
    uint16_t v2, v5;
    struct s_1412e5bb0_32 *v3;
    struct s_1412e5bb0_33 *v6;

    if (a1->f0x92_8 == 0) {
        if (sub_144da31b0(a1) != 0) {
            v1 = sub_142431ad0(a1->f0x70_32, a1->f0x74_32, a1->f0x78_32);
            if (v1 != 0) {
                v2 = *(uint16_u *)v1;
                if ((uint8_t)sub_144ddb170(v2) != 0) {
                    v3 = (struct s_1412e5bb0_32 *)sub_144da31b0(a1);
                    sub_144ddb0e0(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0) + v3->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1578, v2);
                    sub_145eb18b0(a1);
                    sub_1404a7a60(sub_144da31b0(a1));
                    a1->f0x92_8 = 1;
                }
            }
        }
    }
    if (a1->f0x93_8 == 0) {
        if (sub_144da31b0(a1) != 0) {
            v4 = sub_142431bc0(a1->f0x70_32, a1->f0x74_32, a1->f0x78_32);
            if (v4 != 0) {
                v5 = *(uint16_u *)v4;
                if ((uint8_t)sub_144ddb170(v5) != 0) {
                    v6 = (struct s_1412e5bb0_33 *)sub_144da31b0(a1);
                    sub_144ddb0e0(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0) + v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1580, v5);
                    sub_145eb1960(a1);
                    a1->f0x93_8 = 1;
                }
            }
        }
    }
    sub_1412e5d30(a1);
    sub_1412e5e60(a1);
    sub_1412e5da0(a1); return;
}

void sub_1412e5d30(struct s_1412e5d30_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5;

    if (sub_144da31b0(a1) == 0) {
        return;
    }
    v1 = a1->f0x70_32;
    if (v1 != 0) {
        v2 = a1->f0x74_32;
        if (v2 != 0) {
            v3 = a1->f0x78_32;
            if (v3 != -1) {
                sub_1412e5f40(v1, v2, v3);
                v4 = (void *)sub_144da31b0(a1);
                v5 = *(uint64_u *)(*(uint64_u *)v4 + 24);
                ((fn_t)v5)(v4, 0x97e79f3b, v5); return;
            }
        }
    }
    return;
}

void sub_1412e5da0(struct s_1412e5da0_0 *a1)
{
    uint16_t v1;
    struct s_1412e5da0_32 *v2;
    void *v3, *v12;
    struct s_1412e5da0_33 *v4;
    int32_t v5;
    uint32_t v6, v7, v8, v10, v11, v13;
    uint128_t v9;

    v1 = a1->f0x58_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1412e5da0_32 *)sub_144da31b0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x18_64;
    if (v3 == NULL || *(uint8_t *)v3 != 8) {
        return;
    }
    v4 = (struct s_1412e5da0_33 *)sub_144da31b0(a1);
    v5 = v4->f0x184_32;
    if (v5 < 1) {
        return;
    }
    v6 = v5 - 1;
    v7 = (uint32_t)v1 - 1;
    v8 = v6 < v7 ? v6 : v7;
    if ((*(uint8_t *)&g_14764b710 & 1) != 0) {
        v9 = 0xc2c80000;
    } else {
        v9 = 0;
    }
    v10 = v8 + 1;
    v11 = 0;
    do {
        if ((uint8_t)sub_142431cb0(a1->f0x60_64, a1->f0x68_16, v11) == 0) goto continue_b12;
        v12 = (void *)sub_1443d31c0(v4, v11);
        if (v12 != NULL) {
            sub_144e63040(v12, v9);
        }
    continue_b12:
        v13 = v11 + 1;
        v11 = v13;
    } while (v10 != v11);
    return;
}

void sub_1412e5e60(struct s_1412e5e60_0 *a1)
{
    uint16_t v1;
    struct s_1412e5e60_32 *v2;
    void *v3, *v8;
    struct s_1412e5e60_33 *v4;
    int32_t v5;
    uint32_t v6, v7, v9, v10, v12;
    struct s_145020110_0 *v11;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x58_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1412e5e60_32 *)sub_144da31b0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x18_64;
    if (v3 == NULL || *(uint8_t *)v3 != 8) {
        return;
    }
    v4 = (struct s_1412e5e60_33 *)sub_144da31b0(a1);
    v5 = v4->f0x184_32;
    if (v5 < 1) {
        return;
    }
    v6 = v5 - 1;
    v7 = (uint32_t)v1 - 1;
    v8 = (void *)a1 + 16;
    v9 = (v6 < v7 ? v6 : v7) + 1;
    v10 = 0;
    do {
        if ((uint8_t)sub_142431cd0(a1->f0x50_64, a1->f0x58_16, v10) == 0) goto continue_b10;
        v11 = (struct s_145020110_0 *)sub_1443d31c0(v4, v10);
        if (v11 != NULL) {
            sub_142431cf0(v8, &local_58, v10);
            local_68 = local_58;
            sub_145020110(v11, &local_68, 1);
        }
    continue_b10:
        v12 = v10 + 1;
        v10 = v12;
    } while (v9 != v10);
    return;
}

void sub_1412e5f40(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(&g_14ab45c50);
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(&g_14ab45c50);
        return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 40) != a1) goto continue_1412e5fcb;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(&g_14ab45c50);
                    return;
                }
                sub_142431d90(v2 + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40 + 24, a2, a3);
                sub_144d9dab0(&g_14ab45c50);
                return;
            continue_1412e5fcb:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(&g_14ab45c50);
    return;
}

int32_t sub_1412e6040(struct s_1412e6040_0 *a1)
{
    uint64_t rdi;
    struct s_1408404b0_0 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v9;
    uint16_t v7, v10;
    struct s_1412e6040_34 *v8;
    struct s_1412e6040_35 *v11;
    struct s_1412e6040_32 *v12;
    uint128_t v13;
    struct s_1412e6040_33 *v14;

    v1 = (struct s_1408404b0_0 *)sub_144da31b0(a1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v3 = (rdi & 0xffffffffffffff00) | 1;
        v4 = (uint32_t)sub_1408404b0(v1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        if (v4 == 0) {
            v2 = 2;
        } else {
            if (v4 == 2) {
                v2 = 0;
                v3 = 0;
                a1->f0x84_32 = v2;
                return v3;
            }
            if (a1->f0x92_8 != 0) {
                v5 = 0;
            } else {
                v6 = sub_142431ad0(a1->f0x70_32, a1->f0x74_32, a1->f0x78_32);
                if (v6 == 0) {
                    v5 = 0;
                } else {
                    v7 = *(uint16_u *)v6;
                    if ((uint8_t)sub_144ddb170(v7) != 0) {
                        v8 = (struct s_1412e6040_34 *)sub_144da31b0(a1);
                        sub_144ddb0e0(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0) + v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1578, v7);
                        sub_145eb18b0(a1);
                        sub_1404a7a60(sub_144da31b0(a1));
                        a1->f0x92_8 = 1;
                        v5 = v7;
                    } else {
                        v5 = v7;
                    }
                }
            }
            if (a1->f0x93_8 == 0) {
                v9 = sub_142431bc0(a1->f0x70_32, a1->f0x74_32, a1->f0x78_32);
                if (v9 != 0) {
                    v10 = *(uint16_u *)v9;
                    if ((uint8_t)sub_144ddb170(v10) != 0) {
                        v11 = (struct s_1412e6040_35 *)sub_144da31b0(a1);
                        sub_144ddb0e0(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0) + v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1580, v10);
                        sub_145eb1960(a1);
                        a1->f0x93_8 = 1;
                        v5 = v10;
                    } else {
                        v5 = v10;
                    }
                }
            }
            v12 = (struct s_1412e6040_32 *)sub_144da31b0(a1);
            ((void (*)(FD_ANYARGS))sub_14526a630)(v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0),   &v13);
            a1->f0x88_32 = v13;
            sub_1412e5d30(a1);
            v14 = (struct s_1412e6040_33 *)sub_144da31b0(a1);
            v3 = (v5 & 0xffffffffffffff00) | 1;
            sub_1451e3e10(v14->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0), 1);
            sub_1412e5e60(a1);
            sub_1412e5da0(a1);
            v2 = 3;
        }
    }
    a1->f0x84_32 = v2;
    return v3;
}
