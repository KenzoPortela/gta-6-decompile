#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c89a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1416f52c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t sub_142c89a80(struct s_142c89a80_0 *a1, void *a2)
{
    struct s_142c89a80_32 *v1;
    uint64_t v2, v6;
    int32_t v3, v7;
    uint8_t v4;
    struct s_142c89a80_33 *v5;

    *(uint32_u *)a2 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_142c89a80_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e92640((void *)v1 + 288, 445);
    if ((uint32_t)v2 == -1) {
        return 0;
    }
    v3 = v1->f0x1a4_32;
    v4 = 1;
    if (v3 < 1) {
        return v4;
    }
    v5 = (void *)v1 + 424;
    v6 = v3;
    do {
        if ((v5->f0x0_32 ^ (uint32_t)v2) > 255) goto continue_142c89afa;
        v7 = v5->f0x4_32;
        if (((uint32_t)v7 & 0x7fffffff) != 0x69783bb9) goto continue_142c89afa;
        if (v7 < 0) {
            *(uint64_u *)a2 = v5->f0x8_64;
            return v4;
        }
        *(uint32_u *)a2 = v5->f0x8_32;
        return v4;
    continue_142c89afa:
        v5 = (void *)v5 + 16;
        v6 = v6 - 1;
    } while (v6 != 0);
    return v4;
}
