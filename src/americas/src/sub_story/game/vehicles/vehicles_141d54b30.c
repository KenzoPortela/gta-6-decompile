#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54b30.h"
#include "americas/src/sub_story/game/scene/scene_140575a70.h"
#include "americas/src/sub_story/game/audio/audio_141b952e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8def0.h"

int8_t sub_141d54b30(void *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_145c8def0();
        if (v1 != NULL) {
            *(v256_u *)v1 = *(v256_u *)a1;
            sub_141b95370(&g_14aad3d68, 0xfffffff100000000, v1, 32, 1, v1);
            return 1;
        }
    }
    return 0;
}
