#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597cbc0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/stats/stats_142c287e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347060 *sub_14597cbc0(void)
{
    struct class_146347060 *v1;

    v1 = (struct class_146347060 *)sub_144d9c160(96, 8);
    if (v1 != NULL) {
        ((struct class_146347060 *)(v1))->ctor();
    }
    return v1;
}

struct class_146347060 *class_146347060::ctor()
{
    this->f0x8_32 = 0;
    this->vt = (void *)&g_146347060;
    *(uint64_u *)((void *)this + 16) = 0xbf800000bf800000;
    *(uint64_u *)((void *)this + 24) = 0xbf800000bf800000;
    sub_1407cc710((void *)this + 32);
    sub_1407cc710((void *)this + 40);
    sub_1407cc710((void *)this + 48);
    sub_1407cc710((void *)this + 56);
    sub_1407cc710((void *)this + 64);
    sub_1407cc710((void *)this + 72);
    sub_1407cc710((void *)this + 80);
    this->f0x58_32 = 0;
    return this;
}
