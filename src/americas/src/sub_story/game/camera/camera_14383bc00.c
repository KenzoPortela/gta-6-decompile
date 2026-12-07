#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383bc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140b5c0.h"
#include "americas/src/sub_story/game/camera/camera_14383bd40.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/physics/physics_144fd7720.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"

int8_t sub_14383bc00(struct s_14383bc00_0 *a1, struct s_14383bc00_1 *a2)
{
    uint32_t v1;
    struct s_144db62b0_0 *v2;
    uint8_t v3, v6;
    uint64_t v4, v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144db62b0_0 *)sub_144fd7720(v1, 0);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_140d660f0(v2, 0) == 1;
    }
    v4 = sub_14383bc90(*(uint32_u *)(a1->f0x0_64 + 156), v1, a1->f0x8_64);
    if (v3 != 0 || (uint8_t)v4 != 0) {
        v5 = sub_14575ed60(a1->f0x10_64, 0, 1, a2, 1, 0, 1, 1);
        v6 = (uint32_t)v5 == 0;
    } else {
        v6 = 0;
    }
    return v6;
}

int8_t sub_14383bc90(uint32_t a1, uint32_t a2, uint64_t a3)
{
    struct s_14383bc90_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t v6;

    if ((uint8_t)sub_14383bd40(a2, a1) == 0) {
        return 0;
    }
    v1 = (struct s_14383bc90_32 *)sub_144dd7540(a2);
    if (v1 != NULL && (v1->f0x54c_8 & 0x10) != 0 && (v2 = v1->f0x578_64, ((v2 != 0) & (v2 != a3)) != 0)) {
        return 0;
    }
    if ((uint8_t)sub_14140b5c0(a2) != 0) {
        return 0;
    }
    v3 = sub_1403a7840(a2, 0);
    if (v3 == 0) {
        v4 = sub_144fd7720(a2, 0);
        if (v4 == 0) {
            v5 = ((uint64_t (*)(FD_ANYARGS))sub_144e58980)(a2, 0);
            v6 = v5 != a3;
            if (((v5 != 0) & v6) != 0) {
                return 0;
            }
            v4 = (v5 & 0xffffffffffffff00) | v6;
        } else if (v4 != a3) {
            return 0;
        }
    } else {
        v4 = (v3 & 0xffffffffffffff00) | 1;
        if (v3 != a3) {
            return v4;
        }
    }
    return (v4 & 0xffffffffffffff00) | 1;
}
