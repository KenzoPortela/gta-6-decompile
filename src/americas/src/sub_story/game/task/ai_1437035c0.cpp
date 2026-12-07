#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437035c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88af0.h"
#include "americas/src/sub_story/game/task/ai_143703560.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t class_1464db9f0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1437035c0_33 *v1;
    struct s_1437035c0_32 *v2;
    uint128_t v3;
    uint64_t v4;
    uint8_t v5;
    void *v6;
    uint8_t local_28[16];

    v1 = (struct s_1437035c0_33 *)class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)a3));
    this->f0x980_64 = (uint64_t)v2;
    if (a2->f0xb0_8 != 1) {
        a2->f0xaf_8 = 0;
    } else {
        v1 = (struct s_1437035c0_33 *)sub_140a88af0(v2->f0x9c_32, 0);
        a2->f0x16c_8 = 1;
        a2->f0xaf_8 = 1;
        if (v1 != NULL) {
            v3 = ((float (*)(FD_ANYARGS))sub_140101490)(v2->f0x9c_32, v1,   &v4);
            v5 = v1->f0xfa_8 - 5;
            v1 = (struct s_1437035c0_33 *)((v4 & 0xffffffffffffff00) | v5);
            if (v5 <= 1) {
                *(uint128_t *)(((char *)((void *)a2)) + 224) = 0;
                a2->f0xb4_32 = v3;
                a2->f0x78_32 = 0xe0d49647;
                if ((this->f0xdc_8 & 0x20) != 0) {
                    v6 = ((char *)((void *)this)) + 48;
                    v1 = (struct s_1437035c0_33 *)sub_144fa06b0(((struct s_1401013c0_1 *)(v6)), ((uint64_t)(local_28)));
                }
            }
        }
    }
    return (uint64_t)v1;
}
