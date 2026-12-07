#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccc430.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/text/text_140428510.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_145c83120.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac490.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5d270.h"

void sub_140ccc430(void)
{
    struct s_140ccc430_32 *v1;
    struct s_140ccc430_33 *v2;
    struct s_140ccc430_34 *v3;
    uint64_t v4, v7, v9, v11, v13, v15, v17, v19, v21, v26, v33, v40, v47, v50;
    uint16_t v5, v27, v29, v34, v36, v41, v43, v48;
    uint8_t v6, v28, v32, v35, v39, v42, v46, v49;
    struct s_140ccc430_35 *v8;
    struct s_140ccc430_36 *v10;
    struct s_140ccc430_37 *v12;
    struct s_140ccc430_38 *v14;
    struct s_140ccc430_39 *v16;
    struct s_140ccc430_40 *v18;
    struct s_140ccc430_41 *v20;
    struct s_140ccc430_42 *v22;
    uint32_t v23, v24, v25;
    void *v30, *v31, *v37, *v38, *v44, *v45;
    uint8_t local_428[24];
    uint8_t local_410[10];
    uint8_t local_400[12];
    uint32_t local_3ec;
    uint32_t local_3e8;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint32_t local_3d0;
    uint32_t local_3cc;
    uint8_t local_3c8[37];
    uint8_t local_388[840];

    *(uint16_u *)&g_14876e10c = 257;
    *(uint8_t *)&g_14876e10e = 1;
    *(uint64_u *)&g_14876e110 = 0xffff00000001;
    *(uint64_u *)&g_14876e118 = 0x3f666666;
    *(uint64_u *)&g_14876e120 = 0x183f800000;
    *(uint32_u *)&g_14876e138 = 0;
    *(uint64_u *)&g_14876e128 = 0x400000003dcccccd;
    *(uint64_u *)((void *)&g_14876e128 + 8) = 0x41000000;
    *(uint32_u *)&g_14876e140 = 0x401aff;
    *(uint8_t *)&g_14876e13c = 0;
    *(uint16_u *)&g_14876e144 = 256;
    *(uint64_u *)&g_14876e148 = 0x4200000042000000;
    *(uint64_u *)((void *)&g_14876e148 + 8) = 0x3dcccccd3dcccccd;
    *(uint64_u *)&g_14876e9c8 = sub_141adcc20("sr_tracing", 0);
    v1 = (struct s_140ccc430_32 *)sub_141adcc20("sr_denoising", 0);
    *(ptr_u *)&g_14876e9d0 = v1;
    v2 = *(ptr_u *)&g_14876e9c8;
    *(uint8_t *)&g_14876e9d8 = (uint8_t)sub_144f28cd0(v2->f0xc80_64, v2->f0xcf8_16, 0x7e204e39);
    *(uint8_t *)&g_14876e9d9 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x147fe5a7);
    *(uint64_u *)&local_3c8[29] = 0;
    *(uint128_u *)&local_3c8[16] = 0;
    *(uint64_u *)&local_3c8[8] = 832;
    *(ptr_u *)local_3c8 = local_388;
    sub_140b69420(&g_14876e9e8, 52, 16, 1, local_3c8, 260, 0);
    *(uint16_u *)&g_14876ea28 = (uint16_t)sub_1408e8930(0xdd2eb94f, 3);
    *(uint16_u *)&g_14876ea2a = (uint16_t)sub_1408e8930(0x7ecad311, 0);
    *(uint16_u *)&g_14876ea2c = (uint16_t)sub_1408e8930(0xfd17a94a, 0);
    *(uint16_u *)&g_14876ea62 = (uint16_t)sub_1408e8930(0x871d9fd9, 0);
    *(uint16_u *)&g_14876ea2e = (uint16_t)sub_1408e8930(0x7894b611, 0);
    *(uint16_u *)&g_14876ea30 = (uint16_t)sub_1408e8930(0xe6bd3e4e, 0);
    *(uint16_u *)&g_14876ea3c = (uint16_t)sub_1408e8930(0xf17643a5, 0);
    *(uint16_u *)&g_14876ea3e = (uint16_t)sub_1408e8930(0xb820a54e, 0);
    *(uint16_u *)&g_14876ea40 = (uint16_t)sub_1408e8930(0x604cc7f5, 0);
    *(uint16_u *)&g_14876ea32 = (uint16_t)sub_1408e8930(0x6772a921, 0);
    *(uint16_u *)&g_14876ea34 = (uint16_t)sub_1408e8930(0xabaa444a, 0);
    *(uint16_u *)&g_14876ea36 = (uint16_t)sub_1408e8930(0x1c991bb1, 0);
    *(uint16_u *)&g_14876ea38 = (uint16_t)sub_1408e8930(0x1374156f, 0);
    *(uint16_u *)&g_14876ea3a = (uint16_t)sub_1408e8930(0xdc001ea4, 0);
    *(uint16_u *)&g_14876ea42 = (uint16_t)sub_1408e8930(0xcd7f345e, 0);
    *(uint16_u *)&g_14876ea44 = (uint16_t)sub_1408e8930(0xd7492695, 0);
    *(uint16_u *)&g_14876ea46 = (uint16_t)sub_1408e8930(0xf550bac7, 0);
    *(uint16_u *)&g_14876ea48 = (uint16_t)sub_1408e8930(0x21b78422, 0);
    *(uint16_u *)&g_14876ea4a = (uint16_t)sub_1408e8930(0xb74db44b, 0);
    *(uint16_u *)&g_14876ea4c = (uint16_t)sub_1408e8930(0x83485785, 0);
    *(uint16_u *)&g_14876ea4e = (uint16_t)sub_1408e8930(0xe3194a8e, 0);
    *(uint16_u *)&g_14876ea50 = (uint16_t)sub_1408e8930(0xbfecb299, 0);
    *(uint16_u *)&g_14876ea52 = (uint16_t)sub_1408e8930(0x46e49bd, 0);
    *(uint16_u *)&g_14876ea54 = (uint16_t)sub_1408e8930(0xd4036bb4, 0);
    *(uint16_u *)&g_14876ea56 = (uint16_t)sub_1408e8930(0xc0c53c3, 0);
    *(uint16_u *)&g_14876ea58 = (uint16_t)sub_1408e8930(0x74caa3c3, 0);
    *(uint16_u *)&g_14876ea5a = (uint16_t)sub_1408e8930(0x80a5868d, 0);
    *(uint16_u *)&g_14876ea5c = (uint16_t)sub_1408e8930(0xa4587316, 0);
    *(uint16_u *)&g_14876ea5e = (uint16_t)sub_1408e8930(0x64da7a60, 0);
    *(uint16_u *)&g_14876ea60 = (uint16_t)sub_1408e8930(0x92e97155, 0);
    *(uint16_u *)&g_14876ea64 = (uint16_t)sub_1408e8930(0x28f6c2df, 0);
    *(uint16_u *)&g_14876ea66 = (uint16_t)sub_1408e8930(0xe4e9c12e, 0);
    *(uint16_u *)&g_14876ea6a = (uint16_t)sub_1408e8930(0x3419adf4, 1);
    *(uint16_u *)&g_14876ea6c = (uint16_t)sub_1408e8930(0x28ec979a, 1);
    *(uint16_u *)&g_14876ea6e = (uint16_t)sub_1408e8930(0x5a35fa2c, 1);
    *(uint16_u *)&g_14876ea70 = (uint16_t)sub_1408e8930(0xfc9ce1e8, 1);
    *(uint16_u *)&g_14876ea72 = (uint16_t)sub_1408e8930(0xaad070d1, 1);
    *(uint16_u *)&g_14876ea82 = (uint16_t)sub_1408e8930(0x7658ce48, 1);
    *(uint16_u *)&g_14876ea86 = (uint16_t)sub_1408e8930(0xbab4d547, 1);
    *(uint16_u *)&g_14876ea84 = (uint16_t)sub_1408e8930(0x428735f9, 1);
    *(uint16_u *)&g_14876ea74 = (uint16_t)sub_1408e8930(0xfb8f659a, 1);
    *(uint16_u *)&g_14876ea76 = (uint16_t)sub_1408e8930(0x253fb8fa, 1);
    *(uint16_u *)&g_14876ea78 = (uint16_t)sub_1408e8930(0xda622340, 1);
    *(uint16_u *)&g_14876ea7a = (uint16_t)sub_1408e8930(0xec4bc713, 1);
    *(uint16_u *)&g_14876ea7c = (uint16_t)sub_1408e8930(0x4e0e8a93, 1);
    *(uint16_u *)&g_14876ea7e = (uint16_t)sub_1408e8930(0x5fdb2e2c, 1);
    *(uint16_u *)&g_14876ea80 = (uint16_t)sub_1408e8930(0x315fd13a, 1);
    *(uint16_u *)&g_14876ea88 = (uint16_t)sub_1408e8930(0x23c22abf, 1);
    *(uint16_u *)&g_14876ea8a = (uint16_t)sub_1408e8930(0x88b8f72f, 1);
    *(uint16_u *)&g_14876ea8c = (uint16_t)sub_1408e8930(0xebe0f094, 1);
    *(uint16_u *)&g_14876ea8e = (uint16_t)sub_1408e8930(0x7f125fa8, 1);
    *(uint16_u *)&g_14876ea68 = (uint16_t)sub_1408e8930(0x162ab25b, 0);
    v3 = *(ptr_u *)&g_14876e9d0;
    *(uint8_t *)&g_14876e9da = (uint8_t)sub_144f28cd0(v3->f0xc80_64, v3->f0xcf8_16, 0xc849fe51);
    *(uint16_u *)&local_428[8] = 769;
    *(uint32_u *)&local_428[15] = 0;
    *(uint32_u *)&local_428[18] = 0;
    *(uint16_u *)&local_428[22] = 257;
    *(uint64_u *)local_428 = 0x101000701020100;
    *(uint8_t *)&local_428[14] = 1;
    *(uint32_u *)&local_428[10] = *(uint32_u *)&local_428[6];
    v4 = sub_1411bc610(local_428);
    v5 = *(uint16_u *)&g_149c3d7e8;
    v6 = *(uint8_t *)&g_14a9583d8;
    sub_14140f340(local_3c8);
    *(uint16_u *)&local_3c8[18] = v4;
    *(uint8_t *)&local_3c8[20] = v6;
    *(uint16_u *)&local_3c8[16] = v5;
    *(uint8_t *)&local_3c8[22] = 4;
    v7 = sub_145705290();
    v8 = *(ptr_u *)&g_14876e9d0;
    *(uint64_u *)&local_3c8[23] = 0;
    *(uint8_t *)&local_3c8[31] = v7;
    *(uint64_u *)local_3c8 = *(uint64_u *)(v8->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v8->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876e9da << 2)) >> 15) & 0x1ff) << 3));
    v9 = sub_140b5a490(local_3c8);
    v10 = *(ptr_u *)&g_14876e9d0;
    *(uint64_u *)&g_14876eaa0 = v9;
    *(uint64_u *)local_3c8 = *(uint64_u *)(v10->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876e9da << 2)) >> 15) & 0x1ff) << 3) + 8);
    v11 = sub_140b5a490(local_3c8);
    v12 = *(ptr_u *)&g_14876e9d0;
    *(uint64_u *)&g_14876eaa8 = v11;
    *(uint64_u *)local_3c8 = *(uint64_u *)(v12->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v12->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876e9da << 2)) >> 15) & 0x1ff) << 3) + 16);
    v13 = sub_140b5a490(local_3c8);
    v14 = *(ptr_u *)&g_14876e9d0;
    *(uint64_u *)&g_14876eab0 = v13;
    *(uint64_u *)local_3c8 = *(uint64_u *)(v14->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v14->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876e9da << 2)) >> 15) & 0x1ff) << 3) + 24);
    v15 = sub_140b5a490(local_3c8);
    v16 = *(ptr_u *)&g_14876e9d0;
    *(uint64_u *)&g_14876eab8 = v15;
    *(uint64_u *)local_3c8 = *(uint64_u *)(v16->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v16->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876e9da << 2)) >> 15) & 0x1ff) << 3) + 32);
    v17 = sub_140b5a490(local_3c8);
    v18 = *(ptr_u *)&g_14876e9d0;
    *(uint64_u *)&g_14876eac0 = v17;
    *(uint64_u *)local_3c8 = *(uint64_u *)(v18->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v18->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876e9da << 2)) >> 15) & 0x1ff) << 3) + 40);
    v19 = sub_140b5a490(local_3c8);
    v20 = *(ptr_u *)&g_14876e9d0;
    *(uint64_u *)&g_14876eac8 = v19;
    *(uint64_u *)local_3c8 = *(uint64_u *)(v20->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v20->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876e9da << 2)) >> 15) & 0x1ff) << 3) + 48);
    v21 = sub_140b5a490(local_3c8);
    v22 = *(ptr_u *)&g_14876e9d0;
    *(uint64_u *)&g_14876ead0 = v21;
    *(uint64_u *)local_3c8 = *(uint64_u *)(v22->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v22->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876e9da << 2)) >> 15) & 0x1ff) << 3) + 56);
    *(uint64_u *)&g_14876ead8 = sub_140b5a490(local_3c8);
    *(ptr_u *)local_428 = "portal_prepass_stencil_culling";
    sub_144dac8f0(local_3c8, local_428, 64);
    sub_1419f4000(local_3c8, "_draw", 64);
    v23 = (uint8_t)sub_1415f2230(local_3c8);
    *(ptr_u *)local_428 = "resolve_portal_reflection";
    *(uint32_u *)&g_14876e9dc = v23;
    sub_144dac8f0(local_3c8, local_428, 64);
    sub_1419f4000(local_3c8, "_draw", 64);
    v24 = (uint8_t)sub_1415f2230(local_3c8);
    *(ptr_u *)local_428 = "resolve_mirror_reprojection";
    *(uint32_u *)&g_14876e9e0 = v24;
    sub_144dac8f0(local_3c8, local_428, 64);
    sub_1419f4000(local_3c8, "_draw", 64);
    v25 = (uint8_t)sub_1415f2230(local_3c8);
    *(uint8_t *)&local_3c8[12] = 1;
    *(uint8_t *)&local_3c8[13] = 8;
    *(uint32_u *)&local_3c8[15] = 0;
    *(uint32_u *)&local_3c8[18] = 0;
    *(uint8_t *)&local_3c8[22] = 1;
    *(uint8_t *)&local_3c8[23] = 1;
    *(uint64_u *)local_3c8 = 0x101000701020100;
    *(uint32_u *)&local_3c8[8] = 0x1010301;
    *(uint8_t *)&local_3c8[14] = 0;
    *(uint64_u *)local_410 = 0;
    *(uint8_t *)&local_410[9] = 0;
    *(uint32_u *)&g_14876e9e4 = v25;
    *(uint8_t *)&local_410[8] = 20;
    v26 = sub_1411bc610(local_3c8);
    v27 = *(uint16_u *)&g_149c3d7e8;
    v28 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)local_428 = 0;
    *(uint16_u *)&local_428[8] = 0;
    *(uint16_u *)&local_428[10] = 0;
    *(uint16_u *)&g_14876ea90 = v27;
    *(uint16_u *)&g_14876ea92 = v26;
    *(uint8_t *)&g_14876ea94 = v28;
    *(uint8_t *)&g_14876ea95 = 0;
    ((void (*)(FD_ANYARGS))sub_145d5d270)(local_428, v28);
    v29 = *(uint16_u *)&local_428[8];
    v30 = *(ptr_u *)local_428;
    v31 = v30 + (uint64_t)v29 * 6;
    *(uint16_u *)(v31 + 4) = *(uint16_u *)&g_14876ea94;
    *(uint32_u *)v31 = *(uint32_u *)&g_14876ea90;
    *(ptr_u *)local_400 = v30;
    *(uint32_u *)&local_400[8] = (uint16_t)(v29 + 1);
    local_3d4 = 0xffffffff;
    v32 = *(uint8_t *)&g_14876e9dc;
    local_3d0 = 0xffffffff;
    local_3cc = 0;
    sub_145cac490(v32, local_410, local_400, &local_3d4, &local_3d0, &local_3cc);
    if (((v30 == NULL) | (*(uint16_u *)&local_428[10] == 0)) == 0) {
        sub_144d9c130(v30);
    }
    *(uint64_u *)local_410 = 0;
    *(uint16_u *)&local_3c8[12] = 2049;
    *(uint32_u *)&local_3c8[15] = 0;
    *(uint32_u *)&local_3c8[18] = 0;
    *(uint16_u *)&local_3c8[22] = 257;
    *(uint64_u *)local_3c8 = 0x101000701020100;
    *(uint32_u *)&local_3c8[8] = 0x1010301;
    *(uint16_u *)&local_410[8] = 20;
    *(uint8_t *)&local_3c8[14] = 0;
    v33 = sub_1411bc610(local_3c8);
    v34 = *(uint16_u *)&g_149c3d7e8;
    v35 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)local_428 = 0;
    *(uint32_u *)&local_428[8] = 0;
    *(uint16_u *)&g_14876ea90 = v34;
    *(uint16_u *)&g_14876ea92 = v33;
    *(uint8_t *)&g_14876ea94 = v35;
    *(uint8_t *)&g_14876ea95 = 0;
    ((void (*)(FD_ANYARGS))sub_145d5d270)(local_428, v35);
    v36 = *(uint16_u *)&local_428[8];
    v37 = *(ptr_u *)local_428;
    v38 = v37 + (uint64_t)v36 * 6;
    *(uint16_u *)(v38 + 4) = *(uint16_u *)&g_14876ea94;
    *(uint32_u *)v38 = *(uint32_u *)&g_14876ea90;
    *(ptr_u *)local_400 = v37;
    *(uint32_u *)&local_400[8] = (uint16_t)(v36 + 1);
    local_3e0 = 0xffffffff;
    v39 = *(uint8_t *)&g_14876e9e0;
    local_3dc = 0xffffffff;
    local_3d8 = 0;
    sub_145cac490(v39, local_410, local_400, &local_3e0, &local_3dc, &local_3d8);
    if (((v37 == NULL) | (*(uint16_u *)&local_428[10] == 0)) == 0) {
        sub_144d9c130(v37);
    }
    *(uint64_u *)local_410 = 0;
    *(uint16_u *)&local_3c8[12] = 2049;
    *(uint32_u *)&local_3c8[15] = 0;
    *(uint32_u *)&local_3c8[18] = 0;
    *(uint16_u *)&local_3c8[22] = 257;
    *(uint64_u *)local_3c8 = 0x101000701020100;
    *(uint32_u *)&local_3c8[8] = 0x1010301;
    *(uint16_u *)&local_410[8] = 20;
    *(uint8_t *)&local_3c8[14] = 0;
    v40 = sub_1411bc610(local_3c8);
    v41 = *(uint16_u *)&g_149c3d7e8;
    v42 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)local_428 = 0;
    *(uint32_u *)&local_428[8] = 0;
    *(uint16_u *)&g_14876ea96 = v41;
    *(uint16_u *)&g_14876ea98 = v40;
    *(uint8_t *)&g_14876ea9a = v42;
    *(uint8_t *)&g_14876ea9b = 0;
    ((void (*)(FD_ANYARGS))sub_145d5d270)(local_428, v42);
    v43 = *(uint16_u *)&local_428[8];
    v44 = *(ptr_u *)local_428;
    v45 = v44 + (uint64_t)v43 * 6;
    *(uint16_u *)(v45 + 4) = *(uint16_u *)&g_14876ea9a;
    *(uint32_u *)v45 = *(uint32_u *)&g_14876ea96;
    *(ptr_u *)local_400 = v44;
    *(uint32_u *)&local_400[8] = (uint16_t)(v43 + 1);
    v46 = *(uint8_t *)&g_14876e9e4;
    local_3e8 = 0xffffffff;
    local_3ec = 0xffffffff;
    local_3e4 = 0;
    sub_145cac490(v46, local_410, local_400, &local_3ec, &local_3e8, &local_3e4);
    if (((v44 == NULL) | (*(uint16_u *)&local_428[10] == 0)) == 0) {
        sub_144d9c130(v44);
    }
    *(uint16_u *)&local_3c8[12] = 2049;
    *(uint32_u *)&local_3c8[15] = 0;
    *(uint32_u *)&local_3c8[18] = 0;
    *(uint16_u *)&local_3c8[22] = 257;
    *(uint64_u *)local_3c8 = 0x101000701080101;
    *(uint32_u *)&local_3c8[8] = 0x1010301;
    *(uint8_t *)&local_3c8[14] = 0;
    v47 = sub_1411bc610(local_3c8);
    v48 = *(uint16_u *)&g_149c3d7e8;
    v49 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)local_428 = 0;
    *(uint8_t *)&local_428[8] = 20;
    *(uint16_u *)local_400 = v48;
    v50 = *(uint64_u *)&g_149dd6f38;
    *(uint16_u *)&local_400[2] = v47;
    *(uint8_t *)&local_400[4] = v49;
    *(uint8_t *)&local_400[5] = 0;
    *(uint64_u *)&g_14876eae0 = sub_145702650(20, local_428, v50, local_400, 0);
    sub_145c83120();
    return;
}
