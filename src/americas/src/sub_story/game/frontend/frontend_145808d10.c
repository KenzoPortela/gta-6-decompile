#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145808d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a290c0.h"
#include "americas/src/sub_story/game/network/network_141a29150.h"
#include "americas/src/sub_story/game/physics/physics_141c68120.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"

void sub_145808d10(struct class_1463b0070 *a1, struct s_145808d10_1 *a2)
{
    uint64_t v1, v6, v8;
    struct s_1402191e0_0 *v2;
    uint32_t v3, v5;
    struct s_141a290c0_0 *v4;
    struct s_141a29150_0 *v7;
    struct s_145584bc0_0 *v9;

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(v1);
    sub_1402191e0(v2, 0x57c48b44);
    sub_1402191e0(v2, 0xa6849343);
    sub_1402191e0(v2, 0x8cc1e583);
    sub_1402191e0(v2, 0x2ac50890);
    sub_1402191e0(v2, 0x6a9185e4);
    sub_1402191e0(v2, 0x97ac8bc7);
    sub_1402191e0(v2, 0xfb74ee89);
    sub_1402191e0(v2, 0x714ee61d);
    v3 = a2->f0x9c_32;
    v4 = (struct s_141a290c0_0 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        if ((uint8_t)sub_141c68120(a1) == 0) {
            sub_1409e9e00((void *)v4 + 8144, 40);
        }
        v6 = sub_1406151a0(a1);
        sub_141a290c0(v4, 3, 0, (uint32_t)v6);
        sub_141a290c0(v4, 3, 1, (uint32_t)v6);
        sub_141a290c0(v4, 4, 0, (uint32_t)v6);
        sub_141a290c0(v4, 4, 1, (uint32_t)v6);
        v5 = a2->f0x9c_32;
    }
    v7 = (struct s_141a29150_0 *)sub_1451cada0(v5);
    if (v7 != NULL) {
        v8 = sub_1406151a0(a1);
        sub_141a29150(v7, 1, 0, (uint32_t)v8);
        sub_141a29150(v7, 1, 1, (uint32_t)v8);
        sub_141a29150(v7, 0, 0, (uint32_t)v8);
        sub_141a29150(v7, 0, 1, (uint32_t)v8);
        v5 = a2->f0x9c_32;
    }
    v9 = (struct s_145584bc0_0 *)sub_144f12500(v5);
    if (v9 != NULL) {
        sub_1401ff740(v9, 1, 8, 0x5a962d2); return;
    }
    return;
}
