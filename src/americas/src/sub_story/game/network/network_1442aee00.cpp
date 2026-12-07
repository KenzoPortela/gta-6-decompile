#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442aee00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465d0f80 *sub_1442aee00(void)
{
    struct class_1465d0f80 *v1;

    v1 = (struct class_1465d0f80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1465d0f80 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442aee30(uint64_t a1, struct class_1465d0f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0f80 *)(a2))->ctor(); return;
}

struct class_1465d0f80 *class_1465d0f80::ctor()
{
    uint64_t v1, v2;

    this->f0x8_32 = 0;
    this->vt = ((struct class_1465d0f80_vtbl *)((void *)&g_1465d0f80));
    this->f0x10_64 = 0x3e800000000;
    this->f0x18_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1c_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x24_32 = 0;
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_16 = 257;
    return this;
}

struct class_1465d0f80 *class_1465d0f80::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465d0f80_vtbl *)((void *)&g_1465d0f80));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
