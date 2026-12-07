#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1443e9340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"
#include "americas/src/sub_story/game/script/script_1443e92b0.h"
#include "americas/src/sub_story/game/script/script_1443e9410.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465ff3f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142b23260_1 *v1;
    uint8_t v2, v8;
    uint32_t v3;
    uint64_t v4, v9;
    void *v5, *v7;
    uint16_t v6;
    uint8_t local_52;
    uint8_t local_51;
    uint8_t local_50[32];
    uint8_t local_30[32];

    v1 = (struct s_142b23260_1 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_52 = 0;
        v3 = this->f0x14_32;
        if (v3 == 0) {
            *(ptr_u *)local_50 = this;
            *(ptr_u *)&local_50[8] = &local_51;
            *(ptr_u *)&local_50[16] = v1;
            *(ptr_u *)&local_50[24] = &local_52;
            local_51 = 0;
            *(ptr_u *)local_30 = local_50;
            *(ptr_u *)&local_30[8] = (void *)sub_1443e9410;
            *(ptr_u *)&local_30[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_14120bbd0(local_30);
            v2 = local_51;
        } else {
            v4 = sub_142b23220(v3, v1, 0, &local_52);
            v5 = (void *)this->f0x18_64;
            v6 = this->f0x20_16;
            v7 = ((char *)(v5)) + v6;
            if (v6 == 0) {
                return (uint8_t)v4 | (v5 != v7);
            }
            v8 = local_52;
            v9 = v6;
            do {
                if (*(uint8_t *)v5 == v8) {
                    return (uint8_t)v4 | (v5 != v7);
                }
                v5 = ((char *)(v5)) + 1;
                v9 = v9 - 1;
            } while (v9 != 0);
            v5 = v7;
            v2 = (uint8_t)v4 | (v5 != v7);
        }
    }
    return v2;
}
