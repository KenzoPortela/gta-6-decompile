#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572a9e0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"

__regs_t sub_14572a9e0(struct class_1466a7c90 *a1)
{
    uint128_t xmm0;
    uint64_t rax;
    void *v1;
    uint8_t v2;
    uint64_t v3;
    struct class_1466c1590 *v4;

    if ((a1->f0x274_8 & 8) != 0) {
        v1 = (void *)a1->f0x20_64;
        v2 = a1->f0x68_32 == 0;
        v3 = (rax & 0xffffffffffffff00) | v2;
        if (((v1 == NULL) | v2) == 0) {
            return __tailcall(sub_1453e5ef0(v1, 0.0));
        }
        return __regs(  v3,   xmm0);
    }
    v4 = (struct class_1466c1590 *)sub_14130ca10();
    if (v4 != NULL) {
        ((struct class_1466c1590 *)(v4))->ctor(0);
    }
    return __tailcall(sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v4)), 0));
}
