#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

int8_t sub_144fe0ba0(struct s_144fe0ba0_0 *a1, uint32_t a2)
{
    struct s_144fe0ba0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9;
    uint64_t v5, v7;

    v1 = (struct s_144fe0ba0_32 *)sub_144f02de0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x18_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->f0x18_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        v5 = sub_144f02e70(a1, v4);
        v6 = 0;
        do {
            v7 = sub_144f02e70(v1, v6);
            if ((uint32_t)v5 == (uint32_t)v7) {
                return 1;
            }
            v8 = v6 + 1;
            v6 = v8;
        } while (v3 != v6);
        v9 = v4 + 1;
        if (v9 == v2) {
            return 0;
        }
        v4 = v9;
    }
}
