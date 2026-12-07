#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3ef00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_141b6fbe0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/audio/audio_143c43ee0.h"
#include "americas/src/sub_story/game/audio/audio_144c3edc0.h"

void class_146708d80::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c3ef00_32 *v1;
    struct s_141b6fbe0_0 *v2;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c3ef00_32 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        sub_142233900(); return;
    }
    v2 = (struct s_141b6fbe0_0 *)sub_140adfb80(v1->f0x9c_32);
    if (v2 != NULL && this->f0x98_8 == 0) {
        sub_141b6fbe0(v2, 6, 0); return;
    }
    return;
}
