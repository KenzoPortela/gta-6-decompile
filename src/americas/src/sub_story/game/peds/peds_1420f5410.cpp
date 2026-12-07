#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420f5410.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"
#include "americas/src/sub_story/game/audio/audio_140d29dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2abf0.h"
#include "americas/src/sub_story/game/audio/audio_144525a40.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/frontend/frontend_145a24ac0.h"

uint64_t class_1466264d0::vf24()
{
    struct s_140d2abf0_0 *v1;
    uint64_t v2;
    uint8_t v3;
    void *v4, *v5;
    double v6;
    struct s_144525a40_0 *v7;
    uint8_t local_38[16];

    v1 = (struct s_140d2abf0_0 *)this->f0x578_64;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v2 = sub_140d2abf0(v1);
        if ((uint32_t)v2 != 0) {
            return v2;
        }
        *(uint128_t *)local_38 = 0;
        v3 = (uint8_t)sub_140d2a0e0(((struct s_140069d60_32 *)(this->f0x8_64)), ((struct s_1412df150_1 *)(local_38)));
        this->f0x598_8 = v3;
        if (v3 != this->f0x599_8) {
            v4 = *(ptr_u *)local_38;
            this->f0x4b8_64 = (uint8_t)sub_144dd33e0(v4, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_38[8])), 96, 2) != 0 ? (uint64_t)v4 : 0;
            v5 = (void *)this->f0x10_64;
            v6 = this->f0x590_f64;
            this->f0x508_f64 = f64_max_x86(0.0, v6 - as_f64((uint64_t)VCALL(v5, 39)(v5)));
            if ((uint8_t)sub_145a24c00(this, ((struct s_140d2ac60_1 *)(((char *)((void *)this)) + 1208))) != 0) {
                v7 = (struct s_144525a40_0 *)this->f0x18_64;
                if (v7 != NULL) {
                    sub_144525a40(v7, this->f0x468_64);
                }
            }
        }
        v2 = 0;
    }
    return v2;
}
