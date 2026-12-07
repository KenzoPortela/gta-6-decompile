#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414756a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5820.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/renderer/renderer_14200ff00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_145d4c070.h"

int32_t class_1463e58c0::vf4()
{
    this->sub_1414756b0();
    return 0;
}

void class_1463e58c0::sub_1414756b0()
{
    struct class_1463e5950 *v1;
    struct s_1414756b0_32 *v2;
    uint32_t v3, v4, v5, v7;
    uint64_t v6, v9, v10, v12;
    void *v8, *v11;

    v1 = (struct class_1463e5950 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463e5950 *)(v1))->ctor(this);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_1485683d8));
    if (v2 == NULL) {
        v2 = (struct s_1414756b0_32 *)sub_145d4c070();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v3 == v2->f0x10_32) {
        v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v6 = sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = v2->f0x14_32;
        v8 = (void *)v2->f0x18_64;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 2;
            v10 = 0;
            do {
                v11 = (void *)(v6 + v10);
                if (v11 != NULL) {
                    *(uint32_u *)v11 = *(uint32_u *)(((char *)(v8)) + v10);
                }
                v10 = v10 + 4;
            } while (v9 != v10);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        v2->f0x18_64 = v6;
        v2->f0x10_32 = v5;
        v12 = v2->f0x14_32;
    } else {
        v12 = v3;
        v6 = v2->f0x18_64;
    }
    v2->f0x14_32 = v12 + 1;
    if (v6 != 0) {
        *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v12 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return;
}
