#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145408dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/script/script_1408aae40.h"
#include "americas/src/sub_story/game/script/script_1408aaef0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/peds/peds_1408aaf50.h"
#include "americas/src/sub_story/game/script/script_1408ab070.h"
#include "americas/src/sub_story/game/script/script_1408ab0a0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/renderer/renderer_14537b1c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/peds/peds_14540ab90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145408dc0_0 *sub_145408dc0(struct s_145408dc0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v12, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v44, *v47, *v50, *v53, *v56, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68,
        *v69, *v71, *v74, *v76, *v78, *v80, *v82, *v83;
    uint8_t v11, v40, v41, v43, v46, v49, v52, v55;
    uint64_t v13, v14, v15, v16, v70, v72, v73, v75, v77, v79, v81, v84;
    struct s_145408dc0_55 *v39;
    struct s_145408dc0_71 *v42;
    struct s_145408dc0_72 *v45;
    struct s_145408dc0_73 *v48;
    struct s_145408dc0_74 *v51;
    struct s_145408dc0_75 *v54;
    struct s_145408dc0_76 *v57;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0x0_64 = 0;
    sub_1408ab3a0(((struct s_140005d90_32 *)(((char *)((void *)a1)) + 8)));
    a1->f0x150_32 = 0;
    v1 = ((char *)((void *)a1)) + 360;
    *(uint128_u *)(((char *)((void *)a1)) + 344) = 0;
    sub_1408aae40(((struct s_140425580_1 *)(&local_b8)), 1);
    sub_1408aaf50(((struct s_1408aaf50_0 *)(v1)), ((struct s_140425580_1 *)(&local_b8)));
    v2 = ((char *)((void *)a1)) + 384;
    sub_1408aae40(((struct s_140425580_1 *)(&local_b8)), 2);
    sub_1408aaf50(((struct s_1408aaf50_0 *)(v2)), ((struct s_140425580_1 *)(&local_b8)));
    v3 = ((char *)((void *)a1)) + 808;
    a1->f0x198_64 = 16;
    a1->f0x260_64 = 16;
    sub_1408aae40(((struct s_140425580_1 *)(&local_b8)), 1);
    sub_1408aaf50(((struct s_1408aaf50_0 *)(v3)), ((struct s_140425580_1 *)(&local_b8)));
    v4 = ((char *)((void *)a1)) + 832;
    sub_1408aae40(((struct s_140425580_1 *)(&local_b8)), 1);
    sub_1408aaf50(((struct s_1408aaf50_0 *)(v4)), ((struct s_140425580_1 *)(&local_b8)));
    v5 = ((char *)((void *)a1)) + 856;
    sub_1408aae40(((struct s_140425580_1 *)(&local_b8)), 2);
    sub_1408aaf50(((struct s_1408aaf50_0 *)(v5)), ((struct s_140425580_1 *)(&local_b8)));
    v6 = ((char *)((void *)a1)) + 880;
    sub_1408aae40(((struct s_140425580_1 *)(&local_b8)), 2);
    sub_1408aaf50(((struct s_1408aaf50_0 *)(v6)), ((struct s_140425580_1 *)(&local_b8)));
    a1->f0x388_64 = 16;
    a1->f0x450_64 = 16;
    a1->f0x518_64 = 16;
    a1->f0x5e0_64 = 16;
    v7 = ((char *)((void *)a1)) + 1704;
    *(uint128_u *)v7 = 0;
    a1->f0x6b8_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 1716) = 0;
    *(uint128_u *)v7 = 0;
    v8 = ((char *)((void *)a1)) + 1752;
    *(uint64_u *)(((char *)((void *)a1)) + 1732) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 1740) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v8)));
    *(uint128_t *)(((char *)((void *)a1)) + 1760) = 0;
    a1->f0x6f0_32 = 0xffffffff;
    a1->f0x700_64 = (uint64_t)a1 + 1800;
    a1->f0x6f8_64 = 2;
    a1->f0x738_64 = 2;
    a1->f0x748_64 = 2;
    a1->f0x770_32 = 3;
    a1->f0x774_8 = 0;
    a1->f0x778_64 = 2;
    a1->f0x788_64 = 2;
    a1->f0x7b0_32 = 3;
    a1->f0x7b4_8 = 0;
    a1->f0x7b8_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v8)), 7);
    a1->f0x7d0_64 = 0;
    v9 = ((char *)((void *)a1)) + 1984;
    *(uint128_t *)v9 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = ((char *)((void *)a1)) + 2032;
        v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint128_u *)(((char *)((void *)a1)) + 1996) = 0;
        *(uint128_t *)v9 = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 2012) = 5;
        *(uint64_u *)(((char *)((void *)a1)) + 2020) = 0;
        *(uint128_t *)v10 = 0;
        a1->f0x800_64 = 0;
        if (v11 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint128_u *)(((char *)((void *)a1)) + 1996) = 0;
        *(uint128_t *)v9 = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 2012) = 5;
        *(uint64_u *)(((char *)((void *)a1)) + 2020) = 0;
        v10 = ((char *)((void *)a1)) + 2032;
    }
    v12 = ((char *)((void *)a1)) + 2080;
    *(uint128_u *)(((char *)(v10)) + 12) = 0;
    *(uint128_t *)v10 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2060) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 2068) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v12)));
    *(uint128_u *)(((char *)((void *)a1)) + 2088) = 0;
    a1->f0x838_32 = 0xffffffff;
    a1->f0x848_64 = (uint64_t)a1 + 2128;
    a1->f0x840_64 = 2;
    a1->f0x880_64 = 2;
    a1->f0x890_64 = 2;
    a1->f0x8b8_32 = 3;
    a1->f0x8bc_8 = 0;
    a1->f0x8c0_64 = 2;
    a1->f0x8d0_64 = 2;
    a1->f0x8f8_32 = 3;
    a1->f0x8fc_8 = 0;
    a1->f0x900_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v12)), 7);
    a1->f0x908_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v14 = *(uint64_u *)v13;
    if (v14 == 0) {
        a1->f0x910_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(uint64_u *)v13;
    }
    if (v14 == 0) {
        a1->f0x914_32 = 0;
    }
    a1->f0xa94_64 = 0;
    a1->f0xaa0_32 = 0;
    a1->f0xab0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2752) = v256(0, 0, 0, 0);
    a1->f0xae0_64 = 0;
    a1->f0xae8_64 = 0x6e013f39;
    a1->f0xaf0_64 = 0xee013f3900000000;
    a1->f0xb00_64 = 0;
    local_b8 = 0;
    local_68 = 0;
    local_78 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)a1)) + 2832)), &local_78, &local_68, &local_b8, 0x3f800000);
    local_88 = 0;
    local_98 = 0;
    local_a8 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)a1)) + 2912)), &local_a8, &local_98, &local_88, 0x3f800000);
    a1->f0xbb0_8 = 0;
    a1->f0xbb4_64 = 0;
    a1->f0xbc0_64 = 5;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 3096)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 3120)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 3144)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 3168)), 0.0f, 0.0f, 0.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint64_u *)v13;
    if (v15 == 0) {
        a1->f0xc78_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v13;
    }
    if (v15 == 0) {
        a1->f0xc7c_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v13;
    }
    if (v15 == 0) {
        a1->f0xc80_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v13;
    }
    if (v15 == 0) {
        a1->f0xc84_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v13;
    }
    if (v15 == 0) {
        a1->f0xc88_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_145127700(((struct s_140b3f0b0_0 *)(((char *)((void *)a1)) + 3232)));
    sub_145127700(((struct s_140b3f0b0_0 *)(((char *)((void *)a1)) + 3376)));
    sub_145127700(((struct s_140b3f0b0_0 *)(((char *)((void *)a1)) + 3520)));
    a1->f0xe50_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)a1)) + 2336) = 0;
    a1->f0x930_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2368) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2376) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2384) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2392) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2400) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2408) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2416) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2424) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2432) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 2464) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2472) = 0x7f8000007f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2480) = 0;
    a1->f0x9c0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2532) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 2576) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2584) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2592) = 0;
    a1->f0xa30_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2612) = 0x412000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2620) = 0;
    a1->f0xa44_64 = 0xbf800000;
    a1->f0xa4c_64 = 0x101010100000000;
    a1->f0xa58_8 = 0;
    a1->f0xa54_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2652) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2660) = 0xbf80000000000000;
    a1->f0xa6c_32 = 0xbf800000;
    a1->f0xa80_32 = 0;
    a1->f0xa84_8 = 0;
    a1->f0xa70_64 = 0;
    a1->f0xa75_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2696) = 0;
    a1->f0xa98_64 = 0xbf80000000000000;
    a1->f0xaa8_32 = 0;
    a1->f0xc90_64 = 0;
    a1->f0xaa3_32 = 0;
    a1->f0xaa0_32 = 0;
    a1->f0xbc4_32 = 5;
    *(v256_u *)(((char *)((void *)a1)) + 3048) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3016) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3064) = v256(0, 0, 0, 0);
    a1->f0xc88_64 = 0;
    *(uint128_u *)&a1->f0xc78_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint64_u *)v13;
    if (v16 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 3712) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3680) = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = *(uint64_u *)v13;
    }
    if (v16 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 3776) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3744) = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = *(uint64_u *)v13;
    }
    if (v16 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 3840) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3808) = v256(0, 0, 0, 0);
    }
    v17 = ((char *)((void *)a1)) + 3944;
    a1->f0xf20_64 = 0;
    a1->f0xf27_32 = 0;
    memset(((char *)((void *)a1)) + 3888, 0, 448);
    ((struct class_1463d78e0 *)((struct class_1463d78e0 *)v17))->ctor();
    v18 = ((char *)((void *)a1)) + 4336;
    memset(v18, 0, 392);
    ((struct class_1463d78e0 *)((struct class_1463d78e0 *)v18))->ctor();
    v19 = ((char *)((void *)a1)) + 4728;
    memset(v19, 0, 392);
    ((struct class_1463d78e0 *)((struct class_1463d78e0 *)v19))->ctor();
    v20 = ((char *)((void *)a1)) + 5120;
    memset(v20, 0, 392);
    ((struct class_1463d78e0 *)((struct class_1463d78e0 *)v20))->ctor();
    v21 = ((char *)((void *)a1)) + 5512;
    memset(v21, 0, 392);
    ((struct class_1463d78e0 *)((struct class_1463d78e0 *)v21))->ctor();
    v22 = ((char *)((void *)a1)) + 5904;
    memset(v22, 0, 392);
    ((struct class_1463d78e0 *)((struct class_1463d78e0 *)v22))->ctor();
    v23 = ((char *)((void *)a1)) + 6296;
    memset(v23, 0, 392);
    ((struct class_1463d78e0 *)((struct class_1463d78e0 *)v23))->ctor();
    sub_1408ab590(((struct s_1408ab590_0 *)(((char *)((void *)a1)) + 6688)), a1);
    sub_1408aaef0(((struct s_140003340_34 *)(((char *)((void *)a1)) + 9264)));
    a1->f0x2458_64 = 0;
    v24 = ((char *)((void *)a1)) + 9288;
    *(uint128_u *)v24 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 9300) = 0;
    *(uint128_u *)v24 = 0;
    v25 = ((char *)((void *)a1)) + 9336;
    *(uint64_u *)(((char *)((void *)a1)) + 9316) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 9324) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v25)));
    *(uint128_t *)(((char *)((void *)a1)) + 9344) = 0;
    a1->f0x2490_32 = 0xffffffff;
    a1->f0x24a0_64 = (uint64_t)a1 + 9384;
    a1->f0x2498_64 = 2;
    a1->f0x24d8_64 = 2;
    a1->f0x24e8_64 = 2;
    a1->f0x2510_32 = 3;
    a1->f0x2514_8 = 0;
    a1->f0x2518_64 = 2;
    a1->f0x2528_64 = 2;
    a1->f0x2550_32 = 3;
    a1->f0x2554_8 = 0;
    a1->f0x2558_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v25)), 7);
    a1->f0x2560_64 = 0;
    a1->f0x2568_16 = 0;
    a1->f0x256c_64 = 0;
    a1->f0x2574_32 = 0;
    sub_14540ab90(((char *)((void *)a1)) + 9676);
    sub_14540ab90(((char *)((void *)a1)) + 9680);
    sub_14540ab90(((char *)((void *)a1)) + 9684);
    sub_14540ab90(((char *)((void *)a1)) + 9688);
    a1->f0x25dc_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v13 == 0) {
        a1->f0x25e0_8 = 0;
    }
    a1->f0x25e1_8 = 1;
    a1->f0x25e4_32 = 5;
    a1->f0x2630_64 = 0;
    v26 = ((char *)((void *)a1)) + 9760;
    *(uint128_t *)v26 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 9704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 9721) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 9772) = 0;
    *(uint128_t *)v26 = 0;
    v27 = ((char *)((void *)a1)) + 9808;
    *(uint64_u *)(((char *)((void *)a1)) + 9788) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 9796) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v27)));
    *(uint128_u *)(((char *)((void *)a1)) + 9816) = 0;
    a1->f0x2668_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 9840) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 9856) = v256(0, 0, 0, 0);
    a1->f0x26a0_32 = 3;
    a1->f0x26a4_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 9896) = v256(0, 0, 0, 0);
    a1->f0x26c8_32 = 3;
    a1->f0x26cc_8 = 0;
    a1->f0x26d0_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v27)), 7);
    a1->f0x26e8_64 = 0;
    v28 = ((char *)((void *)a1)) + 9944;
    *(uint128_u *)v28 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 9956) = 0;
    *(uint128_u *)v28 = 0;
    v29 = ((char *)((void *)a1)) + 9992;
    *(uint64_u *)(((char *)((void *)a1)) + 9972) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 9980) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v29)));
    *(uint128_t *)(((char *)((void *)a1)) + 0x2710) = 0;
    a1->f0x2720_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x2728) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x2738) = v256(0, 0, 0, 0);
    a1->f0x2758_32 = 3;
    a1->f0x275c_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x2760) = v256(0, 0, 0, 0);
    a1->f0x2780_32 = 3;
    a1->f0x2784_8 = 0;
    a1->f0x2788_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v29)), 7);
    a1->f0x27a0_64 = 0;
    v30 = ((char *)((void *)a1)) + 0x2790;
    *(uint128_t *)v30 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 0x279c) = 0;
    *(uint128_t *)v30 = 0;
    v31 = ((char *)((void *)a1)) + 0x27c0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x27ac) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x27b4) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v31)));
    *(uint128_u *)(((char *)((void *)a1)) + 0x27c8) = 0;
    a1->f0x27d8_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x27e0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x27f0) = v256(0, 0, 0, 0);
    a1->f0x2810_32 = 3;
    a1->f0x2814_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x2818) = v256(0, 0, 0, 0);
    a1->f0x2838_32 = 3;
    a1->f0x283c_8 = 0;
    a1->f0x2840_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v31)), 7);
    a1->f0x2858_64 = 0;
    v32 = ((char *)((void *)a1)) + 0x2848;
    *(uint128_u *)v32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 0x2854) = 0;
    *(uint128_u *)v32 = 0;
    v33 = ((char *)((void *)a1)) + 0x2878;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2864) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x286c) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v33)));
    *(uint128_t *)(((char *)((void *)a1)) + 0x2880) = 0;
    a1->f0x2890_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x2898) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x28a8) = v256(0, 0, 0, 0);
    a1->f0x28c8_32 = 3;
    a1->f0x28cc_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x28d0) = v256(0, 0, 0, 0);
    a1->f0x28f0_32 = 3;
    a1->f0x28f4_8 = 0;
    a1->f0x28f8_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v33)), 7);
    a1->f0x2910_64 = 0;
    v34 = ((char *)((void *)a1)) + 0x2900;
    *(uint128_t *)v34 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 0x290c) = 0;
    *(uint128_t *)v34 = 0;
    v35 = ((char *)((void *)a1)) + 0x2930;
    *(uint64_u *)(((char *)((void *)a1)) + 0x291c) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2924) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v35)));
    *(uint128_u *)(((char *)((void *)a1)) + 0x2938) = 0;
    a1->f0x2948_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x2950) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x2960) = v256(0, 0, 0, 0);
    a1->f0x2980_32 = 3;
    a1->f0x2984_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x2988) = v256(0, 0, 0, 0);
    a1->f0x29a8_32 = 3;
    a1->f0x29ac_8 = 0;
    a1->f0x29b0_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v35)), 7);
    a1->f0x29c8_64 = 0;
    v36 = ((char *)((void *)a1)) + 0x29b8;
    *(uint128_u *)v36 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 0x29c4) = 0;
    *(uint128_u *)v36 = 0;
    v37 = ((char *)((void *)a1)) + 0x29e8;
    *(uint64_u *)(((char *)((void *)a1)) + 0x29d4) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x29dc) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v37)));
    *(uint128_t *)(((char *)((void *)a1)) + 0x29f0) = 0;
    a1->f0x2a00_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x2a08) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x2a18) = v256(0, 0, 0, 0);
    a1->f0x2a38_32 = 3;
    a1->f0x2a3c_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x2a40) = v256(0, 0, 0, 0);
    a1->f0x2a60_32 = 3;
    a1->f0x2a64_8 = 0;
    a1->f0x2a68_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v37)), 7);
    a1->f0x2a70_32 = 0;
    v38 = ((char *)((void *)a1)) + 0x2a78;
    *(uint128_u *)v38 = 0;
    a1->f0x2a88_64 = 0;
    v39 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v40 = v39->f0x8_8;
    v41 = v40;
    if (v40 == 0) {
        sub_1455db994();
        v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v43 = v42->f0x8_8;
        *(uint128_u *)(((char *)((void *)a1)) + 0x2a84) = 0;
        *(uint128_u *)v38 = 0;
        v44 = ((char *)((void *)a1)) + 0x2aa8;
        *(uint64_u *)(((char *)((void *)a1)) + 0x2a94) = 5;
        *(uint64_u *)(((char *)((void *)a1)) + 0x2a9c) = 0;
        *(uint128_u *)v44 = 0;
        a1->f0x2ab8_64 = 0;
        if (v43 == 0) {
            sub_1455db994();
            v45 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v46 = v45->f0x8_8;
            *(uint128_u *)(((char *)((void *)a1)) + 0x2ab4) = 0;
            *(uint128_u *)v44 = 0;
            v47 = ((char *)((void *)a1)) + 0x2ad8;
            *(uint64_u *)(((char *)((void *)a1)) + 0x2ac4) = 5;
            *(uint64_u *)(((char *)((void *)a1)) + 0x2acc) = 0;
            *(uint128_u *)v47 = 0;
            a1->f0x2ae8_64 = 0;
            if (v46 != 0) {
                v41 = v46;
                goto L_b47;
            }
            sub_1455db994();
            v48 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v49 = v48->f0x8_8;
            *(uint128_u *)(((char *)((void *)a1)) + 0x2ae4) = 0;
            *(uint128_u *)v47 = 0;
            v50 = ((char *)((void *)a1)) + 0x2b08;
            *(uint64_u *)(((char *)((void *)a1)) + 0x2af4) = 5;
            *(uint64_u *)(((char *)((void *)a1)) + 0x2afc) = 0;
            *(uint128_u *)v50 = 0;
            a1->f0x2b18_64 = 0;
            if (v49 != 0) {
                v41 = v49;
                goto L_b48;
            }
            sub_1455db994();
            v51 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v52 = v51->f0x8_8;
            *(uint128_u *)(((char *)((void *)a1)) + 0x2b14) = 0;
            *(uint128_u *)v50 = 0;
            v53 = ((char *)((void *)a1)) + 0x2b38;
            *(uint64_u *)(((char *)((void *)a1)) + 0x2b24) = 5;
            *(uint64_u *)(((char *)((void *)a1)) + 0x2b2c) = 0;
            *(uint128_u *)v53 = 0;
            a1->f0x2b48_64 = 0;
            if (v52 != 0) {
                v41 = v52;
                goto L_b49;
            }
            sub_1455db994();
            v54 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v55 = v54->f0x8_8;
            *(uint128_u *)(((char *)((void *)a1)) + 0x2b44) = 0;
            *(uint128_u *)v53 = 0;
            v56 = ((char *)((void *)a1)) + 0x2b68;
            *(uint64_u *)(((char *)((void *)a1)) + 0x2b54) = 5;
            *(uint64_u *)(((char *)((void *)a1)) + 0x2b5c) = 0;
            *(uint128_u *)v56 = 0;
            a1->f0x2b78_64 = 0;
            if (v55 != 0) {
                v41 = v55;
                goto L_b50;
            }
            sub_1455db994();
            v57 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v41 = v57->f0x8_8;
            goto L_b50;
        }
        v41 = v43;
    } else {
        *(uint128_u *)(((char *)((void *)a1)) + 0x2a84) = 0;
        *(uint128_u *)v38 = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 0x2a94) = 5;
        *(uint64_u *)(((char *)((void *)a1)) + 0x2a9c) = 0;
        v44 = ((char *)((void *)a1)) + 0x2aa8;
    }
    *(uint128_u *)(((char *)(v44)) + 12) = 0;
    *(uint128_u *)v44 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2ac4) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2acc) = 0;
    v47 = ((char *)((void *)a1)) + 0x2ad8;
L_b47:
    *(uint128_u *)(((char *)(v47)) + 12) = 0;
    *(uint128_u *)v47 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2af4) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2afc) = 0;
    v50 = ((char *)((void *)a1)) + 0x2b08;
L_b48:
    *(uint128_u *)(((char *)(v50)) + 12) = 0;
    *(uint128_u *)v50 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2b24) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2b2c) = 0;
    v53 = ((char *)((void *)a1)) + 0x2b38;
L_b49:
    *(uint128_u *)(((char *)(v53)) + 12) = 0;
    *(uint128_u *)v53 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2b54) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2b5c) = 0;
    v56 = ((char *)((void *)a1)) + 0x2b68;
L_b50:
    *(uint128_u *)(((char *)(v56)) + 12) = 0;
    *(uint128_u *)v56 = 0;
    v58 = ((char *)((void *)a1)) + 0x2ba0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2b84) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2b8c) = 0;
    a1->f0x2b98_32 = 0;
    *(uint128_t *)v58 = 0;
    a1->f0x2bb0_64 = 0;
    if (v41 == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 0x2bac) = 0;
    *(uint128_t *)v58 = 0;
    v59 = ((char *)((void *)a1)) + 0x2bd0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2bbc) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2bc4) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v59)));
    *(uint128_u *)(((char *)((void *)a1)) + 0x2bd8) = 0;
    a1->f0x2be8_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x2bf0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x2c00) = v256(0, 0, 0, 0);
    a1->f0x2c20_32 = 3;
    a1->f0x2c24_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x2c28) = v256(0, 0, 0, 0);
    a1->f0x2c48_32 = 3;
    a1->f0x2c4c_8 = 0;
    a1->f0x2c50_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v59)), 7);
    a1->f0x2c68_64 = 0;
    v60 = ((char *)((void *)a1)) + 0x2c58;
    *(uint128_u *)v60 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 0x2c64) = 0;
    *(uint128_u *)v60 = 0;
    v61 = ((char *)((void *)a1)) + 0x2c88;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2c74) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2c7c) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v61)));
    *(uint128_t *)(((char *)((void *)a1)) + 0x2c90) = 0;
    a1->f0x2ca0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x2ca8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x2cb8) = v256(0, 0, 0, 0);
    a1->f0x2cd8_32 = 3;
    a1->f0x2cdc_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x2ce0) = v256(0, 0, 0, 0);
    a1->f0x2d00_32 = 3;
    a1->f0x2d04_8 = 0;
    a1->f0x2d08_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v61)), 7);
    a1->f0x2d20_64 = 0;
    v62 = ((char *)((void *)a1)) + 0x2d10;
    *(uint128_t *)v62 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 0x2d1c) = 0;
    *(uint128_t *)v62 = 0;
    v63 = ((char *)((void *)a1)) + 0x2d40;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2d2c) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2d34) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v63)));
    *(uint128_u *)(((char *)((void *)a1)) + 0x2d48) = 0;
    a1->f0x2d58_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x2d60) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x2d70) = v256(0, 0, 0, 0);
    a1->f0x2d90_32 = 3;
    a1->f0x2d94_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x2d98) = v256(0, 0, 0, 0);
    a1->f0x2db8_32 = 3;
    a1->f0x2dbc_8 = 0;
    a1->f0x2dc0_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v63)), 7);
    a1->f0x2dd8_64 = 0;
    v64 = ((char *)((void *)a1)) + 0x2dc8;
    *(uint128_u *)v64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 0x2dd4) = 0;
    *(uint128_u *)v64 = 0;
    v65 = ((char *)((void *)a1)) + 0x2df8;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2de4) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2dec) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v65)));
    *(uint128_t *)(((char *)((void *)a1)) + 0x2e00) = 0;
    a1->f0x2e10_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x2e18) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x2e28) = v256(0, 0, 0, 0);
    a1->f0x2e48_32 = 3;
    a1->f0x2e4c_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x2e50) = v256(0, 0, 0, 0);
    a1->f0x2e70_32 = 3;
    a1->f0x2e74_8 = 0;
    a1->f0x2e78_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v65)), 7);
    a1->f0x2e90_64 = 0;
    v66 = ((char *)((void *)a1)) + 0x2e80;
    *(uint128_t *)v66 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 0x2e8c) = 0;
    *(uint128_t *)v66 = 0;
    v67 = ((char *)((void *)a1)) + 0x2eb0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2e9c) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2ea4) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v67)));
    *(uint128_u *)(((char *)((void *)a1)) + 0x2eb8) = 0;
    a1->f0x2ec8_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x2ed0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x2ee0) = v256(0, 0, 0, 0);
    a1->f0x2f00_32 = 3;
    a1->f0x2f04_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x2f08) = v256(0, 0, 0, 0);
    a1->f0x2f28_32 = 3;
    a1->f0x2f2c_8 = 0;
    a1->f0x2f30_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v67)), 7);
    a1->f0x2f48_64 = 0;
    v68 = ((char *)((void *)a1)) + 0x2f38;
    *(uint128_u *)v68 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)(((char *)((void *)a1)) + 0x2f44) = 0;
    *(uint128_u *)v68 = 0;
    v69 = ((char *)((void *)a1)) + 0x2f68;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2f54) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2f5c) = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(v69)));
    *(uint128_t *)(((char *)((void *)a1)) + 0x2f70) = 0;
    a1->f0x2f80_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x2f88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x2f98) = v256(0, 0, 0, 0);
    a1->f0x2fb8_32 = 3;
    a1->f0x2fbc_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x2fc0) = v256(0, 0, 0, 0);
    a1->f0x2fe0_32 = 3;
    a1->f0x2fe4_8 = 0;
    a1->f0x2fe8_64 = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(v69)), 7);
    a1->f0x2ff0_32 = 0;
    a1->f0x3000_32 = 0;
    v70 = 0x3017;
    do {
        v71 = ((char *)((void *)a1)) + v70;
        *(uint32_u *)(((char *)(v71)) - 19) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v72 = *(uint64_u *)v13;
        if (v72 == 0) {
            *(uint32_u *)(((char *)(v71)) - 15) = 0;
        }
        *(uint16_u *)(((char *)(v71)) - 3) = 0;
        *(uint8_t *)(((char *)(v71)) - 1) = 0;
        *(uint8_t *)v71 = (*(uint8_t *)v71 & 0xfc) | 2;
        v70 = v70 + 20;
    } while (v70 != 0x3297);
    a1->f0x3284_32 = 0;
    a1->f0x3288_8 = 0;
    v73 = 0x329f;
    do {
        v74 = ((char *)((void *)a1)) + v73;
        *(uint32_u *)(((char *)(v74)) - 19) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v72 = *(uint64_u *)v13;
        }
        if (v72 == 0) {
            *(uint32_u *)(((char *)(v74)) - 15) = 0;
        }
        *(uint16_u *)(((char *)(v74)) - 3) = 0;
        *(uint8_t *)(((char *)(v74)) - 1) = 0;
        *(uint8_t *)v74 = (*(uint8_t *)v74 & 0xfc) | 2;
        v73 = v73 + 20;
    } while (v73 != 0x351f);
    a1->f0x350c_32 = 0;
    a1->f0x3510_8 = 1;
    v75 = 0x3527;
    do {
        v76 = ((char *)((void *)a1)) + v75;
        *(uint32_u *)(((char *)(v76)) - 19) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v72 = *(uint64_u *)v13;
        }
        if (v72 == 0) {
            *(uint32_u *)(((char *)(v76)) - 15) = 0;
        }
        *(uint16_u *)(((char *)(v76)) - 3) = 0;
        *(uint8_t *)(((char *)(v76)) - 1) = 0;
        *(uint8_t *)v76 = (*(uint8_t *)v76 & 0xfc) | 2;
        v75 = v75 + 20;
    } while (v75 != 0x37a7);
    a1->f0x3794_32 = 0;
    a1->f0x3798_8 = 1;
    v77 = 0x37af;
    do {
        v78 = ((char *)((void *)a1)) + v77;
        *(uint32_u *)(((char *)(v78)) - 19) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v72 = *(uint64_u *)v13;
        }
        if (v72 == 0) {
            *(uint32_u *)(((char *)(v78)) - 15) = 0;
        }
        *(uint16_u *)(((char *)(v78)) - 3) = 0;
        *(uint8_t *)(((char *)(v78)) - 1) = 0;
        *(uint8_t *)v78 = (*(uint8_t *)v78 & 0xfc) | 2;
        v77 = v77 + 20;
    } while (v77 != 0x3a2f);
    a1->f0x3a1c_32 = 0;
    a1->f0x3a20_8 = 0;
    v79 = 0x3a37;
    do {
        v80 = ((char *)((void *)a1)) + v79;
        *(uint32_u *)(((char *)(v80)) - 19) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v72 = *(uint64_u *)v13;
        }
        if (v72 == 0) {
            *(uint32_u *)(((char *)(v80)) - 15) = 0;
        }
        *(uint16_u *)(((char *)(v80)) - 3) = 0;
        *(uint8_t *)(((char *)(v80)) - 1) = 0;
        *(uint8_t *)v80 = (*(uint8_t *)v80 & 0xfc) | 2;
        v79 = v79 + 20;
    } while (v79 != 0x3cb7);
    a1->f0x3ca4_32 = 0;
    a1->f0x3ca8_8 = 1;
    v81 = 0x3cbf;
    do {
        v82 = ((char *)((void *)a1)) + v81;
        *(uint32_u *)(((char *)(v82)) - 19) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v72 = *(uint64_u *)v13;
        }
        if (v72 == 0) {
            *(uint32_u *)(((char *)(v82)) - 15) = 0;
        }
        *(uint16_u *)(((char *)(v82)) - 3) = 0;
        *(uint8_t *)(((char *)(v82)) - 1) = 0;
        *(uint8_t *)v82 = (*(uint8_t *)v82 & 0xfc) | 2;
        v81 = v81 + 20;
    } while (v81 != 0x3f3f);
    a1->f0x3f2c_32 = 0;
    a1->f0x3f30_8 = 1;
    sub_1408ab0a0(((struct s_14030c430_0 *)(((char *)((void *)a1)) + 0x3f38)));
    sub_144e523e0(((char *)((void *)a1)) + 0x4128, 1);
    a1->f0x4130_32 = 0;
    a1->f0x414c_32 = 0;
    sub_1408ab070(((struct s_1408ab070_0 *)(((char *)((void *)a1)) + 0x4150)));
    *(uint64_u *)(((char *)((void *)a1)) + 0x4278) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x4280) = 0xee71772300000000;
    a1->f0x42b8_64 = 0;
    a1->f0x42c0_8 = 0;
    a1->f0x42c8_64 = 0;
    a1->f0x42d0_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x4288) = v256(0, 0, 0, 0);
    a1->f0x42a6_64 = 0;
    a1->f0x42b0_32 = 0;
    a1->f0x42b3_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x42d8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x42e4) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 0x4308) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v13 == 0) {
        a1->f0x4318_8 = 0;
    }
    v83 = ((char *)((void *)a1)) + 0x4330;
    a1->f0x4328_32 = 0;
    a1->f0x4320_64 = 0;
    sub_1408aae40(((struct s_140425580_1 *)(&local_b8)), 2);
    sub_1408aaf50(((struct s_1408aaf50_0 *)(v83)), ((struct s_140425580_1 *)(&local_b8)));
    a1->f0x4348_32 = 0;
    a1->f0x434c_8 = 0;
    a1->f0x4350_32 = 0;
    a1->f0x4358_64 = 0;
    a1->f0x4360_8 = 0;
    a1->f0x4364_8 = 0;
    sub_1408ab420(((struct s_1408ab420_0 *)(((char *)((void *)a1)) + 0x4368)), a1);
    a1->f0x4390_16 = 0;
    a1->f0x4392_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v84 = *(uint64_u *)v13;
    if (v84 == 0) {
        a1->f0x4394_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v84 = *(uint64_u *)v13;
    }
    if (v84 == 0) {
        a1->f0x4398_32 = 0;
    }
    a1->f0x43f0_64 = 0;
    a1->f0x43f8_16 = 0;
    a1->f0x43fc_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x43bc) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x439c) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x43cc) = v256(0, 0, 0, 0);
    a1->f0x4404_64 = 0x3f8000003f800000;
    a1->f0x440c_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x4450) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x4410) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x4430) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x4461) = v256(0, 0, 0, 0);
    sub_1408ab4a0(((struct s_1408ab4a0_0 *)(((char *)((void *)a1)) + 0x4488)));
    a1->f0x46b8_64 = (uint64_t)a1 + 0x46c0;
    a1->f0x46b0_64 = 2;
    a1->f0x46d8_64 = (uint64_t)a1 + 0x46e0;
    a1->f0x46d0_64 = 2;
    a1->f0x46f8_64 = (uint64_t)a1 + 0x4700;
    a1->f0x46f0_64 = 2;
    a1->f0x4718_64 = (uint64_t)a1 + 0x4720;
    a1->f0x4710_64 = 2;
    a1->f0x4738_64 = (uint64_t)a1 + 0x4740;
    a1->f0x4730_64 = 2;
    a1->f0x4758_64 = (uint64_t)a1 + 0x4760;
    a1->f0x4750_64 = 2;
    a1->f0x4778_64 = (uint64_t)a1 + 0x4780;
    a1->f0x4770_64 = 2;
    *(uint128_u *)(((char *)((void *)a1)) + 0x4134) = 0;
    a1->f0x4144_64 = 0;
    a1->f0x47d0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x4790) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x47b0) = v256(0, 0, 0, 0);
    return a1;
}
