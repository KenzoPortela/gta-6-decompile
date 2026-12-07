#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"

int8_t sub_140577ab0(struct s_140577ab0_0 *a1, struct s_140577ab0_1 *a2)
{
    uint64_t v1, v5;
    uint8_t v2;
    void *v3, *v6;
    uint32_t v4, v7;

    v1 = sub_140577b10(a2, (void *)a1 + 8);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = (void *)a1->f0x38_64;
        v4 = a1->f0x34_32;
        v5 = (uint64_t)v4 << 2;
        v6 = v3 + v5;
        if (v4 == 0) {
            return v3 != v6;
        }
        v7 = a2->f0x20_32;
        do {
            if (*(uint32_u *)v3 == v7) {
                return v3 != v6;
            }
            v3 = v3 + 4;
            v5 = v5 - 4;
        } while (v5 != 0);
        v3 = v6;
        v2 = v3 != v6;
    }
    return v2;
}
