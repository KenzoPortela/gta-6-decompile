#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d89b90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t sub_144d89b90(struct s_144d89b90_0 *a1)
{
    struct s_144d89b90_32 *v1;
    uint32_t v2;

    v1 = (struct s_144d89b90_32 *)a1->f0x78_64;
    v2 = atomic_add32((uint64_t)v1, 0xffffffff);
    if (v2 == 0x80000001) {
        SetEvent(v1->f0x8_64);
    }
    return 1;
}
