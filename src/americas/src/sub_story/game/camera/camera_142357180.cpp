#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142357180.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/streaming/streaming_142357120.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"

uint64_t class_1461b2580::vf3()
{
    struct class_1461b2580 *self = this;
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = self->f0x8_32;
    if (v1 == 0) {
        return (uint64_t)self;
    }
    v2 = self->f0xc_32;
    if (v2 > 3) {
        return (uint64_t)self;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = v1;
        break;
    case 1:
        v4 = sub_140313300(v1);
        if ((uint8_t)v4 != 0) {
            self = (struct class_1461b2580 *)v4;
            return (uint64_t)self;
        }
        v3 = self->f0x8_32;
        break;
    case 2:
        return ((uint64_t (*)(FD_ANYARGS))sub_142910600)(v1, 0, 132);
    case 3:
        return ((uint64_t (*)(FD_ANYARGS))sub_140b2c820)(v1, 0, 132);
    default:
        __unreachable();
    }
    self = (struct class_1461b2580 *)sub_140b2cb00(v3, 0, 0, 1.0f, 0);
    return (uint64_t)self;
}
