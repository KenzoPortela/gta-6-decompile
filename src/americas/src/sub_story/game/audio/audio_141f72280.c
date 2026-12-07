#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f72280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_140a59fd0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

uint128_t sub_141f72280(uint128_t a1)
{
    struct s_14504fd40_0 *v1;
    struct s_141f72280_32 *v2;
    struct s_144d9ff70_0 *v3;
    struct s_141f72280_33 *v4;

    if (as_f32((uint32_t)a1) > 1.0f) {
        return 0x3f800000;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = (struct s_141f72280_32 *)sub_14504fd40(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144e737c0(v2->f0x70_64, v2->f0x78_64, 5) != 0) {
            v3 = (struct s_144d9ff70_0 *)&g_14759a2d8;
            return sub_144d9ff70(v3, a1);
        }
    }
    v4 = (struct s_141f72280_33 *)sub_14504fd40(v1);
    if (v4 != NULL) {
        if ((uint8_t)sub_144e737c0(v4->f0x70_64, v4->f0x78_64, 7) != 0) {
            v3 = (struct s_144d9ff70_0 *)&g_14759a2a0;
            return sub_144d9ff70(v3, a1);
        }
    }
    v3 = (*(uint32_u *)&g_14759a1b8 & 0xfffffffe) == 10 ? (struct s_144d9ff70_0 *)&g_14759a268 : (struct s_144d9ff70_0 *)&g_14759a230;
    return sub_144d9ff70(v3, a1);
}
