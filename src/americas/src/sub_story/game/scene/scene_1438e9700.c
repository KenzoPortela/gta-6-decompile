#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e9700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140bb4750.h"

__regs_t sub_1438e9700(uint32_t a1, uint8_t a2)
{
    uint128_t xmm2;
    uint128_t xmm3;
    struct s_1438e9700_32 *rax;
    uint32_t v1;
    float v2, v3;

    if ((a2 & 1) == 0) {
        rax = (struct s_1438e9700_32 *)sub_140bb4750(a1);
        if (rax == NULL) {
            return __regs(  (uint64_t)rax,   xmm2);
        }
        v1 = rax->f0x4_32;
        if (v1 > 4) {
            xmm2 = 0;
            rax = (struct s_1438e9700_32 *)(uint64_t)v1;
        } else {
            rax = (void *)g_1467595c4 + *(int32_u *)(g_1467595c4 + ((uint64_t)v1 << 2));
            switch ((uint64_t)v1) {
            case 0: case 4:
                break;
            case 1:
                xmm2 = insert128(xmm2, as_u32(as_f32((uint32_t)xmm2) * 0.33f), 0, 32);
                break;
            case 2:
                xmm2 = insert128(xmm2, as_u32(as_f32((uint32_t)xmm2) * 0.1f), 0, 32);
                break;
            case 3:
                v2 = as_f32((uint32_t)xmm3) * 1.2f;
                v3 = f32_fma(as_f32((uint32_t)xmm3), 100.0f, -1.16f);
                xmm2 = insert128(xmm2, as_u32(f32_min_x86(as_f32((uint32_t)xmm2) * 0.10204081f, v2) * 0.01f * f32_max_x86(0.0f, v3 * v3 * 50.5f * f32_sqrt(v3)) / v2), 0, 32);
                break;
            default:
                __unreachable();
            }
        }
    } else {
        xmm2 = insert128(xmm2, as_u32(as_f32((uint32_t)xmm2) * 5.0f), 0, 32);
    }
    return __regs(  (uint64_t)rax,   xmm2);
}
