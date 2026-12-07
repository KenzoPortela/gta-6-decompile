#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145eef720.h"

void *sub_145eef720(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1;

    v1 = v_fcmp_uge32x4(a3, a1) & v_fcmp_uge32x4(a2, a3);
    return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
}
