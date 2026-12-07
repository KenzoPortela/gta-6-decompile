#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144031cf0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144030100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1465980c0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_144031d40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_144030730(v1);
    }
    return 1;
}

void *class_1465980c0__vf2(uint64_t a1, void *a2)
{
    sub_144031d40(a2);
    return a2;
}

void sub_144031d40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70b78;
    return;
}

struct class_14659e650 *class_146597ff0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70b48));
}

struct class_146597ff0 *sub_144031d60(void)
{
    struct class_146597ff0 *v1;

    v1 = (struct class_146597ff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(264, 8);
    if (v1 != NULL) {
        ((struct class_146597ff0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144031d90(uint64_t a1, struct class_146597ff0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146597ff0 *)(a2))->ctor(); return;
}

struct class_146597ff0 *class_146597ff0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->f0xf8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 212) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146597ff0_vtbl *)((void *)&g_146597ff0));
    return this;
}

int8_t class_146597ff0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_144031e50(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_144030730(v1);
    }
    return 1;
}

void *class_146597ff0__vf2(uint64_t a1, void *a2)
{
    sub_144031e50(a2);
    return a2;
}

void sub_144031e50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70b58;
    return;
}
