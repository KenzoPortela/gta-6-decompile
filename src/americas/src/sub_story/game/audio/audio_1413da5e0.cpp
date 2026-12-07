#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413da5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146495c20::sub_1413da5e0(struct s_1413da5e0_1 *a2)
{
    struct s_1413da5e0_34 *v1;
    uint16_t v2, v3;
    uint64_t v4, v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1413da5e0_34 *)a2->f0x38_64;
    if (v1 != NULL) {
        v2 = *(uint16_u *)(sub_144e59150(v1->f0x9c_32) + 348);
        v3 = *(uint32_u *)(((char *)(sub_144ef6450(v2))) + 152);
        v4 = sub_140329f40(v1, 0xe4401c70);
        v5 = sub_140329f40(v1, 0x10b07abf);
        if ((v3 >> 8) & 1 || (uint8_t)v4 != 0 || (uint8_t)v5 != 0) {
            return v5;
        }
    }
    v5 = sub_144e58980(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v5 != 0) {
        return v5;
    }
    v5 = this->vt->vf165(this);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    return this->vt->vf166(this, a2);
}
