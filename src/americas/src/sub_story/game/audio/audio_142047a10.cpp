#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142047a10.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140a33710.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int8_t class_1464f6dd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142047a10_32 *v1;
    uint8_t v2;
    struct s_142047a10_33 *v3;
    void *v4;
    uint32_t v5;
    uint64_t v6;

    v1 = (struct s_142047a10_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xfa_8;
    if (v2 > 6) {
        return 0;
    }
    if (!(((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = (struct s_142047a10_33 *)sub_144fe37f0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x38_64;
        v5 = (uint32_t)sub_14519e820(v3->f0x30_32, v4, *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104));
        if (v5 != -1) {
            v6 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20);
            return *(uint64_u *)(v3->f0x28_64 + (v6 << 3)) != 0;
        }
    }
    return 0;
}
