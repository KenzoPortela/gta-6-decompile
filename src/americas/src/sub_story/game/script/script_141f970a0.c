#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f970a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"

void sub_141f970a0(struct s_141f970a0_0 *a1, struct s_141f970a0_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2;
    struct s_141f970a0_32 *v3;
    float v4;

    a1->f0x0_64 = a3;
    a1->f0xc_64 = 0x3e800000bf800000;
    a1->f0x14_64 = 0;
    v1 = a2->f0x54_8;
    a1->f0x1c_32 = 0;
    if ((v1 & 0x20) == 0) {
        v2 = 0;
    } else {
        v2 = 0x3f800000;
    }
    a1->f0x8_32 = v2;
    a1->f0x1c_8 = (v1 >> 5) & 1;
    a1->f0x18_8 = v1 >> 7;
    v3 = (struct s_141f970a0_32 *)a2->f0x0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3)   != 0) {
        v4 = *(float_u *)(*(uint64_u *)(a2->f0x0_64 + 424) + 188);
        if (__builtin_expect(!!(v4 > 0.0f), 0)) {
            a1->f0xc_f32 = v4;
        }
    }
    return;
}
