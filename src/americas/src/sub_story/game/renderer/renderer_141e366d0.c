#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e366d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3f130.h"

void sub_141e366d0(struct s_141e366d0_0 *a1)
{
    struct s_141e366d0_32 *v1;
    float v2, v3, v5, v12;
    uint32_t v4, v7, v9, v17;
    uint128_t v6, v10, v11, v13, v14, v15;
    struct s_145025b00_1 *v8;
    struct s_141e366d0_33 *v16;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[20];
    uint8_t local_f8[108];

    v1 = (struct s_141e366d0_32 *)a1->f0x18_64;
    v2 = a1->f0x74_f32;
    if (v1->f0x58_f32 > v2) {
        return;
    }
    v3 = a1->f0x70_f32;
    if (v1->f0x6c_f32 > v3) {
        return;
    }
    v4 = v1->f0x50_32;
    if (v4 == 0) {
        return;
    }
    v5 = v1->f0x54_f32;
    if (!(a1->f0x68_f32 > v5 * v5)) {
        v6 = *(uint128_t *)((void *)a1 + 48);
        v7 = *(uint128_u *)((void *)a1 + 108);
        v8 = (struct s_145025b00_1 *)a1->f0x0_64;
        v9 = a1->f0x60_32;
        local_1d0 = a1->f0x20_64;
        sub_145025b00(local_158, v8, v9, 0, 0, 1);
        v10 = *(uint128_t *)&local_158[48];
        local_1a8 = u128(0x3f800000, 0x0);
        local_1b8 = v10;
        local_1c8 = v6;
        sub_1410ccec0(local_198, &local_1b8, &local_1c8, &local_1a8);
        sub_14095b370(local_f8, local_158, local_198);
        v11 = v7;
        *(uint32_u *)local_118 = v4;
        *(ptr_u *)&local_118[8] = v8;
        *(uint32_u *)&local_118[16] = v9;
        *(uint128_t *)&local_f8[64] = v_fmul32x4(v6, v_shuffle32x4(v11, v11, 0, 0, 0, 0));
        v12 = v1->f0x4_f32;
        *(uint32_u *)&local_f8[80] = (uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12));
        *(uint32_u *)&local_f8[84] = a1->f0x7c_32;
        v13 = sub_144e8f130(v2, v1->f0x5c_32, v1->f0x60_32);
        *(uint32_u *)&local_f8[88] = v13;
        *(uint32_u *)&local_f8[92] = (uint32_t)sub_144e8f130(v13, v1->f0x64_32, v1->f0x68_32);
        v14 = sub_144e8f130(v3, v1->f0x70_32, v1->f0x74_32);
        *(uint32_u *)&local_f8[96] = v14;
        v15 = sub_144e8f130(v14, v1->f0x78_32, v1->f0x7c_32);
        v16 = (struct s_141e366d0_33 *)local_1d0;
        *(uint32_u *)&local_f8[100] = v15;
        if (v16->f0x8_32 == 4) {
            v17 = 0x3f800000;
        } else {
            v17 = 0;
        }
        *(uint32_u *)&local_f8[104] = v17;
        sub_145c3f130(local_118);
    }
    return;
}
