#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144398e60.h"
#include "americas/src/sub_story/game/renderer/renderer_143740fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465eee40 *sub_144398e60(void)
{
    struct class_1465eee40 *v1;

    v1 = (struct class_1465eee40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0003;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_1465eee40_vtbl *)((void *)&g_1465eee40));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_144398ea0(uint64_t a1, struct class_1465eee40 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0003;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1465eee40_vtbl *)((void *)&g_1465eee40));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_1465eee40 *class_1465eee40::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465eee40_vtbl *)((void *)&g_1465eee40));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
