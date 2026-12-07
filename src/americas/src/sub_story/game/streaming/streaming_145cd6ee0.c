#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6ee0.h"
#include "americas/src/sub_story/game/physics/physics_14005a930.h"
#include "americas/src/sub_story/game/audio/audio_145044140.h"

uint64_t sub_145cd6ee0(void)
{
    void *v1;

    if ((uint8_t)sub_145044140() == 0) {
        return 0;
    }
    if (*(uint8_t *)&g_147c84461 == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)&g_147c84458;
    }
    return VCALL(v1, 23)(v1);
}
