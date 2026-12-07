#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142762950.h"

int32_t sub_142762950(void *a1, uint32_t a2)
{
    return (~a2 & 0x3fffff) != 0 ? 0 : (uint32_t)(a1 == NULL) + 1;
}
