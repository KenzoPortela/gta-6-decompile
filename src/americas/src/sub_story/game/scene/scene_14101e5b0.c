#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14101e5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

uint64_t sub_14101e5b0(struct s_14101e5b0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_14101e5b0_32 *v2;
    void *v5;

    a1->f0x28_32 = 2;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1)   == 0) {
        if (*(uint64_u *)a3 == 0) {
            return VCALL(a1, 8)(a1, a2, a3);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1)   == 0) {
            return VCALL(a1, 8)(a1, a2, a3);
        }
    }
    v1 = a1->f0x2c_32;
    if (v1 == 0x1ffff) {
        return VCALL(a1, 8)(a1, a2, a3);
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return VCALL(a1, 8)(a1, a2, a3);
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return VCALL(a1, 8)(a1, a2, a3);
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return VCALL(a1, 8)(a1, a2, a3);
    }
    *(uint8_t *)(sub_144e371c0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156)) + 98) = 1;
    return VCALL(a1, 8)(a1, a2, a3);
}
