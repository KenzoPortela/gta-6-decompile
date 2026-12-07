#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e0160.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_141cc4490.h"
#include "americas/src/sub_story/game/text/text_1442ff710.h"
#include "americas/src/sub_story/game/text/text_1458ce0c0.h"

uint64_t class_1465c99c0::vf1(void *a2)
{
    struct class_1465c88a0 *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = (struct class_1465c88a0 *)sub_1408e6090();
        if (v1 != NULL) {
            ((struct class_1465c88a0 *)(v1))->ctor_2(this, a2);
            return (uint64_t)v1;
        }
    }
    return 0;
}

struct class_1465c88a0 *class_1465c88a0::ctor_2(struct class_1465c99c0 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c88a0_vtbl *)((void *)&g_1465c88a0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 48)));
    this->f0x48_32 = 0;
    return this;
}
