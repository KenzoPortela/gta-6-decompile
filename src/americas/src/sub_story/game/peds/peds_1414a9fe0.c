#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414a9fe0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/peds/peds_1414aa090.h"
#include "americas/src/sub_story/game/peds/peds_1414aa190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fcdf20.h"

void sub_1414a9fe0(struct s_1414a9fe0_0 *a1, uint32_t a2)
{
    uint64_t r14;
    uint8_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x270_8;
    v2 = a1->f0x288_8;
    v3 = sub_144fcdf20((uint32_t)((r14 & 0xffffffffffffff00) | v1), v2);
    if (v1 != (uint8_t)a2) {
        a1->f0x270_8 = a2;
    }
    a1->f0x2d8_8 = a2;
    if ((uint8_t)v3 != (uint8_t)sub_144fcdf20(a2, v2)) {
        sub_1414aa050(a1); return;
    }
    return;
}

void sub_1414aa050(struct s_1414aa050_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144fcdf20(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x270_8, a1->f0x288_8);
    v2 = *(uint32_u *)&g_148fdfc04;
    if ((uint8_t)v1 == 0) {
        sub_1414aa190(a1, v2); return;
    }
    sub_1414aa090(a1, v2); return;
}
