#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0e180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/animation/animation_1410a42f0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_141a0e180(struct s_141a0e1e0_0 *a1, struct s_141a0e180_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if ((uint8_t)sub_140a1aea0() != 0) {
        v1 = 1;
    } else if (a2->f0x43c_32 == 8) {
        v1 = 1;
    } else {
        v1 = (int8_t)a2->f0x496_8 < 0 ? (uint32_t)1 : 8;
    }
    if (v1 != a3) {
        return;
    }
    sub_141a0e1e0(a1, 0, 0); return;
}

void sub_141a0e1e0(struct s_141a0e1e0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_141a0e1e0_32 *v1;
    uint64_t local_28;

    if (a1->f0x98_8 != 1) {
        return;
    }
    a1->f0x98_8 = 0;
    sub_145227d00((void *)a1 + 80, &local_28);
    v1 = (struct s_141a0e1e0_32 *)local_28;
    if (a3 == 0) {
        sub_1410a4350(v1, 2);
    }
    if (a2 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            sub_141191450(v1, a1); return;
        }
    }
    return;
}
