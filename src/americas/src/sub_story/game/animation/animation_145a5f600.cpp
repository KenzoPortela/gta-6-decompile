#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5f600.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/task/ai_141cf76e0.h"
#include "americas/src/sub_story/game/task/ai_144245840.h"

struct class_1465b9db0 *class_146646ff0::vf1()
{
    struct class_1465b9db0 *v1;

    v1 = (struct class_1465b9db0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9db0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9db0 *class_1465b9db0::ctor(struct class_146646ff0 *a2)
{
    uint32_t v1;

    ((struct class_1465bea40 *)((struct class_1465bea40 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9db0_vtbl *)((void *)&g_1465b9db0));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 96)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 128)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 160)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 192)))->ctor();
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 248)), 0.0f, 0.0f);
    v1 = a2->f0x18_32;
    this->f0xc8_32 = v1;
    this->f0xa8_32 = v1;
    this->f0x68_32 = v1;
    this->f0x88_32 = v1;
    this->f0x108_32 = a2->f0x1c_32;
    return this;
}
