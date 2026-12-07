#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a35fa0.h"
#include "americas/src/sub_story/game/task/ai_1403d5c30.h"

int8_t class_146516450::vf4(void *a2, int32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = this->vt->vf1__purecall(this);
    v2 = ((int32_t)this->f0x298_32 > a3) & (a3 > -1) & (uint8_t)v1;
    if (v2 == 1) {
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)a3 << 2) + 152);
    }
    return v2;
}
