#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca50.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140308f80.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"
#include "americas/src/sub_story/game/camera/camera_144e27530.h"
#include "americas/src/sub_story/game/camera/camera_144e27570.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/network/network_145082f80.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"
#include "americas/src/sub_story/game/audio/audio_145306e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144e24ee0(struct class_146528920 *a1, struct s_144e25220_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14002d130_0 *v2;
    uint64_t v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x224_8 & 1) != 0) {
        return v1;
    }
    v2 = (struct s_14002d130_0 *)sub_144e24f50(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_14002d130(v2) != 0) {
            return v1;
        }
    }
    if (__builtin_expect(!!((a1->f0x305_8 & 0x10) != 0), 0)) {
        v3 = ((struct class_146528920 *)(a1))->vf50(a2);
        return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    return 0;
}

void *sub_144e24f50(uint32_t a1)
{
    uint16_t v1;
    struct s_144e24f50_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 23) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140309110_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x178_64 + v2->f0x170_64);
        }
    }
    return NULL;
}

int8_t class_146528920::vf50(struct s_14002cd70_0 *a2)
{
    void *v1, *v2;
    uint32_t v3, v5;
    struct s_14002d130_0 *v4;
    struct s_144e24fa0_32 *v6;
    struct s_144e24fa0_33 *v7;
    struct s_144e24fa0_37 *v8;
    struct s_144e24fa0_36 *v9;
    uint8_t v10;
    struct s_144e24fa0_38 *v11;
    struct s_144e24fa0_34 *v12, *v13, *v14;
    uint8_t local_bd8[16];
    uint8_t local_bc8[1680];
    uint8_t local_538[1312];

    if ((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf50(a2) == 0) {
        return 0;
    }
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14002d130_0 *)sub_144e24f50(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_14002d130(v4) != 0) {
            return 0;
        }
        v5 = *(uint32_u *)v2;
    } else {
        v5 = v3;
    }
    v6 = (struct s_144e24fa0_32 *)sub_144fbbe70(v5);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_14002ca50(((struct s_14002ca50_0 *)(v6->f0x40_64)), v6->f0x80_8) == 0) {
            return 0;
        }
    }
    v7 = (struct s_144e24fa0_33 *)sub_144e251a0(((struct s_140001440_32 *)(v1)));
    if (v7 != NULL) {
        v8 = (struct s_144e24fa0_37 *)sub_144e2a320(v7->f0x9c_32);
        if (__builtin_expect(!!(v8 != NULL && (v8->f0x14_8 & 1) != 0), 0)) {
            if ((uint8_t)sub_143834ef0(((struct s_14018d460_32 *)(v1))) != 0) {
                return 0;
            }
        }
    }
    if ((this->f0x305_8 & 0x10) != 0) {
        if ((uint8_t)sub_144e25320(((struct s_1400016d0_33 *)(v1))) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((this->f0x308_8 & 2) != 0), 0)) {
        sub_1453725b0(((struct s_144ee9d60_0 *)(local_538)), ((struct class_146208640 *)(*(uint64_u *)(((char *)(v1)) + 56))));
        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_bc8)), ((struct class_1461bf888 *)(local_538)), 0);
        *(ptr_u *)local_bd8 = local_bc8;
        *(uint64_u *)&local_bd8[8] = 0;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bd8)));
        v9 = ((struct s_140080650_33 *)(*(ptr_u *)local_bd8));
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = 0;
            do {
                v11 = (struct s_144e24fa0_38 *)sub_1451f53e0(v9->f0x664_32);
                if (v11 != NULL && v11->f0x30_8 == 2) {
                    v10 = v10 | (*(int16_u *)(*(uint64_u *)*(uint64_u *)(v11->f0x20_64 + 248) + 534) > -1);
                }
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bd8)));
                v9 = ((struct s_140080650_33 *)(*(ptr_u *)local_bd8));
            } while (v9 != NULL);
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bc8)));
            if ((v10 & 1) != 0) {
                if (sub_144e67260(this->f0x120_32) == 0) {
                    return 0;
                }
            }
        } else {
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bc8)));
        }
    }
    v12 = (struct s_144e24fa0_34 *)sub_144e67260(this->f0x120_32);
    if (v12 == NULL) {
        return 1;
    }
    v13 = (struct s_144e24fa0_34 *)sub_145082f80(((struct s_140aee4c0_36 *)(*(uint64_u *)*(uint64_u *)(v12->f0x20_64 + 248))));
    if ((uint8_t)(uint64_t)v13 == 0) {
        v12 = v13;
    } else {
        v14 = (struct s_144e24fa0_34 *)sub_144fe33d0(v12->f0x9c_32);
        if ((uint8_t)(uint64_t)v14 == 0) {
            v12 = v14;
        } else {
            v12 = (struct s_144e24fa0_34 *)sub_145306e40(v12);
            if ((uint8_t)(uint64_t)v12 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

void *sub_144e251a0(struct s_144e251a0_0 *a1)
{
    struct s_144e251a0_32 *v1;
    struct s_144e251a0_33 *v2;
    uint8_t v3;
    void *v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    v1 = (struct s_144e251a0_32 *)sub_1450ed6c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_144e251a0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x30_8;
    if (__builtin_expect(!!(v3 == 2), 1)) {
        return (uint8_t)(v2->f0xfa_8 - 12) < 3 ? (void *)v2 : NULL;
    }
    if (v3 != 4) {
        return NULL;
    }
    v4 = *(ptr_u *)(((char *)(sub_1450ed6c0(v2->f0x9c_32))) + 16);
    if (v4 != NULL && *(uint8_t *)(((char *)(v4)) + 48) == 2 && (uint8_t)(*(uint8_t *)(((char *)(v4)) + 250) - 12) <= 2) {
        return v4;
    }
    return NULL;
}

int8_t class_146535450::vf50(struct s_14002cd70_0 *a2)
{
    uint64_t v1, v5;
    uint8_t v2, v8;
    struct s_144e25220_35 *v3;
    uint32_t v4;
    struct s_144e25220_32 *v6;
    struct s_144e25220_34 *v7;
    struct s_144e25220_33 *v9;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(a2->f0x155_8 == 13), 0)) {
        if (*(uint8_t *)(v1 + 48) != 3) {
            v2 = 0;
        } else {
            v3 = (struct s_144e25220_35 *)sub_1450f21c0(*(uint32_u *)(v1 + 156));
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v2 = (v3->f0x15_8 & 0x20) >> 5;
            }
        }
    } else {
        v2 = 0;
    }
    v4 = *(uint32_u *)(v1 + 156);
    v5 = ((uint64_t)(sub_144e98ba0(v4)));
    v6 = (struct s_144e25220_32 *)sub_144dd1230(v4);
    if (v6 != NULL) {
        if ((v6->f0x10_8 & 1) != 0 && (v5 == 0 || ((*(uint8_t *)(v5 + 232) & 1) == 0 && (*(uint8_t *)(v5 + 16) & 0x40) == 0))) {
            v7 = (struct s_144e25220_34 *)sub_1402c4ea0(a2);
            v8 = v7->f0x1a_8;
            if (((v8 >> 5) & ((v7->f0x1c_8 & 8) == 0)) == 0 && v7->f0x28_64 == 0 && (~v2 & ((v8 & 0x10) == 0)) != 0) {
                return 0;
            }
        }
    }
    if ((*(uint8_t *)(v1 + 238) & 0x40) != 0) {
        return 0;
    }
    v9 = (struct s_144e25220_33 *)this->f0x110_64;
    if (v9 != NULL && (v9->f0x56_8 & 1) != 0) {
        return 0;
    }
    return 1;
}

int32_t sub_144e25320(struct s_144e25320_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v6, v7, v8, v9;
    uint32_t v2, v5, v10;
    struct s_144e25a70_0 *v3;
    int32_t v4;

    v1 = sub_144e25fa0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v2;
    }
    if ((uint8_t)v1 == 0 || (a1->f0xb0_8 & 0x10) == 0) {
        return v2;
    }
    v3 = (struct s_144e25a70_0 *)sub_144e258f0(a1);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (uint32_t)sub_144e25b70(a1);
    if (v4 < 1) {
        return v2;
    }
    v5 = 0;
    do {
        if ((uint8_t)sub_144e25410(v3, v5) == 0) goto continue_b6;
        v6 = sub_144e25460(a1, v5);
        v7 = sub_144e25430(a1, v5);
        v8 = sub_144e25e30(a1, v5);
        v9 = sub_144e25e90(a1, v5, 0.01f);
        if ((uint8_t)v6 == 0 && (uint8_t)v7 == 0 && (uint8_t)v8 != 0 && (uint8_t)v9 == 0) {
            v2 = 0;
            break;
        }
    continue_b6:
        v10 = v5 + 1;
        v5 = v10;
    } while ((uint32_t)v4 != v5);
    return v2;
}

int8_t sub_144e25410(struct s_144e25a70_0 *a1, int32_t a2)
{
    bool v1;

    v1 = sub_144e25a10(a1, (uint32_t)a2) != 0;
    return v1;
}

int8_t sub_144e25430(struct s_144e25490_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144e25490(a1, a2) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144e25570(a1, a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_144e25460(struct s_144e25680_0 *a1, int32_t a2)
{
    uint8_t v1;
    uint8_t local_28[33];

    *(uint8_t *)&local_28[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_28))) == 0), 1)) {
        v1 = 0;
    } else {
        v1 = *(uint8_t *)&local_28[32];
    }
    return v1 & 1;
}

int32_t sub_144e25490(struct s_144e25490_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144e25a70_0 *v2, *v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 256);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e68f0__vf32), 0)) {
        v2 = (struct s_144e25a70_0 *)((fn_t)v1)(a1, class_1462e68f0__vf32);
    } else {
        v2 = (struct s_144e25a70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(a1, 32);
    }
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_144e25a70_0 *)sub_144e254e0(v2, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}

int32_t sub_144e254e0(struct s_144e25a70_0 *a1, int32_t a2)
{
    struct s_144e254e0_32 *v1;
    uint64_t v2;

    if (a2 == -1) {
        return 0;
    }
    v1 = (struct s_144e254e0_32 *)sub_144e25a70(a1, (uint32_t)a2);
    v2 = sub_144e25cf0(v1, (uint32_t)a2);
    return sub_144e25530(((struct s_140007c20_0 *)(v1->f0x170_64)), ((struct s_14002ca80_1 *)(v1->f0x1a8_64)), (uint16_t)v2);
}

int8_t sub_144e25530(struct s_144e3f970_0 *a1, struct s_144e25530_1 *a2, int16_t a3)
{
    uint64_t v1;

    if (a3 != -1) {
        if (*(int8_t *)(a2->f0x20_64 + (int64_t)a3 * 112 + 1) <= -1) {
            v1 = sub_144e3f970(a1, (uint16_t)a3);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

int32_t sub_144e25570(struct s_144e25570_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144e25a70_0 *v2, *v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 256);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e68f0__vf32), 0)) {
        v2 = (struct s_144e25a70_0 *)((fn_t)v1)(a1, class_1462e68f0__vf32);
    } else {
        v2 = (struct s_144e25a70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(a1, 32);
    }
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = v2;
    } else {
        v3 = (struct s_144e25a70_0 *)sub_144e255c0(v2, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}

int32_t sub_144e255c0(struct s_144e25a70_0 *a1, int32_t a2)
{
    struct s_144e255c0_32 *v1;
    uint64_t v2;

    if (a2 == -1) {
        return 0;
    }
    v1 = (struct s_144e255c0_32 *)sub_144e25a70(a1, (uint32_t)a2);
    v2 = sub_144e25cf0(v1, (uint32_t)a2);
    return sub_144e25610(((struct s_14002cd70_38 *)(v1->f0x170_64)), ((struct s_14002ca80_1 *)(v1->f0x1a8_64)), (uint16_t)v2);
}

int8_t sub_144e25610(struct s_144e25610_0 *a1, struct s_144e25610_1 *a2, int16_t a3)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;
    int16_t v5;
    uint8_t v6;

    if (a3 == -1) {
        return 0;
    }
    v1 = (void *)a2->f0x20_64;
    v2 = *(uint64_u *)(((char *)(v1)) + (int64_t)a3 * 112);
    if ((int16_t)v2 > -1) {
        return 0;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        if (__builtin_expect(!!(!((v2 >> 9) & 1)), 0)) {
            return 1;
        }
    } else {
        v3 = (void *)a1->f0x158_64;
        v4 = (uint32_t)a3;
        v5 = *(uint16_u *)(a1->f0x180_64 + (v4 << 1));
        if (v5 == -1) {
            v6 = 1;
        } else {
            v6 = v3 == NULL;
        }
        if (__builtin_expect(!!(v6 == 0 && (*(uint8_t *)(((char *)(v3)) + (uint64_t)(uint32_t)v5 * 24 + 21) & 1) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144e25680(struct s_144e25680_0 *a1, int32_t a2, struct s_144e25680_2 *a3)
{
    uint64_t rbp;
    struct s_144e25680_34 *v1;
    struct s_144e25a70_0 *v2;
    uint64_t v3, v4, v5;
    uint32_t v6, v7;
    uint8_t local_30[8];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2624) == (uint64_t)a1), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2648) == (uint32_t)a2) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v1 = ((struct s_1405d4600_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            a3->f0x20_64 = v1->f0xa68_64;
            *(v256_u *)a3 = *(v256_u *)(((char *)((void *)v1)) + 2632);
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    if (a1 == NULL) {
        return 0;
    }
    if (a2 < 1) {
        return 0;
    }
    if ((a1->f0xb0_32 & 0x10) == 0) {
        return 0;
    }
    v2 = (struct s_144e25a70_0 *)sub_144e258f0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 648);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1462e6510__vf81), 0)) {
        v4 = ((fn_t)v3)(a1);
    } else {
        v4 = class_1462e6510__vf81((struct class_1462e6510 *)a1);
    }
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    if ((int32_t)sub_144e25b70(a1) > a2) {
        v5 = ((uint64_t)(sub_144e25850(v2, (uint32_t)a2)));
        if (v5 != 0) {
            sub_144e25ab0(v2, ((struct s_1402c5990_0 *)(local_30)), (uint32_t)a2);
            v6 = *(uint32_u *)local_30;
            v7 = v6 != 0;
            if (v6 == 0) {
                return v7;
            }
            a3->f0x0_64 = (uint64_t)v2;
            a3->f0x8_64 = v5;
            a3->f0x10_32 = a2;
            a3->f0x18_64 = *(uint64_u *)local_30;
            a3->f0x20_8 = (uint8_t)sub_144e25bc0(v2, (uint32_t)a2, 0);
            return v7;
        }
    }
    return 0;
}

void *sub_144e25850(struct s_144e25a70_0 *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_144e25a10(a1, (uint32_t)a2)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

int8_t class_1462e6510__vf81(struct class_1462e6510 *self)
{
    uint64_t v1, v2;

    v1 = (uint64_t)self->vt->vf21;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e6510__vf21), 0)) {
        v2 = ((fn_t)v1)(self, class_1462e6510__vf21);
    } else {
        v2 = ((uint64_t (*)(FD_ANYARGS))class_1462e6510__vf21)(self, 160);
    }
    return v2 != 0;
}

uint64_t class_1462e6510__vf21(struct class_1462e6510 *self)
{
    struct s_144e258a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144e258a0_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(self)));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144e25940(((struct s_140007c20_0 *)(v1->f0x170_64)), v1->f0x1a0_64)));
        if (v2 != 0) {
            return v2;
        }
    }
    return ((uint64_t)(sub_144e25a00(((struct class_146568df0 *)(self->f0xf0_64)))));
}

uint64_t sub_144e258f0(struct s_144e258f0_0 *a1)
{
    uint64_t v1;
    void *v2;

    if ((a1->f0x30_8 & 0xfe) == 2) {
        v1 = ((uint64_t)(sub_144e25990(a1->f0x9c_32)));
        if (v1 != 0) {
            v2 = (void *)(v1 + 24);
            return *(uint64_u *)v2;
        }
    }
    if (__builtin_expect(!!((a1->f0xb0_8 & 0x10) == 0), 0)) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 56;
    return *(uint64_u *)v2;
}

void *sub_144e25940(struct s_144e25940_0 *a1, uint64_t a2)
{
    struct s_144e25940_33 *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return (void *)a2;
    }
    a2 = *(uint64_u *)(a1->f0x100_64 + 416);
    if (a2 != 0) {
        return (void *)a2;
    }
    v1 = (struct s_144e25940_33 *)a1->f0x468_64;
    if (v1 == NULL) {
        v1 = (struct s_144e25940_33 *)a1->f0x4a0_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return *(ptr_u *)(v1->f0x100_64 + 416);
}

void *sub_144e25990(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf411 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void *sub_144e25a00(struct s_144e25a00_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x10_64;
}

void *sub_144e25a10(struct s_144e25a70_0 *a1, int32_t a2)
{
    struct s_144e25a10_32 *v1;
    uint16_t v2;
    void *v3;

    if (a2 != -1) {
        v1 = (struct s_144e25a10_32 *)sub_144e25a70(a1, (uint32_t)a2);
        v2 = (uint16_t)sub_144e25cf0(v1, (uint32_t)a2);
        if (v2 != -1) {
            v3 = *(ptr_u *)(v1->f0x1a8_64 + 64);
            if (v3 != NULL) {
                return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v3 + 8) + ((uint64_t)(uint32_t)v2 << 3));
            }
        }
    }
    return NULL;
}

void *sub_144e25a70(struct s_144e25a70_0 *a1, int32_t a2)
{
    struct s_144e25a70_32 *v1;
    uint64_t v2;

    v1 = (struct s_144e25a70_32 *)a1->f0x170_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x498_64 != 0), 0)) {
        v2 = ((uint64_t)(sub_144e25c30(a1, (uint32_t)a2)));
        a1 = (struct s_144e25a70_0 *)(v2 != 0 ? v2 : (uint64_t)a1);
    }
    return (void *)a1;
}

uint64_t sub_144e25ab0(struct s_144e25a70_0 *a1, struct s_144e25ab0_1 *a2, int32_t a3)
{
    struct s_144e25b10_0 *v1;
    uint64_t v2;

    if (a3 < 0) {
        a2->f0x0_64 = 0xffffffff00000000;
        return 0xffffffff00000000;
    }
    v1 = (struct s_144e25b10_0 *)sub_144e25a70(a1, (uint32_t)a3);
    v2 = sub_144e25cf0(((struct class_146208640 *)(v1)), (uint32_t)a3);
    return sub_144e25b10(v1, a2, (uint16_t)v2);
}

uint64_t sub_144e25b10(struct s_144e25b10_0 *a1, struct s_144e25b10_1 *a2, int16_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 == -1), 0)) {
        a2->f0x0_64 = 0xffffffff00000000;
        v1 = 0xffffffff00000000;
    } else {
        a2->f0x4_16 = (uint16_t)sub_14002ca80(((struct s_14002cd70_38 *)(a1->f0x170_64)), ((struct s_14002ca80_1 *)(a1->f0x1a8_64)), (uint16_t)a3);
        a2->f0x6_16 = 0xffff;
        v2 = a1->f0x10_32;
        if (v2 == 0) {
            a2->f0x0_32 = 1;
            v1 = v2;
        } else {
            a2->f0x0_32 = v2;
            v1 = v2;
        }
    }
    return v1;
}

int32_t sub_144e25b70(struct s_144e25b70_0 *a1)
{
    uint64_t v1;
    struct s_144e25b70_32 *v2;
    uint32_t v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 168);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e6510__vf21), 0)) {
        v2 = (struct s_144e25b70_32 *)((fn_t)v1)(a1);
    } else {
        v2 = (struct s_144e25b70_32 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    }
    if (v2 == NULL) {
        v3 = *(uint16_u *)(VCALL(a1, 22)(a1)   + 108);
    } else {
        v3 = v2->f0x1d4_32;
    }
    return v3;
}

int8_t sub_144e25bc0(struct s_144e25a70_0 *a1, int32_t a2, uint8_t a3)
{
    struct s_144e25bc0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == -1), 0)) {
        return 0;
    }
    v1 = (struct s_144e25bc0_32 *)sub_144e25a70(a1, (uint32_t)a2);
    v2 = sub_144ee3c10(v1, (uint32_t)a2);
    if (a3 == 0 || (int16_t)v2 >= *(int16_u *)(v1->f0x1a8_64 + 50)) {
        return sub_144e3f970(((struct s_140007c20_0 *)(v1->f0x170_64)), (uint16_t)v2);
    }
    if ((v1->f0x1b8_8 & 1) != 0) {
        return (v1->f0x1a_8 & 0x20) == 0;
    }
    return 0;
}

void *sub_144e25c30(struct s_144e25c30_0 *a1, int32_t a2)
{
    struct s_144e25c30_32 *v1;
    struct s_144e25c30_33 *v2;
    uint32_t v3;
    uint32_t local_2c;
    uint8_t local_28;

    if (__builtin_expect(!!(a2 == -1), 1)) {
        a1 = NULL;
        return (void *)a1;
    }
    if ((uint16_t)sub_144e25cf0(a1, (uint32_t)a2) != 0xffff) {
        return (void *)a1;
    }
    v1 = (struct s_144e25c30_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        a1 = NULL;
        return (void *)a1;
    }
    sub_14002cb00(a1, &local_2c, (uint32_t)a2);
    v2 = (struct s_144e25c30_33 *)v1->f0x488_64;
    if (v2 == NULL) {
        a1 = NULL;
        return (void *)a1;
    }
    v3 = local_2c;
    for (;;) {
        sub_14002cac0(((struct s_14002cb00_35 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x100_64 + 424) + 24) + 24))), ((struct s_14002cac0_1 *)(&local_28)), v3);
        if (local_28 == 1) break;
        v2 = (struct s_144e25c30_33 *)v2->f0x478_64;
        if (v2 == NULL) {
            a1 = NULL;
            return (void *)a1;
        }
    }
    a1 = (struct s_144e25c30_0 *)v2->f0x100_64;
    return (void *)a1;
}

int32_t sub_144e25cf0(struct s_144e25cf0_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint32_t v1;
    struct s_144e25cf0_32 *v2;
    int64_t v3;
    struct s_144e25cf0_33 *v4;
    int32_t v5;
    bool v6, v8;
    struct s_144e25cf0_34 *v7, *v10, *v13;
    struct s_144e25cf0_36 *v9, *v12;
    struct s_144e25cf0_35 *v11;
    void *v14;
    uint64_t v15;
    uint32_t local_24;

    v1 = (rax & 0xffffffffffff0000) | 0xffff;
    if (__builtin_expect(!!(a2 == -1), 1)) {
        return v1;
    }
    v2 = (struct s_144e25cf0_32 *)a1->f0x170_64;
    v3 = (uint32_t)a2;
    if (v2 == NULL) {
        v4 = (struct s_144e25cf0_33 *)a1->f0x1a8_64;
        sub_14002cb00(a1, &local_24, (uint32_t)a2);
        return sub_14006bb80(((void *)(v4->f0x20_64)), v4->f0x34_16, local_24);
    }
    v5 = v2->f0x1c4_32;
    v6 = a2 < 0;
    if (v6 || v5 <= a2) {
        if (v6) {
            return v1;
        }
        v7 = (struct s_144e25cf0_34 *)v2->f0x100_64;
        v8 = v7->f0x1a0_64 == 0;
        if (__builtin_expect(!!(v8), 0)) {
            v9 = (struct s_144e25cf0_36 *)v2->f0x468_64;
            if (v9 == NULL) {
                v9 = (struct s_144e25cf0_36 *)v2->f0x4a0_64;
            }
            v10 = (struct s_144e25cf0_34 *)v9->f0x100_64;
        } else {
            v10 = v7;
        }
        v11 = (struct s_144e25cf0_35 *)v10->f0x178_64;
        if (__builtin_expect(!!((int32_t)v11->f0x1d4_32 <= a2), 1)) {
            return ((uint64_t)v11 & 0xffffffffffff0000) | 0xffff;
        }
        do {
            if (v8) {
                v12 = (struct s_144e25cf0_36 *)v2->f0x468_64;
                if (v12 == NULL) {
                    v12 = (struct s_144e25cf0_36 *)v2->f0x4a0_64;
                }
                v13 = (struct s_144e25cf0_34 *)v12->f0x100_64;
            } else {
                v13 = v7;
            }
            v11 = (struct s_144e25cf0_35 *)sub_144e2c200(((struct class_146699e40 *)(v13->f0x178_64)), (uint32_t)v3);
            if ((uint32_t)(uint64_t)v11 == -1) {
                return ((uint64_t)v11 & 0xffffffffffff0000) | 0xffff;
            }
            v3 = (uint32_t)(uint64_t)v11;
        } while ((int32_t)(uint64_t)v11 >= v5);
        v14 = (void *)v2->f0x1c8_64;
        v1 = ((uint64_t)v3 & 0xffffffffffff0000) | 0xffff;
        if ((*(uint8_t *)(((char *)(v14)) + v3 * 6 + 4) & 4) != 0) {
            v15 = v3 * 3;
            return (uint32_t)*(uint16_u *)(((char *)(v14)) + (v15 << 1) + 2);
        }
        return v1;
    }
    v14 = (void *)v2->f0x1c8_64;
    if ((*(uint8_t *)(((char *)(v14)) + v3 * 6 + 4) & 4) == 0) {
        return v1;
    }
    v15 = v3 * 3;
    return (uint32_t)*(uint16_u *)(((char *)(v14)) + (v15 << 1) + 2);
}

int32_t sub_144e25e30(struct s_144e25680_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint8_t local_28[33];

    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 0xffffffff;
    *(uint64_u *)&local_28[24] = 0xffffffff00000000;
    *(uint8_t *)&local_28[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_28))) == 0 || *(uint8_t *)&local_28[32] != 0) {
        v1 = 0;
    } else {
        v1 = sub_144e25f30(((struct s_14076c8d0_32 *)(local_28)));
    }
    return v1;
}

int8_t sub_144e25e90(struct s_144e25680_0 *a1, int32_t a2, float a3)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint8_t local_58[33];

    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0xffffffff;
    *(uint64_u *)&local_58[24] = 0xffffffff00000000;
    *(uint8_t *)&local_58[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_58))) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144e25f30(((struct s_14076c8d0_32 *)(local_58)));
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(a1, (uint32_t)a2,   &v3);
            v1 = sub_144e26d20(((struct s_14076c8d0_32 *)(local_58)), a1, (uint32_t)a2, v3, a3);
        } else {
            v1 = (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return v1;
}

int32_t sub_144e25f30(struct s_144e26140_0 *a1)
{
    struct s_144e25f30_32 *v1, *v2;

    v1 = (struct s_144e25f30_32 *)sub_144e26140(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = v1;
    } else {
        v2 = (struct s_144e25f30_32 *)sub_144e25f70(v1->f0x1ac_8, v1->f0x18c_32);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int8_t sub_144e25f70(uint8_t a1, float a2)
{
    if (__builtin_expect(!!(a1 > 1), 0)) {
        return f32_lessgreater(a2, 0.0f) | f32_unordered(a2, 0.0f) | (a1 != 4);
    }
    return 0;
}

int32_t sub_144e25fa0(struct s_144e25fa0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_14002cd70(((struct s_14002cd70_0 *)(a1->f0x38_64)));
}

uint64_t sub_144e25fc0(struct s_144e25680_0 *a1, int32_t a2)
{
    uint64_t v1;
    struct s_144e26080_0 *v2;
    uint8_t local_38[33];

    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0xffffffff;
    *(uint64_u *)&local_38[24] = 0xffffffff00000000;
    *(uint8_t *)&local_38[32] = 0;
    v1 = sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_38)));
    if ((uint8_t)v1 == 0 || *(uint8_t *)&local_38[32] != 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e26050(((struct s_14076c8d0_32 *)(local_38))) != 0), 0)) {
        return sub_144e26e60(a1, (uint32_t)a2, 1);
    }
    v2 = (struct s_144e26080_0 *)sub_144e26140(((struct s_14076c8d0_32 *)(local_38)));
    return sub_144e26080(v2);
}

int8_t sub_144e26050(struct s_144e26140_0 *a1)
{
    struct s_144e26050_32 *v1;
    uint8_t v2;

    v1 = (struct s_144e26050_32 *)sub_144e26140(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x1ac_8 == 0;
    }
    return v2;
}

float sub_144e26080(struct s_144e26080_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint128_t v4, v7;
    float v5, v6;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = a1->f0x8c_8;
    if (v1 == 1) {
        return 0.0f;
    }
    v2 = a1->f0x1ac_8;
    if ((uint8_t)sub_144e25f70(v2, a1->f0x18c_32) == 0) {
        return 0.0f;
    }
    if ((uint8_t)sub_144e27570(a1, &local_2c, &local_30) == 0) {
        v3 = 0;
    } else {
        if ((uint8_t)(v2 - 2) > 2) {
            v4 = 0;
            v5 = as_f32(local_30);
            v6 = as_f32(local_2c);
            v7 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v5, as_f32((uint32_t)v4))));
            return (as_f32((uint32_t)v7) - v6) / (v5 - v6);
        }
        if (v1 != 0 && v1 != 2) {
            v4 = 0;
        } else {
            v4 = a1->f0x160_32;
        }
        v5 = as_f32(local_30);
        v6 = as_f32(local_2c);
        v7 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v5, as_f32((uint32_t)v4))));
        v3 = as_u32((as_f32((uint32_t)v7) - v6) / (v5 - v6));
    }
    return as_f32(v3);
}

void *sub_144e26140(struct s_144e26140_0 *a1)
{
    uint64_t v1, v2, v4, v9, v10, v12, v14, v18, v31, v33, v46, v48, v50, v54, v69, v72, v77, v81, v83,
        v84, v86, v95, v98, v101, v106, v109, v113, v115, v117, v118, v120, v129, v132, v135;
    struct s_144e26140_34 *v3;
    struct s_144e26140_35 *v5;
    uint16_t v6, v39, v40, v42, v79, v112;
    uint8_t v7, v36, v71, v75, v76, v111;
    struct s_144e26140_37 *v8, *v11, *v34, *v44, *v47, *v82, *v85, *v116, *v119;
    void *v13, *v32, *v45, *v49, *v68, *v73, *v78, *v108;
    uint32_t v15, v16, v19, v22, v23, v51, v52, v55, v58, v59, v70, v87, v88, v89, v90, v92, v93, v99,
        v110, v114, v121, v122, v123, v124, v126, v127, v133;
    bool v17, v20, v25, v29, v53, v56, v61, v65, v91, v97, v100, v102, v105, v125, v131, v134, v136, v139;
    int64_t v21, v24, v26, v27, v28, v57, v60, v62, v63, v64, v94, v96, v103, v104, v128, v130, v137,
        v138;
    struct s_144e26140_44 *v30;
    struct s_144e26140_45 *v35;
    struct s_144e26140_46 *v37;
    struct s_144e26140_47 *v38;
    struct s_144e26140_53 *v41;
    struct s_144e26140_50 *v43;
    struct s_144e26140_48 *v66;
    struct s_144e26140_38 *v67;
    struct s_144e26140_40 *v74;
    struct s_144e26140_51 *v80;
    struct s_144e26140_41 *v107;
    uint8_t local_50[16];

    if (a1->f0x10_32 == -1) {
        return NULL;
    }
    if (__builtin_expect(!!(a1->f0x20_8 != 0), 0)) {
        return NULL;
    }
    v1 = a1->f0x18_64;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        return (void *)a1->f0x8_64;
    }
    v3 = ((struct s_144e26140_34 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return (void *)a1->f0x8_64;
    }
    v4 = v1 >> 32;
    if ((uint16_t)(v1 >> 32) == 0xfffe) {
        return (void *)a1->f0x8_64;
    }
    v5 = (struct s_144e26140_35 *)v3->f0x30_64;
    if (v5 == NULL) {
        return (void *)a1->f0x8_64;
    }
    v6 = (uint16_t)sub_1403dc2f0(v3, v4);
    if (v6 > 0xfffd) {
        return (void *)a1->f0x8_64;
    }
    v7 = *(uint8_t *)(v5->f0x8_64 + ((uint64_t)v6 << 2));
    if (__builtin_expect(!!(v7 == 255), 1)) {
        return (void *)a1->f0x8_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (__builtin_expect(!!(v8->f0x12e8_16 == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v9 == 0) {
            v10 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v11 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v11->f0x1440_8 = 1;
                v12 = sub_1400063f0();
                v11->f0x1438_64 = v12;
                v13 = ((char *)((void *)v11)) + 5176;
            } else {
                v13 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v12 = *(uint64_u *)v13;
            }
            if (v12 != v10) {
                v14 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v12 = sub_1400063f0();
                    *(uint64_u *)v13 = v12;
                }
                if (v12 != v14) {
                    v15 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b141:
                        if (__builtin_expect(!!((v15 & 0x1ff0000) == 0), 0)) {
                            v16 = atomic_cas32((uint64_t)&g_14a95deb8, v15, v15 + 1);
                            v17 = v15 == v16;
                            if (v17) break;
                            v15 = v17 ? (uint64_t)v15 : (uint64_t)v16;
                        } else {
                            v18 = v15;
                            v19 = atomic_cas32((uint64_t)&g_14a95deb8, v15, v15 + 256);
                            v20 = v15 == v19;
                            if (v15 != v19) {
                                v15 = v20 ? v18 : (uint64_t)v19;
                                continue;
                            }
                            v21 = *(uint64_u *)&g_14a95dec0;
                            v22 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v23 = v22;
                            while (v23 != 0) {
                                if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                                    pause();
                                    v21 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v24 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                                    v25 = v21 == v24;
                                    v26 = v25 ? v21 : v24;
                                    if (v21 == v26) {
                                        v15 = v18;
                                        goto continue_b141;
                                    }
                                    v21 = v26;
                                }
                                v23 = v23 - 1;
                            }
                            v27 = *(uint64_u *)&g_14a95dec0;
                            do {
                                *(uint64_u *)local_50 = v27;
                                for (; v27 <= 4294967295; v27 = *(uint64_u *)local_50) {
                                    if (__builtin_expect(!!((uint8_t)sub_140006180(&g_14a95dec0, 1, local_50) != 0), 0)) {
                                        v15 = v18;
                                        goto continue_b141;
                                    }
                                }
                                v28 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                                v29 = v27 == v28;
                                v27 = v29 ? v27 : v28;
                            } while (*(uint64_u *)local_50 != (uint64_t)v27);
                            v15 = v18;
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
        v30 = (struct s_144e26140_44 *)v3->f0x38_64;
        if (v30 == NULL) {
            v31 = 0xffffffff;
        } else {
            *(ptr_u *)&local_50[8] = v8;
            v32 = (void *)*(uint64_t __seg_gs *)0x58;
            v33 = v30->f0xa8_64;
            v34 = ((struct s_14002dab0_33 *)(*(ptr_u *)v32));
            v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v36 = v35->f0x8_8;
            v31 = 0;
            v37 = ((struct s_140038110_0 *)(((char *)((void *)v34)) + 4848));
            for (;;) {
                if (v36 == 0) {
                    sub_1455db994();
                    v38 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v36 = v38->f0x8_8;
                }
                v39 = v34->f0x12ea_16;
                if (v31 >= v39) {
                    if (v36 == 0) {
                        sub_1455db994();
                        v40 = v34->f0x12ea_16;
                        v8 = ((struct s_14002dab0_33 *)(*(ptr_u *)&local_50[8]));
                        v41 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v34->f0x12ea_16 = (uint32_t)v40 + 1;
                        if (v41->f0x8_8 != 0) {
                            v42 = v40;
                        } else {
                            sub_1455db994();
                            v42 = v40;
                        }
                    } else {
                        v8 = ((struct s_14002dab0_33 *)(*(ptr_u *)&local_50[8]));
                        v34->f0x12ea_16 = v39 + 1;
                        v42 = v39;
                    }
                    v31 = v42;
                    v43 = (struct s_144e26140_50 *)v30->f0xa8_64;
                    v44 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v45 = ((char *)((void *)v44)) + ((uint32_t)v42 << 4);
                    *(ptr_u *)(((char *)(v45)) + 4848) = v43;
                    *(uint16_u *)(((char *)(v45)) + 4856) = 1;
                    v46 = v43->f0x20_64;
                    if (v44->f0x1440_8 != 1) {
                        v47 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v47->f0x1440_8 = 1;
                        v48 = sub_1400063f0();
                        v47->f0x1438_64 = v48;
                        v49 = ((char *)((void *)v47)) + 5176;
                    } else {
                        v49 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v48 = *(uint64_u *)v49;
                    }
                    if (v48 == v46) break;
                    v50 = v43->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v48 = sub_1400063f0();
                        *(uint64_u *)v49 = v48;
                    }
                    if (__builtin_expect(!!(v48 != v50), 0)) {
                        v51 = v43->f0x8_32;
                        for (;;) {
                        continue_b157:
                            if ((v51 & 0x1ff0000) == 0) {
                                v52 = atomic_cas32((uint64_t)&v43->f0x8_32, v51, v51 + 1);
                                v53 = v51 == v52;
                                if (v53) break;
                                v51 = v53 ? (uint64_t)v51 : (uint64_t)v52;
                            } else {
                                v54 = v51;
                                v55 = atomic_cas32((uint64_t)&v43->f0x8_32, v51, v51 + 256);
                                v56 = v51 == v55;
                                if (v51 != v55) {
                                    v51 = v56 ? v54 : (uint64_t)v55;
                                    continue;
                                }
                                v57 = v43->f0x10_64;
                                v58 = ((uint32_t)v43->f0x10_64 >> 7) & 0xffffff;
                                v59 = v58;
                                while (v59 != 0) {
                                    if (__builtin_expect(!!(v57 < 4294967296), 0)) {
                                        pause();
                                        v57 = v43->f0x10_64;
                                    } else {
                                        v60 = atomic_cas64((uint64_t)&v43->f0x10_64, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
                                        v61 = v57 == v60;
                                        v62 = v61 ? v57 : v60;
                                        if (v57 == v62) {
                                            v51 = v54;
                                            goto continue_b157;
                                        }
                                        v57 = v62;
                                    }
                                    v59 = v59 - 1;
                                }
                                v63 = v43->f0x10_64;
                                do {
                                    *(uint64_u *)local_50 = v63;
                                    for (; v63 <= 4294967295; v63 = *(uint64_u *)local_50) {
                                        if (__builtin_expect(!!((uint8_t)sub_140006180(((char *)((void *)v43)) + 16, 1, local_50) != 0), 1)) {
                                            v51 = v54;
                                            goto continue_b157;
                                        }
                                    }
                                    v64 = atomic_cas64((uint64_t)&v43->f0x10_64, (uint64_t)v63, (uint64_t)(v63 + -4294967296));
                                    v65 = v63 == v64;
                                    v63 = v65 ? v63 : v64;
                                } while (*(uint64_u *)local_50 != (uint64_t)v63);
                                v51 = v54;
                            }
                        }
                    }
                } else {
                    if (v36 == 0) {
                        sub_1455db994();
                        v66 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v36 = v66->f0x8_8;
                    }
                    if (v37->f0x0_64 != v33) goto continue_144e2654f;
                    v37->f0x8_16 = v37->f0x8_16 + 1;
                }
                v8 = ((struct s_14002dab0_33 *)(*(ptr_u *)&local_50[8]));
                break;
            continue_144e2654f:
                v31 = v31 + 1;
                v37 = ((struct s_140038110_0 *)(((char *)((void *)v37)) + 16));
            }
        }
    } else {
        v31 = 0xffffffff;
    }
    v67 = (struct s_144e26140_38 *)v3->f0x20_64;
    if (__builtin_expect(!!(v67 != NULL), 1)) {
        if (__builtin_expect(!!((v67->f0x26e_8 & 2) == 0), 0)) {
            v68 = (void *)((uint64_t)v7 * 432 + *(uint64_u *)(v3->f0x30_64 + 24));
        } else {
            v69 = sub_1401c0010(v3, *(uint16_u *)(*(uint64_u *)(v3->f0x30_64 + 24) + (uint64_t)v7 * 432 + 386));
            v70 = v3->f0x10_32;
            v71 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v67)), ((uint64_t)(uint16_t)v69 << 32) | (v70 + (v70 == 0)) | 0xffff000000000000);
            if (v71 == 255) {
                v68 = (void *)((uint64_t)v7 * 432 + *(uint64_u *)(v3->f0x30_64 + 24));
            } else {
                v72 = *(uint64_u *)(((char *)((void *)v67)) + ((uint64_t)v71 << 3) + 1048);
                if (v72 == 0) {
                    v68 = (void *)((uint64_t)v7 * 432 + *(uint64_u *)(v3->f0x30_64 + 24));
                } else {
                    v68 = (void *)(v72 + 16);
                }
            }
        }
    } else {
        v68 = (void *)((uint64_t)v7 * 432 + *(uint64_u *)(v3->f0x30_64 + 24));
    }
    v73 = ((char *)((void *)v8)) + 4840;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v73 != 0) {
        return v68;
    }
    v74 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v75 = v74->f0x8_8;
    if ((int32_t)v31 < 0) {
        v76 = v75;
    } else {
        if (v75 == 0) {
            sub_1455db994();
        }
        v77 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v31 << 4);
        v78 = (void *)(v77 + 4856);
        v79 = *(uint16_u *)v78;
        *(uint16_u *)v78 = v79 - 1;
        if (v79 == 1) {
            v80 = ((struct s_144e26140_51 *)(*(ptr_u *)(v77 + 4848)));
            v81 = v80->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v82 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v82->f0x1440_8 = 1;
                v83 = sub_1400063f0();
                v82->f0x1438_64 = v83;
            } else {
                v83 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v83 != v81) {
                v84 = v80->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v85 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v85->f0x1440_8 = 1;
                    v86 = sub_1400063f0();
                    v85->f0x1438_64 = v86;
                } else {
                    v86 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v86 != v84) {
                    v87 = atomic_add32((uint64_t)&v80->f0x8_32, 0xffffffff);
                    v88 = v87 - 1;
                    if ((uint8_t)v88 == 0) {
                        if ((v88 & 0xff0000) == 0) {
                            if ((v88 & 0xff00) != 0) {
                                v89 = v80->f0x8_32;
                                for (;;) {
                                    v90 = atomic_cas32((uint64_t)&v80->f0x8_32, v89, v89 & 0xffff00ff);
                                    v91 = v89 == v90;
                                    v92 = v91 ? (uint64_t)v89 : (uint64_t)v90;
                                    if (v89 != v90) {
                                        v89 = v92;
                                    } else {
                                        break;
                                    }
                                }
                                v93 = (v92 >> 8) & 0xff;
                                if (v93 != 0) {
                                    v94 = v80->f0x10_64;
                                    v95 = (uint64_t)v93 << 32;
                                    *(uint64_u *)local_50 = v94;
                                    for (;;) {
                                        if (v94 < 0) {
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v80)) + 16, v93, local_50) != 0) break;
                                            v94 = *(uint64_u *)local_50;
                                        } else {
                                            v96 = atomic_cas64((uint64_t)&v80->f0x10_64, (uint64_t)v94, v94 + v95);
                                            v97 = v94 == v96;
                                            v94 = v97 ? v94 : v96;
                                            if (*(uint64_u *)local_50 == (uint64_t)v94) break;
                                            *(uint64_u *)local_50 = v94;
                                        }
                                    }
                                }
                            }
                        } else {
                            v98 = v88;
                            for (;;) {
                                if (((uint32_t)v98 & 0xff0000) == 0) break;
                                v99 = atomic_cas32((uint64_t)&v80->f0x8_32, (uint32_t)v98, (uint32_t)(v98 - 0x10000));
                                v100 = (uint32_t)v98 == v99;
                                v101 = v100 ? (uint64_t)(uint32_t)v98 : (uint64_t)v99;
                                v102 = (uint32_t)v98 != v99;
                                if (v102) {
                                    v98 = v101;
                                } else {
                                    v103 = v80->f0x18_64;
                                    for (;;) {
                                        *(uint64_u *)local_50 = v103;
                                        for (;;) {
                                            if (v103 > -1) {
                                                v104 = atomic_cas64((uint64_t)&v80->f0x18_64, (uint64_t)v103, (uint64_t)(v103 + 4294967296));
                                                v105 = v103 == v104;
                                                v103 = v105 ? v103 : v104;
                                                if (*(uint64_u *)local_50 == (uint64_t)v103) goto break_b107;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v80)) + 24, 1, local_50) != 0) goto break_b107;
                                            v103 = *(uint64_u *)local_50;
                                        }
                                    }
                                }
                            break_b107:
                                if (!v102) break;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v106 = *(uint16_u *)v106 - 1;
        }
        v107 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v76 = v107->f0x8_8;
    }
    if (v76 == 0) {
        sub_1455db994();
        v108 = (void *)*(uint64_t __seg_gs *)0x58;
        v109 = *(uint64_u *)v108 + 4976;
        v110 = (uint32_t)*(uint16_u *)v109 - 1;
        v111 = *(uint8_t *)(*(uint64_u *)(((char *)(v108)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v109 = v110;
        if (v111 != 0) {
            v112 = v110;
        } else {
            sub_1455db994();
            v112 = *(uint16_u *)v109;
        }
    } else {
        v113 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v114 = (uint32_t)*(uint16_u *)v113 - 1;
        *(uint16_u *)v113 = v114;
        v112 = v114;
    }
    if (v112 != 0) {
        return v68;
    }
    v115 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v116 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v116->f0x1440_8 = 1;
        v117 = sub_1400063f0();
        v116->f0x1438_64 = v117;
    } else {
        v117 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v117 == v115) {
        return v68;
    }
    v118 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v119 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v119->f0x1440_8 = 1;
        v120 = sub_1400063f0();
        v119->f0x1438_64 = v120;
    } else {
        v120 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v120 == v118) {
        return v68;
    }
    v121 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
    v122 = v121 - 1;
    if ((uint8_t)v122 != 0) {
        return v68;
    }
    if ((v122 & 0xff0000) == 0) {
        if ((v122 & 0xff00) == 0) {
            return v68;
        }
        v123 = *(uint32_u *)&g_14a95deb8;
        for (;;) {
            v124 = atomic_cas32((uint64_t)&g_14a95deb8, v123, v123 & 0xffff00ff);
            v125 = v123 == v124;
            v126 = v125 ? (uint64_t)v123 : (uint64_t)v124;
            if (v123 != v124) {
                v123 = v126;
            } else {
                break;
            }
        }
        v127 = (v126 >> 8) & 0xff;
        if (v127 == 0) {
            return v68;
        }
        v128 = *(uint64_u *)&g_14a95dec0;
        v129 = (uint64_t)v127 << 32;
        *(uint64_u *)local_50 = v128;
        for (;;) {
            if (v128 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v127, local_50) != 0) break;
                v128 = *(uint64_u *)local_50;
            } else {
                v130 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v128, v128 + v129);
                v131 = v128 == v130;
                v128 = v131 ? v128 : v130;
                if (*(uint64_u *)local_50 == (uint64_t)v128) break;
                *(uint64_u *)local_50 = v128;
            }
        }
        return v68;
    }
    v132 = v122;
    do {
        if (((uint32_t)v132 & 0xff0000) == 0) {
            return v68;
        }
        v133 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v132, (uint32_t)(v132 - 0x10000));
        v134 = (uint32_t)v132 == v133;
        v135 = v134 ? (uint64_t)(uint32_t)v132 : (uint64_t)v133;
        v136 = (uint32_t)v132 != v133;
        if (v136) {
            v132 = v135;
        } else {
            v137 = *(uint64_u *)&g_14a95dec8;
            for (;;) {
                *(uint64_u *)local_50 = v137;
                for (;;) {
                    if (v137 > -1) {
                        v138 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v137, (uint64_t)(v137 + 4294967296));
                        v139 = v137 == v138;
                        v137 = v139 ? v137 : v138;
                        if (*(uint64_u *)local_50 == (uint64_t)v137) goto break_b43;
                        break;
                    }
                    if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_50) != 0) goto break_b43;
                    v137 = *(uint64_u *)local_50;
                }
            }
        }
    break_b43:;
    } while (v136);
    return v68;
}

int8_t sub_144e26d20(struct s_144e26d20_0 *a1, struct s_144e25680_0 *a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2, v6;
    uint8_t v3;
    float v4, v5, v7;
    uint32_t local_60;
    uint32_t local_5c;

    if (__builtin_expect(!!(a1->f0x20_8 != 0), 0)) {
        return 0;
    }
    v1 = ((uint64_t)(((char *)(sub_144e26140(a1))) + 140));
    if (__builtin_expect(!!(*(uint8_t *)v1 == 1), 0)) {
        return 0;
    }
    v2 = sub_144e26e60(a2, a3, 1);
    sub_144e27530(a1, &local_5c, &local_60);
    if (__builtin_expect(!!(*(uint8_t *)v1 != 0), 0)) {
        v3 = 0;
    } else {
        v4 = as_f32(local_60) - as_f32(local_5c);
        v3 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) >= 6.2831855f;
    }
    v5 = as_f32(a5);
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_une32x4(a4, 0) & (uint32_t)v_fcmp_une32x4(a4, 0x3f800000)) & 1) != 0 || v3 != 0), 0)) {
        v6 = sub_14002cc50(a2, a3);
        return v5 > f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6));
    }
    v7 = as_f32((uint32_t)v2) - as_f32((uint32_t)a4);
    return v5 >= f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v7), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v7);
}
