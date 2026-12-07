#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14340cb00.h"

int8_t sub_14340cb00(void *a1, uint32_t a2)
{
    return (*(uint8_t *)(a1 + (uint64_t)a2 * 304 + 229) & 0x10) >> 4;
}
