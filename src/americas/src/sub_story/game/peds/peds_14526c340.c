#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/animation/animation_140392f90.h"
#include "americas/src/sub_story/game/peds/peds_140435db0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14526c340(struct s_14526c340_0 *a1)
{
    uint64_t v1, v2, v6, v8, v11, v12, v16, v19, v20, v22, v26, v28, v29, v30, v32, v34;
    uint16_t v3, v24, v31;
    uint32_t v4, v17, v21;
    struct s_14526c340_34 *v5, *v18;
    void *v7, *v15, *v23;
    struct s_14526c340_37 *v9;
    uint8_t v10;
    struct s_14526c340_38 *v13;
    struct s_14526c340_39 *v14;
    struct s_14526c340_36 *v25;
    struct s_14526c340_33 *v27, *v33;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (__builtin_expect(!!(*(uint16_u *)v1 == 0), 0)) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v3 = *(uint16_u *)v2;
        if (v3 != 0) {
            v4 = v3;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v4 = *(uint16_u *)v2;
        }
        *(uint16_u *)v2 = v4 + 1;
        v5 = (struct s_14526c340_34 *)a1->f0x38_64;
        if (v5 == NULL) {
            v6 = 0xffffffff;
        } else {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            if (*(uint16_u *)v8 == 0) {
                v11 = 0;
            } else {
                v12 = v5->f0xa8_64;
                v13 = (struct s_14526c340_38 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v6 = 0;
                do {
                    if (v10 == 0) {
                        sub_1455db994();
                        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v10 = v14->f0x8_8;
                    }
                    if (v13->f0x0_64 == v12) {
                        v13->f0x8_16 = v13->f0x8_16 + 1;
                        goto L_b44;
                    }
                    v11 = *(uint16_u *)v8;
                    v6 = v6 + 1;
                    v13 = (void *)v13 + 16;
                } while (v6 < v11);
            }
            *(uint16_u *)v8 = v11 + 1;
            if (v10 == 0) {
                sub_1455db994();
            }
            v15 = (void *)v5->f0xa8_64;
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v11 << 4);
            *(ptr_u *)(v16 + 4848) = v15;
            *(uint16_u *)(v16 + 4856) = 1;
            sub_1400716e0(v15 + 8);
            v6 = (uint16_t)v11;
        L_b44:;
        }
    } else {
        v6 = 0xffffffff;
    }
    v17 = 0;
    v18 = (struct s_14526c340_34 *)a1->f0x38_64;
    for (;;) {
        v19 = *(uint64_u *)(a1->f0x0_64 + 192);
        if (v19 != (uint64_t)class_146535930__vf24) {
            if (v19 != (uint64_t)class_14651c380__vf24) {
                if (v19 == (uint64_t)sub_1451005c0) {
                    v20 = 1;
                } else {
                    v20 = ((fn_t)v19)(a1);
                }
            } else {
                v20 = class_14651c380__vf24((struct class_14651c380 *)a1);
            }
        } else {
            v20 = class_146535930__vf24((struct class_146535930 *)a1);
        }
        v21 = v17 | (uint32_t)v20;
        if (v18 == NULL) break;
        v18 = (struct s_14526c340_34 *)v18->f0xa0_64;
        if (v18 == NULL) break;
        a1 = (struct s_14526c340_0 *)v18->f0x80_64;
        if (a1 == NULL) break;
        v17 = v21;
    }
    if (*(uint16_u *)v1 != 0) {
        return v21;
    }
    if ((int32_t)v6 >= 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
        v23 = (void *)(v22 + 4856);
        v24 = *(uint16_u *)v23;
        *(uint16_u *)v23 = v24 - 1;
        if (v24 == 1) {
            v25 = *(ptr_u *)(v22 + 4848);
            v26 = v25->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v27->f0x1440_8 = 1;
                v28 = sub_1400063f0();
                v27->f0x1438_64 = v28;
            } else {
                v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v28 != v26) {
                sub_1402c59f0((void *)v25 + 8);
            }
            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v29 = *(uint16_u *)v29 - 1;
        }
    }
    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v31 = *(uint16_u *)v30;
    *(uint16_u *)v30 = v31 - 1;
    if (v31 != 1) {
        return v21;
    }
    v32 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v33 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v33->f0x1440_8 = 1;
        v34 = sub_1400063f0();
        v33->f0x1438_64 = v34;
    } else {
        v34 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v34 != v32) {
        sub_1402c59f0(&g_14a95deb8);
    }
    return v21;
}

int32_t class_146535930__vf24(struct class_146535930 *self)
{
    int32_t v1, v5, v8;
    struct s_14526c670_32 *v2, *v4, *v6;
    uint8_t v3;
    uint64_t v7;
    struct s_14526c670_33 *v9;

    v1 = (uint32_t)self->f0x155_8 - 8;
    if (__builtin_expect(!!(v1 > 6), 0)) {
        return (self->f0xfa_8 & 8) == 0 ? (uint32_t)128 : 512;
    }
    switch ((uint64_t)v1) {
    case 0: case 4:
        if ((self->f0x154_8 & 1) == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_14526c670_32 *)self->f0x48_64;
        }
        v3 = v2->f0xfa_8;
        if ((v3 & 0xfe) == 12) {
            return 32;
        }
        return (uint8_t)(v3 - 7) < 2 ? (uint32_t)64 : 16;
    case 1:
        if ((self->f0x154_8 & 1) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_14526c670_32 *)self->f0x48_64;
        }
        v5 = (uint8_t)sub_144ed25d0(v4->f0x9c_32) != 0 ? (uint32_t)8 : 2;
        return v5;
    case 2: case 6:
        if ((self->f0x154_8 & 1) == 0) {
            return (self->f0xfa_8 & 8) == 0 ? (uint32_t)128 : 512;
        }
        v6 = (struct s_14526c670_32 *)self->f0x48_64;
        if (v6 == NULL || !(((uint32_t)28 >> (v6->f0x30_32 & 0x1f)) & 1)) {
            return (self->f0xfa_8 & 8) == 0 ? (uint32_t)128 : 512;
        }
        v7 = sub_14526c7a0(v6);
        v8 = v6->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
            if ((uint8_t)sub_14526c780(v8) == 0) break;
        }
        v9 = (struct s_14526c670_33 *)sub_140435e70(v8);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            if (v9->f0x10_8 != 0) {
                return 256;
            }
        }
        break;
    case 3:
        break;
    case 5:
        return 4;
    default:
        __unreachable();
    }
    return (self->f0xfa_8 & 8) == 0 ? (uint32_t)128 : 512;
}

int8_t sub_14526c780(uint32_t a1)
{
    struct s_14526c780_32 *v1;
    uint8_t v2;

    v1 = (struct s_14526c780_32 *)sub_144dc3fe0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x190_8;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_14526c7a0(struct s_14526c7a0_0 *a1)
{
    struct s_14526c7a0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14526c7a0_33 *v4;
    void *v7;
    struct s_14526c7a0_34 *v8;

    v1 = (struct s_14526c7a0_32 *)sub_144dd11e0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x284_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) == v6) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = (struct s_14526c7a0_34 *)sub_144e4f2e0(*(uint32_u *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 156));
            if (v8 != NULL) {
                return sub_14033de40(v8->f0xd8_64, a1);
            }
        }
    }
    return 0;
}

int32_t class_14651c380__vf24(struct class_14651c380 *self)
{
    int32_t v1, v5, v8;
    struct s_14526c850_32 *v2, *v4, *v6;
    uint8_t v3;
    uint64_t v7;
    struct s_14526c850_33 *v9;

    v1 = (uint32_t)self->f0x155_8 - 8;
    if (v1 > 6) {
        return (self->f0xfa_8 & 8) == 0 ? (uint32_t)128 : 512;
    }
    switch ((uint64_t)v1) {
    case 0: case 4:
        if (!((self->f0x154_8 & 1) == 0)) {
            v2 = (struct s_14526c850_32 *)self->f0x48_64;
        } else {
            v2 = NULL;
        }
        v3 = v2->f0xfa_8;
        if (__builtin_expect(!!((v3 & 0xfe) == 12), 0)) {
            return 32;
        }
        return (uint8_t)(v3 - 7) < 2 ? (uint32_t)64 : 16;
    case 1:
        if ((self->f0x154_8 & 1) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_14526c850_32 *)self->f0x48_64;
        }
        v5 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ed25d0)(v4->f0x9c_32, 216)   != 0 ? (uint32_t)8 : 2;
        return v5;
    case 2: case 6:
        if (__builtin_expect(!!((self->f0x154_8 & 1) == 0), 1)) {
            return (self->f0xfa_8 & 8) == 0 ? (uint32_t)128 : 512;
        }
        v6 = (struct s_14526c850_32 *)self->f0x48_64;
        if (v6 == NULL) {
            return (self->f0xfa_8 & 8) == 0 ? (uint32_t)128 : 512;
        }
        if (!(((uint32_t)28 >> (v6->f0x30_32 & 0x1f)) & 1)) {
            return (self->f0xfa_8 & 8) == 0 ? (uint32_t)128 : 512;
        }
        v7 = ((int32_t (*)(FD_ANYARGS))sub_14526c7a0)(v6, 28);
        v8 = v6->f0x9c_32;
        if ((uint8_t)v7 == 0) {
            if ((uint8_t)sub_14526c780(v8) == 0) break;
        }
        v9 = (struct s_14526c850_33 *)sub_140435e70(v8);
        if (v9 != NULL) {
            if (__builtin_expect(!!(v9->f0x10_8 != 0), 0)) {
                return 256;
            }
        }
        break;
    case 3:
        break;
    case 5:
        return 4;
    default:
        __unreachable();
    }
    return (self->f0xfa_8 & 8) == 0 ? (uint32_t)128 : 512;
}
