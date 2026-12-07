#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de4b10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140d39500.h"
#include "americas/src/sub_story/game/scene/scene_14101bf20.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_145488600.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4060.h"
#include "americas/src/sub_story/game/control/control_145718750.h"

int32_t sub_140de4b10(struct s_140de4b10_0 *a1)
{
    struct s_140de4b10_32 *v1;
    uint64_t v2;

    if (a1->f0xa11_8 == 1) {
        sub_145718750((void *)a1 - 528);
        a1->f0xa11_8 = 0;
    }
    sub_140de4b90(a1);
    v1 = (struct s_140de4b10_32 *)sub_14504fd40(*(uint64_u *)&g_14ab56e38);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_144e737c0(v1->f0x70_64, v1->f0x78_64, 9);
    }
    if (a1->f0xa12_8 != (uint8_t)v2) {
        a1->f0xa11_8 = 1;
        a1->f0xa12_8 = v2;
    }
    return v2;
}

uint64_t sub_140de4b90(struct s_140de4b90_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24;
    uint8_t local_7d8[64];
    uint8_t local_798[1814];

    v1 = (void *)sub_140d39620(*(uint64_u *)((void *)a1 - 368));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    memcpy(local_798, v1, 1840);
    sub_144fa0510(local_798, 0.0, 0.0);
    if (*(uint8_t *)&local_798[1813] == 0) {
        *(uint64_u *)local_7d8 = 0x3f800000;
        *(uint64_u *)&local_7d8[8] = 0;
        *(uint64_u *)&local_7d8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_7d8[24] = 0;
        *(uint64_u *)&local_7d8[32] = 0;
        *(uint64_u *)&local_7d8[40] = 0x3f800000;
        *(uint128_t *)&local_7d8[48] = 0;
        sub_144e3d5c0(local_798, local_7d8, 0);
    }
    *(uint8_t *)&local_798[1813] = 1;
    v2 = (void *)a1 - 528;
    v3 = *(uint64_u *)&local_798[1744];
    a1->f0x9ac_64 = v3;
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3)))) {
        v4 = !(1e-6f > f32_max_x86(as_f32((uint32_t)(v3 >> 32) ^ 0x80000000), as_f32((uint32_t)(v3 >> 32))));
    } else {
        v4 = 0;
    }
    a1->f0x9b4_8 = v4;
    v5 = *(uint128_t *)&local_798[144];
    v6 = *(uint32_u *)&local_798[644];
    v7 = *(uint128_t *)&local_798[176];
    v8 = *(uint32_u *)&local_798[652];
    v9 = *(uint128_t *)&local_798[128];
    v10 = *(uint32_u *)&local_798[640];
    v11 = *(uint128_t *)&local_798[160];
    v12 = *(uint32_u *)&local_798[648];
    v13 = *(uint32_u *)&local_798[668];
    v14 = *(uint32_u *)&local_798[684];
    v15 = *(uint32_u *)&local_798[700];
    v16 = *(uint32_u *)&local_798[664];
    v17 = *(uint32_u *)&local_798[656];
    v18 = *(uint32_u *)&local_798[660];
    v19 = *(uint32_u *)&local_798[680];
    v20 = *(uint32_u *)&local_798[672];
    v21 = *(uint32_u *)&local_798[676];
    v22 = *(uint32_u *)&local_798[696];
    v23 = *(uint32_u *)&local_798[688];
    v24 = *(uint32_u *)&local_798[692];
    *(uint128_t *)((void *)a1 + 2224) = v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5))));
    *(uint128_t *)((void *)a1 + 2240) = v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v5))));
    *(uint128_t *)((void *)a1 + 2256) = v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v5))));
    *(uint128_t *)((void *)a1 + 2272) = v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v5))));
    sub_1455b4060(v2);
    VCALL(v2, 1)(v2);
    sub_14101bf20(v2);
    VCALL(v2, 2)(v2);
    v1 = (void *)sub_145488600(sub_142a85be0());
    return (uint64_t)v1;
}
