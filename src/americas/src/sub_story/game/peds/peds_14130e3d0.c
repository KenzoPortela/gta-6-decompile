#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130e3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140436910.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/network/network_14054b800.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/control/control_1417f1d70.h"
#include "americas/src/sub_story/game/camera/camera_142000f00.h"
#include "americas/src/sub_story/game/camera/camera_142000fb0.h"
#include "americas/src/sub_story/game/camera/camera_142001050.h"
#include "americas/src/sub_story/game/camera/camera_1420010f0.h"
#include "americas/src/sub_story/game/camera/camera_142001260.h"
#include "americas/src/sub_story/game/camera/camera_1420012a0.h"
#include "americas/src/sub_story/game/camera/camera_142001370.h"
#include "americas/src/sub_story/game/camera/camera_1420013d0.h"
#include "americas/src/sub_story/game/control/control_142001410.h"
#include "americas/src/sub_story/game/task/ai_14201ee30.h"
#include "americas/src/sub_story/game/peds/peds_142d9d430.h"
#include "americas/src/sub_story/game/peds/peds_142d9d4c0.h"
#include "americas/src/sub_story/game/peds/peds_142d9d530.h"
#include "americas/src/sub_story/game/peds/peds_142d9d6e0.h"
#include "americas/src/sub_story/game/peds/peds_142d9d900.h"
#include "americas/src/sub_story/game/peds/peds_1430a56a0.h"
#include "americas/src/sub_story/game/animation/animation_1431a6b20.h"
#include "americas/src/sub_story/game/animation/animation_1431a6b60.h"
#include "americas/src/sub_story/game/animation/animation_1431a6bf0.h"
#include "americas/src/sub_story/game/animation/animation_1431a6c40.h"
#include "americas/src/sub_story/game/animation/animation_1431a6c80.h"
#include "americas/src/sub_story/game/animation/animation_1431a6cc0.h"
#include "americas/src/sub_story/game/animation/animation_1431a6d10.h"
#include "americas/src/sub_story/game/animation/animation_1431a6d50.h"
#include "americas/src/sub_story/game/camera/camera_1431a7000.h"
#include "americas/src/sub_story/game/vfx/vfx_1431aad30.h"
#include "americas/src/sub_story/game/animation/animation_1431aae80.h"
#include "americas/src/sub_story/game/animation/animation_1431aaec0.h"
#include "americas/src/sub_story/game/animation/animation_1431aaf00.h"
#include "americas/src/sub_story/game/animation/animation_1431aaf40.h"
#include "americas/src/sub_story/game/animation/animation_1431aaf80.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/camera/camera_144a54200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_1452cb7a0.h"
#include "americas/src/sub_story/game/peds/peds_145d3bbf0.h"

struct s_14130e430_0 *sub_14130e3d0(struct s_14130e3d0_0 *a1, struct s_14130e430_2 *a2, uint32_t a3, void *a4)
{
    struct s_14130e430_0 *v1;
    uint64_t v2;

    v1 = (struct s_14130e430_0 *)sub_144fbf8e0(a3);
    if (v1 != NULL) {
        if (a1->f0x28_16 != 0) {
            v2 = 0;
            do {
                sub_14130e430(v1, *(uint64_u *)(a1->f0x20_64 + (v2 << 3)), a2, a4);
                v2 = v2 + 1;
            } while (v2 < a1->f0x28_16);
        }
    }
    return v1;
}

void sub_14130e430(struct s_14130e430_0 *a1, struct s_14130e430_1 *a2, struct s_14130e430_2 *a3, void *a4)
{
    int32_t v1, v8;
    uint32_t v2, v10, v12;
    struct s_14130e430_32 *v3;
    struct s_14130e8c0_0 *v4;
    struct s_14130e430_33 *v5;
    struct s_14130e430_34 *v6;
    struct s_14130e430_35 *v7;
    struct s_14130eb60_0 *v9;
    float v11;
    uint128_t v13, v14, v15, v16, v17;
    uint64_t v18, v19;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[4];
    uint32_t local_9c;
    uint8_t local_98[16];

    local_a4 = 0;
    local_a8 = 0xbf800000;
    local_ac = 0x3f800000;
    v1 = a2->f0x40_32;
    if (a3 == NULL || a4 == NULL || v1 != -1301289610) {
        v2 = 0;
    } else {
        if (a3->f0x30_8 != 3) {
            return;
        }
        v3 = (struct s_14130e430_32 *)sub_144da10f0(a3->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_14130e8c0_0 *)sub_144f3ea40(v3->f0x650_64, 114);
        if (v4 != NULL) {
            v5 = (struct s_14130e430_33 *)sub_14130e8c0(v4, &local_a4, local_a0, &local_a8, &local_ac);
            if (v5 != NULL) {
                v6 = (struct s_14130e430_34 *)v5->f0x50_64;
                while (v6 != NULL) {
                    if (v6 == a4) {
                        v2 = 2;
                        goto L_b10;
                    }
                    v6 = (struct s_14130e430_34 *)v6->f0x210_64;
                }
            }
        }
        v7 = (struct s_14130e430_35 *)v3->f0x668_64;
        v8 = v7->f0x10_32;
        if (v8 < 0) {
            v9 = NULL;
        } else {
            v9 = *(ptr_u *)((void *)v7 + ((int64_t)v8 << 3) + 32);
        }
        if ((uint8_t)sub_14130eb60(v9, a4, &local_a4, local_a0, &local_a8, &local_ac) == 0) {
            return;
        }
        v2 = 1;
    }
L_b10:
    if (v1 == -1301289610) {
        v10 = local_a4;
        if (v10 == 0) {
            return;
        }
        v11 = as_f32(local_a8);
        if (!(v11 >= 0.0f)) {
            return;
        }
        v12 = local_ac;
        sub_14130e880(a2, local_98);
        sub_14130ea20(a1, a2, v10, v11, v12, v2);
        return;
    }
    if (v1 > 489785653) {
        if (v1 == 846761233) {
            sub_14130edb0(a1, a2); return;
        }
        if (v1 == 489785654) {
            sub_14130ef40(a1, a2); return;
        }
        if (v1 != 495257834) {
            return;
        }
        sub_142d9d4c0(a1, a2); return;
    }
    if (v1 == 444815408) {
        sub_14130ec30(a1, a2); return;
    }
    if (v1 == -1649683993) {
        ((void (*)(FD_ANYARGS))sub_1431aaf80)(a2,   &v13);
        ((void (*)(FD_ANYARGS))sub_1431aaf40)(a2,   &v14);
        ((void (*)(FD_ANYARGS))sub_1431aaf00)(a2,   &v15);
        ((void (*)(FD_ANYARGS))sub_1431aaec0)(a2,   &v16);
        ((void (*)(FD_ANYARGS))sub_1431aae80)(a2,   &v17);
        sub_1431aad30(a2, local_98);
        v18 = *(uint64_u *)local_98;
        v19 = *(int8_t *)&local_98[15] < 0 ? (uint64_t)local_98 : (v18 != 0 ? v18 : (uint64_t)&g_14678d1bb);
        sub_1431a7000(a2, &local_9c);
        sub_142d9d530(a1->f0x1c_32, a1->f0x20_64, local_9c, v19, (uint32_t)v17, (uint32_t)v16, (uint32_t)v15, (uint32_t)v14, (uint32_t)v13);
        sub_1403c9020(local_98);
        return;
    }
    if (v1 != -184783618) {
        return;
    }
    sub_142d9d430(a1, a2); return;
}

void sub_14130e880(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0xe71bd32a));
    sub_140014c20(local_18, a2, 0);
    return;
}

void *sub_14130e8c0(struct s_14130e8c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    int32_t v2, v6, v9;
    struct s_14130e8c0_32 *v3;
    uint128_t v4, v12;
    uint64_t v5, v7, v10, v11;
    struct s_14130e8c0_33 *v8;
    uint8_t local_158[32];
    uint32_t local_138;

    v1 = (void *)a5;
    v2 = a1->f0x68_32;
    v3 = (struct s_14130e8c0_32 *)sub_140e266f0(a1->f0x20_64, (uint32_t)v2);
    if (v3 != NULL && (int32_t)(v3->f0xd0_32 << 7) <= 67108863) {
        *(uint32_u *)a2 = v3->f0xab8_32;
        *(uint32_u *)a3 = v3->f0xabc_32;
        *(uint32_u *)a4 = (uint32_t)sub_1452cb7a0(v3);
        ((void (*)(FD_ANYARGS))sub_14503fbb0)(v3,   &v4);
        *(uint32_u *)v1 = v4;
        return sub_145228df0((struct class_1466cb1e0 *)v3);
    }
    if (v2 < 1) {
        return NULL;
    }
    v5 = (uint64_t)(uint32_t)v2 + 1;
    v6 = 0;
    do {
        v7 = *(uint64_u *)((void *)a1 + (v5 << 3) + 16);
        if (v7 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v6 << 3) + 32) = v7;
            v6 = v6 + 1;
        }
        v5 = v5 - 1;
    } while (v5 > 1);
    if (v6 == 0) {
        return NULL;
    }
    for (;;) {
        v8 = *(ptr_u *)(local_158 + ((int64_t)v6 << 3) + 24);
        if ((v8->f0xd0_32 & 0x7ff) == 447) break;
        v9 = v8->f0x68_32;
        v6 = v6 - 1;
        if (v9 < 1) goto continue_b16;
        v10 = (int64_t)v9 + 1;
        do {
            v11 = *(uint64_u *)((void *)v8 + (v10 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v6 << 3) + 32) = v11;
                v6 = v6 + 1;
            }
            v10 = v10 - 1;
        } while (v10 > 1);
    continue_b16:
        if (v6 == 0) {
            return NULL;
        }
    }
    *(uint32_u *)a2 = v8->f0x254_32;
    sub_144a54200(v8, &local_138);
    *(uint32_u *)a3 = local_138;
    ((void (*)(FD_ANYARGS))sub_1410da6c0)(v8,   &v12);
    *(uint32_u *)a4 = v12;
    *(uint32_u *)v1 = 0x3f800000;
    return (void *)v8->f0x178_64;
}

void sub_14130ea20(struct s_14130ea20_0 *a1, struct s_144d9e2f0_0 *a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5;
    uint128_t v3, v4;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = a5;
    v2 = a6;
    if ((uint8_t)sub_142001370(a2) == 0) {
        sub_1431a7000(a2, &local_84);
        sub_142d9d900(a1->f0x1c_32, a1->f0x20_64, local_84); return;
    }
    ((void (*)(FD_ANYARGS))sub_142001410)(a2,   &v3);
    ((void (*)(FD_ANYARGS))sub_1420013d0)(a2,   &v4);
    sub_14130e880(a2, &local_7c);
    v5 = local_7c;
    sub_1431a7000(a2, &local_80);
    sub_142d9d6e0(a1, a3, local_80, v5, a4, v1, (uint32_t)v4, (uint32_t)v3, v2);
    return;
}

uint64_t sub_14130eb60(struct s_14130eb60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v6;
    struct s_14130eb60_32 *v3;
    struct s_14130eb60_33 *v4;
    int64_t v5;

    v1 = (void *)a5;
    v2 = a6;
    if (a1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xf7f56ee4)   != 0) {
        v3 = (struct s_14130eb60_32 *)sub_1430a56a0(a1, a3, a4, v1, v2);
        if (v3 != NULL) {
            v4 = (struct s_14130eb60_33 *)v3->f0x50_64;
            for (; v4 != NULL; v4 = v4->f0x210_64) {
                if (v4 == a2) {
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    if ((int32_t)a1->f0x68_32 < 1) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = sub_14130eb60(*(uint64_u *)((void *)a1 + (v5 << 3) + 32), a2, a3, a4, v1, v2);
        if ((uint8_t)v6 != 0) {
            return v6;
        }
        v5 = v5 + 1;
    } while (v5 < (int32_t)a1->f0x68_32);
    return v6;
}

void sub_14130ec30(struct s_14130ec30_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v5;
    struct s_14130ec30_32 *v6;
    uint128_t v7, v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint32_t local_e8;
    uint8_t local_e4[12];
    uint8_t local_d8[48];
    uint64_t local_80;

    sub_1431a6b20(a2, local_e4);
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = *(uint32_u *)local_e4;
    v4 = (uint64_t)v1 << 3;
    *(uint64_u *)&local_e4[4] = a1->f0x8_64 & 0xfffffffffffffff0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v2 + v5);
        if (v3 != 0) {
            if (v3 != *(uint32_u *)v6->f0x10_64) goto continue_b8;
        }
        sub_14201ee30(local_d8, *(uint64_u *)&local_e4[4]);
        *(uint32_u *)&local_d8[12] = (uint32_t)sub_142001050(a2);
        sub_1420010f0(a2, &local_e8);
        *(uint32_u *)&local_d8[8] = local_e8;
        sub_1431a6c40(a2, &local_e8);
        *(uint32_u *)&local_d8[16] = local_e8;
        sub_1431a6c80(a2, &local_e8);
        *(uint32_u *)&local_d8[20] = local_e8;
        sub_1431a6cc0(a2, &local_e8);
        *(uint32_u *)&local_d8[24] = local_e8;
        ((void (*)(FD_ANYARGS))sub_142001260)(a2,   &v7);
        *(uint32_u *)&local_d8[28] = v7;
        sub_1431a6d10(a2, &local_e8);
        *(uint32_u *)&local_d8[36] = local_e8;
        sub_1431a6d50(a2, &local_e8);
        *(uint32_u *)&local_d8[40] = local_e8;
        ((void (*)(FD_ANYARGS))sub_1420012a0)(a2,   &v8);
        *(uint32_u *)&local_d8[44] = v8;
        sub_1433ec9e0(v6, local_d8);
        v9 = (struct s_1450cb0e0_0 *)local_80;
        if (v9 != NULL) {
            sub_1450cb0e0(v9, &local_80);
        }
        local_80 = 0;
        v10 = *(ptr_u *)local_d8;
        if (v10 != NULL) {
            sub_1450cb0e0(v10, local_d8);
        }
    continue_b8:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

void sub_14130edb0(struct s_14130edb0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1, v3, v7;
    void *v2, *v4;
    struct s_14130edb0_32 *v5;
    struct s_1403c9020_0 *v6;
    uint64_t v8;
    struct s_1450cb0e0_0 *v9;
    uint8_t local_98[8];
    uint8_t local_8c[12];
    uint8_t local_80[64];

    if (a2 == NULL) {
        return;
    }
    sub_1431a6b20(a2, local_8c);
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = *(uint32_u *)local_8c;
    v4 = v2 + ((uint64_t)v1 << 3);
    *(uint64_u *)&local_8c[4] = a1->f0x8_64 & 0xfffffffffffffff0;
    do {
        v5 = *(ptr_u *)v2;
        if (v3 != 0) {
            if (v3 != *(uint32_u *)v5->f0x10_64) goto continue_b16;
        }
        if ((uint8_t)sub_1417f1d70(v5->f0xc0_32) != 0 || (v5->f0xfc_8 & 2) != 0) goto continue_b16;
        if (v5->f0x18_64 != 0) goto continue_b16;
        sub_1404369d0(local_80, *(uint64_u *)&local_8c[4], 0);
        sub_1431a6b60(a2, local_98);
        *(uint64_u *)&local_80[16] = *(uint64_u *)local_98;
        *(uint32_u *)&local_80[24] = (uint32_t)sub_142000f00(a2);
        sub_142000fb0(a2, local_98);
        *(uint32_u *)&local_80[28] = *(uint32_u *)local_98;
        sub_1431a6bf0(a2, local_98);
        *(uint32_u *)&local_80[32] = *(uint32_u *)local_98;
        sub_140436d70(v5, local_80);
        v6 = *(ptr_u *)&local_80[56];
        v7 = *(uint32_u *)&local_80[52];
        if (v7 != 0) {
            v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            do {
                sub_1403c9020(v6);
                v6 = (void *)v6 + 24;
                v8 = v8 - 24;
            } while (v8 != 0);
            v6 = *(ptr_u *)&local_80[56];
        }
        *(uint32_u *)&local_80[52] = 0;
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)&local_80[48] = 0;
        *(uint64_u *)&local_80[56] = 0;
        v9 = *(ptr_u *)local_80;
        if (v9 != NULL) {
            sub_1450cb0e0(v9, local_80);
        }
    continue_b16:
        v2 = v2 + 8;
    } while (v2 != v4);
    return;
}

void sub_14130ef40(struct s_14130ef40_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1, v3;
    void *v2, *v5;
    uint64_t v4, v6;
    struct s_14130ef40_32 *v7;
    struct s_1450cb0e0_0 *v8;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[12];

    sub_1431a6b20(a2, &local_54);
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = local_54;
    v4 = (uint64_t)v1 << 3;
    v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v2 + v6);
        if (v3 != 0) {
            if (v3 != *(uint32_u *)v7->f0x10_64) goto continue_b4;
        }
        sub_140436bf0(local_50, v5);
        sub_145d3bbf0(a2, &local_58);
        *(uint32_u *)&local_50[8] = local_58;
        sub_14054b800(v7, local_50);
        v8 = *(ptr_u *)local_50;
        if (v8 != NULL) {
            sub_1450cb0e0(v8, local_50);
        }
    continue_b4:
        v6 = v6 + 8;
    } while (v4 != v6);
    return;
}
