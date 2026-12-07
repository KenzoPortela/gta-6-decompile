#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0d2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ac0c0 *sub_142f0d2c0(void)
{
    struct class_1463ac0c0 *v1;

    v1 = (struct class_1463ac0c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
        v1->vt = ((struct class_1463ac0c0_vtbl *)((void *)&g_1463ac0c0));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_142f0d300(uint64_t a1, struct class_1463ac0c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0xc_8 = 0;
        a2->vt = ((struct class_1463ac0c0_vtbl *)((void *)&g_1463ac0c0));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_1463ac0c0 *class_1463ac0c0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_1463ac0c0_vtbl *)((void *)&g_1463ac0c0));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        v2 = this->f0x10_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v2 + v4)));
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
