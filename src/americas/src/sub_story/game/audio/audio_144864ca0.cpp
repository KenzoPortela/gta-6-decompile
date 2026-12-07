#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144864ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/audio/audio_144864bf0.h"

uint64_t class_146682e10::vf16()
{
    struct s_144864ca0_32 *v1;

    v1 = (struct s_144864ca0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v1 = (struct s_144864ca0_32 *)sub_14452f9d0(((struct s_140bf5280_0 *)(*(uint64_u *)&g_14ab73228 + 304)), v1->f0x3c_32);
        this->f0x14_8 = 1;
    }
    return (uint64_t)v1;
}
