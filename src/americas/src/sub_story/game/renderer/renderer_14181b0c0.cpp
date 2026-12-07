#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b0c0.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"

struct class_146309480 *class_146309480::ctor_2(uint16_t a2, struct s_1404372d0_0 *a3)
{
    this->vt = ((struct class_146309480_vtbl *)((void *)&g_14630abf0));
    this->f0x8_16 = a2;
    this->f0xc_64 = 0;
    sub_14512af20(((struct s_140007b80_0 *)(((char *)((void *)this)) + 24)), a3);
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->vt = ((struct class_146309480_vtbl *)((void *)&g_146309480));
    return this;
}
