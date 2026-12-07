#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3cc50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073cd0.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/system/system_144e3cd60.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void sub_144e3cc50(struct s_144e3cc50_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v6;

    if ((uint8_t)sub_144e3cd60(a1) != 0) {
        a1->f0xe9_8 = a1->f0xe9_8 & 0xfe;
    } else {
        v1 = (void *)a1->f0x0_64;
        v2 = *(uint64_u *)(v1 + 576);
        if (v2 != (uint64_t)class_1461f7650__vf72) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a1)   != 0) {
                a1->f0xe9_8 = a1->f0xe9_8 | 1;
                return;
            }
            v1 = (void *)a1->f0x0_64;
        } else if ((uint8_t)class_1461f7650__vf72((struct class_1461f7650 *)a1) != 0) {
            a1->f0xe9_8 = a1->f0xe9_8 | 1;
            return;
        }
        v3 = *(uint64_u *)(v1 + 584);
        if (v3 != (uint64_t)sub_144f6f700) {
            v4 = ((fn_t)v3)(a1);
            v5 = a1->f0xe8_32;
            if ((uint8_t)v4 == 0) {
                a1->f0xe8_32 = v5 & 0xfffffeff;
                sub_140073cd0(a1); return;
            }
            v6 = v5;
        } else {
            v6 = a1->f0xe8_32;
        }
        a1->f0xe8_32 = v6 | 0x100;
    }
    return;
}

int8_t class_1461f7650__vf72(struct class_1461f7650 *self)
{
    return sub_144e3cd10(self->f0x9c_32);
}
