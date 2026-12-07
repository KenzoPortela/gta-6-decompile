#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142351dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/peds/peds_141a03ed0.h"
#include "americas/src/sub_story/game/text/text_1422fcfb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bc990 *sub_142351dd0(void)
{
    struct class_1461bc990 *v1;

    v1 = (struct class_1461bc990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bc990_vtbl *)((void *)&g_1461bc990));
        ((struct class_1461b30b0 *)((struct class_1461b30b0 *)((uint64_t)v1 + 24)))->ctor();
    }
    return v1;
}

void sub_142351e20(uint64_t a1, struct class_1461bc990 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    a2->vt = ((struct class_1461bc990_vtbl *)((void *)&g_1461bc990));
    v1 = ((char *)((void *)a2)) + 24;
    ((struct class_1461b30b0 *)((struct class_1461b30b0 *)v1))->ctor(); return;
}

struct class_1461b30b0 *class_1461b30b0::ctor()
{
    ((struct class_1461a9390 *)((struct class_1461a9390 *)this))->ctor();
    this->vt = ((struct class_1461b30b0_vtbl *)((void *)&g_1461b30b0));
    this->f0x28_32 = 0xffffffff;
    return this;
}

struct class_1461b30b0 *class_1461b30b0::deleting_dtor(uint32_t a2)
{
    sub_142351f30(((struct class_1461a9390 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_1461b30b0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142351f20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9390__vf1(((uint64_t)((struct class_1461a9390 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b30b0__vf2(uint64_t a1, void *a2)
{
    sub_142351f20(a2);
    return a2;
}

struct class_14659e650 *class_1461b30b0__vf29(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146862228));
}

void sub_142351f20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862238;
    return;
}

void sub_142351f30(struct class_1461a9390 *a1)
{
    sub_142307a80(((struct class_1461a9480 *)(a1)));
    ((struct class_1461a9390 *)(a1))->ctor_2(); return;
}

struct class_1461bc990 *class_1461bc990::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bc990_vtbl *)((void *)&g_1461bc990));
    sub_142351f30(((struct class_1461a9390 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
