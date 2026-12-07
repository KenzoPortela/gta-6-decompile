#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99380.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"

int32_t sub_144f99380(struct s_144f99380_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    v1 = a1->f0xa4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)((void *)a1 + v3 + 168);
            v4 = v4 + ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 13))(v5);
            v3 = v3 + 8;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}
