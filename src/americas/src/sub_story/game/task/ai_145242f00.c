#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145242f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e500.h"
#include "americas/src/sub_story/game/audio/audio_144f84a10.h"
#include "americas/src/sub_story/game/physics/physics_145077f30.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"
#include "americas/src/sub_story/game/task/ai_145242f60.h"

void sub_145242f00(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t local_14;

    if ((uint32_t)sub_144f4e500(*(uint64_u *)a2) == 0) {
        if ((uint8_t)sub_145077f30(*(uint64_u *)a2) != 0) {
            v1 = 0;
            *(uint64_u *)a1 = v1;
            return;
        }
    }
    if ((uint32_t)sub_145242f60(*(uint64_u *)a2) != 13) {
        v1 = 0;
        *(uint64_u *)a1 = v1;
        return;
    }
    v2 = sub_145078f40(*(uint64_u *)a2);
    if ((uint8_t)sub_144f84ae0(&local_14, (uint32_t)v2) != 0) {
        v1 = sub_1403cb4c0(local_14);
        *(uint64_u *)a1 = v1;
        return;
    }
    v1 = 0;
    *(uint64_u *)a1 = v1;
    return;
}
