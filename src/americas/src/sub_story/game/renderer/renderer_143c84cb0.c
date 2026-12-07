#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c84cb0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/scene/scene_140344900.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"

int8_t sub_143c84cb0(uint32_t a1, uint32_t a2)
{
    struct s_143c84cb0_32 *v1;
    struct s_143c84cb0_33 *v2, *v3;
    uint32_t v4;
    uint64_t v5, v7;
    void *v6;

    v1 = *(ptr_u *)&g_14ab56d68;
    v2 = (struct s_143c84cb0_33 *)sub_143153f40(v1->f0x40_32, v1->f0x48_64, a2);
    v3 = (struct s_143c84cb0_33 *)(v2 != NULL ? (uint64_t)v2 : (uint64_t)v1 + 40);
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        v5 = v4;
        return v3->f0x10_8;
    }
    v6 = (void *)v3->f0x8_64;
    v5 = (uint64_t)v4 << 2;
    v7 = 0;
    while (*(uint32_u *)(v6 + v7) != a1) {
        v7 = v7 + 4;
        if (v5 == v7) {
            return v3->f0x10_8;
        }
    }
    return v3->f0x10_8 ^ 1;
}
