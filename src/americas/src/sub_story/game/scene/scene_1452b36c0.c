#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b36c0.h"
#include "americas/src/sub_story/game/control/control_140329920.h"

int8_t sub_1452b36c0(uint32_t a1)
{
    if (__builtin_expect(!!(((uint8_t)a1 & 0xe0) != 0), 0)) {
        return 0;
    }
    return *(uint64_u *)(g_149ab14c8 + ((uint64_t)(a1 & 0x1f) << 3)) != 0;
}
