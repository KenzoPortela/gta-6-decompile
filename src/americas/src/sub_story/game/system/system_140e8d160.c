#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e8d160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/camera/camera_140441360.h"

struct s_140e8d160_16 *sub_140e8d160(struct s_140e8d160_0 *a1)
{
    uint32_t v1;
    struct s_140e8d160_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 46) << 1)) != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14abbeee8;
        if (v2->f0x2e0_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 368);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
