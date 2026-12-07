#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed01a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655f538 *sub_143ed01a0(void)
{
    struct class_14655f538 *v1;

    v1 = (struct class_14655f538 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655f538_vtbl *)((void *)&g_14655f538));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return v1;
}

void sub_143ed01e0(uint64_t a1, struct class_14655f538 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14655f538_vtbl *)((void *)&g_14655f538));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}

struct class_14655f538 *class_14655f538::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_14655f538__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6dab8));
}

void class_14655f538::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4;

    this->vt = ((struct class_14655f538_vtbl *)((void *)&g_14655f538));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0x10_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    this->f0x24_32 = 0;
    v5 = this->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v6 = this->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
