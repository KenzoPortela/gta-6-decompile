#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142135150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"

int32_t sub_142135150(struct s_142135150_0 *a1)
{
    struct s_142135150_32 *v1;
    uint32_t v2;

    v1 = (struct s_142135150_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        sub_14524fbe0(sub_144fe39f0(v1->f0x9c_32), 1);
        v2 = 0;
    }
    return v2;
}
