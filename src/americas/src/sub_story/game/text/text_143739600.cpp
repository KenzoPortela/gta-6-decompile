#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143739600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1464ed3b0 *sub_143739600(void)
{
    struct class_1464ed3b0 *v1;

    v1 = (struct class_1464ed3b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464ed3b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143739630(uint64_t a1, struct class_1464ed3b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ed3b0 *)(a2))->ctor(); return;
}

struct class_1464ed3b0 *class_1464ed3b0::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1464ed3b0_vtbl *)((void *)&g_1464ed3b0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xc_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    return this;
}
