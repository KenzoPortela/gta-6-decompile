#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa3ac0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

void sub_144aa3ac0(struct s_144aa3ac0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa3ac0_32 *v3;
    struct s_144aa3ac0_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa3ac0_32 *)sub_140d35050(local_18);
    if (v3 != NULL && (uint8_t)(v3->f0xfa_8 - 7) <= 1) {
        v4 = (struct s_144aa3ac0_33 *)sub_145504340(v3->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x10_32 = (v4->f0x10_32 & 0xfffff7ff) | ((uint32_t)a2 << 11);
        }
    }
    return;
}
