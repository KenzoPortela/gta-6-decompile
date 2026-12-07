#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671cef0 *sub_144ca6570(void)
{
    struct class_14671cef0 *v1;

    v1 = (struct class_14671cef0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671cef0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca65a0(uint64_t a1, struct class_14671cef0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cef0 *)(a2))->ctor(); return;
}

struct class_14671cef0 *class_14671cef0::ctor()
{
    this->vt = ((struct class_14671cef0_vtbl *)((void *)&g_14671cef0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_8 = 0;
    return this;
}

struct class_14671cef0 *class_14671cef0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14671cef0_vtbl *)((void *)&g_14671cef0));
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
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
