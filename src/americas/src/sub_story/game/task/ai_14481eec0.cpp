#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14481eec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667ffc0 *sub_14481eec0(void)
{
    struct class_14667ffc0 *v1;

    v1 = (struct class_14667ffc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_14667ffc0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14481eef0(uint64_t a1, struct class_14667ffc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14667ffc0 *)(a2))->ctor(); return;
}

struct class_14667ffc0 *class_14667ffc0::ctor()
{
    this->vt = ((struct class_14667ffc0_vtbl *)((void *)&g_14667ffc0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f8000003f800000;
    return this;
}

struct class_14667ffc0 *class_14667ffc0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14667ffc0_vtbl *)((void *)&g_14667ffc0));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
