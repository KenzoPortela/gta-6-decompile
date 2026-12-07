#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1414a70b0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/system/system_1414a7140.h"
#include "americas/src/sub_story/game/peds/peds_143015590.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

int8_t sub_1414a70b0(void *a1, struct s_1414a70b0_1 *a2)
{
    struct s_1414a70b0_32 *v1, *v3;
    uint64_t v2, v5;
    int8_t v4;
    int32_t v6;
    uint8_t v7;

    v1 = (struct s_1414a70b0_32 *)sub_1414a7140(a1, a2->f0xc0_32);
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v2 = sub_144de7c70(a2->f0x118_32);
    v3 = (struct s_1414a70b0_32 *)sub_143015590(v1->f0x0_64, v1->f0x8_16, v2);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v1 = NULL;
        return (uint8_t)(uint64_t)v1 & 1;
    }
    v4 = v1->f0x16_8;
    if (v4 < 1) {
        v1 = v3;
    } else if ((int8_t)v1->f0x14_8 >= v4) {
        v5 = VCALL(a2, 3)(a2);
        v6 = v1->f0x18_32;
        v1 = (struct s_1414a70b0_32 *)((v5 & 0xffffffffffffff00) | 1);
        v7 = 1;
        if (((v6 == -1) | ((int32_t)v5 <= v6)) != 0) {
            return (uint8_t)(uint64_t)v1 & v7;
        }
    }
    return (uint8_t)(uint64_t)v1 & 0;
}
