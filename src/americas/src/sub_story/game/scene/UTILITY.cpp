#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14034d810.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9a50.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9b30.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/audio/audio_140fdc9e0.h"
#include "americas/src/sub_story/game/scene/scene_141345e30.h"
#include "americas/src/sub_story/game/scene/scene_141555780.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/physics/physics_141ce6700.h"
#include "americas/src/sub_story/game/scene/scene_141d987d0.h"
#include "americas/src/sub_story/game/network/network_1420947e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a3770.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/scene/scene_143cf0f00.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145a3b010.h"
#include "americas/src/sub_story/game/scene/scene_145c3ea20.h"
#include "americas/src/sub_story/game/stats/stats_145daf490.h"
#include "americas/src/sub_story/game/stats/stats_145daf570.h"
#include "americas/src/sub_story/game/stats/stats_145daf5d0.h"
#include "americas/src/sub_story/game/stats/stats_145daf630.h"
#include "americas/src/sub_story/game/stats/stats_145daf6d0.h"
#include "americas/src/sub_story/game/stats/stats_145daf6f0.h"
#include "americas/src/sub_story/game/stats/stats_145daf700.h"
#include "americas/src/sub_story/game/stats/stats_145daf760.h"
#include "americas/src/sub_story/game/stats/stats_145daf770.h"
#include "americas/src/sub_story/game/stats/stats_145daf7c0.h"
#include "americas/src/sub_story/game/stats/stats_145daf820.h"
#include "americas/src/sub_story/game/stats/stats_145daf880.h"
#include "americas/src/sub_story/game/stats/stats_145daf890.h"
#include "americas/src/sub_story/game/stats/stats_145daf8a0.h"

uint64_t sub_143cf00f0(void)
{
    void *v1, *v4, *v35;
    uint8_t v2, v3;
    uint64_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v29, v31, v32, v34, v38;
    struct s_143cf00f0_35 *v6;
    uint128_t v28, v30, v33;
    v256_t v36, v37;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v5 = *(uint64_u *)&g_14abce390;
    v6 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&g_1492e0e00 = (void *)sub_145daf490;
    *(uint64_u *)&g_1492e0e08 = v5;
    *(uint32_u *)&g_1492e0e30 = 1;
    *(ptr_u *)&g_1492e0e10 = (void *)sub_145daf4a0;
    *(ptr_u *)&g_1492e0e18 = (void *)&g_1492e0e00;
    *(ptr_u *)&g_1492e0e20 = (void *)sub_145daf4b0;
    *(ptr_u *)&g_1492e0e28 = (void *)&g_1492e0e10;
    *(ptr_u *)&g_1492e0e38 = (void *)sub_145daf4c0;
    *(ptr_u *)&g_1492e0e40 = (void *)&g_1492e0e20;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e0e38;
    if (v3 != 0) {
        v7 = v6->f0x1448_64;
    } else {
        sub_1455db994();
        v7 = v6->f0x1448_64;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_1492e0e48 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = v6->f0x1448_64;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_1492e0e4c = 0;
    }
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492e0e50 = (void *)sub_145daf4d0;
    *(ptr_u *)&g_1492e0e60 = (void *)sub_145daf4e0;
    *(ptr_u *)&g_1492e0e80 = (void *)sub_145daf500;
    *(ptr_u *)&g_1492e0e68 = (void *)&g_1492e0e50;
    *(ptr_u *)&g_1492e0e70 = (void *)sub_145daf4f0;
    *(ptr_u *)&g_1492e0e90 = (void *)sub_143cf0f00;
    *(ptr_u *)&g_1492e0e88 = (void *)&g_1492e0e70;
    *(ptr_u *)&g_1492e0ea0 = (void *)sub_145daf510;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e0ea0;
    *(uint64_u *)&g_1492e0e58 = v8;
    *(ptr_u *)&g_1492e0ea8 = (void *)&g_1492e0e90;
    *(ptr_u *)&g_1492e0e78 = (void *)&g_1492e0e60;
    *(ptr_u *)&g_1492e0e98 = (void *)&g_1492e0e80;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = v6->f0x1448_64;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_1492e0eb0 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = v6->f0x1448_64;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_1492e0eb4 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = v6->f0x1448_64;
    }
    if (v7 == 0) {
        *(v256_u *)&g_1492e0f1c = v256(0, 0, 0, 0);
        *(v256_u *)&g_1492e0efc = v256(0, 0, 0, 0);
        *(v256_u *)&g_1492e0edc = v256(0, 0, 0, 0);
        *(v256_u *)&g_1492e0ebc = v256(0, 0, 0, 0);
    }
    v9 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492e0f40 = (void *)sub_145daf520;
    *(ptr_u *)&g_1492e0f50 = (void *)sub_145daf530;
    *(ptr_u *)&g_1492e0f60 = (void *)sub_145daf540;
    *(ptr_u *)&g_1492e0f58 = (void *)&g_1492e0f40;
    *(ptr_u *)&g_1492e0f70 = (void *)sub_145daf550;
    *(ptr_u *)&g_1492e0f80 = (void *)sub_145daf560;
    *(ptr_u *)&g_1492e0f78 = (void *)&g_1492e0f60;
    *(ptr_u *)&g_1492e0f98 = (void *)sub_145daf570;
    *(ptr_u *)&g_1492e0fa8 = (void *)sub_145daf5d0;
    *(uint64_u *)&g_1492e0f48 = v9;
    *(ptr_u *)&g_1492e0fa0 = (void *)&g_1492e0f80;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e0fa8;
    *(ptr_u *)&g_1492e0f68 = (void *)&g_1492e0f50;
    *(ptr_u *)&g_1492e0f88 = (void *)&g_1492e0f70;
    *(ptr_u *)&g_1492e0fb0 = (void *)&g_1492e0f98;
    ((struct class_1465608e0 *)((struct class_1465608e0 *)&g_1492e0fb8))->ctor();
    *(ptr_u *)&g_1492e0fb8 = (void *)&g_146546140;
    atexit(sub_143cf0f10);
    v10 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492e1050 = (void *)sub_145daf630;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e1050;
    *(uint64_u *)&g_1492e1058 = v10;
    *(uint64_u *)&g_1492e1068 = 127;
    *(uint64_u *)&g_1492e1060 = 0xffffffff00000000;
    *(uint32_u *)&g_1492e1070 = 0;
    *(uint32_u *)&g_1492e107c = 1000;
    *(ptr_u *)&g_1492e1090 = (void *)sub_145daf650;
    v11 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492e1080 = (void *)sub_145daf640;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e1090;
    *(ptr_u *)&g_1492e1098 = (void *)&g_1492e1080;
    *(uint64_u *)&g_1492e1088 = v11;
    sub_140438820(&g_1492e10a0);
    atexit(sub_143cf0f20);
    sub_140438820(&g_1492e10b0);
    atexit(sub_143cf0f30);
    sub_140438820(&g_1492e10c0);
    atexit(sub_143cf0f40);
    v12 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492e10e8 = (void *)sub_140ef9b30;
    v13 = *(uint64_u *)&g_1492e3150;
    *(ptr_u *)&g_1492e10d8 = (void *)sub_145daf660;
    *(uint64_u *)&g_1492e10f0 = 0;
    *(uint32_u *)&g_1492e10f8 = 1;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e1108;
    *(uint64_u *)&g_1492e10e0 = v12;
    *(uint64_u *)&g_1492e1100 = v13;
    *(ptr_u *)&g_1492e3150 = (void *)&g_1492e10e8;
    *(ptr_u *)&g_1492e1108 = (void *)sub_145daf670;
    *(ptr_u *)&g_1492e1110 = (void *)&g_1492e10d8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v14 = (uint64_t)&g_1492e1108;
    } else {
        sub_1455db994();
        v14 = *(uint64_u *)&g_14abce390;
    }
    *(uint32_u *)&g_1492e1178 = 0x411ccccd;
    *(ptr_u *)&g_1492e1158 = (void *)sub_145daf680;
    *(ptr_u *)&g_1492e1168 = (void *)sub_145daf690;
    *(uint64_u *)&g_1492e1160 = v14;
    *(ptr_u *)&g_1492e1180 = (void *)sub_145daf6a0;
    *(uint64_u *)&g_1492e11b8 = 0;
    *(ptr_u *)&g_1492e1170 = (void *)&g_1492e1158;
    *(ptr_u *)&g_1492e1190 = (void *)sub_145daf6b0;
    *(ptr_u *)&g_1492e1188 = (void *)&g_1492e1168;
    *(ptr_u *)&g_1492e11a0 = (void *)sub_145daf6c0;
    *(ptr_u *)&g_1492e1198 = (void *)&g_1492e1180;
    *(ptr_u *)&g_1492e11a8 = (void *)&g_1492e1190;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e11a0;
    atexit(sub_143cf0f50);
    v15 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492e1228 = (void *)sub_145daf6d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e1228;
    *(ptr_u *)&g_1492e1238 = (void *)&g_146559a90;
    *(v256_u *)&g_1492e1240 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492e1250 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1492e1230 = v15;
    atexit(sub_143cf0f80);
    v16 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492e1280 = 0;
    *(uint64_u *)&g_1492e1290 = 0;
    *(uint64_u *)&g_1492e12a0 = 0;
    *(ptr_u *)&g_1492e1288 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e12c0 = (void *)sub_145a3b160;
    *(ptr_u *)&g_1492e12e0 = (void *)sub_145a3b080;
    *(ptr_u *)&g_1492e1298 = (void *)sub_1422a3770;
    *(ptr_u *)&g_1492e12d0 = (void *)sub_145a3b0f0;
    *(ptr_u *)&g_1492e12f0 = (void *)sub_145a3b010;
    *(ptr_u *)&g_1492e12a8 = (void *)sub_143cf0f90;
    *(ptr_u *)&g_1492e12b0 = (void *)sub_145daf6e0;
    *(uint64_u *)&g_1492e12b8 = v16;
    *(ptr_u *)&g_1492e12c8 = (void *)&g_1492e12b0;
    *(ptr_u *)&g_1492e12d8 = (void *)&g_1492e12c0;
    *(ptr_u *)&g_1492e12e8 = (void *)&g_1492e12d0;
    *(ptr_u *)&g_1492e12f8 = (void *)&g_1492e12e0;
    *(ptr_u *)&g_1492e1300 = (void *)sub_145daf6f0;
    *(ptr_u *)&g_1492e1308 = (void *)&g_1492e12f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e1300;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v17 = (uint64_t)&g_1492e1300;
    } else {
        sub_1455db994();
        v17 = *(uint64_u *)&g_14abce390;
    }
    *(ptr_u *)&g_1492e1310 = (void *)sub_145daf700;
    *(uint64_u *)&g_1492e1318 = v17;
    *(ptr_u *)&g_1492e1320 = (void *)sub_145daf710;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e1320;
    *(ptr_u *)&g_1492e1328 = (void *)&g_1492e1310;
    *(ptr_u *)&g_1492e1338 = (void *)&g_1492e1340;
    *(uint64_u *)&g_1492e1330 = 8;
    atexit(sub_143cf0fd0);
    *(uint32_u *)&g_1492e1360 = 0;
    *(uint64_u *)&g_1492e1368 = 127;
    *(uint64_u *)&g_1492e1370 = 127;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CHASSIS",   &v18);
    *(uint32_u *)&g_1492e1420 = v18;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UTILITY",   &v19);
    *(uint32_u *)&g_1492e1424 = v19;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PROPSET_EXTERIOR",   &v20);
    *(uint32_u *)&g_1492e1428 = v20;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "INTERIOR_PROPSET",   &v21);
    *(uint32_u *)&g_1492e142c = v21;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "INTERIOR",   &v22);
    *(uint32_u *)&g_1492e1430 = v22;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "INTERIOR_ACCESSORIES",   &v23);
    *(uint32_u *)&g_1492e1434 = v23;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CARGO",   &v24);
    *(uint32_u *)&g_1492e1438 = v24;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ROOF",   &v25);
    *(uint32_u *)&g_1492e143c = v25;
    atexit(sub_140004380);
    v26 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492e1440 = (void *)sub_145daf720;
    *(ptr_u *)&g_1492e1450 = (void *)sub_145daf730;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e1450;
    *(ptr_u *)&g_1492e1458 = (void *)&g_1492e1440;
    *(uint64_u *)&g_1492e1448 = v26;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = v6->f0x1448_64;
    if (v27 == 0) {
        *(uint32_u *)&g_1492e1460 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = v6->f0x1448_64;
    }
    if (v27 == 0) {
        *(uint32_u *)&g_1492e1464 = 0;
    }
    *(ptr_u *)&g_1492e15a0 = (void *)sub_145daf750;
    *(ptr_u *)&g_1492e15d0 = (void *)sub_145daf780;
    *(ptr_u *)&g_1492e15e0 = (void *)sub_145daf790;
    *(ptr_u *)&g_1492e1610 = (void *)sub_145daf7c0;
    *(v256_t *)&g_1492e1480 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_t *)&g_1492e14a0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_t *)&g_1492e14c0 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(uint64_u *)&g_1492e14e0 = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)&g_1492e14e0)) + 8) = 0x1ffff0001ffff;
    *(uint64_u *)&g_1492e14f0 = 0x1ffff0001ffff;
    *(uint32_u *)&g_1492e14f8 = 0;
    *(uint16_u *)&g_1492e14fc = 1;
    *(uint64_u *)&g_1492e1500 = 0x3f0000003ecccccd;
    *(uint32_u *)&g_1492e1508 = 4;
    *(uint64_u *)&g_1492e150c = 0x3d4ccccd3d4ccccd;
    *(uint64_u *)(((char *)((void *)&g_1492e150c)) + 8) = 0x40400000;
    *(uint64_u *)&g_1492e151c = 0x4170000042c80000;
    *(uint32_u *)&g_1492e1524 = 0x3f800000;
    *(uint8_t *)&g_1492e1528 = 1;
    *(uint64_u *)&g_1492e152c = 0x44bb800037a7c5ac;
    *(uint32_u *)&g_1492e1534 = 0x3e800000;
    *(uint16_u *)&g_1492e1538 = 1;
    *(uint64_u *)&g_1492e153c = 0x100010101;
    *(uint32_u *)&g_1492e1544 = 0x3f800000;
    v28 = *(uint128_u *)&g_1492e1548 | u128(0x101010101010101, 0x101010101010101);
    *(ptr_u *)&g_1492e1590 = (void *)sub_145daf740;
    v29 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492e15b0 = (void *)sub_145daf760;
    *(ptr_u *)&g_1492e15c0 = (void *)sub_145daf770;
    *(ptr_u *)&g_1492e15f0 = (void *)sub_145daf7a0;
    *(ptr_u *)&g_1492e1600 = (void *)sub_145daf7b0;
    *(uint64_u *)&g_1492e1598 = v29;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e1610;
    *(ptr_u *)&g_1492e15b8 = (void *)&g_1492e15a0;
    *(ptr_u *)&g_1492e15d8 = (void *)&g_1492e15c0;
    *(ptr_u *)&g_1492e15f8 = (void *)&g_1492e15e0;
    *(uint128_u *)&g_1492e1548 = v28;
    *(uint8_t *)&g_1492e1558 = 0;
    *(uint8_t *)&g_1492e155c = 0;
    *(uint32_u *)&g_1492e1560 = 0x3f2a7efa;
    *(uint8_t *)&g_1492e1564 = 0;
    *(uint32_u *)&g_1492e1565 = 0x1010101;
    *(uint64_u *)&g_1492e156c = 0x3d8f5c2900000000;
    *(ptr_u *)&g_1492e1618 = (void *)&g_1492e1600;
    *(ptr_u *)&g_1492e15a8 = (void *)&g_1492e1590;
    *(ptr_u *)&g_1492e15c8 = (void *)&g_1492e15b0;
    *(ptr_u *)&g_1492e15e8 = (void *)&g_1492e15d0;
    *(ptr_u *)&g_1492e1608 = (void *)&g_1492e15f0;
    ((struct class_1465459e0 *)((struct class_1465459e0 *)&g_1492e1620))->ctor();
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_143cf1020,   &v30);
    *(uint64_u *)&g_1492e1660 = 127;
    *(uint64_u *)&g_1492e1658 = 0xffffffff00000000;
    *(uint32_u *)&g_1492e1668 = 0;
    *(uint32_u *)&g_1492e1674 = 1000;
    *(uint64_u *)&g_1492e1680 = 127;
    *(uint64_u *)&g_1492e1678 = 0xffffffff00000000;
    *(uint32_u *)&g_1492e1688 = 0;
    *(uint32_u *)&g_1492e1694 = 1000;
    v31 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492e1698 = (void *)sub_145daf820;
    *(ptr_u *)&g_1492e16a8 = (void *)sub_145daf830;
    *(ptr_u *)&g_1492e16b0 = (void *)&g_1492e1698;
    *(ptr_u *)&g_1492e16b8 = (void *)sub_145daf840;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e16b8;
    *(uint64_u *)&g_1492e16a0 = v31;
    *(ptr_u *)&g_1492e16c0 = (void *)&g_1492e16a8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v32 = (uint64_t)&g_1492e16b8;
        v33 = __clobbered_xmm0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v30,   &v33);
        v32 = *(uint64_u *)&g_14abce390;
    }
    *(ptr_u *)&g_1492e16c8 = (void *)sub_145daf850;
    *(uint64_u *)&g_1492e16d0 = v32;
    *(ptr_u *)&g_1492e16d8 = (void *)sub_145daf860;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e16f0;
    *(ptr_u *)&g_1492e16f0 = (void *)sub_145daf870;
    *(ptr_u *)&g_1492e16e0 = (void *)&g_1492e16c8;
    *(ptr_u *)&g_1492e16f8 = (void *)&g_1492e16d8;
    *(uint32_u *)&g_1492e1700 = 0;
    *(uint16_u *)&g_1492e1704 = 0xffff;
    *(uint16_u *)&g_1492e1706 = 0;
    *(uint32_u *)&g_1492e1718 = 0xffffffff;
    *(ptr_u *)&g_1492e1708 = (void *)&g_1492e1730;
    *(uint64_u *)&g_1492e1710 = 0x400000080;
    *(uint32_u *)&g_1492e1700 = 0;
    *(uint16_u *)&g_1492e1704 = 0;
    *(uint16_u *)&g_1492e1706 = 128;
    v34 = 0xffffffffffffff81;
    v35 = (void *)&g_1492e1730;
    do {
        *(uint16_u *)v35 = v34 + 128;
        v35 = ((char *)(v35)) + 4;
        v34 = v34 + 1;
    } while (v34 != 0);
    *(uint16_u *)v35 = 0xffff;
    v36 = concat256_128(v30, v33);
    v37 = v_eq32x8(v36, v36);
    *(ptr_u *)&g_1492e1720 = (void *)&g_1492e1930;
    *(uint16_u *)&g_1492e1728 = 128;
    *(v256_u *)&g_1492e1930 = v37;
    *(v256_u *)&g_1492e1950 = v37;
    *(v256_u *)&g_1492e1970 = v37;
    *(v256_u *)&g_1492e1990 = v37;
    *(v256_u *)&g_1492e19b0 = v37;
    *(v256_u *)&g_1492e19d0 = v37;
    *(v256_u *)&g_1492e19f0 = v37;
    *(v256_u *)&g_1492e1a10 = v37;
    atexit(sub_143cf1030);
    v38 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492e1af0 = (void *)sub_145daf880;
    *(ptr_u *)&g_1492e1b10 = (void *)sub_145daf890;
    *(ptr_u *)&g_1492e1b30 = (void *)sub_145daf8b0;
    *(ptr_u *)&g_1492e1b18 = (void *)&g_1492e1af0;
    *(ptr_u *)&g_1492e1b20 = (void *)sub_145daf8a0;
    *(ptr_u *)&g_1492e1b38 = (void *)&g_1492e1b20;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e1b30;
    *(uint64_u *)&g_1492e1af8 = v38;
    *(ptr_u *)&g_1492e1b28 = (void *)&g_1492e1b10;
    return (uint64_t)&g_1492e1b20;
}
