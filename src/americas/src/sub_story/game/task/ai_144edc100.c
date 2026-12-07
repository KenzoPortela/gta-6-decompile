#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144edc100.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073cd0.h"
#include "americas/src/sub_story/game/audio/audio_140073d50.h"
#include "americas/src/sub_story/game/system/system_144e3cd60.h"
#include "americas/src/sub_story/game/task/ai_144edc1d0.h"
#include "americas/src/sub_story/game/task/ai_144edc220.h"

void sub_144edc100(struct s_144edc100_0 *a1)
{
    uint8_t v1;

    if ((uint8_t)sub_144e3cd60(a1) != 0) {
        a1->f0xe9_8 = a1->f0xe9_8 & 0xfe;
    } else if ((uint8_t)class_14633e180__vf72_off1((struct class_1462e6510 *)a1) != 0) {
        a1->f0xe9_8 = a1->f0xe9_8 | 1;
    } else {
        sub_144edc190(a1);
        v1 = (uint8_t)class_14633e180__vf73_off1((struct class_1462e6510 *)a1);
        a1->f0xe8_32 = (a1->f0xe8_32 & 0xfffffeff) | ((uint32_t)v1 << 8);
        if (v1 == 0) {
            sub_140073cd0(a1); return;
        }
    }
    return;
}

int8_t class_14633e180__vf72_off1(struct class_1462e6510 *self)
{
    return sub_144edc1d0(self->f0x9c_32);
}

void sub_144edc190(struct s_144edc190_0 *a1)
{
    uint64_t v1;

    if ((a1->f0x101_8 & 0x20) != 0) {
        v1 = sub_140073d50(a1);
        a1->f0x101_8 = (a1->f0x101_8 & 0xcf) | ((uint8_t)v1 << 4);
    }
    return;
}
