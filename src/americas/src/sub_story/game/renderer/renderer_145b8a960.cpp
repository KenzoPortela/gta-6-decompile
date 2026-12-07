#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8a960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8aa90.h"

void sub_145b8a960(uint64_t a1, struct class_146691820 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691820 *)(a2))->ctor_2(); return;
}

struct class_146691820 *class_146691820::ctor_2()
{
    uint64_t v1, v2;

    ((struct class_1466915e0 *)((struct class_1466915e0 *)this))->ctor();
    this->vt = ((struct class_146691820_vtbl *)((void *)&g_146691820));
    *(uint128_u *)(((char *)((void *)this)) + 208) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xe0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xe4_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xe8_64 = 0;
    }
    this->f0x100_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 240) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_64 = 0;
    return this;
}
