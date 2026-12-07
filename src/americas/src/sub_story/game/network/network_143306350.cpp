#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143306350.h"
#include "americas/src/sub_story/game/peds/peds_143304bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f5110 *sub_143306350(void)
{
    struct class_1463f5110 *v1;

    v1 = (struct class_1463f5110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = ((struct class_1463f5110_vtbl *)((void *)&g_1463f5110));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}

void sub_143306390(uint64_t a1, struct class_1463f5110 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->vt = ((struct class_1463f5110_vtbl *)((void *)&g_1463f5110));
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}

struct class_1463f5110 *class_1463f5110::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463f5110_vtbl *)((void *)&g_1463f5110));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->vt = ((struct class_1463f5110_vtbl *)((void *)&g_1463f31c0));
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
