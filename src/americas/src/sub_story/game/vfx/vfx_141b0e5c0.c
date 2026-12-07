#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0e5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ea60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/physics/physics_14380d1c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453f8780.h"

void sub_141b0e5c0(struct s_141b0e5c0_0 *a1, struct s_14084f600_0 *a2, void *a3, struct s_141b0e5c0_3 *a4, uint8_t a5)
{
    uint8_t v1, v3;
    void *v2, *v18, *v19;
    uint64_t v4, v22, v23, v24;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v20;
    float v13;
    int32_t v21;
    uint64_t local_370;
    uint8_t local_368[468];
    uint8_t local_188[32];
    uint8_t local_168[40];
    uint8_t local_140[40];
    uint8_t local_118[160];

    v1 = a5;
    v2 = (void *)a1 + 1040;
    sub_140004b40(v2);
    if (a4 == NULL) {
        local_370 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v4 = a4->f0xa0_64;
        local_370 = v4;
        if (v4 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(v4 + 160), *(uint128_u *)(v4 + 176)));
            v3 = (~(uint8_t)v5 & 7) == 0;
        }
    }
    if ((v1 | v3) != 1) {
        sub_144d9dab0(v2);
        return;
    }
    *(uint8_t *)local_368 = 0;
    *(uint64_u *)&local_368[4] = 0xbf8000004cbebc20;
    *(v256_u *)&local_368[12] = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_368[160] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_368[168] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_368[176] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_368[184] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_368[192] = 0;
    *(uint32_u *)&local_368[200] = 0;
    *(uint64_u *)&local_368[208] = 0;
    *(uint32_u *)&local_368[216] = 0;
    *(uint64_u *)&local_368[224] = 0;
    *(uint32_u *)&local_368[232] = 0;
    *(uint64_u *)&local_368[240] = 0;
    *(uint32_u *)&local_368[248] = 0;
    *(uint64_u *)&local_368[256] = 0;
    *(uint32_u *)&local_368[264] = 0;
    *(uint64_u *)&local_368[272] = 0;
    *(uint32_u *)&local_368[280] = 0;
    *(uint64_u *)&local_368[352] = 0;
    *(v256_u *)&local_368[320] = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[288] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_368[360] = 0x7f7fffff;
    *(uint32_u *)&local_368[368] = 0;
    *(v256_u *)&local_368[376] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_368[416] = 0x3f8000003f800000;
    *(uint64_u *)&local_368[424] = 0x3f8000003f800000;
    *(uint64_u *)&local_368[432] = 0x4cbebc20ccbebc20;
    *(uint64_u *)&local_368[440] = 0;
    *(uint8_t *)&local_368[448] = 1;
    *(uint8_t *)&local_368[449] = 6;
    *(uint32_u *)&local_368[452] = 0;
    *(uint32_u *)&local_368[464] = 0xffffffff;
    if (v3 == 0) {
        *(uint8_t *)local_118 = 0;
        sub_14084f600(a2, local_368, local_118);
        local_370 = (uint64_t)local_368;
        v4 = (uint64_t)local_368;
    }
    a1->f0x4a0_8 = a1->f0x4a0_8 | 0x10;
    v6 = *(uint128_t *)(v4 + 160);
    v7 = *(uint128_t *)(v4 + 176);
    v8 = v_fmul32x4(v6, *(uint128_u *)(a3 + 688));
    v9 = v_fmul32x4(v7, *(uint128_u *)(a3 + 704));
    v10 = v_fsub32x4(v7, v6);
    v11 = v_shuffle32x4(v9, v8, 4, 5, 2, 3);
    v12 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    *(uint128_t *)local_118 = v_shuffle32x4(v11, v11, 0, 1, 6, 4);
    *(uint128_t *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v9, v8, 0, 5, 2, 3), v9, 0, 1, 6, 4);
    v13 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    v14 = insert128(0x3e800000, as_u32(f32_fma(as_f32((uint32_t)v12), 0.25f, v13)), 0, 32);
    *(uint128_t *)&local_118[32] = v_shuffle32x4(v_shuffle32x4(v9, v_shuffle32x4(v8, v14, 0, 4, 2, 3), 4, 5, 2, 3), v8, 0, 1, 2, 4);
    *(uint128_t *)&local_118[48] = v_shuffle32x4(v_shuffle32x4(v9, v14, 0, 4, 2, 3), v9, 0, 1, 6, 4);
    v15 = insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)v12), 0.5f, v13)), 0, 32);
    *(uint128_t *)&local_118[64] = v_shuffle32x4(v_shuffle32x4(v9, v_shuffle32x4(v8, v15, 0, 4, 2, 3), 4, 5, 2, 3), v8, 0, 1, 2, 4);
    *(uint128_t *)&local_118[80] = v_shuffle32x4(v_shuffle32x4(v9, v15, 0, 4, 2, 3), v9, 0, 1, 6, 4);
    v16 = insert128(0x3f400000, as_u32(f32_fma(as_f32((uint32_t)v12), 0.75f, v13)), 0, 32);
    v17 = insert128(v12, as_u32(as_f32((uint32_t)v12) + v13), 0, 32);
    *(uint128_t *)&local_118[96] = v_shuffle32x4(v_shuffle32x4(v9, v_shuffle32x4(v8, v16, 0, 4, 2, 3), 4, 5, 2, 3), v8, 0, 1, 2, 4);
    *(uint128_t *)&local_118[112] = v_shuffle32x4(v_shuffle32x4(v9, v16, 0, 4, 2, 3), v9, 0, 1, 6, 4);
    *(uint128_t *)&local_118[128] = v_shuffle32x4(v_shuffle32x4(v9, v_shuffle32x4(v8, v17, 0, 4, 2, 3), 4, 5, 2, 3), v8, 0, 1, 2, 4);
    *(uint128_t *)&local_118[144] = v_shuffle32x4(v_shuffle32x4(v9, v17, 0, 4, 2, 3), v9, 0, 1, 6, 4);
    *(v256_u *)local_140 = v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    *(uint64_u *)&local_140[32] = 0x4cbebc204cbebc20;
    v18 = (void *)a1 + 944;
    *(uint64_u *)v18 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v18 + 8) = 0x7f7fffff7f7fffff;
    v19 = (void *)a1 + 960;
    *(uint64_u *)v19 = 0xff7fffffff7fffff;
    *(uint64_u *)(v19 + 8) = 0xff7fffffff7fffff;
    a1->f0xd0_32 = 0;
    *(uint64_u *)local_168 = v4 + 208;
    *(ptr_u *)&local_168[8] = &local_370;
    *(ptr_u *)&local_168[16] = a1;
    *(ptr_u *)&local_168[24] = local_118;
    *(ptr_u *)&local_168[32] = local_140;
    *(ptr_u *)local_188 = local_168;
    *(ptr_u *)&local_188[8] = (void *)sub_14380dba0;
    *(ptr_u *)&local_188[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_188[24] = (void *)sub_140004380;
    sub_1453f8780(v4, 0, local_188);
    v20 = v_shuffle32x4(0, v8, 0, 1, 6, 3);
    *(uint128_t *)v18 = v_fmin_x86_32x4(v20, *(uint128_u *)v18);
    *(uint128_t *)v19 = v_fmax_x86_32x4(v20, *(uint128_u *)v19);
    v21 = a1->f0xd0_32;
    if (v21 != 0) {
        v22 = (int64_t)v21 << 4;
        v23 = 0;
        do {
            v24 = (uint64_t)a1 + v23 + 48;
            *(uint128_t *)v24 = v_fmul32x4(v_fmin_x86_32x4(v_shuffle32x4(v9, v9, 0, 1, 6, 5), v_fmax_x86_32x4(v_shuffle32x4(v8, v8, 0, 1, 6, 5), *(uint128_u *)v24)), *(uint128_u *)(a3 + 720));
            v23 = v23 + 16;
        } while (v22 != v23);
    }
    sub_141b0ea60(local_368);
    sub_144d9dab0(v2);
    return;
}
