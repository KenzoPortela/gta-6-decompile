#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

struct s_14541a640_16 *sub_14541a640(struct s_14541a640_0 *a1, void *a2)
{
    bool v1;
    struct s_14541a640_16 *v2;
    struct s_14541a640_32 *v3;
    uint8_t v4;
    uint32_t v5, v7;
    float v6;

    v1 = a2 != NULL;
    if (v1) {
        *(uint32_u *)a2 = 0x3e800000;
    }
    v2 = (struct s_14541a640_16 *)sub_144e63d10(a1->f0x9c_32);
    if (v2 == NULL) {
        return v2;
    }
    v3 = (struct s_14541a640_32 *)v2->f0x928_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0xc_8;
    if (v4 == 4) {
        if (a2 == NULL) {
            return v2;
        }
        v5 = v3->f0x94_32;
    } else {
        if ((uint8_t)(v4 - 1) > 1) {
            return v2;
        }
        v6 = v2->f0xa48_f32;
        if (0.0f >= v6) {
            v7 = v3->f0x70_32;
        } else {
            v7 = as_u32(v6);
        }
        if (!v1) {
            return v2;
        }
        v5 = v7;
    }
    *(uint32_u *)a2 = v5;
    return v2;
}
