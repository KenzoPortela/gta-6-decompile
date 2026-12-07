#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416aa740.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"

struct s_1416aa740_0 *sub_1416aa740(struct s_1416aa740_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7, *v8;
    uint64_t v3, v5;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
    v4 = v2 + 32;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b6;
            *(uint8_t *)v7 = 128;
            *(ptr_u *)(v6 - 8) = (void *)&g_14671a010;
            v8 = *(ptr_u *)v6;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
        continue_b6:
            v5 = v5 + 1;
            v6 = v6 + 24;
        } while (v5 != 16);
        v2 = v2 + 400;
        v4 = v4 + 400;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}
