#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144cadb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146720250 *sub_144cadb00(void)
{
    struct class_146720250 *v1;

    v1 = (struct class_146720250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146720250 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cadb30(uint64_t a1, struct class_146720250 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146720250 *)(a2))->ctor(); return;
}

struct class_146720250 *class_146720250::ctor()
{
    this->vt = ((struct class_146720250_vtbl *)((void *)&g_146720250));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x41f000003e4ccccd;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f40000040a00000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    return this;
}
