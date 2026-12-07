#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ddcd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

uint64_t sub_140ddcd00(struct s_140ddcd00_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4, v6;
    struct s_144dd1490_0 *v2;
    uint128_t v3, v7;
    void *v5;
    uint8_t v8;
    uint8_t local_48[32];

    if (a1 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a1->f0x30_8 != 4) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144e8f2f0(a1, &g_149247f40) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    VCALL(a1, 70)(a1, local_48);
    v2 = (struct s_144dd1490_0 *)a1->f0x20_64;
    v3 = v_fsub32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48);
    if (sub_144dd1490(v2, a1->f0x38_64) == 0) {
        v4 = 0;
    } else {
        v5 = (void *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
        v6 = VCALL(v5, 6)(v5,   &v7);
        v2 = (struct s_144dd1490_0 *)__clobbered_rcx;
        v4 = (v6 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v7) > 15.0f);
    }
    v8 = 1;
    if (!(as_f32((uint32_t)v3) > 0.3f)) {
        if (!(as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)) > 0.3f)) {
            v8 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) > 0.3f;
        }
    }
    v1 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | v8);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
