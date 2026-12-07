#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145750b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/peds/peds_141310340.h"
#include "americas/src/sub_story/game/peds/peds_141310470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int32_t sub_145750b40(void *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1;
    struct s_141310470_0 *v2;
    uint8_t v3;
    uint32_t v4, v6;
    struct s_145750b40_34 *v5;
    struct s_145750b40_32 *v7;
    void *v8;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a4;
    local_48 = *(uint128_u *)a1;
    v2 = (struct s_141310470_0 *)sub_140445600(&local_48);
    if (v2 == NULL) {
        return 0;
    }
    local_38 = *(uint128_u *)a1;
    if ((uint8_t)sub_141310340(&local_38, a2, a3) == 0) {
        return 0;
    }
    v3 = a5;
    if (((v3 == 255) | (a4 == 0)) == 0) {
        sub_1454bfed0(local_58, a4);
        v4 = *(uint32_u *)local_58;
        if (v4 != 0) {
            v5 = (struct s_145750b40_34 *)sub_144f61f30(v4);
            if (v5 != NULL && v5->f0x344_8 != 7) {
                v1 = (v1 & 0xffffffffffffff00) | 1;
                local_5c = *(uint32_u *)local_58;
                if ((uint8_t)sub_142857d20(v2, &local_5c, v3, 1) != 0) {
                    return v1;
                }
            }
        }
    }
    sub_140bea090(v2, &local_60);
    v6 = local_60;
    if (v6 != 0) {
        v7 = (struct s_145750b40_32 *)sub_144f61f30(v6);
        if (v7 != NULL && v7->f0x344_8 != 7) {
            sub_141310470(v2);
            v8 = *(ptr_u *)(sub_144f61f30(local_60) + 888);
            *(uint128_t *)local_58 = *(uint128_u *)a1;
            VCALL(v8, 20)(v8, 43, local_58, 0, 1);
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
