#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0990.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d4f0.h"
#include "americas/src/sub_story/game/system/system_1418eaf60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0a00.h"

void sub_141ad0990(struct class_1463f0340 *a1, struct s_141ad0990_1 *a2)
{
    struct s_141ad0990_33 *v1;
    uint32_t v2;

    if (*(uint8_t *)&g_1485687c1 != 0) {
        return;
    }
    if ((uint8_t)sub_141ad0a00(((struct s_1400c0340_33 *)(a1)), ((struct s_14179d4f0_32 *)(a2->f0x10_64)), ((struct s_141ad0a00_2 *)(a2->f0x18_64))) == 0) {
        return;
    }
    if ((a2->f0x38_8 & 1) != 0) {
        v1 = ((struct s_14179d4f0_33 *)(*(ptr_u *)(a2->f0x10_64 + 16)));
        v2 = v1->f0x348_32;
        if (((uint8_t)v2 & 0x10) != 0) {
            return;
        }
        if (((v2 & 0x800000) | (v1->f0x34c_32 & 0x20)) != 0) {
            return;
        }
    }
    ((struct class_1463f0340 *)(a1))->vf7(a2);
    sub_14179d570(a1); return;
}
