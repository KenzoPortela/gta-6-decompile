#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14364fbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647bdd0 *sub_14364fbc0(void)
{
    struct class_14647bdd0 *v1;

    v1 = (struct class_14647bdd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14647bdd0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14364fbf0(uint64_t a1, struct class_14647bdd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647bdd0 *)(a2))->ctor(); return;
}

struct class_14647bdd0 *class_14647bdd0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647bdd0_vtbl *)((void *)&g_14647bdd0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x10_32 = 0xcd67d489;
    return this;
}

struct class_14647bdd0 *class_14647bdd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14647bdd0_vtbl *)((void *)&g_14647bdd0));
    if (this->f0x52_16 != 0) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x42_16 != 0) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x32_16 != 0) {
        v3 = this->f0x28_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x22_16 != 0) {
        v4 = this->f0x18_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
