#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f71460.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

int32_t sub_141f71460(struct s_141f71460_0 *a1)
{
    struct s_144fb8950_0 *v1;

    v1 = (struct s_144fb8950_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        return sub_144fb8930(v1);
    }
    return 0;
}
