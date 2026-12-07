#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142b6e2c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"

void sub_142b6e2c0(struct s_142b6e2c0_0 *a1, struct class_1463b0070 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a2 == NULL) {
        return;
    }
    if ((uint64_t)a2 + 1976 == (uint64_t)&a1->f0x18_32) {
        return;
    }
    a1->f0x1c_32 = 0;
    v1 = a2->f0x7bc_32;
    if (v1 != 0) {
        v2 = (void *)a2 + 1984;
        v3 = (uint64_t)v1 << 2;
        if (__builtin_expect(!!(a1->f0x18_32 < v1), 0)) {
            a1->f0x18_32 = v1;
        }
        memcpy((void *)a1 + 32, v2, v3);
        a1->f0x1c_32 = v1;
    }
    return;
}
