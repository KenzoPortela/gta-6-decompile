#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144c7fc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_1411b9ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/physics/physics_145ecb5a0.h"

void sub_144c7fc00(struct s_144c7fc00_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c7fc00_32 *v2;
    void *v5, *v7, *v8;
    struct s_144c7fc00_33 *v6;
    struct s_145ecb5a0_0 *v9;
    struct s_14065de60_0 *v10;
    uint64_t local_18;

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
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144c7fc00_33 *)a1->f0x8_64;
    v7 = v5 + v3 * v2->f0x8_32;
    v8 = v7 + 156;
    v9 = (struct s_145ecb5a0_0 *)sub_1451cada0(*(uint32_u *)v8);
    if (v9 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v7, *(uint16_u *)(v7 + 192), 0x2004b, 1, 1, 1, 1, 5);
        v9 = (struct s_145ecb5a0_0 *)sub_1451cada0(*(uint32_u *)v8);
        if (v9 == NULL) {
            return;
        }
    }
    v6->f0x14b_8 = 1;
    sub_145ecb5a0(v9);
    if (v6->f0x14d_8 == 0) {
        sub_141c16ad0(v6, &local_18);
        v10 = (struct s_14065de60_0 *)local_18;
        if (v10 != NULL) {
            sub_14065de60(v10, v6);
            v6->f0x14d_8 = 1;
        }
    }
    return;
}
