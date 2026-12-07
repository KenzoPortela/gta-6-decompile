#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1430609e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_1430609e0(struct s_1430609e0_0 *a1, struct s_1430609e0_1 *a2, struct s_1430609e0_2 *a3)
{
    struct s_1430609e0_32 *v1, *v5;
    uint32_t v2, v6;
    float v3, v7;
    void *v4;

    a1->f0x0_64 = 0x3f00000000000000;
    a1->f0x8_64 = 0;
    if (a2 == NULL) {
        return;
    }
    if (a3 != NULL) {
        if ((a2->f0x4c_32 & 0x800) != 0) {
            v1 = (struct s_1430609e0_32 *)sub_144d9f7c0(a3->f0x9c_32);
            if (v1 != NULL) {
                v2 = v1->f0x149c_32;
                if (v2 != 0) {
                    if (v2 == 5) {
                        v3 = v1->f0x1490_f32;
                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) goto L_b9;
                    }
                    if ((void *)&v1->f0x1490_32 == a1) {
                        return;
                    }
                    a1->f0xc_32 = v2;
                    a1->f0x0_64 = v1->f0x1490_64;
                    v4 = (void *)v1 + 5272;
                    a1->f0x8_32 = *(uint32_u *)v4;
                    return;
                }
            }
        }
    }
L_b9:
    v5 = (struct s_1430609e0_32 *)a2->f0x18_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0xc_32;
    if (v6 == 0) {
        return;
    }
    if (v6 == 5) {
        v7 = v5->f0x0_f32;
        if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7)), 1)) {
            return;
        }
    }
    if ((void *)v5 == a1) {
        return;
    }
    a1->f0x0_64 = v5->f0x0_64;
    a1->f0xc_32 = v6;
    v4 = (void *)v5 + 8;
    a1->f0x8_32 = *(uint32_u *)v4;
    return;
}
