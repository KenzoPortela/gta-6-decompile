#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442afa50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465d9270 *sub_1442afa50(void)
{
    struct class_1465d9270 *v1;

    v1 = (struct class_1465d9270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x8_32 = 0;
    v1->vt = ((struct class_1465d9270_vtbl *)((void *)&g_1465d9270));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x10_32 = 0;
    }
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    return v1;
}

void sub_1442afad0(uint64_t a1, struct class_1465d9270 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0;
    a2->vt = ((struct class_1465d9270_vtbl *)((void *)&g_1465d9270));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x10_32 = 0;
    }
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    return;
}

struct class_1465d9270 *class_1465d9270::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465d9270_vtbl *)((void *)&g_1465d9270));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
