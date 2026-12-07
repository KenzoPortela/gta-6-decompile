#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c214b0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/network/network_143c1a1c0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int32_t sub_143c214b0(uint32_t a1, void *a2)
{
    struct s_143c214b0_32 *v1;
    struct s_143c214b0_33 *v2;
    uint64_t v3, v5, v6;
    uint16_t v4;
    void *v7;

    v1 = (struct s_143c214b0_32 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143c214b0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x5b7e886d)   == 0) {
        return 0;
    }
    v3 = sub_143c1c5d0(*(uint64_u *)a2, 0);
    if (v3 == 0) {
        return 0;
    }
    v4 = v2->f0x10_16;
    if (v4 == v2->f0x12_16) {
        sub_14582c260((void *)v2 + 8, (uint64_t)v4 + 16, v4);
        v5 = v2->f0x10_16;
        v6 = v3;
    } else {
        v5 = v4;
        v6 = 0;
    }
    v7 = (void *)v2->f0x8_64;
    v2->f0x10_16 = v5 + 1;
    *(uint64_u *)(v7 + ((uint64_t)(uint16_t)v5 << 3)) = v3;
    sub_140f139d0(v1);
    return (v6 & 0xffffffffffffff00) | 1;
}
