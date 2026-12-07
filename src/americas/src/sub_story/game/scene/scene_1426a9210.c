#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426a9210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_1426a9210(uint32_t a1, uint8_t a2, struct s_1426a9210_2 *a3)
{
    if ((a2 & 0x40) == 0) {
        if ((uint8_t)sub_144e238f0(a3->f0x9c_32) == 0) {
            return sub_1426a9250(a1, a3);
        }
    }
    return 0;
}

int8_t sub_1426a9250(uint32_t a1, struct s_1426a9250_1 *a2)
{
    uint32_t v1;
    struct s_144f02e30_0 *v2;
    struct s_1426a9250_32 *v3;
    uint64_t v4, v5;

    if (((a1 == 0) & (*(uint32_u *)&g_1477b1090 < *(uint32_u *)&g_14abbef40)) != 1) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if (sub_144e58980(v1) != 0 || (a2->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 != NULL) {
        v3 = (struct s_1426a9250_32 *)sub_144f02e30(v2, 0);
        if (v3 != NULL) {
            v4 = sub_144f3a220(v3->f0xe80_32);
            return v4 == (uint64_t)a2;
        }
    }
    v5 = sub_144da10f0(v1);
    if (v5 != 0) {
        v5 = sub_144e92640(v5 + 288, 442);
        if ((uint32_t)v5 != -1) {
            return 0;
        }
    }
    return 1;
}
