#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fa4bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"

int8_t class_1462a9160::vf22(struct s_140001440_32 *a2)
{
    uint32_t v1, v3, v4;
    struct s_141fa4bc0_32 *v2;
    uint64_t v5;

    v1 = this->f0x110_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
                if (v5 != (uint64_t)a2) {
                    return ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf22(a2);
                }
                return 1;
            }
        }
    }
    v5 = 0;
    if (v5 != (uint64_t)a2) {
        return ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf22(a2);
    }
    return 1;
}
