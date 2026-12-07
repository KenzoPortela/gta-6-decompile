#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2a810.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

uint64_t class_1466263c0::vf3()
{
    struct class_1466263c0 *self = this;
    struct s_140d2a810_32 *v1;
    uint32_t v2;

    v1 = (struct s_140d2a810_32 *)self->f0x4b8_64;
    if (v1 != NULL) {
        v2 = v1->f0x54_32;
        if (v2 == 5) {
            return (uint64_t)self;
        }
        if (v2 == 4) {
            if ((uint8_t)sub_1451cca70(v1->f0x50_16) != 0) {
                return (uint64_t)self;
            }
        }
    }
    self = NULL;
    return (uint64_t)self;
}
