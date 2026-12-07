#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d53d90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

int32_t sub_143d53d90(struct s_143d53d90_0 *a1, void *a2)
{
    uint64_t rsi;
    uint128_t xmm1;
    uint32_t v1;
    void *v2;
    struct s_143d53d90_32 *v3;
    uint32_t v4;
    uint64_t v5;
    struct s_143d53d90_33 *v6;

    if ((a1->f0x221_8 & 0x40) == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 144))(v2, 1)   != 0) {
        a1->f0x458_f32 = as_f32((uint32_t)xmm1) + a1->f0x458_f32;
        return v1;
    }
    v3 = (struct s_143d53d90_32 *)sub_14515d910(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v3 != NULL) {
        v4 = v3->f0x94_32;
        if (v4 < 1) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                v6 = *(ptr_u *)(v3->f0x98_64 + (v5 << 3));
                if ((uint8_t)sub_144fbcfc0(v6->f0xa0_32, v6->f0x110_64, 0) == 0) break;
                v5 = v5 + 1;
                if ((uint64_t)v4 == v5) goto L_b9;
            }
        }
        if ((uint32_t)v5 != (uint32_t)v4) {
            a1->f0x458_f32 = as_f32((uint32_t)xmm1) + a1->f0x458_f32;
            return v1;
        }
    }
L_b9:
    a1->f0x221_8 = a1->f0x221_8 & 0xbf;
    a1->f0x458_32 = 0;
    return 0;
}
