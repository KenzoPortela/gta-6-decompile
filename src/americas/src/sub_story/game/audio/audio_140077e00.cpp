#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140077e00.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"

int32_t class_14652c520::vf6(uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = ((struct class_14652c220 *)((struct class_14652c220 *)this))->vf6(a2, a3);
    if ((uint8_t)v1 != 0) {
        this->vt->vf19(this, 5);
        sub_14075def0(((struct s_140071fe0_1 *)(this)), (uint32_t)a3);
        v1 = (uint32_t)v1;
    }
    return v1;
}
