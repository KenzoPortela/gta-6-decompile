#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fa90d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"

uint64_t sub_142fa90d0(void *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_142fa90d0_32 *v3;
    void *v7;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 == v1 >> 22 && (v6 = v3->f0x30_32, (v4 & v6) == v6)) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            return sub_141fec1c0(v7 + (uint32_t)v2 * v3->f0x8_32, 0, 31, v5);
        }
    }
    return v2;
}
