#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143065830.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/peds/peds_1430302d0.h"

int8_t sub_143065830(struct s_143065830_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    int32_t v1, v5, v8;
    struct s_143065830_32 *v2;
    uint64_t v3, v4, v7;
    struct s_143065830_33 *v6;

    v1 = a1->f0x84_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 136;
        v3 = v1;
        do {
            if ((v2->f0x0_32 ^ a2) <= 255 && ((v2->f0x4_32 ^ a3) & 0x7fffffff) == 0) {
                v4 = v2->f0x8_64;
                *(uint64_u *)a4 = v4;
                return 1;
            }
            v2 = (void *)v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v5 = a1->f0x16c_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = (void *)a1 + 368;
    v7 = v5;
    do {
        if ((v6->f0x0_32 ^ a2) > 255) goto continue_1430658a3;
        v8 = v6->f0x4_32;
        if (((v8 ^ a3) & 0x7fffffff) != 0) goto continue_1430658a3;
        if (v8 < 0) {
            v4 = v6->f0x10_64;
            *(uint64_u *)a4 = v4;
            return 1;
        }
        v4 = v6->f0x8_64;
        *(uint64_u *)a4 = v4;
        return 1;
    continue_1430658a3:
        v6 = (void *)v6 + 24;
        v7 = v7 - 1;
    } while (v7 != 0);
    return 0;
}
