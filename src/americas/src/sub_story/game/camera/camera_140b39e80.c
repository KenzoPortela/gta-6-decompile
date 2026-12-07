#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b39e80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t sub_140b39e80(struct s_140b39e80_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x48_32;
    if (v1 <= a2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)((void *)a1 + ((uint64_t)a2 << 3) + 40);
    }
    *(uint32_u *)a3 = v2;
    return v1 > a2;
}
