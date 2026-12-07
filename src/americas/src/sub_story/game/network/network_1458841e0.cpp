#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458841e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/task/ai_141b8b340.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"

struct class_1465b8eb0 *class_1466466a0::vf1()
{
    struct class_1465b8eb0 *v1;

    v1 = (struct class_1465b8eb0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b8eb0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b8eb0 *class_1465b8eb0::ctor(struct class_1466466a0 *a2)
{
    ((struct class_1465bdcb0 *)((struct class_1465bdcb0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b8eb0_vtbl *)((void *)&g_1465b8eb0));
    ((struct class_1465b6230 *)((struct class_1465b6230 *)((uint64_t)this + 96)))->ctor();
    this->f0xc8_64 = 0;
    return this;
}

struct class_1465b6230 *class_1465b6230::ctor()
{
    ((struct class_146641260 *)((struct class_146641260 *)this))->ctor();
    this->vt = ((struct class_1465b6230_vtbl *)((void *)&g_1465b6230));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0x3f8000003f800000;
    this->f0x58_32 = 1;
    return this;
}
