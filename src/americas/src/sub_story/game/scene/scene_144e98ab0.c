#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144e98ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"

uint64_t sub_144e98ab0(uint64_t a1)
{
    struct s_144e98ab0_32 *v1;

    v1 = (struct s_144e98ab0_32 *)sub_144e98af0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144e98ae0(v1->f0x170_64);
}
