#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142079d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"

int8_t class_14652c220::sub_142079d70()
{
    uint64_t v1;
    uint8_t v2;
    struct s_142079d70_32 *v3;
    uint32_t v4;

    v1 = this->vt->vf21(this);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = *(uint32_u *)&g_146c133e8 == ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4);
    }
    return v2;
}
