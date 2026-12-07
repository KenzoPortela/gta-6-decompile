#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/text/text_1422fcfb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"

struct class_1461bcb50 *sub_142350850(void)
{
    struct class_1461bcb50 *v1;

    v1 = (struct class_1461bcb50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->vt = ((struct class_1461bcb50_vtbl *)((void *)&g_1461bcb50));
        ((struct class_1461b32e0 *)((struct class_1461b32e0 *)((uint64_t)v1 + 24)))->ctor();
    }
    return v1;
}

void sub_1423508a0(uint64_t a1, struct class_1461bcb50 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    a2->vt = ((struct class_1461bcb50_vtbl *)((void *)&g_1461bcb50));
    v1 = ((char *)((void *)a2)) + 24;
    ((struct class_1461b32e0 *)((struct class_1461b32e0 *)v1))->ctor(); return;
}

struct class_1461b32e0 *class_1461b32e0::ctor()
{
    ((struct class_1461b2890 *)((struct class_1461b2890 *)this))->ctor();
    this->vt = ((struct class_1461b32e0_vtbl *)((void *)&g_1461b32e0));
    return this;
}

struct class_1461b32e0 *class_1461b32e0::deleting_dtor(uint32_t a2)
{
    sub_142350a30(((struct class_1461b2890 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

int8_t class_1461b32e0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423509e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b2890__vf1(((uint64_t)((struct class_1461b2890 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b32e0__vf2(uint64_t a1, void *a2)
{
    sub_1423509e0(a2);
    return a2;
}

void *sub_142350980(uint64_t a1, void *a2)
{
    class_1461b2890__vf2(((uint64_t)((struct class_1461b2890 *)__noarg)), a2);
    return a2;
}

struct class_14659e650 *class_1461b32e0__vf29(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468624e8));
}

void *class_1461b2890__vf2(uint64_t a1, void *a2)
{
    sub_1423509d0(a2);
    return a2;
}

void sub_1423509d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146860d80;
    return;
}

void sub_1423509e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468624f8;
    return;
}

int8_t class_1461b2890__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423509d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9480__vf1(((uint64_t)((struct class_1461a9480 *)__noarg)), &local_18);
    }
    return v3;
}

void sub_142350a30(struct class_1461b2890 *a1)
{
    sub_142307a80(((struct class_1461a9480 *)(a1)));
    ((struct class_1461b2890 *)(a1))->dtor(); return;
}

void class_1461b2890::dtor()
{
    void *v1;

    this->vt = ((struct class_1461b2890_vtbl *)((void *)&g_1461b2890));
    v1 = (void *)this->f0x78_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->dtor(); return;
}

struct class_1461b2890 *class_1461b2890::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_1461b2890__vf29(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146860d70));
}

struct class_1461bcb50 *class_1461bcb50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bcb50_vtbl *)((void *)&g_1461bcb50));
    sub_142350a30(((struct class_1461b2890 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}
