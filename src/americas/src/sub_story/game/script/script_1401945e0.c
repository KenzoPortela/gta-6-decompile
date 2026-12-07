#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1401945e0.h"

__regs_t sub_1401945e0(void *a1, uint16_t a2, uint8_t a3)
{
    uint64_t rax;
    uint128_t v1;

    if (a2 > 7) {
        v1 = 0;
    } else {
        switch ((uint64_t)a2) {
        case 0: case 1:
            rax = a3 ^ 1;
            break;
        case 2: case 3:
            rax = 2;
            break;
        case 4: case 5: case 6:
            rax = 3;
            break;
        case 7:
            rax = 4;
            break;
        default:
            __unreachable();
        }
        v1 = *(uint32_u *)(a1 + (rax << 2) + 656);
    }
    if ((*(uint8_t *)(a1 + 288) & 1) == 0) {
        if ((*(uint8_t *)(a1 + 1248) & 2) == 0) {
            rax = (uint64_t)&g_1499f7840;
            v1 = (uint128_t)(uint32_t)-(int32_t)(*(float_u *)(g_1499f78e8 + ((uint64_t)*(uint8_t *)&g_1499f78f4 << 2)) < as_f32((uint32_t)v1)) & 0x3f800000;
        }
    }
    return __regs(  rax,   v1);
}
