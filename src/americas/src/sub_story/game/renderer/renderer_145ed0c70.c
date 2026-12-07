#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/physics/physics_141c67f30.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"
#include "americas/src/sub_story/game/audio/audio_145d23ee0.h"

void sub_145ed0c70(struct class_1463b0070 *a1)
{
    struct class_14633ab50 *v1;
    struct class_14633d7c0 *v2;
    uint32_t v3, v4, v8;
    uint64_t v5;
    struct s_145ed0c70_32 *v6;
    uint8_t v7;
    uint128_t v9;
    struct s_145ed0c70_33 *v10;
    struct s_140e0dae0_0 *v11;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct class_14633ab50 *)a1->f0x6d0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_14633d7c0 *)a1->f0x6d8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v2->vt->vf1(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v2->vt->vf2(v2);
            }
        }
    }
    *(uint128_t *)&a1->f0x6d0_64 = 0;
    v5 = v1->f0x50_64;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_145ed0c70_32 *)a1->f0x10_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x30_8;
    if (v7 == 3) {
        return;
    }
    v8 = v6->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v8) == 0) {
        sub_1450e0910(v1); return;
    }
    local_60 = 0;
    local_68 = 0;
    sub_141778e60(a1, &local_60, &local_68);
    ((void (*)(FD_ANYARGS))sub_145d23ee0)(v6, local_60, local_68, 0, a1->f0x5f0_32, v6,   &v9);
    if (v7 != 4) {
        if (v7 != 2) {
            sub_1450e0910(v1); return;
        }
        v10 = (struct s_145ed0c70_33 *)sub_14066f0d0(v8);
        if (v10 == NULL) {
            sub_1450e0910(v1); return;
        }
        v11 = (struct s_140e0dae0_0 *)sub_144f124c0(v10->f0x30_64, 0);
    } else {
        if ((uint8_t)sub_1450712c0(v8) == 0) {
            sub_1450e0910(v1); return;
        }
        v11 = (struct s_140e0dae0_0 *)sub_1454e2570(v8);
    }
    sub_140e0dae0(v11, v5, v9, 3);
    sub_1450e0910(v1); return;
}
