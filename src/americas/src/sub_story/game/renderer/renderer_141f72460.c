#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f72460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"

void sub_141f72460(struct s_141f72460_0 *a1, uint64_t a2)
{
    struct s_141f72460_32 *v1;
    int32_t v2;
    void *v3;

    v1 = (struct s_141f72460_32 *)sub_144f3a1d0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x14c0_32;
        if (v2 > -1) {
            v3 = (void *)sub_144f3f430(v1->f0x1420_64, (uint32_t)v2);
            if (v3 != NULL) {
                VCALL(v3, 39)(v3, a2); return;
            }
        }
    }
    return;
}
