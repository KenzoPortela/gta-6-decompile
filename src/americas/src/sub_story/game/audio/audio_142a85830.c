#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a85830.h"
#include "americas/src/sub_story/game/network/selectionComponent.h"
#include "americas/src/sub_story/game/audio/audio_142a85860.h"

int8_t sub_142a85830(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a85860(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2ef20(v1);
    }
    return 1;
}
