#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448c0ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146692090 *sub_1448c0ed0(void)
{
    struct class_146692090 *v1;

    v1 = (struct class_146692090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146692090 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c0f00(uint64_t a1, struct class_146692090 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692090 *)(a2))->ctor(); return;
}

struct class_146692090 *class_146692090::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692090_vtbl *)((void *)&g_146692090));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    }
    this->f0x40_64 = (uint64_t)&g_146720420;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    return this;
}

struct class_146692090 *class_146692090::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146692090_vtbl *)((void *)&g_146692090));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
