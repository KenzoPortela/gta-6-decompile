#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430302d0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"

void sub_1430302d0(struct s_1430302d0_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1, v5, v8;
    struct s_1430302d0_32 *v2;
    uint64_t v3, v4, v7;
    struct s_1430302d0_33 *v6;

    v1 = a1->f0x84_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 136;
        v3 = v1;
        do {
            if ((v2->f0x0_32 ^ a2) <= 255 && (v2->f0x4_32 & 0x7fffffff) == 0x1463948) {
                v4 = v2->f0x8_64;
                *(uint64_u *)a3 = v4;
                return;
            }
            v2 = (void *)v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v5 = a1->f0x16c_32;
    if (v5 < 1) {
        return;
    }
    v6 = (void *)a1 + 368;
    v7 = v5;
    do {
        if ((v6->f0x0_32 ^ a2) > 255) goto continue_14303034b;
        v8 = v6->f0x4_32;
        if (((uint32_t)v8 & 0x7fffffff) != 0x1463948) goto continue_14303034b;
        if (v8 < 0) {
            v4 = v6->f0x10_64;
            *(uint64_u *)a3 = v4;
            return;
        }
        v4 = v6->f0x8_64;
        *(uint64_u *)a3 = v4;
        return;
    continue_14303034b:
        v6 = (void *)v6 + 24;
        v7 = v7 - 1;
    } while (v7 != 0);
    return;
}
