#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14293ffc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"

int8_t sub_14293ffc0(struct s_14293ffc0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_32 == 1) {
        if ((uint8_t)sub_140313300(0xdc94f36b) != 0) {
            v1 = sub_142912620();
            return (uint32_t)v1 > 2500;
        }
    }
    return 0;
}
