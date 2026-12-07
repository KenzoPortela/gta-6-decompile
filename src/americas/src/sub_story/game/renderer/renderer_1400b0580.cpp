#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0620.h"
#include "americas/src/sub_story/game/network/network_14402b020.h"

int8_t sub_1400b0580(void)
{
    sub_1400b05a0();
    *(uint32_u *)&g_1499a6d30 = 1;
    return 1;
}

void sub_1400b05a0(void)
{
    uint64_t v1;

    sub_1400b0620(((struct s_1400b0620_0 *)(*(uint64_u *)&g_149975a40)), 0, 0, ((void *)(*(uint64_u *)&g_14a02dfb8 + 2048)));
    v1 = ((uint64_t)(((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0))->sub_1400b05e0()));
    *(uint64_u *)(*(uint64_u *)&g_149975a40 + 32) = v1;
    return;
}

void *class_146567010::sub_1400b05e0()
{
    this->f0x4e8_64 = (uint64_t)sub_14402b020;
    this->f0x4f0_32 = 0;
    this->f0x4f4_16 = 4101;
    this->f0x4f0_16 = 1;
    return ((char *)((void *)this)) + 1256;
}
