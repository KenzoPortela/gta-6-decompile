#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442c7110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/scene/scene_140dd2c40.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/audio/audio_141d0b370.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_1456f4200.h"
#include "americas/src/sub_story/game/system/system_1456f4230.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06ec0.h"

uint64_t class_1465d7ad0__vf1(uint64_t a1, struct s_1442c7110_1 *a2)
{
    struct s_1442c7110_32 *v1;
    struct s_1442c7110_33 *v2;
    struct s_1442c7110_34 *v3;
    uint32_t v4, v10;
    void *v5, *v11;
    uint64_t v6, v7, v12, v13;
    struct s_1442c7110_35 *v8;
    struct s_1442c7110_37 *v9;

    v1 = (struct s_1442c7110_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442c7110_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442c7110_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v5 + v7);
                    if (v8 != NULL) {
                        v1 = (struct s_1442c7110_32 *)VCALL(v8, 0)(v8, 0x29432610);
                        if ((uint8_t)(uint64_t)v1 != 0) {
                            return sub_1442c71f0(v8);
                        }
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442c7110_34 *)v3->f0x28_64;
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                return (uint64_t)v1;
            }
        }
    }
    v1 = (struct s_1442c7110_32 *)v1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v9 = *(ptr_u *)((void *)v1 + 32);
    do {
        v10 = v9->f0xc_32;
        if (v10 == 0) goto continue_b17;
        v11 = (void *)v9->f0x10_64;
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        do {
            v8 = *(ptr_u *)(v11 + v13);
            if (v8 != NULL) {
                v1 = (struct s_1442c7110_32 *)VCALL(v8, 0)(v8, 0x29432610);
                if ((uint8_t)(uint64_t)v1 != 0) {
                    return sub_1442c71f0(v8);
                }
            }
            v13 = v13 + 8;
        } while (v12 != v13);
    continue_b17:
        v9 = (struct s_1442c7110_37 *)v9->f0x28_64;
    } while (v9 != NULL);
    return (uint64_t)v1;
}

struct s_1442c71f0_16 *sub_1442c71f0(struct s_1442c71f0_0 *a1)
{
    struct s_1442c71f0_16 *v1;
    uint32_t v2, v4;
    void *v3;
    uint64_t v5;
    struct s_1442c71f0_32 *v6;
    struct s_14049c360_0 *v7;
    struct s_1442c71f0_33 *v8;
    int32_t v9;

    v1 = (struct s_1442c71f0_16 *)sub_144ecff10(a1->f0x8_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144e6ea40(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_140c5aec0(v3, 0x389bde07, 1, 250);
        v4 = v1->f0x9c_32;
    }
    v5 = sub_14074f4f0(v4);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_1409c72e0(v5);
        sub_140dd2c40(v5);
        sub_1456f4230(v5);
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_1442c71f0_32 *)sub_144d9f7c0(v4);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_14049c360_0 *)v6->f0x6e68_64;
        if (v7 != NULL) {
            sub_14049c360(v7, 0x1a53e8e4);
        }
        sub_1456f4200(v6);
        if (v6->f0x1bd0_32 == 1) {
            sub_141d24590(v6);
        }
    }
    v8 = (struct s_1442c71f0_33 *)sub_144fa1860(v1->f0x9c_32);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v8->f0xe4f_8 = v8->f0xe4f_8 & 0xfe;
        sub_145e06ec0(v1);
    }
    if ((a1->f0xfd_8 & 0x10) != 0) {
        sub_141d0b370(v1, 1);
    }
    sub_1442c7340(v1);
    v9 = a1->f0xd4_32;
    if (v9 >= 0) {
        sub_142bf2990((uint32_t)v9);
        a1->f0xd4_32 = 0xffffffff;
    }
    return sub_141bb7c20(v1, 1, 0);
}

void sub_1442c7340(struct s_1442c7340_0 *a1)
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
    sub_1402191e0(v2, 0x32151ee8c);
    sub_1402191e0(v2, 0x3f42a2b30);
    sub_1402191e0(v2, 0x3877661b8);
    sub_1402191e0(v2, 0x34f905acd);
    sub_1400b25e0(v2, 0x33e262a74);
    sub_1400b25e0(v2, 0x378f86aaf);
    sub_1400b25e0(v2, 0x3d7af320a);
    sub_1400b25e0(v2, 0x34d4cd970);
    sub_1402191e0(v2, 0x3b9db688e); return;
}
