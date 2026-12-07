#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141263b30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140d841d0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct class_1465f6360 *class_1465f6360::ctor(void *a2, float a3)
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_1465f6360_vtbl *)((void *)&g_1465f6360));
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)a2;
    this->f0x40_32 = as_u32(a3);
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 80)));
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    sub_141263ba0(this);
    return this;
}

void sub_141263ba0(struct class_1465f6360 *a1)
{
    a1->f0x90_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 232) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    a1->f0xd0_64 = 0x3e0ef34d;
    return;
}
