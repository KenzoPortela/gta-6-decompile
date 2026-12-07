#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140fbe600.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe630.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"

uint64_t sub_140fbe600(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144dd30b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140fbe630(v1);
}
