#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ad90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af80.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"

int32_t class_1466beb80::vf28()
{
    uint32_t v1;
    struct s_140d60310_32 *v2;
    uint64_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x380_8 != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_140d60310_32 *)this->f0x10_64;
        if (v2 == NULL) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if ((this->f0xd0_32 & 0x1fc0000) == 0x180000) {
            sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(v2->f0x9c_32))), 1);
        }
        if ((this->f0x141_8 & 2) != 0) {
            sub_14505a930(sub_144eb3550(v2->f0x9c_32), 6, 1);
        }
        v3 = sub_144e24670(v2->f0x9c_32);
        this->f0x3a8_64 = v3;
        this->f0x3b0_64 = v3 + 4896;
        sub_140d603d0(this, v2);
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

void sub_140d603d0(struct class_1466beb80 *a1, void *a2)
{
    uint32_t v1, v4;
    uint16_t v2;
    struct s_140d603d0_32 *v3;
    uint8_t local_4c[44];

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 > a1->f0x39c_32 + 250) {
        v2 = a1->f0x2f0_16;
        if (((uint8_t)v2 & 0x20) != 0) {
            a1->f0x39c_32 = v1;
            sub_14113af50(((struct s_14113af50_0 *)(local_4c)));
            sub_14113af20(((struct s_14113af20_0 *)(local_4c)));
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_4c = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            *(uint8_t *)&local_4c[4] = ((uint8_t)(v2 >> 7) & 8) | (((uint8_t)(v2 >> 8) & 4) | (((uint8_t)v2 >> 6) | (*(uint8_t *)&local_4c[4] & 0xf0)));
            *(uint32_u *)&local_4c[8] = 0x42a00000;
            *(uint64_u *)&local_4c[36] = a1->f0x390_64;
            *(uint32_u *)&local_4c[20] = a1->f0x398_32;
            *(uint64_u *)&local_4c[24] = 0x4170000041200000;
            sub_14113af80(((struct s_14113af80_0 *)(local_4c)), 0);
        }
    }
    return;
}
