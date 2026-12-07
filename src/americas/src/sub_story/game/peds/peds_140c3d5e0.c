#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c3d5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

uint64_t sub_140c3d5e0(uint32_t a1)
{
    struct s_140c3d5e0_32 *v1;
    struct s_140c3d5e0_33 *v2;
    struct s_140c3d5e0_34 *v3;
    struct s_144f3ea40_0 *v4;
    struct s_140c3d5e0_35 *v5;
    struct s_140c3d5e0_36 *v6;
    uint32_t v7;
    bool v8;

    v1 = (struct s_140c3d5e0_32 *)sub_144dd7540(a1);
    v2 = (struct s_140c3d5e0_33 *)v1->f0x898_64;
    if (v2 == NULL || (v1->f0x15_8 & 0x20) == 0) {
        return 0;
    }
    v3 = (struct s_140c3d5e0_34 *)sub_144fe39f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144f3ea40_0 *)v3->f0x78_64;
    v5 = (struct s_140c3d5e0_35 *)sub_144eb7510(v4, 506);
    if (v5 == NULL) {
        v6 = (struct s_140c3d5e0_36 *)sub_144eb7510(v4, 497);
        if (v6 == NULL) {
            return 0;
        }
        v7 = ((int32_t)(v6->f0xd0_32 << 7) >> 25) - 7;
        v8 = (v7 & 0xfffffffd) == 0;
        v5 = (struct s_140c3d5e0_35 *)(uint64_t)v7;
    } else {
        v8 = (v5->f0xd0_32 & 0x1fc0000) == 0x100000;
    }
    return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v8;
}
