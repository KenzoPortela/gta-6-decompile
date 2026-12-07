#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1424048c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6450.h"
#include "americas/src/sub_story/game/audio/audio_1400f64e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2360.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/physics/physics_140c00fc0.h"
#include "americas/src/sub_story/game/peds/peds_140c18a60.h"
#include "americas/src/sub_story/game/script/script_140c9b1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/vfx/vfx_141b9d750.h"
#include "americas/src/sub_story/game/peds/peds_141c3d2a0.h"
#include "americas/src/sub_story/game/task/ai_141d62df0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1424048c0(void)
{
    struct class_1461dcdf0 *v1;
    struct class_1461dcec0 *v2;
    struct class_1461dd150 *v3;
    struct class_1461dd2c0 *v4;
    struct class_1461dd360 *v5;
    struct class_1461dd590 *v6;
    struct class_1461dd630 *v7;
    struct class_1461dd890 *v8;
    uint32_t v9, v13, v24;
    uint64_t v10, v14, v15, v17, v18, v19, v20, v21, v23, v25, v26, v27, v28, v29, v30;
    struct s_1424048c0_32 *v11;
    void *v12, *v16;
    struct s_1424048c0_33 *v22;

    v1 = *(ptr_u *)&g_14aab7e28;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_14aab7e28 = 0;
    v2 = *(ptr_u *)&g_14aab7e30;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    *(uint64_u *)&g_14aab7e30 = 0;
    v3 = *(ptr_u *)&g_14aab7e38;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1);
    }
    *(uint64_u *)&g_14aab7e38 = 0;
    v4 = *(ptr_u *)&g_14aab7e40;
    if (v4 != NULL) {
        v4->vt->vf0_deleting_dtor(v4, 1);
    }
    *(uint64_u *)&g_14aab7e40 = 0;
    v5 = *(ptr_u *)&g_14aab7e48;
    if (v5 != NULL) {
        v5->vt->vf0_deleting_dtor(v5, 1);
    }
    *(uint64_u *)&g_14aab7e48 = 0;
    v6 = *(ptr_u *)&g_14aab7e50;
    if (v6 != NULL) {
        v6->vt->vf0_deleting_dtor(v6, 1);
    }
    *(uint64_u *)&g_14aab7e50 = 0;
    v7 = *(ptr_u *)&g_14aab7e58;
    if (v7 != NULL) {
        v7->vt->vf0_deleting_dtor(v7, 1);
    }
    *(uint64_u *)&g_14aab7e58 = 0;
    v8 = *(ptr_u *)&g_14aab7e60;
    if (v8 != NULL) {
        v8->vt->vf0_deleting_dtor(v8, 1);
    }
    *(uint64_u *)&g_14aab7e60 = 0;
    v9 = *(uint32_u *)&g_14aa57814;
    if (v9 != 0) {
        v10 = (uint64_t)v9 * 0x3030 + (uint64_t)g_14aa57820;
        v11 = (struct s_1424048c0_32 *)g_14aa57820;
        v12 = (void *)&g_14aa57848;
        do {
            v13 = v11->f0x14_32;
            if (v13 == 0) goto continue_b23;
            v14 = ((uint64_t)v13 << 6) + ((uint64_t)v13 << 7);
            v15 = 0;
            do {
                v16 = v12 + v15;
                *(uint32_u *)(v16 - 4) = 0;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)(v16 - 8) = 0;
                *(uint64_u *)v16 = 0;
                v15 = v15 + 192;
            } while (v14 != v15);
        continue_b23:
            v11->f0x10_64 = 64;
            v11 = (void *)v11 + 0x3030;
            v12 = v12 + 0x3030;
        } while ((uint64_t)v11 != v10);
    }
    *(uint64_u *)&g_14aa57810 = 32;
    *(uint32_u *)&g_14aa577fc = 0;
    v18 = *(uint64_u *)&g_14aa57800;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)&g_14aa577f8 = 0;
    *(uint64_u *)&g_14aa57800 = 0;
    sub_142404cd0(&g_14aa57530);
    sub_142404cd0(&g_14aa57360);
    sub_1423c4ec0(&g_14aa57100);
    *(uint32_u *)&g_14aa570ec = 0;
    v19 = *(uint64_u *)&g_14aa570f0;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&g_14aa570e8 = 0;
    *(uint64_u *)&g_14aa570f0 = 0;
    sub_142404cd0(&g_14aa56f10);
    sub_142404cd0(&g_14aa56d40);
    v20 = 6496;
    do {
        v21 = v20 + (uint64_t)g_14aa553a8;
        v22 = *(ptr_u *)v21;
        v23 = v20 + (uint64_t)g_14aa553a4;
        v24 = *(uint32_u *)v23;
        if (v24 != 0) {
            v25 = ((uint64_t)v24 << 6) + (uint64_t)v22;
            do {
                sub_140a74ce0(v22);
                v22->f0xc_32 = 0;
                v26 = v22->f0x10_64;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                v22->f0x8_32 = 0;
                v22->f0x10_64 = 0;
                v22 = (void *)v22 + 64;
            } while ((uint64_t)v22 != v25);
            v22 = *(ptr_u *)v21;
        }
        *(uint32_u *)v23 = 0;
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
        *(uint32_u *)(g_14aa553a0 + v20) = 0;
        *(uint64_u *)v21 = 0;
        v20 = v20 - 48;
    } while (v20 != 4768);
    *(ptr_u *)&g_14aa56620 = (void *)&g_1461dd960;
    *(uint32_u *)&g_14aa5663c = 0;
    v27 = *(uint64_u *)&g_14aa56640;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&g_14aa56638 = 0;
    *(uint64_u *)&g_14aa56640 = 0;
    sub_141c3d2a0(&g_14aa56628);
    *(uint64_u *)&g_14aa565c0 = 11;
    *(ptr_u *)&g_14aa56540 = (void *)&g_1461dd960;
    *(uint32_u *)&g_14aa5655c = 0;
    v28 = *(uint64_u *)&g_14aa56560;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&g_14aa56558 = 0;
    *(uint64_u *)&g_14aa56560 = 0;
    sub_141c3d2a0(&g_14aa56548);
    *(ptr_u *)&g_14aa56410 = (void *)&g_1461dda40;
    *(uint32_u *)&g_14aa56454 = 0;
    v29 = *(uint64_u *)&g_14aa56458;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&g_14aa56450 = 0;
    *(uint64_u *)&g_14aa56458 = 0;
    *(ptr_u *)&g_14aa56410 = (void *)&g_1461dd960;
    *(uint32_u *)&g_14aa5642c = 0;
    v30 = *(uint64_u *)&g_14aa56430;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&g_14aa56428 = 0;
    *(uint64_u *)&g_14aa56430 = 0;
    sub_141c3d2a0(&g_14aa56418);
    *(uint64_u *)&g_14aa55ffc = 256;
    *(uint64_u *)&g_14aa55be8 = 256;
    *(uint64_u *)&g_14aa557d4 = 256;
    *(uint64_u *)&g_14aa553c0 = 256;
    return 256;
}

void sub_142404cd0(struct s_14259f1a0_0 *a1)
{
    sub_14259f1a0(a1); return;
}
