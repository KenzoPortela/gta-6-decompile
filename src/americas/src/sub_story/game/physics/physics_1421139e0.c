#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421139e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/task/ai_140638440.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/physics/physics_1421134b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1421139e0(struct s_1421139e0_0 *a1)
{
    struct s_1421139e0_32 *v1;
    struct s_1421139e0_33 *v2;
    struct s_1421139e0_34 *v3;
    uint64_t v4, v5, v6, v8, v9, v10, v12, v13, v14, v17, v18, v19, v21, v22, v23, v26, v27, v28, v31,
        v32, v33, v36, v37, v38;
    struct s_1452f6e20_2 *v7, *v11, *v15, *v20, *v24, *v29, *v34, *v39;
    float v16, v25, v30, v35, v40, v41, v42;
    uint8_t local_18d8[12];
    uint8_t local_18c8[48];
    uint8_t local_1898[48];
    uint8_t local_298[16];

    __chkstk();
    v1 = (struct s_1421139e0_32 *)sub_145105480(a1);
    v2 = (struct s_1421139e0_33 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1421139e0_34 *)sub_1450572a0(v2->f0x9c_32);
    if (v1 == NULL || v3 == NULL) {
        return;
    }
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    v6 = a1->f0x28_64;
    v7 = (struct s_1452f6e20_2 *)a1->f0x20_64;
    *(uint128_t *)local_1898 = 0;
    *(uint32_u *)&local_1898[16] = 0;
    *(uint128_u *)&local_1898[24] = 0;
    *(uint64_u *)&local_1898[40] = 0;
    sub_1452f6e20(local_1898, v4, v7, v6, v5);
    if (*(uint8_t *)sub_14502f880(&g_149e488a8, local_1898) == 1) {
        v8 = a1->f0x0_64;
        v9 = a1->f0x8_64;
        v10 = a1->f0x28_64;
        v11 = (struct s_1452f6e20_2 *)a1->f0x20_64;
        *(uint128_t *)local_18c8 = 0;
        *(uint32_u *)&local_18c8[16] = 0;
        *(uint128_u *)&local_18c8[24] = 0;
        *(uint64_u *)&local_18c8[40] = 0;
        sub_1452f6e20(local_18c8, v8, v11, v10, v9);
        if (*(uint8_t *)sub_14502f880(&g_149e48878, local_18c8) == 1) goto L_b11;
    }
    v12 = a1->f0x0_64;
    v13 = a1->f0x8_64;
    v14 = a1->f0x28_64;
    v15 = (struct s_1452f6e20_2 *)a1->f0x20_64;
    *(uint128_t *)local_1898 = 0;
    *(uint32_u *)&local_1898[16] = 0;
    *(uint128_u *)&local_1898[24] = 0;
    *(uint64_u *)&local_1898[40] = 0;
    sub_1452f6e20(local_1898, v12, v15, v14, v13);
    if (*(uint8_t *)sub_14502f880(&g_149e488a8, local_1898) != 1) {
        return;
    }
    if ((v3->f0x10_8 & 4) == 0) {
        return;
    }
    v16 = v1->f0x10_f32;
    v17 = a1->f0x0_64;
    v18 = a1->f0x8_64;
    v19 = a1->f0x28_64;
    v20 = (struct s_1452f6e20_2 *)a1->f0x20_64;
    *(uint128_t *)local_1898 = 0;
    *(uint32_u *)&local_1898[16] = 0;
    *(uint128_u *)&local_1898[24] = 0;
    *(uint64_u *)&local_1898[40] = 0;
    sub_1452f6e20(local_1898, v17, v20, v19, v18);
    if (!(v16 >= *(float_u *)sub_144fb42c0(&g_149e488b8, local_1898))) {
        v21 = a1->f0x0_64;
        v22 = a1->f0x8_64;
        v23 = a1->f0x28_64;
        v24 = (struct s_1452f6e20_2 *)a1->f0x20_64;
        *(uint32_u *)&local_1898[16] = 0;
        *(uint128_t *)local_1898 = 0;
        *(uint128_u *)&local_1898[24] = 0;
        *(uint64_u *)&local_1898[40] = 0;
        sub_1452f6e20(local_1898, v21, v24, v23, v22);
        v25 = *(float_u *)sub_144fb42c0(&g_149e488c0, local_1898);
        v26 = a1->f0x0_64;
        v27 = a1->f0x8_64;
        v28 = a1->f0x28_64;
        v29 = (struct s_1452f6e20_2 *)a1->f0x20_64;
        *(uint32_u *)&local_1898[16] = 0;
        *(uint128_t *)local_1898 = 0;
        *(uint128_u *)&local_1898[24] = 0;
        *(uint64_u *)&local_1898[40] = 0;
        sub_1452f6e20(local_1898, v26, v29, v28, v27);
        v30 = *(float_u *)sub_144fb42c0(&g_149e488c8, local_1898);
        v31 = a1->f0x0_64;
        v32 = a1->f0x8_64;
        v33 = a1->f0x28_64;
        v34 = (struct s_1452f6e20_2 *)a1->f0x20_64;
        *(uint32_u *)&local_1898[16] = 0;
        *(uint128_t *)local_1898 = 0;
        *(uint128_u *)&local_1898[24] = 0;
        *(uint64_u *)&local_1898[40] = 0;
        sub_1452f6e20(local_1898, v31, v34, v33, v32);
        v35 = *(float_u *)sub_144fb42c0(&g_149e488b0, local_1898);
        v36 = a1->f0x0_64;
        v37 = a1->f0x8_64;
        v38 = a1->f0x28_64;
        v39 = (struct s_1452f6e20_2 *)a1->f0x20_64;
        *(uint32_u *)&local_1898[16] = 0;
        *(uint128_t *)local_1898 = 0;
        *(uint128_u *)&local_1898[24] = 0;
        *(uint64_u *)&local_1898[40] = 0;
        sub_1452f6e20(local_1898, v36, v39, v38, v37);
        v40 = *(float_u *)sub_144fb42c0(&g_149e488b8, local_1898);
        v41 = (v40 - v1->f0x10_f32) / (v40 - v35);
        v42 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v41 < 0.0f) & as_u32(f32_min_x86(1.0f, v41))), v30 - v25, v25) * *(float_u *)&g_14abbef4c;
        sub_14053f620(local_1898);
        sub_140638440(local_298);
        sub_140dd72b0(local_298, v42);
        sub_14053f650(local_298, *(uint64_u *)sub_145105480(a1));
        sub_140dd72d0(local_298, v2);
        sub_14053f610(local_298, 1);
        *(uint32_u *)&local_18d8[8] = 0xffffffff;
        sub_140dd7330(v2, local_1898, local_18d8, 0, 0);
        *(uint64_u *)&local_298[8] = 123;
        sub_1404b6840(local_1898);
        return;
    }
L_b11:
    *(uint8_t *)local_1898 = 0;
    sub_1412cc170(&g_149e488a8, a1, local_1898);
    return;
}
