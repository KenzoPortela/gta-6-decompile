#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426e8570.h"
#include "americas/src/sub_story/game/frontend/frontend_14167aa40.h"

int8_t class_146210bb0::vf2(struct s_1426e8570_1 *a2)
{
    uint128_t v1, v2;
    uint32_t v3;

    if (a2->f0x10_32 == this->f0x10_32) {
        v1 = *(uint128_t *)(((char *)((void *)this)) + 176);
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 176);
        v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xc1a00000c1a00000, 0xc1a00000c1a00000)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x41a0000041a00000, 0x41a0000041a00000))));
        if ((~(uint8_t)v3 & 7) == 0) {
            if (this->f0xa4_32 == a2->f0xa4_32) {
                return 1;
            }
        }
    }
    return 0;
}
