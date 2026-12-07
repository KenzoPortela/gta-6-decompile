#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141c9eaf0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/frontend/frontend_141291ab0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae840.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1459a5d60.h"
#include "americas/src/sub_story/game/vfx/vfx_1459a5d80.h"
#include "americas/src/sub_story/game/vfx/vfx_1459a5d90.h"
#include "americas/src/sub_story/game/vfx/vfx_1459a5da0.h"
#include "americas/src/sub_story/game/vfx/vfx_1459a5e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1459a5f80.h"

void sub_141c9eaf0(struct s_141c9eaf0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v17, *v18, *v19, *v20, *v21,
        *v22, *v23, *v24, *v27, *v30, *v32, *v34, *v36, *v38, *v40, *v42, *v44, *v46, *v48, *v50, *v52,
        *v54, *v56, *v58, *v60, *v62, *v64, *v66, *v68, *v70, *v72, *v74, *v76, *v78, *v80, *v82, *v84,
        *v85;
    uint32_t v6, v15;
    uint64_t v7, v16, v25, v28, v29, v31, v33, v35, v37, v39, v41, v43, v45, v47, v49, v51, v53, v55,
        v57, v59, v61, v63, v65, v67, v69, v71, v73, v75, v77, v79, v81, v83;
    struct s_141c9f780_0 *v26;
    uint64_t local_60;

    sub_1459a5e30((void *)a1 + 0x3308);
    sub_14132ad80((void *)a1 + 0x32f0, 0xba6e4120);
    sub_1417ae840((void *)a1 + 0x32c0, 0xf8978b3e);
    sub_145271bd0((void *)a1 + 0x34e0, 0xddbad7f);
    sub_145271bd0((void *)a1 + 0x3518, 0xe756ba36);
    sub_145271bd0((void *)a1 + 0x3550, 0x6201edc5);
    sub_145271bd0((void *)a1 + 0x35f8, 0x7846e4d);
    sub_145271bd0((void *)a1 + 0x3588, 0x7f1d8db1);
    sub_145271bd0((void *)a1 + 0x35c0, 0x7c30334b);
    sub_145271bd0((void *)a1 + 0x3630, 0x7fedc599);
    sub_145271bd0((void *)a1 + 0x3668, 0x782cb868);
    sub_145271bd0((void *)a1 + 0x36a0, 0x794dec31);
    sub_141c9f780((void *)a1 + 0x34b0, 0xa780f4f0);
    sub_14132ad80((void *)a1 + 0x3438, 0xafe42cb4);
    sub_14132ad80((void *)a1 + 0x3450, 0xafecb3a1);
    sub_14132ad80((void *)a1 + 0x3468, 0x6639470c);
    sub_141c9f780((void *)a1 + 0x3480, 0x265ef8dc);
    sub_141c9f780((void *)a1 + 0x3498, 0x85c61dec);
    sub_141c9f780((void *)a1 + 0x34c8, 0xa8a2cb8f);
    sub_145271bd0((void *)a1 + 0x3828, 0x94cdc68);
    sub_140891d20((void *)a1 + 0x3860, 0.1f, 0.01f, 1);
    a1->f0x38a8_32 = 0x3f800000;
    sub_14132ad80((void *)a1 + 0x37d8, 0x6012b8b);
    sub_14132ad80((void *)a1 + 0x37f0, 0xef88bc17);
    sub_140e12db0((void *)a1 + 0x3808, 0x7f5ed975, 20.0f);
    sub_140e12db0((void *)a1 + 0x3818, 0xb039fdae, 1.0f);
    a1->f0x3250_64 = 0;
    sub_14513ccb0((void *)a1 + 0x3280, 0);
    a1->f0x3298_32 = 0;
    a1->f0x3268_64 = 0;
    a1->f0x3258_64 = 0;
    sub_14513ccb0((void *)a1 + 0x3288, 0);
    a1->f0x329c_32 = 0;
    a1->f0x3270_64 = 0;
    a1->f0x3260_64 = 0;
    sub_14513ccb0((void *)a1 + 0x3290, 0);
    a1->f0x32a0_32 = 0;
    a1->f0x3278_64 = 0;
    a1->f0x32cc_64 = 0;
    a1->f0x32d4_8 = 0;
    a1->f0x32c8_32 = 1;
    a1->f0x32e8_64 = 0;
    sub_14513ccb0((void *)a1 + 0x32d8, 0);
    sub_14513ccb0((void *)a1 + 0x32e0, 0);
    v1 = (void *)a1 + 40;
    *(uint128_t *)((void *)a1 + 0x32b0) = 0;
    local_60 = (uint64_t)v1;
    a1->f0x32a4_64 = 0x4cbebc204cbebc20;
    a1->f0x38a0_32 = 0;
    a1->f0x3898_64 = 0x4cbebc2000000000;
    *(uint64_u *)((void *)a1 + 0x38ac) = 0x4cbebc204cbebc20;
    *(uint64_u *)((void *)a1 + 0x38b4) = 0x4cbebc204cbebc20;
    a1->f0x38bc_64 = 0xffffffff00000000;
    *(uint128_u *)((void *)a1 + 0x28e8) = 0;
    a1->f0x38c4_64 = 0;
    a1->f0x38cc_8 = 0;
    a1->f0x38cd_32 = 0x1000800;
    sub_1459a5da0((void *)a1 + 376);
    v2 = (void *)a1 + 2020;
    v3 = (void *)a1 + 2036;
    v4 = (void *)a1 + 2052;
    v5 = (void *)a1 + 2068;
    v6 = *(uint32_u *)(g_149e8dea0 + ((uint64_t)*(uint8_t *)&g_149e8deac << 2));
    v7 = 0;
    do {
        v8 = (void *)a1 + v7;
        v9 = v8 + 1504;
        v10 = v8 + 472;
        sub_144edcae0(v8 + 988, v6);
        sub_144edcae0(v9, v6);
        sub_144edcae0(v10, v6);
        sub_144edcae0(v8 + 1004, v6);
        sub_144edcae0(v8 + 1520, v6);
        sub_144edcae0(v8 + 488, v6);
        sub_144edcae0(v8 + 1020, v6);
        sub_144edcae0(v8 + 1536, v6);
        sub_144edcae0(v8 + 504, v6);
        sub_144edcae0(v8 + 1036, v6);
        sub_144edcae0(v8 + 1552, v6);
        sub_144edcae0(v8 + 520, v6);
        sub_144edcae0(v2, v6);
        sub_144edcae0(v3, v6);
        sub_144edcae0(v4, v6);
        sub_144edcae0(v5, v6);
        v7 = v7 + 172;
    } while (v7 != 516);
    a1->f0x4_32 = 0;
    a1->f0x20_32 = 0;
    a1->f0x68_64 = 0;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0xf8_64 = 0;
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
    sub_1459a5da0((void *)a1 + 2096);
    v11 = (void *)a1 + 3740;
    v12 = (void *)a1 + 3756;
    v13 = (void *)a1 + 3772;
    v14 = (void *)a1 + 3788;
    v15 = *(uint32_u *)(g_149e8dea0 + ((uint64_t)*(uint8_t *)&g_149e8deac << 2));
    v16 = 0;
    do {
        v17 = (void *)a1 + v16;
        v18 = v17 + 3224;
        v19 = v17 + 2192;
        sub_144edcae0(v17 + 2708, v15);
        sub_144edcae0(v18, v15);
        sub_144edcae0(v19, v15);
        sub_144edcae0(v17 + 2724, v15);
        sub_144edcae0(v17 + 3240, v15);
        sub_144edcae0(v17 + 2208, v15);
        sub_144edcae0(v17 + 2740, v15);
        sub_144edcae0(v17 + 3256, v15);
        sub_144edcae0(v17 + 2224, v15);
        sub_144edcae0(v17 + 2756, v15);
        sub_144edcae0(v17 + 3272, v15);
        sub_144edcae0(v17 + 2240, v15);
        sub_144edcae0(v11, v15);
        sub_144edcae0(v12, v15);
        sub_144edcae0(v13, v15);
        sub_144edcae0(v14, v15);
        v16 = v16 + 172;
    } while (v16 != 516);
    v20 = (void *)a1 + 3848;
    a1->f0x14_32 = 0;
    a1->f0x24_32 = 0;
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    a1->f0xb0_64 = 0;
    *(v256_u *)((void *)a1 + 256) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
    a1->f0x140_64 = 0;
    sub_14513ccb0((void *)a1 + 3816, 0);
    sub_1453758b0(v20, 0.0001f, 1);
    sub_14513ccb0((void *)a1 + 3824, 0);
    sub_1453758b0((void *)a1 + 3864, 0.0001f, 1);
    sub_14513ccb0((void *)a1 + 3832, 0);
    sub_1453758b0((void *)a1 + 3880, 0.0001f, 1);
    sub_14513ccb0((void *)a1 + 3840, 0);
    sub_1453758b0((void *)a1 + 3896, 0.0001f, 1);
    v21 = (void *)a1 + 0x3700;
    sub_14513ccb0((void *)a1 + 0x27f0, 0);
    sub_1453758b0(v21, 0.0001f, 1);
    sub_14513ccb0((void *)a1 + 0x27f8, 0);
    sub_1453758b0((void *)a1 + 0x3710, 0.0001f, 1);
    sub_14513ccb0((void *)a1 + 0x2800, 0);
    sub_1453758b0((void *)a1 + 0x3720, 0.0001f, 1);
    v22 = (void *)a1 + 0x3730;
    sub_14513ccb0((void *)a1 + 0x2808, 0);
    sub_1453758b0(v22, 0.0001f, 1);
    sub_14513ccb0((void *)a1 + 0x2810, 0);
    sub_1453758b0((void *)a1 + 0x3740, 0.0001f, 1);
    sub_14513ccb0((void *)a1 + 0x2818, 0);
    sub_1453758b0((void *)a1 + 0x3750, 0.0001f, 1);
    v23 = (void *)a1 + 0x3760;
    sub_14513ccb0((void *)a1 + 0x2820, 0);
    sub_1453758b0(v23, 0.0001f, 1);
    sub_14513ccb0((void *)a1 + 0x2828, 0);
    sub_1453758b0((void *)a1 + 0x3770, 0.0001f, 1);
    sub_14513ccb0((void *)a1 + 0x2830, 0);
    sub_1453758b0((void *)a1 + 0x3780, 0.0001f, 1);
    v24 = (void *)a1 + 0x3790;
    sub_14513ccb0((void *)a1 + 0x2838, 0);
    sub_1453758b0(v24, 0.0001f, 1);
    sub_14513ccb0((void *)a1 + 0x2840, 0);
    sub_1453758b0((void *)a1 + 0x37a0, 0.0001f, 1);
    sub_14513ccb0((void *)a1 + 0x2848, 0);
    sub_1453758b0((void *)a1 + 0x37b0, 0.0001f, 1);
    v25 = 0;
    v26 = (void *)a1 + 9480;
    do {
        v27 = (void *)v26 - 1296;
        v28 = sub_141c9f740((uint32_t)v25);
        sub_14132ad80(v27, (uint32_t)v28);
        v29 = sub_141c9f760((uint32_t)v25);
        sub_141c9f780(v26, (uint32_t)v29);
        v25 = v25 + 1;
        v26 = (void *)v26 + 24;
    } while (v25 != 30);
    v30 = (void *)a1 + 8112;
    v31 = sub_1459a5d90(0);
    sub_14132ad80(v30, (uint32_t)v31);
    v32 = (void *)a1 + 8136;
    v33 = sub_1459a5d90(1);
    sub_14132ad80(v32, (uint32_t)v33);
    v34 = (void *)a1 + 8160;
    v35 = sub_1459a5d90(2);
    sub_14132ad80(v34, (uint32_t)v35);
    v36 = (void *)a1 + 8904;
    v37 = sub_1459a5d80(0);
    sub_14132ad80(v36, (uint32_t)v37);
    v38 = (void *)a1 + 8928;
    v39 = sub_1459a5d80(1);
    sub_14132ad80(v38, (uint32_t)v39);
    v40 = (void *)a1 + 8952;
    v41 = sub_1459a5d80(2);
    sub_14132ad80(v40, (uint32_t)v41);
    v42 = (void *)a1 + 8976;
    v43 = sub_1459a5d80(3);
    sub_14132ad80(v42, (uint32_t)v43);
    v44 = (void *)a1 + 9000;
    v45 = sub_1459a5d80(4);
    sub_14132ad80(v44, (uint32_t)v45);
    v46 = (void *)a1 + 9024;
    v47 = sub_1459a5d80(5);
    sub_14132ad80(v46, (uint32_t)v47);
    v48 = (void *)a1 + 9048;
    v49 = sub_1459a5d80(6);
    sub_14132ad80(v48, (uint32_t)v49);
    v50 = (void *)a1 + 9072;
    v51 = sub_1459a5d80(7);
    sub_14132ad80(v50, (uint32_t)v51);
    v52 = (void *)a1 + 9096;
    v53 = sub_1459a5d80(8);
    sub_14132ad80(v52, (uint32_t)v53);
    v54 = (void *)a1 + 9120;
    v55 = sub_1459a5d60(0, 0);
    sub_14132ad80(v54, (uint32_t)v55);
    v56 = (void *)a1 + 9144;
    v57 = sub_1459a5d60(0, 1);
    sub_14132ad80(v56, (uint32_t)v57);
    v58 = (void *)a1 + 9168;
    v59 = sub_1459a5d60(0, 2);
    sub_14132ad80(v58, (uint32_t)v59);
    v60 = (void *)a1 + 9192;
    v61 = sub_1459a5d60(1, 0);
    sub_14132ad80(v60, (uint32_t)v61);
    v62 = (void *)a1 + 9216;
    v63 = sub_1459a5d60(1, 1);
    sub_14132ad80(v62, (uint32_t)v63);
    v64 = (void *)a1 + 9240;
    v65 = sub_1459a5d60(1, 2);
    sub_14132ad80(v64, (uint32_t)v65);
    v66 = (void *)a1 + 9264;
    v67 = sub_1459a5d60(2, 0);
    sub_14132ad80(v66, (uint32_t)v67);
    v68 = (void *)a1 + 9288;
    v69 = sub_1459a5d60(2, 1);
    sub_14132ad80(v68, (uint32_t)v69);
    v70 = (void *)a1 + 9312;
    v71 = sub_1459a5d60(2, 2);
    sub_14132ad80(v70, (uint32_t)v71);
    v72 = (void *)a1 + 9336;
    v73 = sub_1459a5d60(3, 0);
    sub_14132ad80(v72, (uint32_t)v73);
    v74 = (void *)a1 + 9360;
    v75 = sub_1459a5d60(3, 1);
    sub_14132ad80(v74, (uint32_t)v75);
    v76 = (void *)a1 + 9384;
    v77 = sub_1459a5d60(3, 2);
    sub_14132ad80(v76, (uint32_t)v77);
    v78 = (void *)a1 + 9408;
    v79 = sub_1459a5d60(4, 0);
    sub_14132ad80(v78, (uint32_t)v79);
    v80 = (void *)a1 + 9432;
    v81 = sub_1459a5d60(4, 1);
    sub_14132ad80(v80, (uint32_t)v81);
    v82 = (void *)a1 + 9456;
    v83 = sub_1459a5d60(4, 2);
    sub_14132ad80(v82, (uint32_t)v83);
    sub_14132ad80((void *)a1 + 0x27d8, 0xddfa69b5);
    v84 = (void *)a1 + 0x2868;
    v85 = (void *)a1 + 0x2880;
    sub_14513ccb0((void *)a1 + 0x2850, 0);
    sub_14513ccb0(v84, 0);
    sub_14513ccb0(v85, 0);
    sub_14513ccb0((void *)a1 + 0x2858, 0);
    sub_14513ccb0((void *)a1 + 0x2870, 0);
    sub_14513ccb0((void *)a1 + 0x2888, 0);
    sub_14513ccb0((void *)a1 + 0x2860, 0);
    sub_14513ccb0((void *)a1 + 0x2878, 0);
    sub_14513ccb0((void *)a1 + 0x2890, 0);
    *(v256_u *)((void *)a1 + 344) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 328) = v256(0, 0, 0, 0);
    sub_1459a5f80((void *)a1 + 0x29a0); return;
}

int32_t sub_141c9f740(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 29) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_146684078 + ((uint64_t)a1 << 2));
    }
    return v1;
}

int32_t sub_141c9f760(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 29) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1466840f0 + ((uint64_t)a1 << 2));
    }
    return v1;
}
