#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b7b1e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6880.h"
#include "americas/src/sub_story/game/scene/scene_141556280.h"
#include "americas/src/sub_story/game/renderer/renderer_141828b00.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dd30.h"
#include "americas/src/sub_story/game/audio/audio_143b621c0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"

int8_t sub_141b7b1e0(struct s_141b7b1e0_0 *a1, struct s_141b7b1e0_1 *a2, void *a3, void *a4)
{
    uint64_t rax;
    uint8_t v1, v2;
    struct s_141b7b1e0_32 *v3, *v5, *v6;
    uint32_t v4, v7, v10;
    uint64_t v8, v9, v12;
    int32_t v11;
    uint32_t local_44;
    uint8_t local_40[8];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a2->f0xfa_8 - 12;
        if (__builtin_expect(!!(v2 < 3), 0)) {
            v3 = (struct s_141b7b1e0_32 *)sub_14205dd30(a2->f0x9c_32);
            *(uint32_u *)a4 = (uint32_t)(uint64_t)v3;
        } else {
            v3 = (struct s_141b7b1e0_32 *)((rax & 0xffffffffffffff00) | v2);
        }
        v4 = a1->f0xf4_32;
        if (v4 == 0) {
            return a1->f0xf0_32 != 0;
        }
        v3 = (struct s_141b7b1e0_32 *)sub_140db6880(v4);
        if (v3 == NULL) {
            return a1->f0xf0_32 != 0;
        }
        v5 = (struct s_141b7b1e0_32 *)sub_141b7b390(v3, 0xab7cff1c);
        if (v5 == NULL) {
            v3 = v5;
            return a1->f0xf0_32 != 0;
        }
        v6 = (struct s_141b7b1e0_32 *)sub_141b7b350(v5->f0xc_32, v5->f0x10_64);
        if (v6 == NULL) {
            v3 = v6;
            return a1->f0xf0_32 != 0;
        }
        if (a3 != NULL) {
            *(uint64_u *)a3 = sub_144ebb470(v3->f0x14_32, v3->f0x18_64);
        }
        a1->f0xf0_32 = v6->f0x4_32;
        v7 = v6->f0x8_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144e523e0(local_40, a2->f0xf8_16);
            v8 = sub_143b621c0(v7);
            sub_141556280(&local_44, a2, 0, local_40, v8);
            a1->f0xf0_32 = local_44;
        }
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = v6->f0xc_32;
        v11 = v6->f0x10_32 - v10 + 1;
        v12 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        *(uint32_u *)a4 = f32_to_i32_trunc((float)v11 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v12 & 0x7fff)) + v10;
        v3 = (struct s_141b7b1e0_32 *)(uint64_t)v10;
        v1 = a1->f0xf0_32 != 0;
    }
    return v1;
}

void *sub_141b7b350(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_144ebb550_0 *v2;

    if (a1 == 0) {
        a2 = NULL;
        return a2;
    }
    v1 = (uint64_t)a1 << 5;
    do {
        v2 = *(ptr_u *)(a2 + 24);
        if (v2 == NULL) {
            return a2;
        }
        if ((uint8_t)sub_144ebb550(v2) != 0) {
            return a2;
        }
        a2 = a2 + 32;
        v1 = v1 - 32;
    } while (v1 != 0);
    a2 = NULL;
    return a2;
}

void *sub_141b7b390(struct s_141b7b390_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x34_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x38_64 + (v2 << 3));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, a2)   != 0) {
                return v3;
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    return NULL;
}
