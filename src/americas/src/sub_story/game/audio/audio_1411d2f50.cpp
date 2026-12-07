#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_1406f9770.h"
#include "americas/src/sub_story/game/task/ai_140d2e5b0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

int32_t class_146495c20::vf71(struct s_1401af510_1 *a2, struct s_1411d2f50_2 *a3)
{
    uint64_t v1, v5;
    uint16_t v2;
    uint32_t v3;
    struct s_1406f9770_1 *v4;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    if ((this->f0x988_8 & 4) != 0) {
        v1 = (uint8_t)sub_140d2e5b0(((void *)(a3->f0x0_64)), ((struct s_1400519f0_0 *)(a3->f0x38_64))) != 0 ? (uint32_t)1284 : 1236;
        v2 = *(uint16_u *)(g_14ab7a320 + v1);
        a2->f0x62_8 = *(uint8_t *)(g_14ab7a322 + v1);
        a2->f0x60_16 = v2;
        a2->f0x63_8 = 0;
    }
    v3 = this->f0x984_32;
    if (v3 != 0) {
        a2->f0x78_32 = v3;
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v5 = sub_1406f9770(((struct s_140001440_32 *)(sub_144f200a0(this->f0x58_32))), v4);
    if ((uint8_t)v5 != 0) {
        a2->f0x171_8 = 0;
    }
    return v5;
}
