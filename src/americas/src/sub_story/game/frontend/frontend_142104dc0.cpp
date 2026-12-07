#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142104dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"

int8_t class_146642480::vf4()
{
    struct s_142104dc0_33 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;

    v1 = ((struct s_1401774e0_33 *)(*(ptr_u *)(sub_144fd3950() + 120)));
    v2 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x60_8);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = 1;
    } else {
        v4 = *(uint32_u *)&g_14a958358 - *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)this->f0x14_8 << 2) + 80);
        v3 = v4 <= this->f0x10_32;
    }
    return v3;
}
