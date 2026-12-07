#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1dd0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/camera/camera_1406bc8a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/audio/audio_1453758d0.h"

void sub_141af1dd0(uint32_t a1, void *a2, uint128_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_141af1df0(a1, &local_18, a3);
    return;
}

void sub_141af1df0(uint32_t a1, void *a2, float a3)
{
    struct s_141af1df0_32 *v1;
    int32_t v2;
    uint128_t v3, v6, v7, v8;
    int64_t v4;
    struct s_141af1df0_33 *v5;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_1492def88;
    v2 = v1->f0x4_32 - 1;
    if (v2 < 0) {
        sub_1453758d0();
        return;
    }
    v3 = (uint128_t)as_u32(a3 * a3);
    v4 = (uint32_t)v2;
    for (;;) {
        v5 = *(ptr_u *)(v1->f0x8_64 + (v4 << 3));
        if (v5 == NULL || v5->f0x9c_32 != a1) goto continue_b7;
        if ((uint8_t)sub_14085db40(v5->f0x8_64, v5->f0x10_64, a2, &local_58)   == 0) goto continue_b7;
        v6 = v_fsub32x4(*(uint128_t *)a2, local_58);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_1406bcb70(v1, (uint32_t)v4);
        }
    continue_b7:
        if (v4 > 0) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    sub_1453758d0();
    return;
}
