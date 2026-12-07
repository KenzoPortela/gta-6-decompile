#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143603c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_143603c10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_146478690::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_140d4f600_1 *v1;
    uint32_t v2, v3;
    uint32_t local_14;

    v1 = (struct s_140d4f600_1 *)sub_144e6ea00(a3, (uint32_t)this->f0x8_8 ^ 1);
    if (v1 != NULL) {
        sub_140d4f600(&local_14, v1);
        v2 = local_14;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a2 = v3;
            return a2;
        }
    }
    v3 = 0xe4df46d5;
    *(uint32_u *)a2 = v3;
    return a2;
}
