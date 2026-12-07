#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_1456c70f0.h"

void sub_1430ef680(struct s_1430ef680_0 *a1, struct s_1430ef680_1 *a2, uint64_t a3)
{
    uint128_t v1;
    struct s_1430ef680_33 *v2, *v5;
    struct s_1430ef680_35 *v3;
    bool v4;
    float v6;
    uint32_t v7;
    uint8_t local_50[16];

    ((__regs_t (*)(FD_ANYARGS))sub_1456c7380)(a1->f0x8_64, a2, (a3 & 0xffffffffffffff00) | 1,   &v1);
    v2 = (struct s_1430ef680_33 *)a1->f0x10_64;
    if (!(v2->f0x286c_f32 > as_f32((uint32_t)v1))) {
        return;
    }
    if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
        sub_1404ca990(v2->f0x2998_64 + 7792, a2, 0, 0);
        if (*(uint8_t *)(sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156)) + 7823) == 1) {
            v3 = (struct s_1430ef680_35 *)sub_144dd7540(a2->f0x9c_32);
            if (v3 == NULL) {
                v1 = 0x41f40000;
            } else {
                v4 = v3->f0x8e8_64 != 0;
                if ((v3->f0x11_8 & 8) != 0) {
                    v1 = *(uint32_u *)(g_14616b738 + ((uint64_t)v4 << 2));
                } else {
                    v1 = 0x41f40000;
                }
            }
        }
    }
    v5 = (struct s_1430ef680_33 *)a1->f0x10_64;
    v6 = v5->f0x286c_f32;
    if (v6 > as_f32((uint32_t)v1)) {
        v5->f0x286c_f32 = f32_min_x86(v6, as_f32((uint32_t)v1));
        *(uint16_u *)(v5->f0x29a0_64 + 0x3eb4) = 256;
        v7 = a2->f0x9c_32;
        v5->f0x2a74_32 = v7;
        *(uint32_u *)(a1->f0x10_64 + 0x2a70) = v7;
        if (1e-6f >= *(float_u *)(a1->f0x10_64 + 0x286c)) {
            sub_14051f9f0(local_50);
            *(ptr_u *)local_50 = a2;
            *(uint32_u *)&local_50[12] = 4;
            *(uint8_t *)&local_50[9] = *(uint8_t *)&local_50[9] | 0x50;
            sub_14051fcb0(*(uint64_u *)(a1->f0x10_64 + 0x2998) + 7856, local_50, 0);
        }
    }
    return;
}
