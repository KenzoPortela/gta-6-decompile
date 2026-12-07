#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140bd1b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/camera/camera_14203a720.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145347bb0.h"
#include "americas/src/sub_story/game/control/control_14548f220.h"

int8_t sub_140bd1b80(struct s_140bd1b80_0 *a1)
{
    struct s_140bd1b80_32 *v1;
    struct s_140bd1b80_33 *v2;
    uint8_t local_b18[32];
    uint8_t local_af8[28];
    uint8_t local_ad8[8];
    uint8_t local_a98[1376];
    uint8_t local_538[1312];

    sub_144eea110(local_538, a1->f0x38_64, 0);
    sub_140615cb0(local_a98, local_538);
    *(ptr_u *)local_af8 = local_a98;
    *(uint128_u *)&local_af8[8] = 0;
    *(uint32_u *)&local_af8[24] = 0xffffffff;
    sub_145347bb0(local_af8);
    if (*(uint64_u *)local_af8 == 0) {
        sub_140615cd0(local_a98);
        return 0;
    }
    for (;;) {
        sub_140615410(local_af8, local_ad8);
        v1 = *(ptr_u *)(local_b18 + ((int64_t)*(int32_u *)&local_ad8[4] << 3) + 96);
        v2 = (struct s_140bd1b80_33 *)v1->f0x48_64;
        if (((v2 == NULL) | ((v1->f0x154_8 & 1) == 0)) == 0 && v2->f0x30_8 == 4) {
            if ((uint8_t)sub_140bd1c70(a1, v2) != 0) {
                sub_140615cd0(local_a98);
                return 1;
            }
        }
        sub_140615480(local_af8);
        if (*(uint64_u *)local_af8 == 0) break;
    }
    sub_140615cd0(local_a98);
    return 0;
}

int8_t sub_140bd1c70(struct s_14203a720_0 *a1, struct s_140bd1c70_1 *a2)
{
    struct s_140bd1c70_32 *v1;
    uint8_t v2;

    if ((uint8_t)sub_14548f220(a2->f0x20_64) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14203a720(a1, a2) == 0) {
        v1 = (struct s_140bd1c70_32 *)sub_1450bb780(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = 1;
            if ((v1->f0x10_8 & 4) != 0) {
                return v2;
            }
        }
    }
    return 0;
}
