#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429249b0.h"
#include "americas/src/sub_story/game/audio/audio_140009590.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/task/ai_1407d21b0.h"
#include "americas/src/sub_story/game/task/ai_1407d2970.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74d00.h"
#include "americas/src/sub_story/game/task/ai_140ed9aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141181300.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95aa0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"

void sub_1429249b0(void *a1)
{
    uint32_t v1, v9, v17, v29, v34, v41, v49;
    int32_t v2, v10, v18, v30, v35, v42, v51;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v31, v32, v36, v37, v38, v39, v40, v43, v44, v45, v46, v47, v48, v52, v53;
    uint8_t v33;
    uint128_t v50;
    uint8_t local_368[40];
    uint8_t local_340[12];
    uint8_t local_330[772];

    *(uint64_u *)local_330 = 0;
    *(uint32_u *)&local_330[8] = 0;
    *(uint64_u *)&local_330[16] = 0;
    *(uint64_u *)&local_330[32] = 0;
    *(uint64_u *)&local_330[48] = 0;
    *(uint32_u *)&local_330[56] = 0;
    *(uint64_u *)&local_330[64] = 0;
    *(uint64_u *)&local_330[80] = 0;
    *(uint64_u *)&local_330[96] = 0;
    *(uint32_u *)&local_330[104] = 0;
    *(uint64_u *)&local_330[112] = 0;
    *(uint64_u *)&local_330[128] = 0;
    *(uint64_u *)&local_330[144] = 0;
    *(uint32_u *)&local_330[152] = 0;
    *(uint64_u *)&local_330[160] = 0;
    *(uint64_u *)&local_330[176] = 0;
    *(uint64_u *)&local_330[192] = 0;
    *(uint32_u *)&local_330[200] = 0;
    *(uint64_u *)&local_330[208] = 0;
    *(uint64_u *)&local_330[224] = 0;
    *(uint64_u *)&local_330[240] = 0;
    *(uint32_u *)&local_330[248] = 0;
    *(uint64_u *)&local_330[256] = 0;
    *(uint64_u *)&local_330[272] = 0;
    *(uint64_u *)&local_330[288] = 0;
    *(uint32_u *)&local_330[296] = 0;
    *(uint64_u *)&local_330[304] = 0;
    *(uint64_u *)&local_330[320] = 0;
    *(uint64_u *)&local_330[336] = 0;
    *(uint32_u *)&local_330[344] = 0;
    *(uint64_u *)&local_330[352] = 0;
    *(uint64_u *)&local_330[368] = 0;
    *(uint64_u *)&local_330[384] = 0;
    *(uint32_u *)&local_330[392] = 0;
    *(uint64_u *)&local_330[400] = 0;
    *(uint64_u *)&local_330[416] = 0;
    *(uint64_u *)&local_330[432] = 0;
    *(uint32_u *)&local_330[440] = 0;
    *(uint64_u *)&local_330[448] = 0;
    *(uint64_u *)&local_330[464] = 0;
    *(uint64_u *)&local_330[480] = 0;
    *(uint32_u *)&local_330[488] = 0;
    *(uint64_u *)&local_330[496] = 0;
    *(uint64_u *)&local_330[512] = 0;
    *(uint64_u *)&local_330[528] = 0;
    *(uint32_u *)&local_330[536] = 0;
    *(uint64_u *)&local_330[544] = 0;
    *(uint64_u *)&local_330[560] = 0;
    *(uint64_u *)&local_330[576] = 0;
    *(uint32_u *)&local_330[584] = 0;
    *(uint64_u *)&local_330[592] = 0;
    *(uint64_u *)&local_330[608] = 0;
    *(uint64_u *)&local_330[624] = 0;
    *(uint32_u *)&local_330[632] = 0;
    *(uint64_u *)&local_330[640] = 0;
    *(uint64_u *)&local_330[656] = 0;
    *(uint64_u *)&local_330[672] = 0;
    *(uint32_u *)&local_330[680] = 0;
    *(uint64_u *)&local_330[688] = 0;
    *(uint64_u *)&local_330[704] = 0;
    *(uint64_u *)&local_330[720] = 0;
    *(uint32_u *)&local_330[728] = 0;
    *(uint64_u *)&local_330[736] = 0;
    *(uint64_u *)&local_330[752] = 0;
    *(uint32_u *)&local_330[768] = 0;
    sub_141181410(local_340, 0);
    v1 = *(uint32_u *)&local_340[8];
    v2 = *(uint32_u *)&local_330[768];
    v3 = *(uint64_u *)&g_14a91d030;
    v4 = *(uint64_u *)&g_1476b4400;
    v5 = *(uint64_u *)&g_1476b4418;
    v6 = *(uint64_u *)local_340;
    v7 = *(uint64_u *)(*(uint64_u *)&g_1476b4390 + 8);
    *(uint32_u *)&local_330[768] = v2 + 1;
    v8 = (uint64_t)local_368 + (int64_t)v2 * 48;
    *(uint64_u *)(v8 + 56) = v6;
    *(uint32_u *)(v8 + 64) = v1;
    *(uint64_u *)(v8 + 72) = v7;
    *(uint64_u *)(v8 + 80) = v3;
    *(uint64_u *)(v8 + 88) = v5;
    *(uint64_u *)(v8 + 96) = v4;
    sub_141181410(local_340, 1);
    v9 = *(uint32_u *)&local_340[8];
    v10 = *(uint32_u *)&local_330[768];
    v11 = *(uint64_u *)&g_14a91d0c0;
    v12 = *(uint64_u *)&g_1476b4408;
    v13 = *(uint64_u *)&g_1476b4420;
    v14 = *(uint64_u *)local_340;
    v15 = *(uint64_u *)(*(uint64_u *)&g_1476b4398 + 8);
    *(uint32_u *)&local_330[768] = v10 + 1;
    v16 = (uint64_t)local_368 + (int64_t)v10 * 48;
    *(uint64_u *)(v16 + 56) = v14;
    *(uint32_u *)(v16 + 64) = v9;
    *(uint64_u *)(v16 + 72) = v15;
    *(uint64_u *)(v16 + 80) = v11;
    *(uint64_u *)(v16 + 88) = v13;
    *(uint64_u *)(v16 + 96) = v12;
    sub_141181410(local_340, 2);
    v17 = *(uint32_u *)&local_340[8];
    v18 = *(uint32_u *)&local_330[768];
    v19 = *(uint64_u *)&g_14a91d150;
    v20 = *(uint64_u *)&g_1476b4410;
    v21 = *(uint64_u *)&g_1476b4428;
    v22 = *(uint64_u *)local_340;
    v23 = *(uint64_u *)(*(uint64_u *)&g_1476b43a0 + 8);
    *(uint32_u *)&local_330[768] = v18 + 1;
    v24 = (uint64_t)local_368 + (int64_t)v18 * 48;
    *(uint64_u *)(v24 + 56) = v22;
    *(uint32_u *)(v24 + 64) = v17;
    *(uint64_u *)(v24 + 72) = v23;
    *(uint64_u *)(v24 + 80) = v19;
    *(uint64_u *)(v24 + 88) = v21;
    *(uint64_u *)(v24 + 96) = v20;
    v25 = sub_142e79a10(2);
    sub_141181410(local_340, (uint32_t)v25);
    v26 = *(uint64_u *)&g_1476b4448;
    v27 = *(uint64_u *)&g_1476b4460;
    v28 = sub_142e79c20();
    v29 = *(uint32_u *)&local_340[8];
    v30 = *(uint32_u *)&local_330[768];
    v31 = *(uint64_u *)local_340;
    *(uint32_u *)&local_330[768] = v30 + 1;
    v32 = (uint64_t)local_368 + (int64_t)v30 * 48;
    *(uint64_u *)(v32 + 56) = v31;
    *(uint32_u *)(v32 + 64) = v29;
    *(uint64_u *)(v32 + 72) = v28;
    v33 = *(uint32_u *)&g_14a91d728;
    *(uint64_u *)(v32 + 80) = 0;
    *(uint64_u *)(v32 + 88) = v27;
    *(uint64_u *)(v32 + 96) = v26;
    if ((v33 & 1) != 0) {
        v34 = *(uint32_u *)&g_147b994b0;
        v35 = *(uint32_u *)&local_330[768];
        v36 = *(uint64_u *)&g_1476b4470;
        v37 = *(uint64_u *)&g_1476b4480;
        v38 = *(uint64_u *)&g_147b994a8;
        v39 = *(uint64_u *)(*(uint64_u *)&g_147b99560 + 8);
        *(uint32_u *)&local_330[768] = v35 + 1;
        v40 = (uint64_t)local_368 + (int64_t)v35 * 48;
        *(uint64_u *)(v40 + 56) = v38;
        *(uint32_u *)(v40 + 64) = v34;
        *(uint64_u *)(v40 + 72) = v39;
        *(uint64_u *)(v40 + 80) = 0;
        *(uint64_u *)(v40 + 88) = v37;
        *(uint64_u *)(v40 + 96) = v36;
    }
    if ((v33 & 2) != 0) {
        v41 = *(uint32_u *)&g_147b995dc;
        v42 = *(uint32_u *)&local_330[768];
        v43 = *(uint64_u *)&g_1476b4478;
        v44 = *(uint64_u *)&g_1476b4488;
        v45 = *(uint64_u *)&g_147b995d4;
        v46 = *(uint64_u *)(*(uint64_u *)&g_147b99660 + 8);
        *(uint32_u *)&local_330[768] = v42 + 1;
        v47 = (uint64_t)local_368 + (int64_t)v42 * 48;
        *(uint64_u *)(v47 + 56) = v45;
        *(uint32_u *)(v47 + 64) = v41;
        *(uint64_u *)(v47 + 72) = v46;
        *(uint64_u *)(v47 + 80) = 0;
        *(uint64_u *)(v47 + 88) = v44;
        *(uint64_u *)(v47 + 96) = v43;
    }
    if ((v33 & 4) != 0) {
        v48 = sub_14000a040(&g_14a6fc7e0, 0, 1);
        v49 = *(uint32_u *)&g_14a7299b4;
        v50 = *(uint128_u *)&g_1476b4498;
        v51 = *(uint32_u *)&local_330[768];
        v52 = *(uint64_u *)&g_14a7299ac;
        *(uint32_u *)&local_330[768] = v51 + 1;
        v53 = (uint64_t)local_368 + (int64_t)v51 * 48;
        *(uint32_u *)(v53 + 56) = v52;
        *(uint32_u *)(v53 + 60) = (uint32_t)(v52 >> 32);
        *(uint32_u *)(v53 + 64) = v49;
        *(uint64_u *)(v53 + 72) = v48;
        *(uint64_u *)(v53 + 80) = 0;
        *(uint128_u *)(v53 + 88) = v_shuffle32x4(v50, v50, 2, 3, 0, 1);
    }
    sub_140a74d00(a1, local_330);
    return;
}
