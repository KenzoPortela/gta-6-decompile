#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143707660.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_141ab4aa0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464eb920 *class_1464eb920::ctor(void *a2, struct s_1404e9720_34 *a3, struct s_143707660_3 *a4)
{
    v256_t v1, v2, v3, v4;

    ((struct class_14648d780 *)((struct class_14648d780 *)this))->ctor(0x3af42ca, a2, a3);
    this->vt = ((struct class_1464eb920_vtbl *)((void *)&g_1464eb920));
    this->f0x180_32 = a4->f0x0_32;
    this->f0x190_64 = a4->f0x10_64;
    this->f0x198_32 = a4->f0x18_32;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 416)), ((struct s_1404e9720_34 *)(((char *)((void *)a4)) + 32)));
    this->f0x1e0_32 = a4->f0x60_32;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 496)), ((struct s_1404e9720_34 *)(((char *)((void *)a4)) + 112)));
    v1 = *(v256_u *)(((char *)((void *)a4)) + 176);
    v2 = *(v256_u *)(((char *)((void *)a4)) + 208);
    *(v256_u *)(((char *)((void *)this)) + 612) = *(v256_u *)(((char *)((void *)a4)) + 228);
    *(v256_u *)(((char *)((void *)this)) + 592) = v2;
    *(v256_u *)(((char *)((void *)this)) + 560) = v1;
    *(v256_u *)(((char *)((void *)this)) + 648) = *(v256_u *)(((char *)((void *)a4)) + 264);
    this->f0x2a8_32 = a4->f0x128_32;
    this->f0x2b8_8 = a4->f0x138_8;
    this->f0x2b0_64 = a4->f0x130_64;
    *(v256_u *)(((char *)((void *)this)) + 704) = *(v256_u *)(((char *)((void *)a4)) + 320);
    this->f0x2e0_32 = a4->f0x160_32;
    this->f0x2f0_8 = a4->f0x170_8;
    this->f0x2e8_64 = a4->f0x168_64;
    *(v256_u *)(((char *)((void *)this)) + 760) = *(v256_u *)(((char *)((void *)a4)) + 376);
    this->f0x318_32 = a4->f0x198_32;
    this->f0x328_8 = a4->f0x1a8_8;
    this->f0x320_64 = a4->f0x1a0_64;
    v3 = *(v256_u *)(((char *)((void *)a4)) + 432);
    v4 = *(v256_u *)(((char *)((void *)a4)) + 476);
    *(v256_u *)(((char *)((void *)this)) + 848) = *(v256_u *)(((char *)((void *)a4)) + 464);
    *(v256_u *)(((char *)((void *)this)) + 816) = v3;
    *(v256_u *)(((char *)((void *)this)) + 860) = v4;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 896)), ((struct s_1404e9720_34 *)(((char *)((void *)a4)) + 512)));
    this->f0x3c0_32 = a4->f0x240_32;
    return this;
}
