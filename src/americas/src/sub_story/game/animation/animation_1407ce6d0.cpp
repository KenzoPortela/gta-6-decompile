#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/peds/peds_14038e0f0.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/network/network_1420a6230.h"
#include "americas/src/sub_story/game/task/ai_14257f820.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee600.h"

void sub_1407ce6d0(void)
{
    uint64_t v1;
    struct s_1407ce740_0 *v2;

    *(uint8_t *)&g_147f0a498 = 1;
    v1 = sub_1407ce710();
    v2 = ((struct s_1407ce740_0 *)(*(ptr_u *)&g_14ab760a0));
    *(uint8_t *)&g_146c6fa54 = v1;
    ((struct class_146567010 *)(v2))->sub_1407ce740();
    ((struct class_14651ca30 *)(*(uint64_u *)&g_14a210c48))->sub_1407ce780();
    sub_1407ce7d0(((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0))); return;
}

int8_t sub_1407ce710(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        v1 = sub_144f7b6a0();
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return (*(uint8_t *)&g_14abbe2e1 ^ 1) & *(uint8_t *)&g_14aa552d0;
        }
    }
    return 0;
}

void class_146567010::sub_1407ce740()
{
    this->f0x752_8 = 1;
    if (*(uint8_t *)&g_146c6fa55 == 0) {
        this->f0x480_8 = this->f0x480_8 | 2;
    }
    this->sub_1420a6230(3);
    this->f0x753_16 = 0;
    return;
}

void class_14651ca30::sub_1407ce780()
{
    struct class_14651ca30 *v1;

    this->f0x508_64 = (uint64_t)&g_1499759d8;
    this->f0x628_64 = (uint64_t)&g_1499759d8;
    sub_1451ee600();
    v1 = ((struct class_14651ca30 *)(*(ptr_u *)&g_14a210c48));
    *(uint8_t *)&g_14999b0f8 = 1;
    v1->f0x9c8_8 = 1;
    sub_14509b3e0(((struct class_146186300 *)(this))); return;
}

void sub_1407ce7d0(struct class_146567010 *a1)
{
    struct s_1407ce7d0_32 *v1;

    v1 = ((struct s_1407ce7d0_32 *)(*(ptr_u *)&g_149975268));
    v1->f0x2000_32 = 0;
    v1->f0x200c_32 = 0;
    v1->f0x201c_32 = 0;
    v1->f0x202c_32 = 0;
    v1->f0x203c_32 = 0;
    v1->f0x209c_32 = 0;
    v1->f0x20fc_32 = 0;
    v1->f0x204c_32 = 0;
    v1->f0x20ac_32 = 0;
    v1->f0x210c_32 = 0;
    v1->f0x205c_32 = 0;
    v1->f0x20bc_32 = 0;
    v1->f0x211c_32 = 0;
    v1->f0x206c_32 = 0;
    v1->f0x20cc_32 = 0;
    v1->f0x212c_32 = 0;
    v1->f0x207c_32 = 0;
    v1->f0x20dc_32 = 0;
    v1->f0x213c_32 = 0;
    v1->f0x208c_32 = 0;
    v1->f0x20ec_32 = 0;
    v1->f0x214c_32 = 0;
    sub_14257f820();
    sub_14509b3e0(((struct class_146186300 *)(a1))); return;
}
