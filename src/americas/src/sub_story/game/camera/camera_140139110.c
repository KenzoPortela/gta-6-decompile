#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140139110.h"

int32_t sub_140139110(uint8_t a1)
{
    return (a1 & 2) == 0 ? (uint32_t)(a1 & 1) : 2;
}
