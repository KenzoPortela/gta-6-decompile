#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458f0e90.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"
#include "americas/src/sub_story/game/network/network_140e79e40.h"
#include "americas/src/sub_story/game/network/network_141c09250.h"

struct class_14654d438 *class_14654d438::ctor(struct s_1458f0e90_1 *a2)
{
    v256_t v1, v2, v3;

    this->vt = ((struct class_14654d438_vtbl *)((void *)&g_14654d438));
    *(uint128_u *)(((char *)((void *)this)) + 16) = *(uint128_u *)a2;
    sub_141c09250(((struct s_140746d90_0 *)(((char *)((void *)this)) + 32)), ((struct s_140746d90_1 *)(((char *)((void *)a2)) + 16)));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)((void *)this)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)(((char *)((void *)this)) + 96) = v1;
    sub_1403df4a0(((char *)((void *)this)) + 128, a2->f0x70_32);
    this->f0x84_16 = a2->f0x74_16;
    sub_1403df4a0(((char *)((void *)this)) + 136, a2->f0x78_32);
    this->f0x8c_16 = a2->f0x7c_16;
    this->f0x90_16 = a2->f0x80_16;
    this->f0x98_64 = a2->f0x88_64;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 144);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 176);
    *(v256_u *)(((char *)((void *)this)) + 222) = *(v256_u *)(((char *)((void *)a2)) + 206);
    *(v256_u *)(((char *)((void *)this)) + 192) = v3;
    *(v256_u *)(((char *)((void *)this)) + 160) = v2;
    this->f0x8_64 = (uint64_t)this;
    return this;
}
