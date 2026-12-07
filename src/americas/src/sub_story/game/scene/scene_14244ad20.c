#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244ad20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_14244ad20(struct s_14244ad20_0 *a1)
{
    uint32_t v1, v4, v5, v6, v15, v16;
    uint64_t v2, v8, v12, v17, v18, v19;
    struct s_14244ad20_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_144131ea0_0 *v14;
    uint128_t local_28;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x34_32;
    if ((v11 & 6) != 0) {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_144131ea0_0 *)sub_144dd9c70(v13, 0x86618e11);
    } else {
        v14 = (struct s_144131ea0_0 *)sub_1452cd000(v13, 0x86618e11);
    }
    if (v14 != NULL) {
        v15 = a1->f0x1c_32;
        v16 = a1->f0x28_32;
        v17 = a1->f0x20_64;
        v18 = a1->f0x18_32;
        v19 = a1->f0x10_64;
        local_28 = *(uint128_t *)a1;
        sub_144131ea0(v14, &local_28, v19, v18, v15, v17, v16);
    }
    return;
}
