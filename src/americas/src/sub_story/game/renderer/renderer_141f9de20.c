#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f9de20.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

int8_t sub_141f9de20(uint32_t a1)
{
    struct s_144fb8950_0 *v1;

    v1 = (struct s_144fb8950_0 *)sub_144fab120(a1);
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144fb8930(v1) == 0) {
        v1 = (struct s_144fb8950_0 *)sub_144eadaa0(v1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 1;
        }
    }
    return 0;
}
