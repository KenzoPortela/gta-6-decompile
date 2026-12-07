#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/pedFpsLight.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8ee0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f9f0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/physics/physics_140bf7f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/renderer/roughnessLow.h"
#include "americas/src/sub_story/game/vfx/vfx_14578f1f0.h"

void sub_1415efd90(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v95, v97, v99, v102, v104, v106,
        v109, v111, v113, v115, v119, v121, v123, v126;
    uint32_t v13;
    uint64_t v92, v93, v94, v96, v98, v100, v101, v103, v105, v107, v108, v110, v112, v114, v116, v117,
        v118, v120, v122, v125, v128;
    int32_t v124, v127;
    uint8_t local_1d8[32];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_128[64];

    sub_14501aca0(0x9d939ee4, 0.0f);
    sub_14501aca0(0xb78b0532, 0.0f);
    sub_14501aca0(0x1a4cebd6, 0.0f);
    sub_14501aca0(0xdcd860fb, 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x47b5b69a, 0.0f,   &v1);
    *(uint32_u *)&g_147bb9518 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x83c2b8f7, 0.0f,   &v2);
    *(uint32_u *)&g_147bb951c = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xaf3c85a2, 0.0f,   &v3);
    *(uint32_u *)&g_147bb9520 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x61ac37cb, 0.0f,   &v4);
    *(uint32_u *)&g_147bb9514 = f32_to_i32_trunc(as_f32((uint32_t)v4));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x62d0e634, 0.0f,   &v5);
    *(uint32_u *)&g_147bb9524 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x99874b50, 0.0f,   &v6);
    *(uint32_u *)&g_147bb9528 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3a608358, 0.0f,   &v7);
    *(float_u *)&g_147bb952c = 1.0f / (as_f32((uint32_t)v7) - *(float_u *)&g_147bb9528);
    sub_14501aca0(0x8197b1e4, 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6887f67a, 0.025f,   &v8);
    *(uint32_u *)&g_147bb9530 = v8;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x58f29eb2, 0.5f,   &v9);
    *(uint32_u *)&g_147bb9534 = v9;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x20d1b775, 1.5f,   &v10);
    *(uint32_u *)&g_147bb9538 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb7694af5, 10.0f,   &v11);
    *(uint32_u *)&g_147bb950c = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbbe70c6e, 50.0f,   &v12);
    v13 = *(uint32_u *)&g_14694b0b4;
    *(uint32_u *)&g_147bb9508 = v12;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa52027f9, v13,   &v14);
    *(uint32_u *)&g_14694b0b4 = v14;
    sub_14578eae0();
    sub_14578efe0(&g_147bb9540, "pedlight");
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc6ec71f3, 0.0f,   &v15);
    *(uint32_u *)&g_147bb9590 = v15;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x40a25df7, 0.0f,   &v16);
    *(uint32_u *)&g_147bb9594 = v16;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3194d499, 0.0f,   &v17);
    *(uint32_u *)&g_147bb9598 = v17;
    local_178 = 0;
    sub_14578eb20(&local_168, "pedLight.volumeColor", &local_178);
    *(uint128_t *)&g_147bb95a0 = local_168;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x889420f0, 0.0f,   &v18);
    *(uint32_u *)&g_147bb95b0 = v18;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xed3d6872, 0.0f,   &v19);
    *(uint32_u *)&g_147bb95b4 = v19;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xddde0acb, 0.0f,   &v20);
    *(uint32_u *)&g_147bb95b8 = v20;
    sub_14578efe0(&g_147bb95c0, "pedFpsLight");
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa265d7a2, 0.0f,   &v21);
    *(uint32_u *)&g_147bb9610 = v21;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb30abbb0, 0.0f,   &v22);
    *(uint32_u *)&g_147bb9614 = v22;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5cb39b84, 0.0f,   &v23);
    *(uint32_u *)&g_147bb9618 = v23;
    local_188 = 0;
    sub_14578eb20(&local_168, "pedFpsLight.volumeColor", &local_188);
    *(uint128_t *)&g_147bb9620 = local_168;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6697d0ee, 0.0f,   &v24);
    *(uint32_u *)&g_147bb9630 = v24;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x499b45e4, 0.0f,   &v25);
    *(uint32_u *)&g_147bb9634 = v25;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x426237ff, 0.0f,   &v26);
    *(uint32_u *)&g_147bb9638 = v26;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xecc5bb60, 1.0f,   &v27);
    *(uint32_u *)&g_147bb8ca0 = v27;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8b87220a, 15.0f,   &v28);
    *(uint32_u *)&g_147bb8ca4 = v28;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf37b0366, 10.0f,   &v29);
    *(uint32_u *)&g_147bb8ca8 = v29;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd65c71bf, 30.0f,   &v30);
    *(uint32_u *)&g_147bb8cac = v30;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4ed01bfb, 0.01f,   &v31);
    *(uint32_u *)&g_147bb8cb4 = v31;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7e01d4db, 2.0f,   &v32);
    *(uint32_u *)&g_147bb8cb8 = v32;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2f8fb2bd, 16.0f,   &v33);
    *(uint32_u *)&g_147bb8cbc = v33;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xba467f21, 0.7f,   &v34);
    *(uint32_u *)&g_147bb8cc0 = v34;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7c7030b1, 0.5f,   &v35);
    *(uint32_u *)&g_147bb8cb0 = v35;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xef910c2b, 0.01f,   &v36);
    *(uint32_u *)&g_147bb8ccc = v36;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x50355d3f, 0.4f,   &v37);
    *(uint32_u *)&g_147bb8cd0 = v37;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf5954571, 0.9f,   &v38);
    *(uint32_u *)&g_147bb8cd4 = v38;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4b50b305, 0.5f,   &v39);
    *(uint32_u *)&g_147bb8cd8 = v39;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb2b3e153, 0.1f,   &v40);
    *(uint32_u *)&g_147bb8cdc = v40;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xeda31bc, 0.3f,   &v41);
    *(uint32_u *)&g_147bb8ce0 = v41;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdf0debf1, 0.1f,   &v42);
    *(uint32_u *)&g_147bb8ce4 = v42;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x31fc0f6e, 0.3f,   &v43);
    *(uint32_u *)&g_147bb8ce8 = v43;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7e00d4d5, 0.7f,   &v44);
    *(uint32_u *)&g_147bb8cec = v44;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x306e43a2, 1.0f,   &v45);
    *(uint32_u *)&g_147bb8cf0 = v45;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2fe3334, 0.005f,   &v46);
    *(uint32_u *)&g_147bb8cf4 = v46;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2084bba2, 0.5f,   &v47);
    *(uint32_u *)&g_147bb8cf8 = v47;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa94765bb, 1.0f,   &v48);
    *(uint32_u *)&g_147bb8cfc = v48;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8b02094c, 1.0f,   &v49);
    *(uint32_u *)&g_147bb8d00 = v49;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x93263392, 1.0f,   &v50);
    *(uint32_u *)&g_147bb8d04 = v50;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd20f92ff, 0.0f,   &v51);
    *(uint32_u *)&g_147bb8d08 = v51;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe7a85fa2, 0.0f,   &v52);
    *(uint32_u *)&g_147bb8d0c = v52;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6b503160, 10000.0f,   &v53);
    *(uint32_u *)&g_147bb8cc4 = f32_to_i64_trunc(as_f32((uint32_t)v53));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x6452bda, 200.0f,   &v54);
    *(uint32_u *)&g_147bb8cc8 = f32_to_i64_trunc(as_f32((uint32_t)v54));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd06273b5, 1.0f,   &v55);
    *(uint32_u *)&g_147bb8d10 = v55;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfbe63f20, 15.0f,   &v56);
    *(uint32_u *)&g_147bb8d14 = v56;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7db1c060, 10.0f,   &v57);
    *(uint32_u *)&g_147bb8d18 = v57;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x858892dd, 30.0f,   &v58);
    *(uint32_u *)&g_147bb8d1c = v58;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x97725602, 0.01f,   &v59);
    *(uint32_u *)&g_147bb8d24 = v59;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x81a6506, 2.0f,   &v60);
    *(uint32_u *)&g_147bb8d28 = v60;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa3d9b7a2, 16.0f,   &v61);
    *(uint32_u *)&g_147bb8d2c = v61;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4f139462, 0.7f,   &v62);
    *(uint32_u *)&g_147bb8d30 = v62;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf2ccfe3a, 0.5f,   &v63);
    *(uint32_u *)&g_147bb8d20 = v63;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x60dca013, 0.01f,   &v64);
    *(uint32_u *)&g_147bb8d3c = v64;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4aac4444, 0.4f,   &v65);
    *(uint32_u *)&g_147bb8d40 = v65;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xccbcf5af, 0.9f,   &v66);
    *(uint32_u *)&g_147bb8d44 = v66;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7b45a8b7, 0.5f,   &v67);
    *(uint32_u *)&g_147bb8d48 = v67;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1a0297ea, 0.1f,   &v68);
    *(uint32_u *)&g_147bb8d4c = v68;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x2dbce8c, 0.3f,   &v69);
    *(uint32_u *)&g_147bb8d50 = v69;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb4e449d9, 0.1f,   &v70);
    *(uint32_u *)&g_147bb8d54 = v70;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8d9d4f8b, 0.3f,   &v71);
    *(uint32_u *)&g_147bb8d58 = v71;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa10f2054, 0.7f,   &v72);
    *(uint32_u *)&g_147bb8d5c = v72;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4894a109, 1.0f,   &v73);
    *(uint32_u *)&g_147bb8d60 = v73;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x22d3d374, 0.005f,   &v74);
    *(uint32_u *)&g_147bb8d64 = v74;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3d851a1b, 0.5f,   &v75);
    *(uint32_u *)&g_147bb8d68 = v75;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc6bc9664, 1.0f,   &v76);
    *(uint32_u *)&g_147bb8d6c = v76;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x9ada0a66, 1.0f,   &v77);
    *(uint32_u *)&g_147bb8d70 = v77;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa3204f88, 1.0f,   &v78);
    *(uint32_u *)&g_147bb8d74 = v78;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3f7c352, 0.0f,   &v79);
    *(uint32_u *)&g_147bb8d78 = v79;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7e19978c, 10000.0f,   &v80);
    *(uint32_u *)&g_147bb8d34 = f32_to_i64_trunc(as_f32((uint32_t)v80));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4e3a5407, 200.0f,   &v81);
    *(uint32_u *)&g_147bb8d38 = f32_to_i64_trunc(as_f32((uint32_t)v81));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf633b52, 15.0f,   &v82);
    *(uint32_u *)&g_147bb9640 = v82;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4697466e, 0.0f,   &v83);
    *(uint32_u *)&g_147bb9644 = v83;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x33e0a4d2, 25.0f,   &v84);
    *(uint32_u *)&g_14694b098 = v84;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x75b9c5a8, 30.0f,   &v85);
    *(uint32_u *)&g_14694b09c = v85;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbf4e7727, 0.5f,   &v86);
    *(uint32_u *)&g_14694b0a0 = v86;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc57a0c46, 1.0f,   &v87);
    *(uint32_u *)&g_14694b0a4 = v87;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5b490893, 0.5f,   &v88);
    *(uint32_u *)&g_14694b0a8 = v88;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xe362bb55, 0.05f,   &v89);
    *(uint32_u *)&g_14694b0ac = v89;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb885fd63, 0.5f,   &v90);
    *(uint32_u *)&g_146dd58b4 = v90;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdb915fa4, 300.0f,   &v91);
    v92 = *(uint64_u *)&g_147bb9500;
    *(float_u *)&g_14694b0b0 = as_f32((uint32_t)v91) * 1000.0f;
    if (v92 == 0) {
        *(uint64_u *)&g_147bb9500 = sub_144f97130(768);
    }
    sub_14578ec10(&g_147bb9440, "charredPed");
    sub_14501aca0(0xde5e62cf, 0.098f);
    sub_14501aca0(0x8b95bd3f, 0.098f);
    sub_14501aca0(0xc2f0abf4, 0.098f);
    sub_14501aca0(0x9411a63a, 0.0f);
    v93 = 0;
    do {
        sub_1403a8ee0(&local_168, 64, "%s", *(uint64_u *)(g_1463058a0 + (v93 << 3)));
        *(uint64_u *)&local_1d8[24] = v93;
        if (v93 == 1) {
            sub_145534890(local_128, "hidedirt.%s", &local_168);
            sub_14578ec10(&g_147bb8e40, local_128);
            sub_145534890(local_128, "hidedirt.%s.rgb", &local_168);
            local_198 = 0;
            sub_14578ea20(local_1d8, local_128, &local_198);
            *(uint128_t *)(*(uint64_u *)&g_147bb9500 + 256) = *(uint128_t *)local_1d8;
            sub_145534890(local_128, "hidedirt.%s.basestrength", &local_168);
            v94 = sub_144fc21d0(local_128, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v94, 0.0f,   &v95);
            *(uint32_u *)(*(uint64_u *)&g_147bb9500 + 272) = v95;
            sub_145534890(local_128, "hidedirt.%s.booststrength", &local_168);
            v96 = sub_144fc21d0(local_128, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v96, 0.0f,   &v97);
            *(uint32_u *)(*(uint64_u *)&g_147bb9500 + 276) = v97;
            sub_145534890(local_128, "hidedirt.%s.corpsestrength", &local_168);
            v98 = sub_144fc21d0(local_128, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v98, 0.0f,   &v99);
            *(uint32_u *)(*(uint64_u *)&g_147bb9500 + 280) = v99;
            v93 = 1;
        } else {
            sub_145534890(local_128, "clothdirt.%s", &local_168);
            sub_14578ec10(g_147bb8d80 + v93 * 192, local_128);
            sub_145534890(local_128, "clothdirt.%s.rgb", &local_168);
            local_1a8 = 0;
            sub_14578ea20(local_1d8, local_128, &local_1a8);
            v100 = v93 << 8;
            *(uint128_t *)(*(uint64_u *)&g_147bb9500 + v100) = *(uint128_t *)local_1d8;
            sub_145534890(local_128, "clothdirt.%s.basestrength", &local_168);
            v101 = sub_144fc21d0(local_128, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v101, 0.0f,   &v102);
            *(uint32_u *)(*(uint64_u *)&g_147bb9500 + v100 + 16) = v102;
            sub_145534890(local_128, "clothdirt.%s.booststrength", &local_168);
            v103 = sub_144fc21d0(local_128, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v103, 0.0f,   &v104);
            *(uint32_u *)(*(uint64_u *)&g_147bb9500 + v100 + 20) = v104;
            sub_145534890(local_128, "clothdirt.%s.corpsestrength", &local_168);
            v105 = sub_144fc21d0(local_128, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v105, 0.0f,   &v106);
            *(uint32_u *)(*(uint64_u *)&g_147bb9500 + v100 + 24) = v106;
        }
        sub_145534890(local_128, "skindirt.%s", &local_168);
        sub_14578ec10(g_147bb8fc0 + v93 * 192, local_128);
        sub_145534890(local_128, "skindirt.%s.rgb", &local_168);
        local_1b8 = 0;
        sub_14578ea20(local_1d8, local_128, &local_1b8);
        v107 = v93 << 8;
        *(uint128_t *)(*(uint64_u *)&g_147bb9500 + v107 + 32) = *(uint128_t *)local_1d8;
        sub_145534890(local_128, "skindirt.%s.basestrength", &local_168);
        v108 = sub_144fc21d0(local_128, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v108, 0.0f,   &v109);
        *(uint32_u *)(*(uint64_u *)&g_147bb9500 + v107 + 48) = v109;
        sub_145534890(local_128, "skindirt.%s.booststrength", &local_168);
        v110 = sub_144fc21d0(local_128, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v110, 0.0f,   &v111);
        *(uint32_u *)(*(uint64_u *)&g_147bb9500 + v107 + 52) = v111;
        sub_145534890(local_128, "skindirt.%s.corpsestrength", &local_168);
        v112 = sub_144fc21d0(local_128, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v112, 0.0f,   &v113);
        *(uint32_u *)(*(uint64_u *)&g_147bb9500 + v107 + 56) = v113;
        sub_145534890(local_128, "peddirt.mountedModifier.%s", &local_168);
        v114 = sub_144fc21d0(local_128, 0);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v114, 0.0f,   &v115);
        *(uint32_u *)(*(uint64_u *)&g_147bb9500 + v107 + 60) = v115;
        v116 = 0;
        do {
            v117 = *(uint64_u *)(g_146303320 + v116);
            sub_145534890(local_128, "peddirt.change.%s.%s", &local_168, v117);
            v118 = sub_144fc21d0(local_128, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v118, 0.0f,   &v119);
            *(uint32_u *)(*(uint64_u *)&g_147bb9500 + v107 + 64) = v119;
            sub_145534890(local_128, "peddirt.rate.%s.%s", &local_168, v117);
            v120 = sub_144fc21d0(local_128, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v120, 0.0f,   &v121);
            *(uint32_u *)(*(uint64_u *)&g_147bb9500 + v107 + 68) = v121;
            sub_145534890(local_128, "peddirt.rate.%s.min.%s", &local_168, v117);
            v122 = sub_144fc21d0(local_128, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v122, 0.0f,   &v123);
            v124 = f32_to_i32_trunc(as_f32((uint32_t)v123));
            *(uint32_u *)(*(uint64_u *)&g_147bb9500 + v107 + 76) = v124 < 0 ? 0 : v124 * 100;
            sub_145534890(local_128, "peddirt.rate.%s.max.%s", &local_168, v117);
            v125 = sub_144fc21d0(local_128, 0);
            ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v125, 100.0f,   &v126);
            v127 = f32_to_i32_trunc(as_f32((uint32_t)v126));
            *(uint32_u *)(*(uint64_u *)&g_147bb9500 + v107 + 80) = v127 < 0 ? 10000 : v127 * 100;
            v116 = v116 + 8;
            v107 = v107 + 20;
        } while (v116 != 72);
        v128 = *(uint64_u *)&local_1d8[24];
        v93 = v128 + 1;
    } while (v128 != 2);
    sub_14578f1f0();
    return;
}
