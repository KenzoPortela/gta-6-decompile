#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144a052b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"

void sub_144a052b0(struct s_144a052b0_0 *a1, uint32_t a2, void *a3, float a4, uint32_t a5)
{
    float v1;
    void *v2, *v4, *v5, *v6;
    uint128_t v3;

    v1 = as_f32(a5);
    if (a2 != 0x1ffff) {
        a1->f0x0_32 = a2;
        v2 = (void *)a1 + 32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
            *(uint128_t *)v2 = 0;
        }
    } else {
        v3 = *(uint128_t *)a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            if (a4 > 0.0f) {
                a1->f0x44_f32 = a4;
                a1->f0x0_32 = 0x1ffff;
                v4 = (void *)a1 + 32;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) == 0) {
                    a1->f0x84_32 = 0;
                    return;
                }
                *(uint128_t *)v4 = 0;
                a1->f0x84_32 = 0;
                return;
            }
            if (v1 > 0.0f) {
                a1->f0x84_f32 = v1;
                a1->f0x44_32 = 0xbf800000;
                a1->f0x0_32 = 0x1ffff;
                v5 = (void *)a1 + 32;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
                    *(uint128_t *)v5 = 0;
                }
            }
            return;
        }
        v6 = (void *)a1 + 32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, *(uint128_u *)v6)) & 7) != 0) {
            *(uint128_t *)v6 = *(uint128_t *)a3;
        }
        a1->f0x0_32 = 0x1ffff;
    }
    a1->f0x44_32 = 0xbf800000;
    a1->f0x84_32 = 0;
    return;
}
