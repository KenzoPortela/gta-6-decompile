#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145206b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/network/network_140115010.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/stats/stats_14034d790.h"
#include "americas/src/sub_story/game/stats/stats_14034d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_14369b520.h"
#include "americas/src/sub_story/game/camera/camera_1436b10d0.h"
#include "americas/src/sub_story/game/camera/camera_144e747b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/vfx/vfx_145ee3480.h"

uint64_t sub_145206b80(struct s_145206b80_0 *a1, void *a2)
{
    struct s_144fbd2b0_0 *v1;
    uint8_t v2, v9, v12;
    uint32_t v3, v6;
    uint64_t v4, v5, v7, v8, v10, v11, v13;

    v1 = (struct s_144fbd2b0_0 *)a1->f0x1f0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(float_u *)(sub_144fbd2b0(v1) + 20) > 0.0f;
    } else {
        v2 = 0;
    }
    v3 = *(uint32_u *)&g_14a943768 - a1->f0x230_32;
    v4 = *(uint64_u *)(a1->f0x0_64 + 80);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_140115010), 0)) {
        if (__builtin_expect(!!(v4 != (uint64_t)class_1464a6520__vf10), 0)) {
            v5 = ((fn_t)v4)(a1);
        } else {
            v5 = class_1464a6520__vf10((struct class_1464a6520 *)a1);
        }
        v6 = v5;
    } else {
        v6 = a1->f0x130_32;
    }
    v7 = *(uint64_u *)(a1->f0x0_64 + 80);
    if (__builtin_expect(!!(v7 != (uint64_t)sub_140115010), 0)) {
        if (v7 != (uint64_t)class_1464a6520__vf10) {
            v8 = ((fn_t)v7)(a1);
        } else {
            v8 = class_1464a6520__vf10((struct class_1464a6520 *)a1);
        }
    } else {
        v8 = a1->f0x130_32;
    }
    if (__builtin_expect(!!((uint32_t)v8 != 0), 0)) {
        v9 = (a1->f0x88_8 & 0x40) == 0;
    } else {
        v9 = 0;
    }
    if (__builtin_expect(!!((v2 | ((v9 ^ 1) & (v3 >= v6))) != 1), 0)) {
        v10 = 402;
    } else if ((a1->f0x8c_8 & 4) != 0) {
        v10 = 39;
    } else {
        if ((int8_t)a1->f0xd8_8 < 0) {
            if (__builtin_expect(!!((a1->f0x8a_8 & 0x10) != 0), 1)) {
                return 364;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_145206df0(a1) != 0), 0)) {
            v10 = 365;
        } else {
            if (__builtin_expect(!!((a1->f0xd6_8 & 0x20) == 0 && *(uint8_t *)&g_149a62df8 == 1), 1)) {
                if ((uint32_t)sub_144e747b0() == 0) {
                    return 611;
                }
            }
            if (__builtin_expect(!!((a1->f0xd9_8 & 0x10) != 0), 0)) {
                if (sub_140c24aa0(*(uint64_u *)a2) != 0) {
                    return 957;
                }
            }
            v11 = *(uint64_u *)(a1->f0x0_64 + 136);
            if (__builtin_expect(!!(v11 != (uint64_t)sub_145ee3480), 0)) {
                v12 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v11))(a1);
            } else {
                v12 = a1->f0xe4_8 & 4;
            }
            if (__builtin_expect(!!(v12 != 0), 0)) {
                if ((uint8_t)sub_1436b1b20() != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_145073680(a1) == 0), 1)) {
                        return 940;
                    }
                }
            }
            v13 = *(uint64_u *)(a1->f0x0_64 + 600);
            if (v13 != (uint64_t)sub_140426320) {
                if (v13 != (uint64_t)class_1464a6520__vf75) {
                    return ((fn_t)v13)(a1, a2);
                }
                return class_1464a6520__vf75((struct class_1464a6520 *)a1);
            }
            v10 = 1;
        }
    }
    return v10;
}

int8_t sub_145206df0(struct s_145206df0_0 *a1)
{
    struct s_145206df0_32 *v1;
    uint8_t v2;
    struct s_144fbd2b0_0 *v3;

    v1 = *(ptr_u *)(a1->f0x0_64 + 840);
    if (__builtin_expect(!!((void *)v1 != sub_14369b620), 0)) {
        v1 = (struct s_145206df0_32 *)((fn_t)v1)(a1, sub_14369b620);
        v2 = (uint8_t)(uint64_t)v1;
    } else {
        v2 = a1->f0xd9_8 & 3;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_144fbd2b0_0 *)a1->f0x1f0_64;
        if (v3 != NULL) {
            v1 = (struct s_145206df0_32 *)sub_144fbd2b0(v3);
            if (!(0.0f >= v1->f0x14_f32)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t class_1464a6520__vf10(struct class_1464a6520 *self)
{
    struct s_145206ee0_0 *v1;
    struct s_144fa46c0_1 *v2;
    struct s_144fa46c0_0 *v3;
    struct s_1400ff2c0_3 *v4;
    struct s_142feecc0_0 *v5;
    struct s_145206e50_32 *v6;
    uint32_t v7;
    uint128_t local_38;
    uint32_t local_1c;

    v1 = (struct s_145206ee0_0 *)sub_144fa45a0(self);
    local_1c = 0;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_145206ee0(v1, self->f0x988_32, &local_1c) != 0), 0)) {
            return local_1c;
        }
    }
    v2 = (struct s_144fa46c0_1 *)self->f0xa28_64;
    v3 = *(ptr_u *)&g_14ab7f650;
    v4 = (struct s_1400ff2c0_3 *)sub_144fa45a0(self);
    v5 = *(ptr_u *)&g_14ab56e38;
    local_38 = 0;
    v6 = (struct s_145206e50_32 *)sub_144fa46c0(v3, v2, v5, v4, __unset(stack_28), __unset(stack_30));
    if (v6 != NULL) {
        v7 = v6->f0x38_32;
        if (v7 != 0) {
            return v7;
        }
    }
    return self->f0x130_32;
}

int32_t sub_145206ee0(struct s_145206ee0_0 *a1, uint32_t a2, void *a3)
{
    struct s_145206ee0_32 *v1;

    *(uint32_u *)a3 = 0xffffffff;
    v1 = (struct s_145206ee0_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14034d7e0(v1->f0x1e0_64, a2, a3);
}
