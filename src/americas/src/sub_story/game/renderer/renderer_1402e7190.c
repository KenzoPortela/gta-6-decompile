#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7190.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"

uint64_t sub_1402e7190(struct s_14026db50_1 *a1)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_18;

    __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
    sub_14026db50(&local_18, a1, (uint32_t)(uint16_t)v1 | 0x10000);
    v2 = movemask32x4(v_fcmp_oeq32x4(0, local_18));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) != 0);
}
