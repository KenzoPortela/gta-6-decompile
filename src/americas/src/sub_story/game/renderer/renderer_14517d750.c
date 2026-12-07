#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"

void *sub_14517d750(uint32_t a1)
{
    struct s_14517d750_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_1492defc8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}
