#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144864bf0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1411c66f0.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"

void class_146682e10::vf5()
{
    struct s_144864bf0_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_144864bf0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)(*(uint64_u *)&g_14ab73228 + 304);
        v3 = sub_1411c66f0(((void *)(v1->f0x8_64)));
        this->f0x10_32 = (uint32_t)sub_14452faa0(((struct s_1400fb5b0_0 *)(v2)), v1->f0x3c_32, (uint32_t)v3);
    }
    return;
}
