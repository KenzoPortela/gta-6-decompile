#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7f620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140488dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145218a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145218b70.h"
#include "americas/src/sub_story/game/physics/physics_1457c1680.h"

uint64_t sub_142f7f620(struct s_142f7f620_0 *a1)
{
    uint32_t v1, v4, v5, v13;
    struct s_142f7f620_33 *v2, *v8;
    struct s_142f7f620_32 *v3;
    void *v6, *v7;
    float v9, v10, v11, v12;

    v1 = a1->f0x0_32;
    v2 = (struct s_142f7f620_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    VCALL(v7, 61)(v7, 0, 0, 0);
    v8 = (struct s_142f7f620_33 *)a1->f0x8_64;
    if ((v8->f0x14_8 & 3) != 0) {
        sub_140488dc0(v7, a1->f0x10_32);
        v8 = (struct s_142f7f620_33 *)a1->f0x8_64;
    }
    v9 = v8->f0x8_f32;
    if (v9 != -1.0f) {
        sub_1405d3ec0(v7, a1->f0x10_32, v9);
        v8 = (struct s_142f7f620_33 *)a1->f0x8_64;
    }
    v10 = v8->f0xc_f32;
    if (v10 != -1.0f) {
        sub_145218b70(v7, a1->f0x10_32, v10);
        v8 = (struct s_142f7f620_33 *)a1->f0x8_64;
    }
    v11 = v8->f0x10_f32;
    if (v11 != -1.0f) {
        sub_145218a50(v7, a1->f0x10_32, as_u32(v11) + 0x80000000);
        v8 = (struct s_142f7f620_33 *)a1->f0x8_64;
    }
    v12 = v8->f0x4_f32;
    if (v12 >= 0.0f) {
        v13 = a1->f0x10_32;
        if ((v8->f0x14_8 & 8) != 0) {
            sub_140b388f0(v7, v13, v12, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
        } else {
            sub_140b38ae0(v7, v13, v12, 1);
        }
    }
    v2 = (struct s_142f7f620_33 *)a1->f0x8_64;
    if ((v2->f0x14_8 & 0x10) != 0) {
        return sub_1457c16e0(v7, a1->f0x10_32);
    }
    return (uint64_t)v2;
}
