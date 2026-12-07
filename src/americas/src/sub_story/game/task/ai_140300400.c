#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"

int32_t sub_140300400(struct s_140300400_0 *a1, uint8_t a2)
{
    uint64_t rdi;
    uint64_t v1, v2, v3, v4, v5;
    uint8_t v6;

    if (a2 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x77b14c55)   != 0 && (a1->f0x278_8 & 8) != 0) {
            return 0;
        }
    }
    v1 = sub_1451c3a20(a1->f0x5c_32, a1->f0x60_32, 7, 1);
    v2 = sub_1451c3a20(a1->f0x5c_32, a1->f0x60_32, 13, 1);
    if ((uint8_t)v1 != 2 && (uint8_t)v1 != 4) {
        v3 = 0;
    } else {
        v3 = (rdi & 0xffffffffffffff00) | (uint8_t)((((uint8_t)v2 - 2) & 0xfd) == 0);
    }
    v4 = sub_1451c3a20(a1->f0x5c_32, a1->f0x60_32, 7, 0);
    v5 = sub_1451c3a20(a1->f0x5c_32, a1->f0x60_32, 13, 0);
    if ((uint8_t)v4 == 2 || (uint8_t)v4 == 4) {
        v6 = (((uint8_t)v5 - 2) & 0xfd) == 0;
    } else {
        v6 = 0;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v6);
}
