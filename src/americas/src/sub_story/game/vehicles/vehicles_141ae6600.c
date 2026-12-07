#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae6600.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/renderer/renderer_145832320.h"

void sub_141ae6600(struct s_141ae6600_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x10_16;
    if (v1 == a1->f0x12_16) {
        v2 = (uint64_t)v1 + 16;
        sub_145832320((void *)a1 + 8, v2, v1);
        v3 = a1->f0x10_16;
        a2 = (uint32_t)a2;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x10_16 = v3 + 1;
    *(uint32_u *)(v4 + ((uint64_t)(uint16_t)v3 << 2)) = a2;
    return;
}
