#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d44270.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/task/ai_140cf2560.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14636feb0 *class_14636feb0::ctor(void *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->vt = ((struct class_14636feb0_vtbl *)((void *)&g_14636feb0));
    this->f0x1c_16 = 257;
    this->f0x18_32 = 0;
    this->f0x10_64 = (uint64_t)&g_1466c3510;
    sub_140cf25b0(((struct s_140cf25b0_0 *)(((char *)((void *)this)) + 32)));
    sub_140cf2560(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 16)));
    this->f0xd0_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    return this;
}

struct class_14636feb0 *class_14636feb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14636feb0_vtbl *)((void *)&g_14636feb0));
    this->f0x10_64 = (uint64_t)&g_1466c3510;
    this->f0x8c_64 = 16;
    sub_140dc6fb0(((struct s_140dc6fb0_0 *)(((char *)((void *)this)) + 80)));
    this->f0x10_64 = (uint64_t)&g_146302d80;
    if (this->f0x1d_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 16)));
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}
