#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555f7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_14555f7b0(struct s_14555f7b0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v4;
    uint128_t v2, v3;
    uint8_t local_48[12];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0) {
        if (a3 != 0) {
            v1 = 0;
        } else {
            v1 = 0x3f800000;
        }
        v2 = insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f == a1->f0x940_f32), 0, 32);
        a1->f0x940_32 = v1;
        v3 = a1->f0x920_32;
        sub_14518e030(a1, local_48, *(uint32_u *)(a1->f0x1180_64 + 60));
        v4 = *(uint32_u *)&local_48[8];
        a1->f0x920_32 = v4;
        *(uint128_t *)((void *)a1 + 2352) = *(uint128_t *)a2;
        a1->f0x924_32 = v_select32x4(v2, (uint128_t)v4, v3);
        a1->f0x1191_8 = a1->f0x1191_8 & 0xef;
    }
    return;
}
