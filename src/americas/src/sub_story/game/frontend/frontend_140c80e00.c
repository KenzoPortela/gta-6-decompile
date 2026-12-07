#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80e00.h"

int32_t sub_140c80e00(float a1)
{
    return !(a1 >= 1.75f) ? (uint32_t)(uint8_t)((a1 >= 0.6f) << 1) : 3;
}
