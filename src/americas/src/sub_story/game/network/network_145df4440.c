#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df4440.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"

void sub_145df4440(struct class_1465bf0d0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    uint128_t v2, v3;

    if (a3 != 0) {
        a1->f0xe8_32 = a1->f0x1d0_32;
        return;
    }
    v1 = a1->f0x358_8;
    if (a2 != 0 || (v1 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(a1->f0x48_64 + 516);
    }
    v3 = a1->f0x31c_32;
    if ((v1 & 0x30) == 16) {
        v2 = a1->f0x334_32;
    }
    sub_14548ee10((void *)a1 + 464, v3, v2, 1.0f, 0);
    a1->f0xe8_32 = a1->f0x1d0_32;
    return;
}
