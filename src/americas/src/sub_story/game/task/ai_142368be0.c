#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142368be0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int32_t sub_142368be0(uint32_t a1)
{
    uint64_t rsi;
    struct s_142368be0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_142368be0_32 *)sub_144f68b80(a1);
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((v1->f0x10_8 & 1) != 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | 1));
        }
        sub_140019da0(v1->f0xcc00_32, &local_14);
        v3 = *(uint32_u *)sub_140081740(v1, local_14);
        v1 = (struct s_142368be0_32 *)sub_1452fb8a0(v3, 0);
        if (v1 != NULL) {
            v1 = (struct s_142368be0_32 *)sub_140377170(v1->f0xb240_64);
            v2 = 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
}
