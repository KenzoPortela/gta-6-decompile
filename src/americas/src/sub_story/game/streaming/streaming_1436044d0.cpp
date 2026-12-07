#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1436044d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"
#include "americas/src/sub_story/game/streaming/streaming_1436044c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_146478410::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_141777370_1 *v1;

    v1 = (struct s_141777370_1 *)sub_144e6ea00(a3, (uint32_t)this->f0x8_8 ^ 1);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0xe4df46d5;
    } else {
        sub_141777370(a2, v1);
    }
    return a2;
}
