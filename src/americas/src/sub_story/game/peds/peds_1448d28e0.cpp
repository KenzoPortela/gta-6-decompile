#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d28e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14668da70 *sub_1448d28e0(void)
{
    struct class_14668da70 *v1;

    v1 = (struct class_14668da70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14668da70 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d2910(uint64_t a1, struct class_14668da70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668da70 *)(a2))->ctor(); return;
}

struct class_14668da70 *class_14668da70::ctor()
{
    this->vt = ((struct class_14668da70_vtbl *)((void *)&g_14668da70));
    this->f0x8_32 = 3;
    this->f0x10_64 = (uint64_t)&g_146720420;
    this->f0x18_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
        this->f0x30_64 = 0;
    }
    this->f0x38_64 = 0xbf80000000000000;
    this->f0x40_64 = 0xffffffff00000000;
    return this;
}

struct class_14668da70 *class_14668da70::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668da70_vtbl *)((void *)&g_14668da70));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
