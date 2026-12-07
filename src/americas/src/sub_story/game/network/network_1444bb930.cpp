#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444bb930.h"
#include "americas/src/sub_story/game/audio/audio_140388070.h"
#include "americas/src/sub_story/game/streaming/streaming_14226f5d0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

void sub_1444bb930(uint64_t a1, struct class_1466239c0 *a2, void *a3)
{
    v256_t v1, v2;

    if (a2 != NULL) {
        a2->vt = ((struct class_1466239c0_vtbl *)((void *)&g_1466239c0));
        v1 = *(v256_u *)(((char *)(a3)) + 8);
        v2 = *(v256_u *)(((char *)(a3)) + 64);
        *(v256_u *)(((char *)((void *)a2)) + 40) = *(v256_u *)(((char *)(a3)) + 40);
        *(v256_u *)(((char *)((void *)a2)) + 8) = v1;
        *(v256_u *)(((char *)((void *)a2)) + 64) = v2;
    }
    return;
}

void sub_1444bb970(struct class_1466239c0 *a1)
{
    if (a1 != NULL) {
        ((struct class_1466239c0 *)(a1))->ctor(); return;
    }
    return;
}

void sub_1444bb980(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_149e249b8))); return;
}

struct class_1466239c0 *class_1466239c0::ctor()
{
    this->vt = ((struct class_1466239c0_vtbl *)((void *)&g_1466239c0));
    sub_1444bb9e0(((struct s_1444bb9e0_0 *)(((char *)((void *)this)) + 8)));
    sub_1444bb9e0(((struct s_1444bb9e0_0 *)(((char *)((void *)this)) + 48)));
    this->f0x58_64 = 0;
    sub_142271bc0(((struct s_142271fc0_0 *)(sub_140388070())));
    return this;
}

struct s_1444bb9e0_0 *sub_1444bb9e0(struct s_1444bb9e0_0 *a1)
{
    a1->f0x0_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_32 = 1;
    a1->f0x20_32 = 0;
    a1->f0x24_16 = 0;
    return a1;
}

void class_1466239c0::vf4(struct class_1466239c0 *a2)
{
    v256_t v1, v2;

    if (a2 != NULL) {
        a2->vt = ((struct class_1466239c0_vtbl *)((void *)&g_1466239c0));
        v1 = *(v256_u *)(((char *)((void *)this)) + 8);
        v2 = *(v256_u *)(((char *)((void *)this)) + 64);
        *(v256_u *)(((char *)((void *)a2)) + 40) = *(v256_u *)(((char *)((void *)this)) + 40);
        *(v256_u *)(((char *)((void *)a2)) + 8) = v1;
        *(v256_u *)(((char *)((void *)a2)) + 64) = v2;
    }
    return;
}
