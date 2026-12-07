#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f6e3d0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_1403e35c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

uint64_t class_1461ced80::vf8(uint32_t a2)
{
    struct s_141f6e3d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141f6e3d0_32 *)sub_144da24a0(this, a2);
    v1->f0x24_32 = (v1->f0x24_32 & 0xfffefdff) | 0x200;
    v2 = this->f0x2b8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((fn_t)v2)(v1);
    }
    return ((uint64_t)(sub_1403e35c0(this, a2)));
}
