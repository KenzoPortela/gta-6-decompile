#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144340fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140432ba0.h"
#include "americas/src/sub_story/game/peds/peds_1420e3970.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

uint64_t sub_144340fc0(struct s_144340fc0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v7;
    struct s_144340fc0_32 *v6;

    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = sub_140432ba0(a1);
        v5 = sub_140066b50(sub_144e6e9f0(v2), 0xcbe2a5b4);
        if ((uint32_t)v4 == 0x1bbbad68) {
            if ((uint8_t)v5 != 0) {
                return 0xb2dbe408;
            }
        }
        v3 = a1->f0x9c_32;
    }
    v6 = (struct s_144340fc0_32 *)sub_144f3a1d0(v3);
    if (v6 == NULL) {
        return 0xbcf03fc1;
    }
    if (v6->f0x768_32 == 1) {
        return 0x1dc8247e;
    }
    if ((uint8_t)sub_145268800(a1) != 0) {
        return 0x1dc8247e;
    }
    v7 = (uint8_t)sub_144e238f0(v3) != 0 ? (uint32_t)0xbcf03fc1 : 0x1dc8247e;
    return v7;
}
