#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142571110.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

struct s_142571110_16 *sub_142571110(void *a1)
{
    struct s_142571110_16 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = atomic_add32((uint64_t)v1, 0xffffffff);
    if (v2 != 0x80000001) {
        return v1;
    }
    return SetEvent(v1->f0x8_64);
}
