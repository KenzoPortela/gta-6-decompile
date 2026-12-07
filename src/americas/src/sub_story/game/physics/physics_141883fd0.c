#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141883fd0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"

uint64_t sub_141883fd0(void)
{
    uint64_t v1;

    v1 = sub_140d8dca0();
    if ((uint8_t)v1 == 0) {
        return sub_140d8dce0();
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
