#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b404b0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/animation/animation_141079be0.h"
#include "americas/src/sub_story/game/animation/animation_141d46810.h"
#include "americas/src/sub_story/game/network/network_141d66380.h"
#include "americas/src/sub_story/game/network/network_141d66670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145538d80.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba3e0.h"

void sub_145b404b0(void)
{
    struct s_145b40500_0 *v1;

    if (*(uint64_u *)&g_14ab5d090 != 0) {
        return;
    }
    v1 = (struct s_145b40500_0 *)sub_144f97130(656);
    sub_145b40550(v1);
    *(ptr_u *)&g_14ab5d090 = v1;
    sub_145b40500(v1, 2); return;
}

void sub_145b40500(struct s_145b40500_0 *a1, uint64_t a2)
{
    sub_141d66670(a1, a2);
    sub_145b40530(((struct s_145b40530_0 *)(((char *)((void *)a1)) + 128)), ((struct s_141d66670_32 *)(a1->f0x28_64))); return;
}

void sub_145b40530(struct s_145b40530_0 *a1, struct s_145b40530_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a1->f0x40_32 = a2->f0x10_32;
    sub_141d66380(((struct s_141d66380_0 *)(a1)), ((struct s_140040120_33 *)(a2))); return;
}

struct s_145b40550_0 *sub_145b40550(struct s_145b40550_0 *a1)
{
    a1->f0x27_8 = 0;
    a1->f0x28_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0;
    ((struct class_1465fd810 *)((struct class_1465fd810 *)((uint64_t)a1 + 48)))->ctor(0);
    sub_145b405f0(((struct s_145b40530_0 *)(((char *)((void *)a1)) + 128)));
    return a1;
}

struct class_1465fd810 *class_1465fd810::ctor(uint8_t a2)
{
    ((struct class_14659ef10 *)((struct class_14659ef10 *)this))->ctor();
    this->vt = ((struct class_1465fd810_vtbl *)((void *)&g_1465fd810));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    sub_145538d80(((struct s_1405e0540_0 *)(((char *)((void *)this)) + 40)), a2);
    return this;
}

struct s_145b405f0_0 *sub_145b405f0(struct s_145b405f0_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x40_32 = 0;
    sub_145bba760(((struct s_145bba760_0 *)(((char *)((void *)a1)) + 72)));
    a1->f0x208_8 = a1->f0x208_8 & 0xfe;
    return a1;
}
