#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145272ec0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/camera/camera_145272f30.h"

void sub_145272ec0(struct s_145272ec0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x18_64;
    if (v1 != 0 && a1->f0x20_64 != 0) {
        v2 = a1->f0x8_64;
        if ((uint32_t)v2 != (uint32_t)a1->f0x0_64) {
            v3 = a1->f0x10_32 != (uint32_t)v2 ? v2 >> 32 : 0;
            *(uint64_u *)a2 = sub_145272f30(a1->f0x28_64) + v1 + v3;
            *(uint64_u *)a3 = *(uint16_u *)(v1 + v3);
        }
    }
    return;
}
