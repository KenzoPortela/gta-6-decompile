#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a36f0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"

void sub_1425a36f0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a2;
    v2 = rcpps(u128(0x4213dbf54213dbf5, 0x4213dbf54213dbf5));
    v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4213dbf54213dbf5, 0x4213dbf54213dbf5), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v_fadd32x4(v1, u128(0xc27fcccdc27fcccd, 0xc27fcccdc27fcccd)));
    v4 = v_fmul32x4(v3, v3);
    v5 = v_fmul32x4(v3, v4);
    v6 = v_fmul32x4(v3, v5);
    v7 = v_fmul32x4(v3, v6);
    v8 = v_fmul32x4(v3, v7);
    v9 = v_fmul32x4(v3, v8);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0xc3000000c3000000, 0xc3000000c3000000))), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0xc09fae14c09fae14, 0xc09fae14c09fae14))) & v_fmuladd32x4(v_fmul32x4(v3, v9), u128(0x3e6161e53e6161e5, 0x3e6161e53e6161e5), v_fmuladd32x4(v9, u128(0xbf09eeccbf09eecc, 0xbf09eeccbf09eecc), v_fmuladd32x4(v8, u128(0xbe805bc0be805bc0, 0xbe805bc0be805bc0), v_fmuladd32x4(v7, u128(0x3f7e83e43f7e83e4, 0x3f7e83e43f7e83e4), v_fmuladd32x4(v6, u128(0x3f370a3d3f370a3d, 0x3f370a3d3f370a3d), v_fmuladd32x4(v5, u128(0xc0201d7ec0201d7e, 0xc0201d7ec0201d7e), v_fmuladd32x4(v4, u128(0x408beab3408beab3, 0x408beab3408beab3), v_fmuladd32x4(v3, u128(0xc1885639c1885639, 0xc1885639c1885639), u128(0xc279c20cc279c20c, 0xc279c20cc279c20c))))))))));
    return;
}

void sub_1425a3800(struct s_1425a3800_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v6;
    float v4;
    bool v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_48 = *(uint128_t *)a3;
    sub_1425a36f0(&local_38, &local_48);
    v3 = v_fmin_x86_32x4(local_38, v2);
    v4 = a1->f0x4_f32;
    v5 = f32_unordered(v4, 0.0f);
    v6 = v_fsub32x4(v3, v2);
    if (!f32_lessgreater(v4, 0.0f) && !v5) {
        v6 = v3;
    }
    *(uint128_t *)a2 = v6;
    return;
}
