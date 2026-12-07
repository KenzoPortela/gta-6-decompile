#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c8b950.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/peds/peds_145404970.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"

void sub_140c8b950(struct s_140c8b950_0 *a1, struct class_1465fb960 *a2, struct s_140c8b950_2 *a3)
{
    struct s_140c8bac0_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint32_t local_2c;
    uint64_t local_28;

    a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a1->f0x4_32 = 0xffffffff;
    v1 = (struct s_140c8bac0_0 *)sub_140c8ba90(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x164_32;
    if (__builtin_expect(!!((uint8_t)sub_1454bfbc0(a3, v2, &local_2c) == 0 || local_2c != *(uint32_u *)&g_1475a4660 || v2 >= a3->f0xc_32), 0)) {
        if ((uint8_t)sub_1454bfbc0(a3, v2, &local_2c) != 0 && local_2c == *(uint32_u *)&g_1475a4664) {
            if (v2 < a3->f0xc_32) {
                v3 = 1;
                goto L_b4;
            }
        }
        if ((uint8_t)sub_1454bfbc0(a3, v2, &local_2c) != 0 && local_2c == *(uint32_u *)&g_1475a4668) {
            if (v2 < a3->f0xc_32) {
                v3 = 2;
                goto L_b4;
            }
        }
        if ((uint8_t)sub_1454bfbc0(a3, v2, &local_2c) == 0) {
            return;
        }
        if (local_2c != *(uint32_u *)&g_1475a466c || v2 >= a3->f0xc_32) {
            return;
        }
        v4 = v2 + 1;
        a3->f0x164_32 = v4;
        if ((uint8_t)sub_1454bfbc0(a3, v4, &local_2c) == 0) {
            return;
        }
        sub_140c8bf40(v1, a1, local_2c);
        return;
    }
    v3 = 0;
L_b4:
    a3->f0x164_32 = v2 + 1;
    sub_140c8bac0(v1, &local_28, v3);
    a1->f0x0_64 = local_28;
    return;
}

uint64_t sub_140c8ba90(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0x439a2ae5);
}

void sub_140c8bac0(struct s_140c8bac0_0 *a1, struct s_140c8bac0_1 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 != NULL) {
        v2 = (void *)a1->f0x40_64;
        if (v2 != NULL) {
            VCALL(v2, 25)(v2, local_38);
            local_3c = a1->f0x1c4_32;
            sub_140c8bb40(a2, a3, v1, &local_3c, local_38);
            return;
        }
    }
    a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a2->f0x4_32 = 0xffffffff;
    return;
}

void sub_140c8bb40(struct s_140c8bb40_0 *a1, uint32_t a2, void *a3, struct s_140c8bb40_3 *a4, uint64_t a5)
{
    uint8_t v1;
    uint32_t v2, v5, v7, v10, v11;
    uint64_t v3, v4, v8, v9;
    struct s_1451fcd90_0 *v6;
    uint8_t local_78[8];
    uint8_t local_70[20];
    uint64_t local_58;
    uint32_t local_50;
    uint128_t local_48;

    if (a3 != NULL) {
        v1 = (uint8_t)sub_144d9d7a0(a4->f0x0_16, a4->f0x2_16);
        v2 = v1 != 0 ? (uint32_t)0x216993ea : 0x3e5adf3c;
        v3 = *(uint64_u *)((v1 == 0 ? (uint64_t)a3 + 124 : (uint64_t)a3 + 84) + ((uint64_t)a2 << 3));
        if ((uint32_t)sub_144e66270((uint32_t)v3) != 0) {
            local_48 = *(uint128_t *)a5;
            sub_140c8bcf0(&local_58, a4, &local_48);
            sub_140c8be00(a1, local_58, v3);
            v4 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(a1, local_70);
            if (*(uint32_u *)local_70 - 1 <= 0xfffffffc) {
                *(uint64_u *)local_70 = v4 | 0xffffffff00000000;
                sub_145213ee0(local_70, local_78);
                v5 = *(uint32_u *)local_78;
                sub_145213ee0(a1, &local_50);
                if (v5 != local_50) {
                    return;
                }
            }
            *(uint64_u *)local_70 = 0;
            *(uint64_u *)&local_70[8] = 0xffffffff00000000;
            *(uint32_u *)&local_70[16] = 0;
            sub_1453c08a0(local_70, v3);
            v6 = *(ptr_u *)local_70;
            if (v6 == NULL) {
                return;
            }
            v7 = (uint32_t)sub_1451fcdb0(v6);
            if (v7 != 0) {
                v8 = 0;
                v9 = v7 - 1;
                do {
                    v10 = (uint32_t)(v8 + v9) >> 1;
                    v11 = (uint32_t)sub_1451fcd90(v6, v10);
                    if (v11 < v2) {
                        v8 = v10 + 1;
                    } else {
                        if (__builtin_expect(!!(v11 <= v2), 0)) {
                            sub_145213f90(local_78, v6, *(uint32_u *)&local_70[12], v10);
                            a1->f0x0_64 = *(uint64_u *)local_78;
                            return;
                        }
                        v9 = v10 - 1;
                    }
                } while ((int32_t)v8 <= (int32_t)v9);
            }
            a1->f0x0_64 = *(uint64_u *)local_78;
            *(uint64_u *)local_78 = 0xffffffffffffffff;
            return;
        }
    }
    a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a1->f0x4_32 = 0xffffffff;
    return;
}

void sub_140c8bcf0(void *a1, struct s_140c8bcf0_1 *a2, void *a3)
{
    struct s_140c8bcf0_32 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint64_t v7;
    uint8_t local_58[16];
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    *(uint64_u *)a1 = 0xffffffffffffffff;
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a2->f0x0_16, a2->f0x2_16) != 0), 0)) {
        *(uint64_u *)local_58 = 0;
        local_40 = 0;
        sub_145404970(a2->f0x0_32, local_58, &local_40);
        v1 = (struct s_140c8bcf0_32 *)local_40;
        if (v1 != NULL) {
            *(uint64_u *)a1 = v1->f0xd4_64;
        }
    } else {
        sub_144ec37c0(local_58);
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)local_58;
        v4 = v_fsub32x4(v3, v2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 25.0f)) {
            v7 = 4;
        } else {
            local_38 = v2;
            local_28 = v3;
            v7 = (uint32_t)sub_144e7ade0(&local_28, &local_38);
        }
        sub_140c8bdc0(a1, v7);
    }
    return;
}

void sub_140c8bdc0(void *a1, uint64_t a2)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149e52281 != 1), 1)) {
        *(uint64_u *)a1 = *(uint64_u *)(g_149e52248 + ((uint64_t)(uint32_t)a2 << 3));
        return;
    }
    if (__builtin_expect(!!((uint32_t)a2 == 2), 1)) {
        a2 = 3;
    } else if ((uint32_t)a2 == 0) {
        a2 = 1;
    }
    *(uint64_u *)a1 = *(uint64_u *)(g_149e52248 + ((uint64_t)(uint32_t)a2 << 3));
    return;
}

void sub_140c8be00(struct s_140c8be00_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1451fcd90_0 *v1;
    uint64_t v2, v4, v5, v8;
    int32_t v3, v6, v7, v9;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_50[20];

    if ((uint32_t)sub_144e66270((uint32_t)a2) != 0) {
        if ((uint32_t)sub_144e66270((uint32_t)a3) != 0) {
            *(uint64_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = 0xffffffff00000000;
            *(uint32_u *)&local_50[16] = 0;
            sub_1453c08a0(local_50, a3);
            v1 = *(ptr_u *)local_50;
            if (v1 != NULL) {
                v2 = sub_144e66270((uint32_t)a2);
                v3 = (uint32_t)sub_1451fcdb0(v1);
                if (v3 != 0) {
                    v4 = 0;
                    v5 = v3 - 1;
                    do {
                        v6 = (uint32_t)(v4 + v5) >> 1;
                        v7 = (uint32_t)sub_1451fcd90(v1, v6);
                        if (v7 < (uint32_t)v2) {
                            v4 = v6 + 1;
                        } else {
                            if (v7 <= (uint32_t)v2) {
                                sub_145213f90(a1, v1, *(uint32_u *)&local_50[12], v6);
                                goto L_b12;
                            }
                            v5 = v6 - 1;
                        }
                    } while ((int32_t)v4 <= (int32_t)v5);
                }
                a1->f0x0_64 = 0xffffffffffffffff;
            L_b12:
                v8 = *(uint32_u *)&g_14ab4344c;
                sub_145213ee0(a1, local_68);
                if (*(uint32_u *)local_68 - 1 <= 0xfffffffc) {
                    *(uint64_u *)local_68 = v8 | 0xffffffff00000000;
                    sub_145213ee0(local_68, &local_58);
                    v9 = local_58;
                    sub_145213ee0(a1, &local_60);
                    if (v9 != local_60) {
                        return;
                    }
                }
            }
        }
    }
    a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a1->f0x4_32 = 0xffffffff;
    return;
}

void sub_140c8bf40(struct s_140c8bf40_0 *a1, struct s_140c8bf40_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7;
    struct s_1451fcd90_0 *v2;
    uint64_t v4, v5;
    uint64_t local_48;
    uint32_t local_40;

    sub_145213ee0((void *)a1 + 444, &local_48);
    local_48 = a1->f0x1bc_64;
    sub_145213ee0(&local_48, &local_40);
    v1 = local_40;
    v2 = (struct s_1451fcd90_0 *)sub_144dd3550(sub_144ddb100(1), v1, 49);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
        a2->f0x4_32 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_1451fcdb0(v2);
        if (v3 == 0) {
            a2->f0x0_64 = 0xffffffffffffffff;
            return;
        }
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v2, v6);
            if (v7 < a3) {
                v4 = v6 + 1;
            } else {
                if (v7 <= a3) {
                    sub_145213f90(a2, v2, v1, v6); return;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
        a2->f0x0_64 = 0xffffffffffffffff;
    }
    return;
}
