#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ad1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458207d0.h"

struct class_1465d12d0 *sub_1442ad1d0(void)
{
    struct class_1465d12d0 *v1;

    v1 = (struct class_1465d12d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1465d12d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442ad200(uint64_t a1, struct class_1465d12d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d12d0 *)(a2))->ctor(); return;
}

struct class_1465d12d0 *class_1465d12d0::ctor()
{
    ((struct class_1465d10c0 *)((struct class_1465d10c0 *)this))->ctor();
    this->vt = ((struct class_1465d12d0_vtbl *)((void *)&g_1465d12d0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_8 = 1;
    return this;
}

struct class_1465d12d0 *class_1465d12d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465d12d0_vtbl *)((void *)&g_1465d12d0));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
