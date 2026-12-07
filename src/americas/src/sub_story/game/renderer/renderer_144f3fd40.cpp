#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fd40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140328320.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int32_t class_1462e6bf0::vf63(uint8_t a2)
{
    uint64_t v1;

    v1 = ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf63(a2);
    if ((a2 & 2) != 0 && (this->f0x94_8 & 3) != 0) {
        sub_144f3fd80(this);
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_144f3fd80(struct class_1462e6bf0 *a1)
{
    void *v1;
    struct s_144f3fd80_32 *v2;
    uint64_t v3;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_144f3fd80_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14999e814);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10_16 != 0) {
        v3 = 0;
        do {
            sub_1400b80d0(((struct class_1462e68f0 *)(a1)), *(uint32_u *)(v2->f0x8_64 + (v3 << 2)), (uint32_t)v3);
            v3 = v3 + 1;
        } while (v3 < v2->f0x10_16);
    }
    return;
}
