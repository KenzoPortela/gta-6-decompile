#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140315620.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_1419b9e50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1451d2dd0.h"

void sub_140315620(struct s_140315620_0 *a1)
{
    sub_140315650(*(uint32_u *)(a1->f0x0_64 + 156));
    sub_1451d2dd0(a1); return;
}

void sub_140315650(uint32_t a1)
{
    struct s_140315650_32 *v1;
    struct s_140315650_33 *v2;
    bool v3, v5;
    uint32_t v4;
    uint8_t v6;
    struct class_146659700 *v7;
    uint32_t local_2c;

    v1 = (struct s_140315650_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140315650_33 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x16f0_32 != 0xec17e58;
    sub_140315730(v2, &local_2c);
    v4 = local_2c;
    v5 = v4 == 0xb65cba9d;
    v6 = (v5 | (v4 == 0)) & v3;
    if ((uint8_t)sub_1406d3bd0(v2->f0x30_32, 0xb65cba9d) == v6) {
        return;
    }
    if (v6 == 0) {
        if (v4 == 0xb65cba9d) {
            sub_1419b9e50(v2, 0xb65cba9d);
        }
    } else {
        if (v5) {
            return;
        }
        if ((v1->f0x177_8 & 0x20) != 0) {
            v7 = (struct class_146659700 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 157);
            if (v7 != NULL) {
                v7->vt = (void *)&g_146659700;
                v7->f0x8_16 = 1;
                sub_140315750(v2, 0xb65cba9d, v7);
                return;
            }
        }
        v7 = NULL;
        sub_140315750(v2, 0xb65cba9d, v7);
    }
    return;
}
