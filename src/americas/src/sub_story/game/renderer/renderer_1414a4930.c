#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a4930.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_1414a4930(uint32_t a1, struct s_1414a4930_1 *a2)
{
    struct s_1414a4930_32 *v1, *v7;
    bool v2;
    void *v3, *v4, *v6;
    uint32_t v5;
    uint128_t local_28;
    uint64_t local_18;

    local_18 = 0;
    v1 = (struct s_1414a4930_32 *)sub_1414a4a10(a1, &local_18);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(!v2), 1)) {
        return v2;
    }
    v3 = (void *)v1 + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0) {
        local_28 = *(uint128_t *)v3;
    } else {
        v4 = *(ptr_u *)(local_18 + 24);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            local_28 = 0;
        } else {
            VCALL(v4, 4)(v4, &local_28);
        }
    }
    *(uint128_t *)a2 = local_28;
    a2->f0x10_32 = v1->f0x20_32;
    a2->f0x14_32 = v1->f0x28_32;
    a2->f0x18_32 = v1->f0x2c_32;
    a2->f0x1c_32 = v1->f0x30_32;
    a2->f0x20_32 = v1->f0x34_32;
    v5 = v1->f0x38_32;
    a2->f0x24_32 = v5;
    v6 = (void *)v1->f0x48_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = (struct s_1414a4930_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
    } else {
        v7 = (struct s_1414a4930_32 *)VCALL(v6, 1)(v6, &g_14ab5cdc0);
    }
    a2->f0x28_8 = (uint8_t)(uint64_t)v7;
    a2->f0x29_32 = 0;
    a2->f0x2d_8 = 0;
    return v2;
}

void *sub_1414a4a10(uint32_t a1, void *a2)
{
    struct s_1414a4a10_32 *v1;
    void *v2;

    v1 = (struct s_1414a4a10_32 *)sub_144f1f810(a1);
    *(ptr_u *)a2 = v1;
    if (v1 != NULL) {
        v2 = (void *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 30);
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}
