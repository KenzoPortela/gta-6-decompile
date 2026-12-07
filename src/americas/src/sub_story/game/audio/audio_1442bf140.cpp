#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bf140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_141d0b370.h"
#include "americas/src/sub_story/game/stats/stats_1442bef90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void class_1465cd8d0::vf7(struct s_140212470_32 *a2)
{
    struct s_1442bf140_32 *v1;
    uint32_t v2;
    struct s_1442bf140_33 *v3;
    uint64_t v4, v5;
    uint8_t local_50[48];

    v1 = (struct s_1442bf140_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a2->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    if (this->f0x8_8 != 1) {
        sub_141d0b370(v1, 1);
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442bf140_33 *)sub_144fa1860(v2);
    if (v3 == NULL) {
        sub_141d0b370(v1, 1);
        return;
    }
    v4 = v3->f0xe50_64;
    if (((uint8_t)v4 & 0x40) != 0) {
        v5 = ((uint64_t)(sub_1450e1520(v2)));
        if (v5 != 0) {
            *(uint32_u *)&local_50[8] = 0;
            *(uint8_t *)&local_50[12] = 0;
            *(uint16_u *)&local_50[13] = 257;
            *(uint32_u *)&local_50[15] = 0;
            *(uint16_u *)&local_50[19] = 0;
            *(uint128_u *)&local_50[24] = 0;
            *(uint64_u *)&local_50[40] = 0;
            *(uint64_u *)local_50 = 0x300000002;
            sub_141463af0(((void *)(v5 + 16)), 1, ((struct s_1405332f0_3 *)(local_50)));
            v4 = v3->f0xe50_64;
        }
        v3->f0xe50_64 = v4 & 0xffffffffffffffbf;
    }
    sub_141d0b370(v1, 1);
    return;
}
