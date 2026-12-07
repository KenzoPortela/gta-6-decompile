#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142318f10.h"
#include "americas/src/sub_story/game/audio/audio_141aa7850.h"
#include "americas/src/sub_story/game/frontend/frontend_142318b90.h"

int8_t class_1462f2f00__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141aa7850(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142318b90(v1);
    }
    return 1;
}
