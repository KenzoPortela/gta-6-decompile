#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ad000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458207d0.h"

struct class_1465d1350 *sub_1442ad000(void)
{
    struct class_1465d1350 *v1;

    v1 = (struct class_1465d1350 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465d1350 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442ad030(uint64_t a1, struct class_1465d1350 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d1350 *)(a2))->ctor(); return;
}

struct class_1465d1350 *class_1465d1350::ctor()
{
    ((struct class_1465d10c0 *)((struct class_1465d10c0 *)this))->ctor();
    this->vt = ((struct class_1465d1350_vtbl *)((void *)&g_1465d1350));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_64 = 0;
    }
    this->f0x20_8 = 1;
    return this;
}
