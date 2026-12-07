#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142256ac0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

struct class_146195f80 *class_146195f80::ctor_2()
{
    void *v1;

    sub_144ec8b40();
    ((struct class_14630da30 *)((struct class_14630da30 *)this))->ctor(((uint64_t)(sub_1418ba5f0())));
    v1 = ((char *)((void *)this)) + 112;
    this->f0x18_64 = (uint64_t)&g_146198058;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    this->f0x37_64 = 0;
    this->f0x3f_8 = 0;
    this->vt = ((struct class_146195f80_vtbl *)((void *)&g_146195f80));
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0x8646b488;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    sub_1418ba620(((struct s_1418ba620_0 *)(v1)), this);
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xd8_32 = 0x10001;
    this->f0xe0_32 = 0xffffffff;
    sub_1418ba660(((struct s_1418ba660_0 *)(v1)));
    return this;
}
