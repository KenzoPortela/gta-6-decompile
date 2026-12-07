#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ed110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/scene/scene_142e06e50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464a90c0::vf179(struct s_140001550_33 *a2)
{
    struct s_142e06e50_0 *v1;
    void *v2;

    v1 = (struct s_142e06e50_0 *)this->f0xee0_64;
    if (v1 != NULL) {
        v2 = (void *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
        if (v2 != NULL) {
            sub_142e06e50(v1, a2, v2, 1);
        }
    }
    return a2->f0x4_32;
}
