#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420784e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

void sub_1420784e0(struct s_1420784e0_0 *a1, struct s_1420784e0_1 *a2, uint64_t a3)
{
    struct s_1420784e0_32 *v1;
    uint128_t v2;
    uint64_t v3, v4, v5;

    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return;
    }
    v1 = (struct s_1420784e0_32 *)a1->f0x8_64;
    v2 = *(uint128_u *)((void *)a2 + 16);
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = v1->f0x828_64;
    if (v5 != 0) {
        ((fn_t)v5)(((uint64_t)v1 + 1943) & 0xfffffffffffffff0, v3);
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            *(uint128_u *)&v1->f0x818_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)v1 + 1943) & 0xfffffffffffffff0) = v4;
            v1->f0x818_64 = (uint64_t)sub_14095eb60;
            v1->f0x820_64 = (uint64_t)sub_145220e00;
        }
        v1->f0x828_64 = 0;
    } else {
        ((fn_t)(uint64_t)v2)(((uint64_t)v1 + 1943) & 0xfffffffffffffff0, v3);
        v1->f0x818_64 = v4;
        *(uint128_u *)&v1->f0x820_64 = v2;
    }
    return;
}
