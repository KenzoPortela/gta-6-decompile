#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b3640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1408037b0.h"
#include "americas/src/sub_story/game/script/script_14154c890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463f5060 *sub_1417b3640(void)
{
    struct class_1463f5060 *v1;

    v1 = (struct class_1463f5060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463f5060 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463f5060 *class_1463f5060::ctor()
{
    this->vt = ((struct class_1463f5060_vtbl *)((void *)&g_1463f31a0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8_32 = 0;
    }
    this->vt->vf1(this);
    this->vt = ((struct class_1463f5060_vtbl *)((void *)&g_1463f5060));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vf1();
    return this;
}

void class_1463f5060::vf1()
{
    sub_1408038d0(((struct class_146351d60 *)(this)));
    this->f0x20_8 = 0;
    return;
}
