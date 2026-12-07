#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433b7a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187210.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1433b79e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

int8_t class_1463fe2f0::vf4(struct s_1433b7a20_1 *a2)
{
    struct s_1433b7a20_32 *v1;
    struct s_1433b7a20_33 *v2;
    struct s_1433b7a20_34 *v3;
    uint64_t v4;
    struct s_1433b7a20_35 *v5;
    struct s_1433b7a20_36 *v6;
    uint32_t v7;
    uint8_t local_110[8];
    uint8_t local_108[190];

    v1 = (struct s_1433b7a20_32 *)a2->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1433b7a20_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 114) {
        return 0;
    }
    sub_141134ca0(((struct s_141134ca0_0 *)(local_108)));
    sub_14118d660(((struct s_140088f00_0 *)(local_110)));
    *(uint64_u *)&local_108[164] = *(uint64_u *)local_110;
    v3 = (struct s_1433b7a20_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v3 != NULL) {
        VCALL(v2, 109)(v2, v3, local_108);
    }
    *(uint32_u *)&local_108[144] = 0;
    sub_141187210(this->f0x8_32, ((struct s_1400f9670_36 *)(local_108)));
    v4 = sub_14118d7c0(v3, v2, local_110);
    v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v6 = (struct s_1433b7a20_36 *)sub_144f1ba00(v5->f0xc_32, ((void *)(v5->f0x10_64)), v1->f0x110_16);
    if (v6 == NULL || (v6->f0x3d_8 & 4) == 0) {
        if ((uint32_t)v4 > 3) {
            *(uint32_u *)&local_108[152] = 11;
        } else {
            switch ((uint64_t)(uint32_t)v4) {
            case 0:
                *(uint32_u *)&local_108[152] = 11;
                break;
            case 1:
                *(uint32_u *)&local_108[152] = 2;
                break;
            case 2:
                *(uint32_u *)&local_108[152] = 10;
                break;
            case 3:
                *(uint32_u *)&local_108[152] = 3;
                break;
            default:
                __unreachable();
            }
        }
    } else {
        *(uint32_u *)&local_108[152] = 1;
    }
    *(uint8_t *)&local_108[189] = 1;
    if ((uint8_t)sub_141187220(((struct s_140e5e5d0_1 *)(local_108)), v3->f0x9c_32) != 0) {
        v7 = *(uint32_u *)local_110;
        v1->f0x614_32 = v7;
        return 1;
    }
    return 0;
}
