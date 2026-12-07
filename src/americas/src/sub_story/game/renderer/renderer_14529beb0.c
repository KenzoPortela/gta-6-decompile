#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14529beb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bf40.h"

uint64_t sub_14529beb0(void *a1, uint8_t a2, struct s_14529beb0_2 *a3, void *a4)
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint128_t *)a4;
    if ((a2 & 1) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0) {
            return 0;
        }
    }
    if (((a3->f0x220_32 & 0x1000) | (a3->f0x234_32 & 0x10000000)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14529bf40(a3->f0x688_64) == 0) {
        return 0;
    }
    v2 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbd4ccccdbe19999a, 0xbd4ccccdbd4ccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x3d4ccccd3e19999a, 0x3d4ccccd3d4ccccd))));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
}
