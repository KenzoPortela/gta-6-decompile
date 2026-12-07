#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142fce300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b6920 *sub_142fce300(void)
{
    struct class_1463b6920 *v1;

    v1 = (struct class_1463b6920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_1463b6920_vtbl *)((void *)&g_1463b6920));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x28_8 = 1;
    }
    return v1;
}

void sub_142fce350(uint64_t a1, struct class_1463b6920 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_1463b6920_vtbl *)((void *)&g_1463b6920));
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x10_8 = 1;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x28_8 = 1;
    }
    return;
}

struct class_1463b6920 *class_1463b6920::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463b6920_vtbl *)((void *)&g_1463b6920));
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
