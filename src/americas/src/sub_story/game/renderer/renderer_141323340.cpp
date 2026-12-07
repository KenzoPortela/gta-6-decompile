#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141323340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/frontend/frontend_141207980.h"
#include "americas/src/sub_story/game/renderer/renderer_141323420.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/task/ai_1436b8f30.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int32_t class_1464a4f80::vf74(void *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141323340_32 *v3, *v6;
    void *v4;
    uint8_t v5;
    uint128_t local_68;
    uint64_t local_58;
    uint8_t local_48[26];

    v1 = this->f0x980_64;
    if (v1 == 0) {
        v2 = 71;
    } else {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v4 = (void *)sub_144eda820(v3->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_141323450(v4, 2) != 0) {
                return 34;
            }
        }
        local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v5 = (uint8_t)sub_141323420(this, &local_68);
        if (v5 != 0) {
            if ((uint8_t)sub_1412079e0(((struct s_140fed470_0 *)(this->f0x980_64)), this->f0x988_8, 0) != 0) {
                return 30;
            }
            *(uint128_u *)&local_48[10] = 0;
            *(uint128_t *)local_48 = 0;
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
            local_58 = (uint64_t)v6;
            *(uint64_u *)&local_48[16] = v1;
            *(uint8_t *)&local_48[24] = v5;
            sub_141124640(local_48, v6);
            if ((uint8_t)sub_1436b9580(((struct s_1436b9580_0 *)(&local_58))) != 0) {
                return 285;
            }
        }
        v2 = 1;
    }
    return v2;
}
