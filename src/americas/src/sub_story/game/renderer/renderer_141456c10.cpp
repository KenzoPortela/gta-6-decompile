#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141456c10.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/audio/audio_141153260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146472650 *class_146472650::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146472650_vtbl *)((void *)&g_146472650));
    this->vf1();
    this->f0x9c_64 = 16;
    sub_140dc6fb0(((struct s_140dc6fb0_0 *)(((char *)((void *)this)) + 96)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void class_146472650::vf1()
{
    uint64_t v1;

    ((struct class_146472510 *)((struct class_146472510 *)this))->vf1();
    v1 = this->f0xd0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0xd0_64 = 0;
    }
    sub_140dc6ff0(((struct s_140dc6fb0_0 *)(((char *)((void *)this)) + 96)));
    this->f0xdc_32 = 0;
    return;
}

uint128_t class_146472510::vf1()
{
    this->f0x2d_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    return 0;
}
