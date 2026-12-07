#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"

void sub_142ee3f70(struct s_142ee3f70_0 *a1, uint64_t a2)
{
    void *v1;
    uint8_t v2;

    sub_14095c970(a1);
    v1 = (void *)a1->f0x48_64;
    v2 = (a2 == 0) | (v1 == NULL);
    if (v2 != 0) {
        return;
    }
    VCALL(v1, 3)(v1, a2, v2); return;
}
