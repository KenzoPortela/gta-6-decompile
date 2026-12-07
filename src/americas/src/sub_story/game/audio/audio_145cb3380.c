#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb3380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14259c850.h"
#include "americas/src/sub_story/game/audio/audio_144e63390.h"

void sub_145cb3380(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43;

    v1 = *(uint128_t *)&g_14764ff40;
    v2 = *(uint32_u *)&g_14764ff40;
    v3 = *(uint128_t *)&g_14764ff50;
    *(uint64_u *)&g_147650010 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_147650010 + 8) = 0x3f8000003f800000;
    v4 = *(uint128_t *)&g_14764ff60;
    *(uint128_t *)&g_147650020 = insert128(v_shuffle32x4(v2, v2, 0, 0, 0, 0), (uint64_t)v_shuffle32x4(0x3f800000, v1, 0, 4, 1, 5), 64, 64);
    v5 = *(uint128_t *)&g_14764ff70;
    v6 = *(uint128_t *)&g_14764ff90;
    *(uint128_t *)&g_147650030 = insert128(v_shuffle32x4(v1, v3, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v4, v5, 0, 4, 1, 5), 64, 64);
    v7 = *(uint128_t *)&g_14764ff80;
    v8 = *(uint128_t *)&g_14764ffa0;
    *(uint128_t *)&g_147650040 = insert128(v_shuffle32x4(0x3f800000, v5, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v4, v3, 0, 4, 1, 5), 64, 64);
    v9 = *(uint128_t *)&g_14764ffb0;
    v10 = *(uint128_t *)&g_14764ffc0;
    v11 = *(uint128_t *)&g_14764ffd0;
    v12 = *(uint128_t *)&g_14764fff0;
    *(uint128_t *)&g_147650050 = insert128(v_shuffle32x4(v7, v6, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v8, v9, 0, 4, 1, 5), 64, 64);
    *(uint128_t *)&g_147650060 = insert128(v_shuffle32x4(0x3f800000, v9, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v8, v6, 0, 4, 1, 5), 64, 64);
    v13 = *(uint128_t *)&g_14764ffe0;
    *(uint128_t *)&g_147650070 = insert128(v_shuffle32x4(v7, v10, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v11, v13, 0, 4, 1, 5), 64, 64);
    v14 = *(uint128_t *)&g_147650000;
    *(uint128_t *)&g_147650080 = insert128(v_shuffle32x4(v12, v14, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(0x3f800000, v14, 0, 4, 1, 5), 64, 64);
    *(uint128_t *)&g_147650090 = insert128(v_shuffle32x4(v12, v13, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v11, v10, 0, 4, 1, 5), 64, 64);
    memcpy(&g_1476500b0, &g_147650010, 160);
    v15 = *(uint128_t *)&g_14764fd70;
    v16 = *(uint128_t *)&g_14764fea0;
    v17 = *(uint128_t *)&g_14764fee0;
    *(uint128_t *)&g_147650150 = v15;
    *(uint128_t *)&g_1476501f0 = v15;
    *(uint128_t *)&g_1476500b0 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15, 4, 1, 2, 3);
    v18 = *(uint128_t *)&g_14764fe60;
    v19 = *(uint128_t *)&g_14764feb0;
    *(uint128_t *)&g_147650160 = insert128(v_shuffle32x4(v16, v18, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(0x3f800000, v18, 0, 4, 1, 5), 64, 64);
    v21 = *(uint128_t *)&g_14764ff10;
    v20 = *(uint128_t *)&g_14764fe70;
    v22 = *(uint128_t *)&g_14764fef0;
    v23 = *(uint128_t *)&g_14764fec0;
    *(uint128_t *)&g_147650170 = insert128(v_shuffle32x4(v16, v17, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v19, v20, 0, 4, 1, 5), 64, 64);
    *(uint128_t *)&g_147650180 = insert128(v_shuffle32x4(0x3f800000, v20, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v19, v17, 0, 4, 1, 5), 64, 64);
    v24 = *(uint128_t *)&g_14764fe80;
    v25 = *(uint128_t *)&g_14764ff30;
    v26 = *(uint128_t *)&g_14764ff20;
    *(uint128_t *)&g_147650190 = insert128(v_shuffle32x4(v21, v22, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v23, v24, 0, 4, 1, 5), 64, 64);
    *(uint128_t *)&g_1476501a0 = insert128(v_shuffle32x4(0x3f800000, v24, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v23, v22, 0, 4, 1, 5), 64, 64);
    v27 = *(uint128_t *)&g_14764ff00;
    *(uint128_t *)&g_1476501b0 = insert128(v_shuffle32x4(v21, v25, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v26, v27, 0, 4, 1, 5), 64, 64);
    v28 = *(uint128_t *)&g_14764fe90;
    v30 = *(uint128_t *)&g_14764fe00;
    v29 = *(uint128_t *)&g_14764fed0;
    *(uint128_t *)&g_1476501c0 = insert128(v_shuffle32x4(v29, v28, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(0x3f800000, v28, 0, 4, 1, 5), 64, 64);
    *(uint128_t *)&g_1476501d0 = insert128(v_shuffle32x4(v29, v27, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v26, v25, 0, 4, 1, 5), 64, 64);
    v31 = *(uint128_t *)&g_14764fd80;
    v33 = *(uint128_t *)&g_14764fdd0;
    v32 = *(uint128_t *)&g_14764fdc0;
    *(uint128_t *)&g_147650200 = insert128(v_shuffle32x4(v32, v31, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v15, v31, 0, 4, 1, 5), 64, 64);
    v34 = *(uint128_t *)&g_14764fd90;
    v35 = *(uint128_t *)&g_14764fe30;
    v36 = *(uint128_t *)&g_14764fe10;
    v37 = *(uint128_t *)&g_14764fdf0;
    *(uint128_t *)&g_147650210 = insert128(v_shuffle32x4(v32, v30, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v33, v34, 0, 4, 1, 5), 64, 64);
    *(uint128_t *)&g_147650220 = insert128(v_shuffle32x4(v15, v34, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v33, v30, 0, 4, 1, 5), 64, 64);
    v38 = *(uint128_t *)&g_14764fda0;
    v39 = *(uint128_t *)&g_14764fe50;
    v40 = *(uint128_t *)&g_14764fe40;
    *(uint128_t *)&g_147650230 = insert128(v_shuffle32x4(v35, v36, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v37, v38, 0, 4, 1, 5), 64, 64);
    *(uint128_t *)&g_147650240 = insert128(v_shuffle32x4(v15, v38, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v37, v36, 0, 4, 1, 5), 64, 64);
    v41 = *(uint128_t *)&g_14764fe20;
    v42 = *(uint128_t *)&g_14764fde0;
    *(uint128_t *)&g_147650250 = insert128(v_shuffle32x4(v35, v39, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v40, v41, 0, 4, 1, 5), 64, 64);
    v43 = *(uint128_t *)&g_14764fdb0;
    *(uint128_t *)&g_147650260 = insert128(v_shuffle32x4(v42, v43, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v15, v43, 0, 4, 1, 5), 64, 64);
    *(uint128_t *)&g_147650270 = insert128(v_shuffle32x4(v42, v41, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v40, v39, 0, 4, 1, 5), 64, 64);
    sub_144e634b0(&g_147650290); return;
}
