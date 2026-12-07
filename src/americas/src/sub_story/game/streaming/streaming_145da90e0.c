#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145da90e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

int32_t class_146533a40__vf4(uint64_t a1, struct s_145da90e0_1 *a2)
{
    struct s_145da90e0_32 *v1;
    struct s_144fb8950_0 *v2;

    v1 = (struct s_145da90e0_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_144fb8930(v2);
        }
    }
    return 0;
}
