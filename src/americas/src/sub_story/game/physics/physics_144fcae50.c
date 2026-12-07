#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcae50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"

void *sub_144fcae50(struct s_144fcae50_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_144fcae50_32 *v3;
    uint8_t v6;

    if (__builtin_expect(!!(a1->f0x38_8 != 1), 0)) {
        return sub_144f8c2c0(sub_14507deb0(a1->f0x30_64));
    }
    v1 = a1->f0x5c_32;
    v2 = v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = ~v4 & v3->f0x30_32;
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        v6 = 0;
    } else {
        v6 = v5 == 0;
    }
    if (v6 != 0) {
        return (void *)(v2 * v3->f0x8_32 + v3->f0x0_64);
    }
    return NULL;
}
