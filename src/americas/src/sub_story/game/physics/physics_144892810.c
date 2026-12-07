#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144892810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_144892810(struct s_144892810_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_144892810_32 *v2;
    void *v6, *v8, *v9;
    struct s_144892810_33 *v7;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_144892810_33 *)sub_144da10f0(*(uint32_u *)(v6 + v3 * v2->f0x8_32 + 156));
    v8 = (void *)a1->f0x8_64;
    if (v7 != NULL) {
        v9 = (void *)v7->f0x650_64;
        VCALL(v9, 8)(v9, v8, 5);
        VCALL(&v7->f0x640_64, 5)((void *)v7 + 1600); return;
    }
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1, v6, v5); return;
    }
    return;
}
