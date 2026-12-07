#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cedac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146542d50 *sub_143cedac0(void)
{
    struct class_146542d50 *v1;

    v1 = (struct class_146542d50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_146542d50_vtbl *)((void *)&g_146542d50));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
    }
    return v1;
}

void sub_143cedb10(uint64_t a1, struct class_146542d50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_146542d50_vtbl *)((void *)&g_146542d50));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
    }
    return;
}

struct class_146542d50 *class_146542d50::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146542d50_vtbl *)((void *)&g_146542d50));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x3a_16 != 0) {
        v2 = this->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x2a_16 != 0) {
        v3 = this->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x1a_16 != 0) {
        v4 = this->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
