#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378cc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465094d0 *sub_14378cc70(void)
{
    struct class_1465094d0 *v1;

    v1 = (struct class_1465094d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1465094d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14378cca0(uint64_t a1, struct class_1465094d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465094d0 *)(a2))->ctor(); return;
}

struct class_1465094d0 *class_1465094d0::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465094d0_vtbl *)((void *)&g_1465094d0));
    this->f0x18_32 = 0;
    this->f0x38_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x40_32 = 0;
    }
    sub_14378cd30(this);
    return this;
}

void sub_14378cd30(struct class_1465094d0 *a1)
{
    a1->f0x18_32 = 0;
    a1->f0x48_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 28) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 36) = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 52) = 0;
    a1->f0x2c_64 = 0x3f0000003f800000;
    return;
}
