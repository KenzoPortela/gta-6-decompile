#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1432c4f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463ea0c0 *sub_1432c4f70(void)
{
    struct class_1463ea0c0 *v1;

    v1 = (struct class_1463ea0c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463ea0c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432c4fa0(uint64_t a1, struct class_1463ea0c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ea0c0 *)(a2))->ctor(); return;
}

struct class_1463ea0c0 *class_1463ea0c0::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463ea0c0_vtbl *)((void *)&g_1463ea0c0));
    this->f0x8_32 = 0;
    sub_1432c5060(((struct s_1400e8c30_0 *)(((char *)((void *)this)) + 16)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x30_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x34_32 = 0;
    }
    return this;
}

struct s_1432c5060_0 *sub_1432c5060(struct s_1432c5060_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    return a1;
}

struct class_1463ea0c0 *class_1463ea0c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ea0c0_vtbl *)((void *)&g_1463ea0c0));
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 32)));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
