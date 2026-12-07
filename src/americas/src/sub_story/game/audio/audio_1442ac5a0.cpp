#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ac5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d9880 *sub_1442ac5a0(void)
{
    struct class_1465d9880 *v1;

    v1 = (struct class_1465d9880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465d9880_vtbl *)((void *)&g_1465d9880));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}

void sub_1442ac5e0(uint64_t a1, struct class_1465d9880 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465d9880_vtbl *)((void *)&g_1465d9880));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
    }
    return;
}

struct class_1465d9880 *class_1465d9880::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465d9880_vtbl *)((void *)&g_1465d9880));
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
