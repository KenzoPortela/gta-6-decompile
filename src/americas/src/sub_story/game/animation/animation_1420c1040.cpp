#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c1040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141b93ac0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t class_1465cc300::vf4()
{
    struct s_1420c1040_32 *v1;
    uint64_t v2;
    uint128_t local_38;
    uint8_t local_28[12];

    sub_140bdc940(this);
    v1 = (struct s_1420c1040_32 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_144db7a60(v1)));
    if (v2 != 0) {
        local_38 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_38, local_28);
        this->f0x88_32 = *(uint32_u *)&local_28[8];
    }
    if (*(uint8_t *)(this->f0x8_64 + 32) == 0) {
        this->f0x8c_8 = this->f0x8c_8 | 1;
    }
    return sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(v1->f0x10_64 + 156), this, *(uint32_u *)&g_149aa0538);
}

void class_1465cc300::vf6()
{
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149aa0538); return;
}
