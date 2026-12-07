#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c63b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c24f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/renderer/renderer_142f21700.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0190.h"

void sub_1410c63b0(struct s_1410c63b0_0 *a1, uint8_t a2)
{
    struct s_1410c63b0_32 *v1;
    struct s_1410c63b0_33 *v2;
    uint128_t v3;
    float v4;

    v1 = (struct s_1410c63b0_32 *)a1->f0x20_64;
    v2 = (struct s_1410c63b0_33 *)sub_1407f5bc0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
    } else {
        v4 = a1->f0x30_f32;
        if (__builtin_expect(!!(!(v4 > 0.0f)), 0)) {
            if (a2 != 0) {
                v3 = v2->f0x14_32;
                sub_142f23cf0(a1, v3); return;
            }
            if (a1->f0x47_8 == 0) {
                if (v1 != NULL) {
                    ((__regs_t (*)(FD_ANYARGS))sub_145ed0190)(v1->f0x14_32, v1->f0x18_32,   &v3);
                } else {
                    v3 = 0;
                }
                a1->f0x47_8 = 1;
                sub_142f23cf0(a1, v3); return;
            }
            if ((a1->f0x40_8 | a1->f0x3f_8) != 0) {
                if (v1 == NULL) {
                    v3 = 0;
                } else {
                    v3 = sub_142f21700(v1, 1);
                }
                a1->f0x3d_32 = 0;
                sub_142f23cf0(a1, v3); return;
            }
            if ((a1->f0x3e_8 | a1->f0x3d_8) == 0) {
                v3 = v2->f0x14_32;
                sub_142f23cf0(a1, v3); return;
            }
            if (v1 == NULL) {
                v3 = 0;
            } else {
                v3 = sub_142f21700(v1, 0);
            }
            a1->f0x3d_16 = 0;
            sub_142f23cf0(a1, v3); return;
        }
        a1->f0x30_32 = 0xbf800000;
        v3 = (uint128_t)as_u32(v4);
    }
    sub_142f23cf0(a1, v3); return;
}
