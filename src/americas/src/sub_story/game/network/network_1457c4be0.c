#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c4be0.h"
#include "americas/src/sub_story/game/audio/audio_1417e1b60.h"
#include "americas/src/sub_story/game/audio/audio_1417e1c50.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"

int32_t sub_1457c4be0(void *a1)
{
    uint16_t v1;
    uint64_t v2;

    sub_1417e1b60(a1);
    v1 = *(uint16_u *)a1;
    v2 = sub_144ddb170(v1);
    if ((uint8_t)v2 != 0) {
        sub_1417e1c50(sub_1451d3c50(v1), 8);
    }
    return v2;
}
