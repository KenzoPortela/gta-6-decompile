#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401888b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t class_1465eac40::vf11()
{
    if (this->f0x28_8 == 0) {
        return sub_140005970(((uint64_t)this & 0xffffffffffffff00) | *(uint8_t *)(this->f0x20_64 + 32));
    }
    return 1;
}
