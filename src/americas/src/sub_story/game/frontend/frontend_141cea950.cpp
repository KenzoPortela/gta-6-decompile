#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141cea950.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/frontend/AccountSetting.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void class_1463dc0e0::sub_141cea950(uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    struct s_14324b430_1 *v2;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a4,   &v1);
    if ((uint32_t)v1 == 0) {
        return;
    }
    v2 = (struct s_14324b430_1 *)sub_14324b3e0(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adade0)), 1, 1150, 0x23f8920f); return;
    }
    this->sub_14324b3f0(v2, a3, (uint32_t)v1); return;
}
