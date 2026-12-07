#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141651200.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146196c80 *class_146196cb0__vf22(void)
{
    struct class_146196c80 *v1;

    v1 = (struct class_146196c80 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_146196c80 *)(v1))->ctor();
    }
    return v1;
}

struct class_146196c80 *class_146196c80::ctor()
{
    this->vt = ((struct class_146196c80_vtbl *)((void *)&g_146196c80));
    sub_141651260(((struct s_14007da30_36 *)(((char *)((void *)this)) + 8)));
    this->f0x30_8 = 0;
    return this;
}

struct s_141651260_0 *sub_141651260(struct s_141651260_0 *a1)
{
    sub_14055fef0(((struct s_14002aae0_0 *)(a1)));
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x1d_64 = 0;
    return a1;
}

uint64_t class_14619a4c0::vf22()
{
    struct class_1461981f0 *v1;

    this->f0x17_8 = 0;
    this->f0x1d_8 = 1;
    this->f0x18_16 = 0xffff;
    if ((int16_t)this->f0x1a_16 < 0) {
        return ((uint64_t)(class_146196cb0__vf22()));
    }
    v1 = (struct class_1461981f0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_146196c80 *)((struct class_146196c80 *)v1))->ctor();
        v1->vt = ((struct class_1461981f0_vtbl *)((void *)&g_1461981f0));
        v1->f0x38_32 = 0;
    }
    return (uint64_t)v1;
}
