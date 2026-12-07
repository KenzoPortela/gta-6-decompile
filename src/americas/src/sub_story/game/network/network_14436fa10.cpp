#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14436fa10.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_14436fab0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void *class_1465e85b0::vf2(void *a2, uint32_t a3, uint32_t a4)
{
    struct s_14436fa10_32 *v1;
    struct s_14436fa10_33 *v2;
    uint64_t v3;
    void *v4;
    uint32_t local_2c;
    uint8_t local_28[16];

    *(uint8_t *)a2 = 1;
    local_2c = a3;
    v1 = (struct s_14436fa10_32 *)sub_14436fe90(&local_2c, ((struct s_1401ef860_0 *)(this->f0x10_64)), ((struct s_1401ef860_0 *)(this->f0x18_64)));
    if (v1 == NULL) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    v2 = (struct s_14436fa10_33 *)v1->f0x8_64;
    v3 = sub_144db6ef0(v2->f0x20_32);
    if ((uint32_t)(v3 - 2) > 7) {
        if ((uint32_t)v3 != 10) {
            if ((uint32_t)v3 == 1) {
                *(uint8_t *)a2 = 0;
                return a2;
            }
            if ((uint32_t)v3 != 0) {
                return a2;
            }
            v4 = (void *)v2->f0x18_64;
            *(uint32_u *)local_28 = 0;
            *(uint64_u *)&local_28[8] = 0;
            sub_140092f40(((struct s_140092f40_0 *)(local_28)), a4, v4);
            if ((uint8_t)sub_14505bd10(*(uint32_u *)local_28, ((struct s_140005d90_0 *)(*(uint64_u *)&local_28[8]))) == 0) {
                *(uint8_t *)a2 = 0;
                return a2;
            }
            return a2;
        }
    }
    if (a4 == 0) {
        return a2;
    }
    *(uint8_t *)a2 = 0;
    return a2;
}
