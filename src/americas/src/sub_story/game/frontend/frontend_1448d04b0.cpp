#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d04b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14668e250 *sub_1448d04b0(void)
{
    struct class_14668e250 *v1;

    v1 = (struct class_14668e250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14668e250 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d04e0(uint64_t a1, struct class_14668e250 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e250 *)(a2))->ctor(); return;
}

struct class_14668e250 *class_14668e250::ctor()
{
    this->vt = ((struct class_14668e250_vtbl *)((void *)&g_14668e250));
    this->f0x8_16 = 0;
    this->f0xa_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xc_32 = 0;
    }
    return this;
}
