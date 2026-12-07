#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14244ab00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdf50.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_14244ab00(struct s_14244ab00_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v14, v16, v17;
    uint64_t v2, v8, v9;
    struct s_14244ab00_32 *v3;
    void *v10, *v11, *v18;
    uint8_t v12;
    struct s_1404cc440_0 *v13;
    struct s_14244ab00_33 *v15;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x34_32;
    if ((v12 & 6) != 0) {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    } else {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if ((v12 & 2) != 0) {
        v8 = sub_144dd9c70(v13, 0x86618e11);
    } else {
        v8 = sub_1452cd000(v13, 0x86618e11);
    }
    if (v8 == 0) {
        return v8;
    }
    v14 = a1->f0x0_32;
    if (v14 == 0x1ffff) {
        return v8;
    }
    v15 = *(ptr_u *)&g_14abb6918;
    v16 = v14 & 0x1ffff;
    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
    if ((~v17 & v15->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
        v18 = (void *)v15->f0x0_64;
        if (v18 != NULL) {
            v8 = sub_141acdf50(v8, a1->f0x4_32, v18 + v16 * v15->f0x8_32, a1->f0x20_64, a1->f0x28_64);
        }
    }
    return v8;
}
