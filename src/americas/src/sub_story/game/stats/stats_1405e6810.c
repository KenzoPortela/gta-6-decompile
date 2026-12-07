#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/task/ai_1405e6ab0.h"
#include "americas/src/sub_story/game/task/ai_1405e6ae0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef8f80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_14532b190.h"
#include "americas/src/sub_story/game/task/ai_14532bc80.h"

int8_t sub_1405e6810(struct s_1405e6810_0 *a1, void *a2, float a3, uint8_t a4, uint32_t a5)
{
    struct s_140047dc0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t v4;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = (struct s_140047dc0_0 *)VCALL(a1, 82)(a1);
    if (v1 == NULL) {
        return 0;
    }
    local_5c = 0;
    v2 = sub_140047dc0(v1, *(uint32_u *)a2, &local_5c);
    if ((uint8_t)v2 == 0) {
        return 1;
    }
    v3 = local_5c;
    ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(a1, v3,   &v4);
    if (!(1.1920929e-7f >= as_f32((uint32_t)(insert128(v4, as_u32(as_f32((uint32_t)v4) - a3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return 0;
    }
    v2 = sub_144e25e90(a1, v3, a5);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    if (a4 != 0) {
        v2 = sub_144e25430(a1, v3);
        if ((uint8_t)v2 == 0) {
            *(ptr_u *)local_48 = local_58;
            *(ptr_u *)&local_48[8] = (void *)sub_142ef8f80;
            *(ptr_u *)local_58 = a1;
            *(uint32_u *)&local_58[8] = v3;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(float_u *)&local_58[12] = a3;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_48,   &v2);
        }
    }
    return 1;
}

uint64_t class_1463a2410__vf4(struct class_1463a2410 *self, struct s_1405e6910_1 *a2)
{
    struct s_1405e6910_33 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_1405e6910_33 *)sub_1405e6970(self, a2->f0x0_64);
    if (v1 != NULL) {
        v2 = sub_14532b7c0(a2->f0x10_32, v1);
        if ((uint8_t)v2 == 0) {
            v3 = v1->f0x10_32;
            v4 = sub_14532b7d0(*(uint32_u *)(a2->f0x0_64 + 560), v1->f0xc_32, v3);
            if ((uint8_t)v4 == 0) {
                return VCALL(v1, 4)(v1, a2, v3);
            }
            v1 = (struct s_1405e6910_33 *)v4;
        } else {
            v1 = (struct s_1405e6910_33 *)v2;
        }
    }
    return (uint64_t)v1;
}

void *sub_1405e6970(struct class_1463a2410 *a1, struct s_1405e6ae0_0 *a2)
{
    return *(ptr_u *)((void *)a1 + ((uint64_t)((uint8_t)sub_1405e6ae0(a2, (void *)a1 + 32, 0) ^ 1) << 3) + 40);
}

int8_t class_1463a25f0__vf23(struct class_1463a25f0 *self, void *a2, struct s_1405e69a0_2 *a3)
{
    uint64_t v1, v9;
    int32_t v2;
    struct s_1405e69a0_32 *v3;
    uint8_t v4, v10;
    struct s_1405e69a0_33 *v5;
    uint32_t v6;
    struct s_1405e69a0_34 *v7;
    uint128_t v8;
    uint32_t local_2c;

    if ((uint8_t)sub_14532bc80(a3) == 0) {
        v1 = 0;
    } else {
        sub_1405e6610(*(uint64_u *)a2, &local_2c, (void *)self + 56, (void *)self + 52);
        v2 = self->f0x28_32;
        if (v2 >= 0) {
            v3 = *(ptr_u *)a2;
            if ((int32_t)v3->f0x230_32 >= v2) {
                v4 = a3->f0x30_8;
                v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
                v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v7 = (struct s_1405e69a0_34 *)sub_1405e6ab0(v3->f0x1cc_32, v3->f0x1d0_64, (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000), local_2c);
                if (v7 != NULL) {
                    return ((uint64_t)v7 & 0xffffffffffffff00) | v7->f0x14_8;
                }
            }
        }
        self->vt->vf27__purecall(self, a2,   &v8);
        v9 = sub_1405e65f0(self, *(uint64_u *)a2);
        v10 = ((uint8_t)v9 ^ 1) & self->f0x41_8;
        v1 = sub_1405e6810(a3, &local_2c, v8, v10, self->f0x44_32);
    }
    return v1;
}
