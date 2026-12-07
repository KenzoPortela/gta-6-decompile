#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f75760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"

uint64_t sub_141f75760(struct s_141f75760_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1, v2;
    struct s_145270d90_0 *v3;
    uint32_t v4, v5;

    v1 = (a1 == NULL) | (a2 ^ 1);
    if (v1 != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1->f0x30_8;
    if (v2 != 3) {
        if (v2 != 2) {
            return v2;
        }
        v3 = (struct s_145270d90_0 *)sub_144eb3780(a1->f0x9c_32);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        if (sub_144eb37f0((void *)v3 + 64) == 0) {
            v3 = (struct s_145270d90_0 *)sub_145270d90(v3, 0);
            if ((int32_t)(uint64_t)v3 <= 0) {
                return (uint64_t)v3;
            }
        }
    } else {
        v4 = *(uint32_u *)(a1->f0x20_64 + 612);
        v3 = (struct s_145270d90_0 *)sub_144ead9e0(v4);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return (uint64_t)v3;
        }
        v3 = (struct s_145270d90_0 *)sub_144e23920(a1->f0x9c_32);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return (uint64_t)v3;
        }
    }
    v5 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_14a9b33e0 = v5;
    return v5;
}
