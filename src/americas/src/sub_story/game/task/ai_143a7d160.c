#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7d160.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

int32_t sub_143a7d160(struct s_143a7d160_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (((uint8_t)v1 & 4) != 0) {
        *(uint8_t *)(*(uint64_u *)a3 + 352) = 1;
    }
    return (v1 & 4) >> 2;
}
