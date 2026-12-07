#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140761780.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"

uint64_t class_146681060::vf7(void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint32_t v4;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v3 = *(uint128_t *)(((char *)(a2)) + 16);
    v4 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v2, v1), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v2, v1)));
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) == 0);
}
