#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14270beb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141feb900.h"
#include "americas/src/sub_story/game/vfx/vfx_141feb9b0.h"

int32_t class_1463a8ec0::vf7(void *a2, uint32_t a3)
{
    struct class_1463a8ec0 *self = this;
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    uint64_t local_28;

    sub_141feb900(((struct s_14035e970_0 *)(*(uint64_u *)&g_149e24dc8)), &local_28);
    v1 = local_28;
    self->f0xa0_64 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&self->f0xa0_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&self->f0xa0_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    if (a2 == NULL) {
        v5 = 1;
    } else if (a3 != 8) {
        v5 = 2;
    } else {
        *(uint64_u *)a2 = self->f0xa0_64;
        v5 = 0;
    }
    return v5;
}
