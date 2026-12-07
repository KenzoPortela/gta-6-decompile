#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e22b0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/network/network_141a143f0.h"
#include "americas/src/sub_story/game/network/network_141bfa9f0.h"
#include "americas/src/sub_story/game/script/script_141bfaac0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfac00.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/physics/physics_142bb6bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458e22b0(void)
{
    struct class_146301050 *v1;

    if (*(uint64_u *)&g_1499aa6b8 != 0) {
        return;
    }
    v1 = (struct class_146301050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(720, 16);
    ((struct class_146301050 *)(v1))->ctor();
    v1->vt = ((struct class_146301050_vtbl *)((void *)&g_146301050));
    *(ptr_u *)&g_1499aa6b8 = v1;
    ((struct class_146301050 *)(v1))->sub_1458e2300(); return;
}

int32_t class_146301050::sub_1458e2300()
{
    sub_1458e2330(((char *)((void *)this)) + 544);
    return sub_141bfaac0(((struct s_1409dd860_0 *)(((char *)((void *)this)) + 32)));
}

void sub_1458e2330(void *a1)
{
    sub_141bfac00(((uint64_t)(a1))); return;
}

struct class_146301050 *class_146301050::ctor()
{
    this->vt = ((struct class_146301050_vtbl *)((void *)&g_146301050));
    ((struct class_1461981b8 *)((struct class_1461981b8 *)((uint64_t)this + 16)))->ctor();
    sub_141bfa9f0(((struct s_1409dd860_0 *)(((char *)((void *)this)) + 32)));
    ((struct class_146301058 *)((struct class_146301058 *)((uint64_t)this + 544)))->ctor();
    this->f0x2b4_16 = 0;
    this->f0x2b0_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    this->f0x238_64 = (uint64_t)&g_146301b80;
    this->f0x2b8_8 = 0;
    return this;
}

struct class_1461981b8 *class_1461981b8::ctor()
{
    this->vt = ((struct class_1461981b8_vtbl *)((void *)&g_1461981b8));
    return this;
}

struct class_146301058 *class_146301058::ctor()
{
    this->vt = ((struct class_146301058_vtbl *)((void *)&g_146301058));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
