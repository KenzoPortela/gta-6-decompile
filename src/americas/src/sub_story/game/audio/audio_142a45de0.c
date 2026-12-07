#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a45de0.h"
#include "americas/src/sub_story/game/frontend/frontend_142318b90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45e30.h"

int8_t class_146316570__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a45e30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142318b90(v1);
    }
    return 1;
}
