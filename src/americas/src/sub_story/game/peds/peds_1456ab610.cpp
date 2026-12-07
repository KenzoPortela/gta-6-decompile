#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ab610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1440d7ed0.h"
#include "americas/src/sub_story/game/task/ai_1440d8290.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t class_1465a4880::vf155(void *a2)
{
    struct s_1456ab610_32 *v1;
    uint64_t v2;
    float v3;
    void *v4;
    uint8_t local_48[12];
    uint128_t local_38;

    v1 = (struct s_1456ab610_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144da28f0(v1->f0x9c_32);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = this->f0x4e4_f32;
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, local_48);
    if ((this->f0x4c0_8 & 0x20) != 0) {
        if (v3 - *(float_u *)&local_48[8] > 0.6f) {
            v4 = ((char *)(a2)) + 80;
            *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
            return 1;
        }
    }
    if ((*(uint8_t *)(((char *)(a2)) + 82) & 2) != 0) {
        v2 = this->vf154();
        if ((uint8_t)v2 != 0) {
            *(uint8_t *)(((char *)(a2)) + 80) = 6;
            return 1;
        }
    }
    return 0;
}
