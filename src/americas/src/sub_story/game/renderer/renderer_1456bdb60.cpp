#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdb60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"

int8_t class_146472a00::vf3(struct s_14003aff0_32 *a2, uint8_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((a3 & 0x10) == 0), 0)) {
        return 0;
    }
    v1 = this->f0x8_32;
    return (v1 == a2->f0x20_32) | (v1 == 0xf4240);
}
