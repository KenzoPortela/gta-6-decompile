#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1f270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"

void sub_145a1f270(struct s_145a1f270_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145a1f270_32 *v1;
    void *v2;
    struct s_145a1f270_33 *v3, *v4;

    v1 = (struct s_145a1f270_32 *)a1->f0x50_64;
    v2 = (void *)v1 + 112;
    v3 = (struct s_145a1f270_33 *)sub_145a1f2d0(v1->f0x268_64, a2, a3, a4);
    sub_140f6b790(v2, (void *)v3 + 32);
    v4 = (struct s_145a1f270_33 *)(a1->f0x58_64 + 64);
    v3->f0x0_64 = v4->f0x0_64;
    v3->f0x8_64 = (uint64_t)v4;
    *(ptr_u *)(v4->f0x0_64 + 8) = v3;
    v4->f0x0_64 = (uint64_t)v3;
    return;
}

struct s_145a1f2d0_16 *sub_145a1f2d0(struct s_145a1f2d0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_145a1f2d0_16 *v1;
    uint128_t v2;

    v1 = (struct s_145a1f2d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_140aa0b20)(a1, 64, a1->f0x0_8,   &v2);
    if (v1 != NULL) {
        *(uint128_u *)v1 = v_eq32x4(v2, v2);
        v1->f0x10_32 = 3;
        v1->f0x18_32 = a2;
        v1->f0x1c_32 = a4;
        v1->f0x20_64 = (uint64_t)v1;
        v1->f0x28_64 = a3;
        v1->f0x30_64 = (uint64_t)&v1->f0x30_64;
        v1->f0x38_64 = (uint64_t)&v1->f0x30_64;
    }
    return v1;
}
