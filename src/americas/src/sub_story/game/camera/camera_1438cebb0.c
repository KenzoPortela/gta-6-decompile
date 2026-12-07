#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438cebb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t sub_1438cebb0(struct s_1438cebb0_0 *a1)
{
    struct s_1438cebb0_32 *v1;
    struct s_1438cebb0_33 *v2;

    v1 = (struct s_1438cebb0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1438cebb0_33 *)sub_144f3ea40(v1->f0x650_64, 16);
        if (v2 != NULL) {
            return sub_1438cec00(a1, (uint32_t)((int32_t)(v2->f0xd0_32 << 7) >> 25));
        }
    }
    return 0;
}

int32_t sub_1438cec00(struct s_1438cec00_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1438cec00_33 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)(sub_144d9f7c0(v1) + 7784);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x1c_8;
    }
    if ((uint8_t)sub_144e52850(v1) == 0) {
        v4 = v1;
    } else {
        if (((uint8_t)sub_14527f5c0(a1, 0, 0, 1) & v3) != 0) {
            return 0;
        }
        v4 = 0;
    }
    return (v4 & 0xffffffffffffff00) | (uint8_t)(a2 == 5);
}
