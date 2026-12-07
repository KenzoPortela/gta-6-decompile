#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145874dd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_140689110.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/script/script_140e5ea60.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/network/network_141de01b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb53b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5470.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_145874dd0(void)
{
    struct s_145874dd0_32 *v1;
    uint64_t v2, v6, v8, v10;
    v256_t v3;
    uint16_t v4, v7, v9;
    uint8_t v5;
    uint8_t local_238[24];
    uint8_t local_220[24];
    uint8_t local_208[24];
    uint8_t local_1f0[68];
    uint8_t local_1a8[400];

    *(uint128_u *)&local_1f0[16] = 0;
    *(uint64_u *)&local_1f0[29] = 0;
    *(uint64_u *)&local_1f0[8] = 400;
    *(ptr_u *)local_1f0 = local_1a8;
    sub_140b69420(&g_147b9a168, 25, 16, 1, local_1f0, 260, 0);
    v1 = (struct s_145874dd0_32 *)sub_141adcc20("water_shading", 0);
    *(ptr_u *)&g_147b9a1a8 = v1;
    *(uint8_t *)&g_147b9a1b0 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x529d5a88);
    *(uint16_u *)&g_147b9a1b2 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xadd67b41, 1, 136);
    *(uint16_u *)&g_147b9a1b4 = (uint16_t)sub_1408e8930(0x579b4ecc, 1);
    *(uint16_u *)&g_147b9a1b6 = (uint16_t)sub_1408e8930(0x41692268, 1);
    *(uint16_u *)&g_147b9a1b8 = (uint16_t)sub_1408e8930(0x7ab61501, 1);
    *(uint16_u *)&g_147b9a1ba = (uint16_t)sub_1408e8930(0xa39fb719, 1);
    *(uint16_u *)&g_147b9a1bc = (uint16_t)sub_1408e8930(0x887be746, 1);
    *(uint16_u *)&g_147b9a1be = (uint16_t)sub_1408e8930(0xa4741f32, 1);
    *(uint16_u *)&g_147b9a1c0 = (uint16_t)sub_1408e8930(0xcaef199, 1);
    *(uint16_u *)&g_147b9a1c2 = (uint16_t)sub_1408e8930(0xfae4ce05, 1);
    *(uint16_u *)&g_147b9a1c4 = (uint16_t)sub_1408e8930(0x36377bc3, 1);
    *(uint16_u *)&g_147b9a1c6 = (uint16_t)sub_1408e8930(0x2e67f4eb, 1);
    *(uint16_u *)&g_147b9a1c8 = (uint16_t)sub_1408e8930(0x644dcf02, 0);
    *(uint16_u *)&g_147b9a1ca = (uint16_t)sub_1408e8930(0xa18873e5, 0);
    *(uint16_u *)&g_147b9a1cc = (uint16_t)sub_1408e8930(0x1b90c242, 0);
    *(uint16_u *)&g_147b9a1ce = (uint16_t)sub_1408e8930(0xe897e3eb, 0);
    *(uint16_u *)&g_147b9a1d0 = (uint16_t)sub_1408e8930(0xd4e3b991, 0);
    *(uint16_u *)&g_147b9a1d2 = (uint16_t)sub_1408e8930(0x67c119d9, 0);
    *(uint16_u *)&g_147b9a1d4 = (uint16_t)sub_1408e8930(0xee71c16, 0);
    *(uint16_u *)&g_147b9a1d6 = (uint16_t)sub_1408e8930(0x1bf3d49a, 0);
    *(uint16_u *)&g_147b9a1d8 = (uint16_t)sub_1408e8930(0xbe3d57c1, 0);
    *(uint16_u *)&g_147b9a1da = (uint16_t)sub_1408e8930(0xb770013f, 0);
    *(uint16_u *)&g_147b9a1dc = (uint16_t)sub_1408e8930(0x2b60bceb, 0);
    *(uint16_u *)&g_147b9a1de = (uint16_t)sub_1408e8930(0x3a332285, 0);
    *(uint16_u *)&g_147b9a1e0 = (uint16_t)sub_1408e8930(0xe93db7b4, 0);
    *(uint16_u *)&g_147b9a1e2 = (uint16_t)sub_1408e8930(0xc620aeb4, 0);
    *(uint16_u *)&g_147b9a1e8 = (uint16_t)sub_1408e8930(0xc11c8d92, 0);
    *(uint16_u *)&g_147b9a1e6 = (uint16_t)sub_1408e8930(0x7894b611, 0);
    *(uint16_u *)&g_147b9a1e4 = (uint16_t)sub_1408e8930(0x9afa5d06, 0);
    *(uint16_u *)&g_147b9a1ea = (uint16_t)sub_1408e8930(0x29d79722, 0);
    *(uint16_u *)&g_147b9a1f2 = (uint16_t)sub_1408e8930(0xe483e1b3, 0);
    *(uint16_u *)&g_147b9a1f4 = (uint16_t)sub_1408e8930(0xcce9c0ec, 0);
    *(uint16_u *)&g_147b9a1ec = (uint16_t)sub_1408e8930(0xe3f33244, 0);
    *(uint16_u *)&g_147b9a1ee = (uint16_t)sub_1408e8930(0x74b7320e, 0);
    *(uint16_u *)&g_147b9a1f0 = (uint16_t)sub_1408e8930(0xbfa06a47, 0);
    *(uint16_u *)&g_147b9a1f6 = (uint16_t)sub_1408e8930(0x46c60fc1, 0);
    *(uint16_u *)&g_147b9a1f8 = (uint16_t)sub_1408e8930(0xd3d11f31, 3);
    *(uint16_u *)&g_147b9a1fa = (uint16_t)sub_1408e8930(0x6cb167c4, 0);
    *(uint16_u *)&g_147b9a1fc = (uint16_t)sub_1408e8930(0xaff2644, 0);
    *(uint16_u *)&g_147b9a1fe = (uint16_t)sub_1408e8930(0x13477b6a, 0);
    *(uint16_u *)&g_147b9a200 = (uint16_t)sub_1408e8930(0xd235bdbf, 1);
    *(uint16_u *)&g_147b9a202 = (uint16_t)sub_1408e8930(0x632a6969, 1);
    *(uint16_u *)&g_147b9a204 = (uint16_t)sub_1408e8930(0xc20efab1, 1);
    *(uint16_u *)&g_147b9a206 = (uint16_t)sub_1408e8930(0x16a62a59, 1);
    *(uint16_u *)&g_147b9a208 = (uint16_t)sub_1408e8930(0xcd0c5f55, 1);
    *(uint16_u *)local_208 = 257;
    *(uint64_u *)&local_208[14] = 0;
    *(uint16_u *)&local_208[22] = 257;
    *(uint64_u *)&local_208[2] = 0x803010117000108;
    *(uint32_u *)&local_208[10] = 0x8030101;
    v2 = sub_1411bc610(local_208);
    v3 = *(v256_t *)&g_146164080;
    v4 = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&g_147b9a20a = v2;
    *(uint16_u *)&g_147b9a20e = v2;
    v5 = *(uint8_t *)&g_14a9583d8;
    *(uint32_u *)local_1f0 = 0;
    *(uint8_t *)&g_147b9a210 = v5;
    *(uint16_u *)&g_147b9a20c = v4;
    *(v256_u *)&local_1f0[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
    *(v256_u *)&local_1f0[4] = v3;
    *(uint16_u *)&g_147b9a212 = (uint16_t)sub_141819250(local_1f0);
    *(uint16_u *)local_220 = 257;
    *(uint64_u *)&local_220[3] = 0x108010101ffff00;
    *(uint16_u *)&local_220[11] = 257;
    *(uint8_t *)&local_220[13] = 8;
    *(uint64_u *)&local_220[14] = 0;
    *(uint16_u *)&local_220[22] = 257;
    *(uint8_t *)&local_220[2] = 5;
    v6 = sub_1411bc610(local_220);
    v7 = *(uint16_u *)&g_147b9a212;
    *(uint16_u *)&g_147b9a214 = v6;
    *(uint16_u *)&g_147b9a218 = v6;
    *(uint8_t *)&g_147b9a21a = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&g_147b9a216 = v7;
    *(uint64_u *)&local_238[2] = 0x8010101ffff0002;
    *(uint32_u *)&local_238[10] = 0x8010101;
    *(uint64_u *)&local_238[14] = 0;
    *(uint16_u *)&local_238[22] = 257;
    *(uint16_u *)local_238 = 0;
    v8 = sub_1411bc610(local_238);
    v9 = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&g_147b9a21c = v8;
    *(uint16_u *)&g_147b9a220 = v8;
    *(uint8_t *)&g_147b9a222 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&g_147b9a21e = v9;
    v10 = sub_1450cd090(0x1291e174);
    *(uint64_u *)&g_147b9a228 = v10;
    if (v10 == 0) {
        *(uint64_u *)&g_147b9a228 = *(uint64_u *)&g_14a958670;
    }
    sub_1415ddf70(&g_147b99e98, 0x84ef7745, 1, 2);
    sub_1415ddf70(&g_147b99ea0, 0x76e7d27c, 2, 1);
    sub_145875350();
    sub_141b78930();
    return;
}

void sub_145875350(void)
{
    sub_145875380();
    sub_145875b50(sub_14504c1b0());
    sub_141b78840();
    *(uint8_t *)&g_147b99eb8 = 1;
    return;
}

void sub_145875380(void)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct class_146197d60 *v3;
    struct s_141b78860_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_141b78860_0 *v6;
    struct class_146197d60 *v7;
    struct s_141b78860_0 *v8;
    struct class_146197d60 *v9;
    struct s_141b78860_0 *v10;
    struct class_146197d60 *v11;
    struct s_141b78860_0 *v12;
    struct class_146197d60 *v13;
    struct s_141b78860_0 *v14;
    struct class_146197d60 *v15;
    struct s_141b78860_0 *v16;
    struct class_146197d60 *v17;
    struct s_141b78860_0 *v18;
    struct class_146197d60 *v19;
    struct s_141b78860_0 *v20;
    struct class_146197d60 *v21;
    struct s_141b78860_0 *v22;
    struct class_146197d60 *v23;
    struct s_141b78860_0 *v24;
    struct class_146197d60 *v25;
    struct s_141b78860_0 *v26;
    struct class_146197d60 *v27;
    struct s_141b78860_0 *v28;
    struct class_146197d60 *v29;
    struct s_141b78860_0 *v30;
    struct class_146197d60 *v31;
    struct s_141b78860_0 *v32;
    struct class_146197d60 *v33;
    struct s_141b78860_0 *v34;
    struct s_144faf600_0 *v35;
    struct s_141b78860_0 *v36;
    struct s_144faf600_0 *v37;
    struct s_14047c8a0_0 *v38;
    struct s_141b78860_0 *v39;
    struct class_146197d60 *v40;
    struct s_141b78860_0 *v41;
    struct s_144faf600_0 *v42;
    struct s_141b78860_0 *v43;
    struct s_144faf600_0 *v44;
    struct s_141b78860_0 *v45;
    struct s_144faf600_0 *v46;
    struct s_141b78860_0 *v47;
    struct s_144faf600_0 *v48;

    sub_141b78860(*(uint64_u *)&g_147b99f10);
    sub_1406b9a20(*(uint64_u *)&g_147b99f20);
    sub_145875ad0(*(uint64_u *)&g_147b99f00);
    v1 = *(ptr_u *)&g_147b99f80;
    *(uint64_u *)&g_147b99f10 = 0;
    *(uint64_u *)&g_147b99f20 = 0;
    *(uint64_u *)&g_147b99f00 = 0;
    sub_141b78860(v1);
    sub_1406b9a20(*(uint64_u *)&g_147b99f90);
    sub_145875ad0(*(uint64_u *)&g_147b99f70);
    *(uint64_u *)&g_147b99f80 = 0;
    *(uint64_u *)&g_147b99f90 = 0;
    *(uint64_u *)&g_147b99f70 = 0;
    v2 = *(ptr_u *)&g_147b99fc0;
    v3 = *(ptr_u *)&g_147b99fb0;
    if (v2 != NULL) {
        sub_141b78860(v2);
    }
    if (v3 != NULL) {
        sub_14529c130(v3);
    }
    v4 = *(ptr_u *)&g_147b99f18;
    *(uint64_u *)&g_147b99fc0 = 0;
    *(uint64_u *)&g_147b99fb0 = 0;
    sub_141b78860(v4);
    sub_1406b9a20(*(uint64_u *)&g_147b99f28);
    sub_145875ad0(*(uint64_u *)&g_147b99f08);
    v5 = *(ptr_u *)&g_147b99f88;
    *(uint64_u *)&g_147b99f18 = 0;
    *(uint64_u *)&g_147b99f28 = 0;
    *(uint64_u *)&g_147b99f08 = 0;
    sub_141b78860(v5);
    sub_1406b9a20(*(uint64_u *)&g_147b99f98);
    sub_145875ad0(*(uint64_u *)&g_147b99f78);
    *(uint64_u *)&g_147b99f88 = 0;
    *(uint64_u *)&g_147b99f98 = 0;
    *(uint64_u *)&g_147b99f78 = 0;
    v6 = *(ptr_u *)&g_147b99fc8;
    v7 = *(ptr_u *)&g_147b99fb8;
    if (v6 != NULL) {
        sub_141b78860(v6);
    }
    if (v7 != NULL) {
        sub_14529c130(v7);
    }
    v8 = *(ptr_u *)&g_147b9a068;
    v9 = *(ptr_u *)&g_147b9a060;
    *(uint64_u *)&g_147b99fc8 = 0;
    *(uint64_u *)&g_147b99fb8 = 0;
    if (v8 != NULL) {
        sub_141b78860(v8);
    }
    if (v9 != NULL) {
        sub_14529c130(v9);
    }
    v10 = *(ptr_u *)&g_147b9a078;
    v11 = *(ptr_u *)&g_147b9a070;
    *(uint64_u *)&g_147b9a068 = 0;
    *(uint64_u *)&g_147b9a060 = 0;
    if (v10 != NULL) {
        sub_141b78860(v10);
    }
    if (v11 != NULL) {
        sub_14529c130(v11);
    }
    v12 = *(ptr_u *)&g_147b9a088;
    v13 = *(ptr_u *)&g_147b9a080;
    *(uint64_u *)&g_147b9a078 = 0;
    *(uint64_u *)&g_147b9a070 = 0;
    if (v12 != NULL) {
        sub_141b78860(v12);
    }
    if (v13 != NULL) {
        sub_14529c130(v13);
    }
    v14 = *(ptr_u *)&g_147b99ec8;
    v15 = *(ptr_u *)&g_147b99ec0;
    *(uint64_u *)&g_147b9a088 = 0;
    *(uint64_u *)&g_147b9a080 = 0;
    if (v14 != NULL) {
        sub_141b78860(v14);
    }
    if (v15 != NULL) {
        sub_14529c130(v15);
    }
    v16 = *(ptr_u *)&g_147b99ef8;
    v17 = *(ptr_u *)&g_147b99ef0;
    *(uint64_u *)&g_147b99ec8 = 0;
    *(uint64_u *)&g_147b99ec0 = 0;
    if (v16 != NULL) {
        sub_141b78860(v16);
    }
    if (v17 != NULL) {
        sub_14529c130(v17);
    }
    v18 = *(ptr_u *)&g_147b99f60;
    v19 = *(ptr_u *)&g_147b99f58;
    *(uint64_u *)&g_147b99ef8 = 0;
    *(uint64_u *)&g_147b99ef0 = 0;
    if (v18 != NULL) {
        sub_141b78860(v18);
    }
    if (v19 != NULL) {
        sub_14529c130(v19);
    }
    v20 = *(ptr_u *)&g_147b99ff8;
    v21 = *(ptr_u *)&g_147b99ff0;
    *(uint64_u *)&g_147b99f60 = 0;
    *(uint64_u *)&g_147b99f58 = 0;
    if (v20 != NULL) {
        sub_141b78860(v20);
    }
    if (v21 != NULL) {
        sub_14529c130(v21);
    }
    v22 = *(ptr_u *)&g_147b9a008;
    v23 = *(ptr_u *)&g_147b9a000;
    *(uint64_u *)&g_147b99ff8 = 0;
    *(uint64_u *)&g_147b99ff0 = 0;
    if (v22 != NULL) {
        sub_141b78860(v22);
    }
    if (v23 != NULL) {
        sub_14529c130(v23);
    }
    v24 = *(ptr_u *)&g_147b99ed8;
    v25 = *(ptr_u *)&g_147b99ed0;
    *(uint64_u *)&g_147b9a008 = 0;
    *(uint64_u *)&g_147b9a000 = 0;
    if (v24 != NULL) {
        sub_141b78860(v24);
    }
    if (v25 != NULL) {
        sub_14529c130(v25);
    }
    v26 = *(ptr_u *)&g_147b99f38;
    v27 = *(ptr_u *)&g_147b99f30;
    *(uint64_u *)&g_147b99ed8 = 0;
    *(uint64_u *)&g_147b99ed0 = 0;
    if (v26 != NULL) {
        sub_141b78860(v26);
    }
    if (v27 != NULL) {
        sub_14529c130(v27);
    }
    v28 = *(ptr_u *)&g_147b99fa8;
    v29 = *(ptr_u *)&g_147b99fa0;
    *(uint64_u *)&g_147b99f38 = 0;
    *(uint64_u *)&g_147b99f30 = 0;
    if (v28 != NULL) {
        sub_141b78860(v28);
    }
    if (v29 != NULL) {
        sub_14529c130(v29);
    }
    v30 = *(ptr_u *)&g_147b99f48;
    v31 = *(ptr_u *)&g_147b99f40;
    *(uint64_u *)&g_147b99fa8 = 0;
    *(uint64_u *)&g_147b99fa0 = 0;
    if (v30 != NULL) {
        sub_141b78860(v30);
    }
    if (v31 != NULL) {
        sub_14529c130(v31);
    }
    v32 = *(ptr_u *)&g_147b99ee8;
    v33 = *(ptr_u *)&g_147b99ee0;
    *(uint64_u *)&g_147b99f48 = 0;
    *(uint64_u *)&g_147b99f40 = 0;
    if (v32 != NULL) {
        sub_141b78860(v32);
    }
    if (v33 != NULL) {
        sub_14529c130(v33);
    }
    v34 = *(ptr_u *)&g_147b99fd8;
    *(uint64_u *)&g_147b99ee8 = 0;
    *(uint64_u *)&g_147b99ee0 = 0;
    if (v34 != NULL) {
        sub_141b78860(v34);
        *(uint64_u *)&g_147b99fd8 = 0;
    }
    v35 = *(ptr_u *)&g_147b99fd0;
    if (v35 != NULL) {
        sub_144faf600(v35);
        *(uint64_u *)&g_147b99fd0 = 0;
    }
    v36 = *(ptr_u *)&g_147b99fe8;
    if (v36 != NULL) {
        sub_141b78860(v36);
        *(uint64_u *)&g_147b99fe8 = 0;
    }
    v37 = *(ptr_u *)&g_147b99fe0;
    if (v37 != NULL) {
        sub_144faf600(v37);
        *(uint64_u *)&g_147b99fe0 = 0;
    }
    v38 = *(ptr_u *)&g_147b99f50;
    if (v38 != NULL) {
        sub_14047c8a0(v38);
        *(uint64_u *)&g_147b99f50 = 0;
    }
    v39 = *(ptr_u *)&g_147b9a058;
    v40 = *(ptr_u *)&g_147b9a050;
    if (v39 != NULL) {
        sub_141b78860(v39);
    }
    if (v40 != NULL) {
        sub_14529c130(v40);
    }
    v41 = *(ptr_u *)&g_147b9a018;
    *(uint64_u *)&g_147b9a058 = 0;
    *(uint64_u *)&g_147b9a050 = 0;
    if (v41 != NULL) {
        sub_141b78860(v41);
        *(uint64_u *)&g_147b9a018 = 0;
    }
    v42 = *(ptr_u *)&g_147b9a010;
    if (v42 != NULL) {
        sub_144faf600(v42);
        *(uint64_u *)&g_147b9a010 = 0;
    }
    v43 = *(ptr_u *)&g_147b9a028;
    if (v43 != NULL) {
        sub_141b78860(v43);
        *(uint64_u *)&g_147b9a028 = 0;
    }
    v44 = *(ptr_u *)&g_147b9a020;
    if (v44 != NULL) {
        sub_144faf600(v44);
        *(uint64_u *)&g_147b9a020 = 0;
    }
    v45 = *(ptr_u *)&g_147b9a038;
    if (v45 != NULL) {
        sub_141b78860(v45);
        *(uint64_u *)&g_147b9a038 = 0;
    }
    v46 = *(ptr_u *)&g_147b9a030;
    if (v46 != NULL) {
        sub_144faf600(v46);
        *(uint64_u *)&g_147b9a030 = 0;
    }
    v47 = *(ptr_u *)&g_147b9a048;
    if (v47 != NULL) {
        sub_141b78860(v47);
        *(uint64_u *)&g_147b9a048 = 0;
    }
    v48 = *(ptr_u *)&g_147b9a040;
    if (v48 != NULL) {
        sub_144faf600(v48);
        *(uint64_u *)&g_147b9a040 = 0;
    }
    sub_141b78900(); return;
}

void sub_145875ad0(struct s_145875ad0_0 *a1)
{
    struct s_145875ad0_32 *v1;
    struct s_145875ad0_33 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_145875ad0_32 *)a1->f0x8_64;
    if ((v1->f0x10_8 & 4) == 0) {
        v2 = (struct s_145875ad0_33 *)v1->f0x30_64;
        for (; v2 != NULL; v2 = v3 & 0xfffffffffffffff8) {
            v3 = v2->f0x0_64;
            if (((uint32_t)v3 & 7) != 2) continue;
            if (v2->f0x11_8 == 255) break;
            sub_1424781a0(a1); return;
        }
    }
    sub_144fb0380(v1);
    a1->f0x8_64 = 0;
    VCALL(a1, 0)(a1, 1); return;
}

void sub_145875b50(struct s_1407b4e10_0 *a1)
{
    uint64_t v1, v2, v6, v7, v34, v38, v39, v42, v43, v47, v50, v51, v52, v54, v55, v61, v84, v85, v91,
        v97, v101;
    struct s_140cc26b0_3 *v3;
    struct s_1416471a0_0 *v4;
    struct s_1407b4e10_0 *v5;
    struct class_1461e0498 *v8;
    struct s_1416471a0_0 *v9;
    uint16_t v10, v14, v18, v22, v36, v45, v64, v68, v72, v76, v80, v86, v106, v109, v116;
    uint32_t v11, v15, v19, v23, v24, v26, v28, v29, v31, v33, v37, v46, v56, v57, v65, v69, v73, v77,
        v81, v104, v107, v117;
    struct class_1461e0498 *v12;
    struct s_1416471a0_0 *v13;
    struct class_1461e0498 *v16;
    struct s_1416471a0_0 *v17;
    struct s_140cc26b0_3 *v20;
    struct s_1416471a0_0 *v21;
    int32_t v25, v27, v30, v32, v105, v108;
    uint8_t v35;
    struct class_1461e0498 *v40;
    struct s_145875b50_32 *v41;
    struct s_1407b4e10_0 *v44;
    struct class_1461e0498 *v48;
    struct s_145875b50_33 *v49;
    struct s_1416471a0_0 *v53;
    struct s_1406eb740_0 *v58;
    struct s_1406eb740_2 *v59;
    struct s_1406eb740_2 *v60;
    struct s_1406eb740_0 *v62;
    struct s_1406eb740_2 *v63;
    struct s_140cc26b0_3 *v66;
    struct s_1416471a0_0 *v67;
    struct class_1461e0498 *v70;
    struct s_1416471a0_0 *v71;
    struct class_1461e0498 *v74;
    struct s_1416471a0_0 *v75;
    struct class_1461e0498 *v78;
    struct s_1416471a0_0 *v79;
    struct class_1461e0498 *v82;
    struct s_1416471a0_0 *v83;
    uint128_t v87, v88, v92, v93;
    struct s_1406eb740_0 *v89;
    struct s_1406eb740_2 *v90;
    struct s_1406eb740_0 *v94;
    struct s_1406eb740_2 *v95;
    struct s_1406eb740_2 *v96;
    struct s_1406eb740_0 *v98;
    struct s_1406eb740_2 *v99;
    struct s_1406eb740_2 *v100;
    struct s_1406eb740_0 *v102;
    struct s_1406eb740_2 *v103;
    struct class_1461e0498 *v110;
    struct s_1416471a0_0 *v111;
    struct class_1461e0498 *v112;
    struct s_1416471a0_0 *v113;
    struct class_1461e0498 *v114;
    struct s_1416471a0_0 *v115;
    struct class_1461e0498 *v118;
    struct s_1416471a0_0 *v119;
    uint64_t local_c8;
    uint8_t local_b8[28];
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_86[30];

    local_8c = 0x43000000;
    *(uint8_t *)&g_147b99eac = 1;
    *(uint128_t *)local_b8 = 0;
    v1 = sub_1407b4d80(a1);
    *(ptr_u *)&local_86[14] = a1;
    v2 = sub_1407b4dc0(a1);
    sub_14501f4a0(local_86, 26, (uint16_t)v2, (uint16_t)v1, 1, 0, 255, 1, 1);
    v3 = *(ptr_u *)&g_147b99ec0;
    local_c8 = 0;
    v4 = (struct s_1416471a0_0 *)sub_140cc2520(0x670067, &local_c8, v3, local_86, local_b8, 1, 0, 168, 0, 0);
    if (v4 != NULL) {
        *(uint64_u *)&g_147b99ec8 = sub_1416471a0(v4, *(uint64_u *)&g_147b99ec8);
    }
    v5 = *(ptr_u *)&local_86[14];
    *(ptr_u *)&g_147b99ec0 = v4;
    *(uint128_t *)local_b8 = 0;
    v6 = sub_1407b4d80(v5);
    v7 = sub_1407b4dc0(v5);
    sub_14501f4a0(local_86, 26, (uint16_t)v7, (uint16_t)v6, 1, 0, 255, 1, 1);
    v8 = *(ptr_u *)&g_147b99ed0;
    local_c8 = 0;
    v9 = (struct s_1416471a0_0 *)sub_141647940(0x7a007a, &local_c8, v8, local_86, local_b8, 0, 136, 0);
    if (v9 != NULL) {
        *(uint64_u *)&g_147b99ed8 = sub_1416471a0(v9, *(uint64_u *)&g_147b99ed8);
    }
    *(ptr_u *)&g_147b99ed0 = v9;
    *(uint128_t *)local_b8 = 0;
    v10 = (int32_t)sub_1407b4d80(v5) >> 1;
    v11 = (int32_t)sub_1407b4dc0(v5) >> 1;
    sub_14501f4a0(local_86, 26, (uint16_t)v11, v10, 1, 0, 255, 1, 1);
    v12 = *(ptr_u *)&g_147b99ef0;
    local_c8 = 0;
    v13 = (struct s_1416471a0_0 *)sub_141647940(0x7a0067, &local_c8, v12, local_86, local_b8, 0, 136, 0);
    if (v13 != NULL) {
        *(uint64_u *)&g_147b99ef8 = sub_1416471a0(v13, *(uint64_u *)&g_147b99ef8);
    }
    *(ptr_u *)&g_147b99ef0 = v13;
    *(uint128_t *)local_b8 = 0;
    v14 = (int32_t)sub_1407b4d80(v5) >> 1;
    v15 = (int32_t)sub_1407b4dc0(v5) >> 1;
    sub_14501f4a0(local_86, 26, (uint16_t)v15, v14, 1, 0, 255, 1, 1);
    v16 = *(ptr_u *)&g_147b99f58;
    local_c8 = 0;
    v17 = (struct s_1416471a0_0 *)sub_141647940(0x7a007a, &local_c8, v16, local_86, local_b8, 0, 136, 0);
    if (v17 != NULL) {
        *(uint64_u *)&g_147b99f60 = sub_1416471a0(v17, *(uint64_u *)&g_147b99f60);
    }
    *(ptr_u *)&g_147b99f58 = v17;
    *(uint128_t *)local_b8 = 0;
    v18 = (int32_t)sub_1407b4d80(v5) >> 1;
    v19 = (int32_t)sub_1407b4dc0(v5) >> 1;
    sub_14501f4a0(local_86, 26, (uint16_t)v19, v18, 1, 0, 255, 1, 1);
    v20 = *(ptr_u *)&g_147b99ee0;
    local_c8 = 0;
    v21 = (struct s_1416471a0_0 *)sub_140cc2520(0x670067, &local_c8, v20, local_86, local_b8, 1, 0, 168, 0, 0);
    if (v21 != NULL) {
        *(uint64_u *)&g_147b99ee8 = sub_1416471a0(v21, *(uint64_u *)&g_147b99ee8);
    }
    *(ptr_u *)&g_147b99ee0 = v21;
    *(uint128_t *)local_b8 = 0;
    v22 = (int32_t)sub_1407b4d80(v5) >> 1;
    v23 = (int32_t)sub_1407b4dc0(v5) >> 1;
    sub_14501f4a0(local_86, 26, (uint16_t)v23, v22, 1, 0, 255, 1, 1);
    *(uint64_u *)&g_147b99f50 = sub_140cc24a0(0x670067, 0, *(uint64_u *)&g_147b99f50, local_86, local_b8, 0, 0, 1, 0);
    v24 = (int32_t)sub_1407b4dc0(v5) >> 1;
    v25 = v24 + 7;
    v26 = (int32_t)(v25 > -1 ? (uint32_t)v25 : v24 + 14) >> 3;
    v27 = v26 + 7;
    v28 = (int32_t)(v27 > -1 ? (uint32_t)v27 : v26 + 14) >> 3;
    v29 = (int32_t)sub_1407b4d80(v5) >> 1;
    v30 = v29 + 7;
    v31 = (int32_t)(v30 > -1 ? (uint32_t)v30 : v29 + 14) >> 3;
    v32 = v31 + 3;
    v33 = (int32_t)(v32 > -1 ? (uint32_t)v32 : v31 + 6) >> 2;
    v34 = 0;
    v35 = 1;
    for (;;) {
        *(uint128_t *)local_b8 = 0;
        v36 = (int32_t)sub_1407b4d80(v5) >> 1;
        v37 = (int32_t)sub_1407b4dc0(v5) >> 1;
        sub_14501f4a0(local_86, 42, (uint16_t)v37, v36, 1, 0, 255, 1, 1);
        v38 = v34 << 3;
        v39 = v38 + (uint64_t)g_147b99f00;
        v40 = *(ptr_u *)v39;
        local_c8 = 0;
        v41 = (struct s_145875b50_32 *)sub_141647940(0, &local_c8, v40, local_86, local_b8, 0, 136, &local_8c);
        if (v41 == NULL) {
            *(uint64_u *)v39 = 0;
        } else {
            v42 = v38 + (uint64_t)g_147b99f10;
            *(uint64_u *)v42 = sub_1416471a0(v41, *(uint64_u *)v42);
            *(uint64_u *)local_b8 = 2;
            *(uint64_u *)&local_b8[8] = 15;
            *(uint32_u *)&local_b8[16] = 4095;
            *(ptr_u *)v39 = v41;
            *(uint64_u *)&local_b8[20] = 0x100000000000000;
            v43 = v38 + (uint64_t)g_147b99f20;
            *(uint64_u *)v43 = sub_140f7d260(v41->f0x8_64, local_b8, *(uint64_u *)v43);
        }
        v44 = *(ptr_u *)&local_86[14];
        *(uint128_t *)local_b8 = 0;
        v45 = (int32_t)sub_1407b4d80(v44) >> 1;
        v46 = (int32_t)sub_1407b4dc0(v44) >> 1;
        sub_14501f4a0(local_86, 42, (uint16_t)v46, v45, 1, 0, 255, 1, 1);
        v47 = v38 + (uint64_t)g_147b99f70;
        v48 = *(ptr_u *)v47;
        local_c8 = 0;
        v49 = (struct s_145875b50_33 *)sub_141647940(0, &local_c8, v48, local_86, local_b8, 0, 136, &local_8c);
        if (v49 == NULL) {
            *(uint64_u *)v47 = 0;
        } else {
            v50 = v38 + (uint64_t)g_147b99f80;
            *(uint64_u *)v50 = sub_1416471a0(v49, *(uint64_u *)v50);
            *(uint64_u *)local_b8 = 2;
            *(uint64_u *)&local_b8[8] = 15;
            *(uint32_u *)&local_b8[16] = 4095;
            *(ptr_u *)v47 = v49;
            *(uint64_u *)&local_b8[20] = 0x100000000000000;
            v51 = v38 + (uint64_t)g_147b99f90;
            *(uint64_u *)v51 = sub_140f7d260(v49->f0x8_64, local_b8, *(uint64_u *)v51);
        }
        *(uint128_t *)local_b8 = 0;
        sub_14501f4a0(local_86, 42, (uint16_t)v28, (uint16_t)v33, 1, 0, 255, 1, 1);
        local_c8 = 0;
        v52 = v38 + (uint64_t)g_147b99fb0;
        v53 = (struct s_1416471a0_0 *)sub_140cc2520(0, &local_c8, *(uint64_u *)v52, local_86, local_b8, 1, 0, 168, 0, 0);
        v5 = *(ptr_u *)&local_86[14];
        if (v53 != NULL) {
            v54 = v38 + (uint64_t)g_147b99fc0;
            *(uint64_u *)v54 = sub_1416471a0(v53, *(uint64_u *)v54);
        }
        *(ptr_u *)v52 = v53;
        if ((v35 & 1) != 0) {
            v34 = 1;
            v35 = 0;
        } else {
            break;
        }
    }
    v55 = *(uint64_u *)&g_147b99fd0;
    v56 = (v28 * v33) << 5;
    v57 = (uint32_t)sub_144d9f3c0(42) >> 3;
    *(uint32_u *)&local_86[26] = v57;
    v58 = (struct s_1406eb740_0 *)sub_141d47da0(0x670067, v56, (uint16_t)v57, 42, 136, 255, v55);
    v59 = *(ptr_u *)&g_147b99fd8;
    *(ptr_u *)&g_147b99fd0 = v58;
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    v60 = (struct s_1406eb740_2 *)sub_1406eb740(v58, local_b8, v59);
    v61 = *(uint64_u *)&g_147b99fe0;
    *(ptr_u *)&g_147b99fd8 = v60;
    v62 = (struct s_1406eb740_0 *)sub_1406ebaa0(16, 4, 1, 0, 152, 0, 39, 0, v61);
    v63 = *(ptr_u *)&g_147b99fe8;
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    *(ptr_u *)&g_147b99fe0 = v62;
    *(uint64_u *)&g_147b99fe8 = sub_1406eb740(v62, local_b8, v63);
    v64 = (int32_t)sub_1407b4d80(v5) >> 1;
    v65 = (int32_t)sub_1407b4dc0(v5) >> 1;
    sub_14501f4a0(local_86, 24, (uint16_t)v65, v64, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_86[13] = *(uint8_t *)&local_86[13] | 3;
    v66 = *(ptr_u *)&g_147b99f30;
    *(uint128_t *)local_b8 = 0;
    local_c8 = 0;
    v67 = (struct s_1416471a0_0 *)sub_140cc2520(0x7a0067, &local_c8, v66, local_86, local_b8, 1, 0, 168, 0, 0);
    if (v67 != NULL) {
        *(uint64_u *)&g_147b99f38 = sub_1416471a0(v67, *(uint64_u *)&g_147b99f38);
    }
    *(ptr_u *)&g_147b99f30 = v67;
    *(uint128_t *)local_b8 = 0;
    v68 = (int32_t)sub_1407b4d80(v5) >> 1;
    v69 = (int32_t)sub_1407b4dc0(v5) >> 1;
    sub_14501f4a0(&local_c8, 54, (uint16_t)v69, v68, 1, 0, 255, 1, 1);
    v70 = *(ptr_u *)&g_147b99f40;
    local_98 = 0;
    v71 = (struct s_1416471a0_0 *)sub_141647940(0x7a0067, &local_98, v70, &local_c8, local_b8, 0, 136, 0);
    if (v71 != NULL) {
        *(uint64_u *)&g_147b99f48 = sub_1416471a0(v71, *(uint64_u *)&g_147b99f48);
    }
    *(ptr_u *)&g_147b99f40 = v71;
    *(uint128_t *)local_b8 = 0;
    v72 = (int32_t)sub_1407b4d80(v5) >> 1;
    v73 = (int32_t)sub_1407b4dc0(v5) >> 1;
    sub_14501f4a0(&local_c8, 24, (uint16_t)v73, v72, 1, 0, 255, 1, 1);
    v74 = *(ptr_u *)&g_147b99fa0;
    local_98 = 0;
    v75 = (struct s_1416471a0_0 *)sub_141647940(0x7a007a, &local_98, v74, &local_c8, local_b8, 0, 136, 0);
    if (v75 != NULL) {
        *(uint64_u *)&g_147b99fa8 = sub_1416471a0(v75, *(uint64_u *)&g_147b99fa8);
    }
    *(ptr_u *)&g_147b99fa0 = v75;
    *(uint128_t *)local_b8 = 0;
    v76 = (int32_t)sub_1407b4d80(v5) >> 4;
    v77 = (int32_t)sub_1407b4dc0(v5) >> 4;
    sub_14501f4a0(&local_c8, 34, (uint16_t)v77, v76, 1, 0, 255, 1, 1);
    v78 = *(ptr_u *)&g_147b99ff0;
    local_98 = 0;
    v79 = (struct s_1416471a0_0 *)sub_141647940(0x7a0067, &local_98, v78, &local_c8, local_b8, 0, 136, 0);
    if (v79 != NULL) {
        *(uint64_u *)&g_147b99ff8 = sub_1416471a0(v79, *(uint64_u *)&g_147b99ff8);
    }
    *(ptr_u *)&g_147b99ff0 = v79;
    *(uint128_t *)local_b8 = 0;
    v80 = (int32_t)sub_1407b4d80(v5) >> 4;
    v81 = (int32_t)sub_1407b4dc0(v5) >> 4;
    sub_14501f4a0(&local_c8, 34, (uint16_t)v81, v80, 1, 0, 255, 1, 1);
    v82 = *(ptr_u *)&g_147b9a000;
    local_98 = 0;
    v83 = (struct s_1416471a0_0 *)sub_141647940(0x670067, &local_98, v82, &local_c8, local_b8, 0, 136, 0);
    if (v83 != NULL) {
        *(uint64_u *)&g_147b9a008 = sub_1416471a0(v83, *(uint64_u *)&g_147b9a008);
    }
    *(ptr_u *)&g_147b9a000 = v83;
    v84 = sub_1407b4dc0(v5);
    v85 = sub_1407b4d80(v5);
    v86 = *(uint32_u *)&local_86[26];
    v87 = v_add32x4(insert128((uint128_t)(uint32_t)v85, (uint32_t)v84, 32, 32), u128(0xf0000000f, 0xf0000000f));
    v88 = v_ashr32x4(v_add32x4(v87, v_lshr32x4(v_ashr32x4(v87, 31), 28)), 4);
    v89 = (struct s_1406eb740_0 *)sub_141d47da0(0, (uint32_t)(v88 >> 32) * (uint32_t)v88, v86, 42, 136, 255, *(uint64_u *)&g_147b9a020);
    v90 = *(ptr_u *)&g_147b9a028;
    *(ptr_u *)&g_147b9a020 = v89;
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint64_u *)&g_147b9a028 = sub_1406eb740(v89, local_b8, v90);
    v91 = sub_1407b4dc0(v5);
    v92 = v_add32x4(v_ashr32x4(insert128((uint128_t)(uint32_t)sub_1407b4d80(v5), (uint32_t)v91, 32, 32), 1), u128(0xf0000000f, 0xf0000000f));
    v93 = v_ashr32x4(v_add32x4(v92, v_lshr32x4(v_ashr32x4(v92, 31), 28)), 4);
    v94 = (struct s_1406eb740_0 *)sub_141d47da0(0, (uint32_t)(v93 >> 32) * (uint32_t)v93, v86, 42, 136, 255, *(uint64_u *)&g_147b9a010);
    v95 = *(ptr_u *)&g_147b9a018;
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(ptr_u *)&g_147b9a010 = v94;
    *(uint32_u *)&local_b8[8] = 0;
    v96 = (struct s_1406eb740_2 *)sub_1406eb740(v94, local_b8, v95);
    v97 = *(uint64_u *)&g_147b9a030;
    *(ptr_u *)&g_147b9a018 = v96;
    v98 = (struct s_1406eb740_0 *)sub_1406ebaa0(32, 4, 1, 0, 152, 0, 39, 0, v97);
    v99 = *(ptr_u *)&g_147b9a038;
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    *(ptr_u *)&g_147b9a030 = v98;
    v100 = (struct s_1406eb740_2 *)sub_1406eb740(v98, local_b8, v99);
    v101 = *(uint64_u *)&g_147b9a040;
    *(ptr_u *)&g_147b9a038 = v100;
    v102 = (struct s_1406eb740_0 *)sub_1406ebaa0(4, 4, 1, 0, 152, 0, 39, 0, v101);
    v103 = *(ptr_u *)&g_147b9a048;
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    *(ptr_u *)&g_147b9a040 = v102;
    *(uint64_u *)&g_147b9a048 = sub_1406eb740(v102, local_b8, v103);
    v104 = (uint32_t)sub_1407b4dc0(v5);
    v105 = v104 + 127;
    v106 = (uint32_t)(((int32_t)(v105 > -1 ? (uint32_t)v105 : v104 + 254) >> 7) + 7) >> 3;
    v107 = (uint32_t)sub_1407b4d80(v5);
    *(uint128_t *)local_b8 = 0;
    v108 = v107 + 127;
    v109 = (uint32_t)(((int32_t)(v108 > -1 ? (uint32_t)v108 : v107 + 254) >> 7) + 3) >> 2;
    sub_14501f4a0(&local_c8, 42, v106, v109, 1, 0, 255, 1, 1);
    v110 = *(ptr_u *)&g_147b9a050;
    local_98 = 0;
    v111 = (struct s_1416471a0_0 *)sub_141647940(0, &local_98, v110, &local_c8, local_b8, 0, 136, 0);
    if (v111 != NULL) {
        *(uint64_u *)&g_147b9a058 = sub_1416471a0(v111, *(uint64_u *)&g_147b9a058);
    }
    *(ptr_u *)&g_147b9a050 = v111;
    *(uint128_t *)local_b8 = 0;
    sub_14501f4a0(&local_c8, 42, v106, v109, 1, 0, 255, 1, 1);
    v112 = *(ptr_u *)&g_147b9a060;
    local_98 = 0;
    v113 = (struct s_1416471a0_0 *)sub_141647940(0x7a0062, &local_98, v112, &local_c8, local_b8, 0, 136, 0);
    if (v113 != NULL) {
        *(uint64_u *)&g_147b9a068 = sub_1416471a0(v113, *(uint64_u *)&g_147b9a068);
    }
    *(ptr_u *)&g_147b9a060 = v113;
    *(uint128_t *)local_b8 = 0;
    sub_14501f4a0(&local_c8, 42, v106, v109, 1, 0, 255, 1, 1);
    v114 = *(ptr_u *)&g_147b9a070;
    local_98 = 0;
    v115 = (struct s_1416471a0_0 *)sub_141647940(0x7a0062, &local_98, v114, &local_c8, local_b8, 0, 136, 0);
    if (v115 != NULL) {
        *(uint64_u *)&g_147b9a078 = sub_1416471a0(v115, *(uint64_u *)&g_147b9a078);
    }
    *(ptr_u *)&g_147b9a070 = v115;
    *(uint128_t *)local_b8 = 0;
    v116 = (int32_t)sub_1407b4d80(v5) >> 1;
    v117 = (int32_t)sub_1407b4dc0(v5) >> 1;
    sub_14501f4a0(&local_c8, 49, (uint16_t)v117, v116, 1, 0, 255, 1, 1);
    v118 = *(ptr_u *)&g_147b9a080;
    local_98 = 0;
    v119 = (struct s_1416471a0_0 *)sub_141647940(0x7a0062, &local_98, v118, &local_c8, local_b8, 0, 136, 0);
    if (v119 != NULL) {
        *(uint64_u *)&g_147b9a088 = sub_1416471a0(v119, *(uint64_u *)&g_147b9a088);
    }
    *(ptr_u *)&g_147b9a080 = v119;
    sub_141b790d0(v5);
    return;
}
