#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/physics/physics_140447e40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/physics/physics_141248ac0.h"
#include "americas/src/sub_story/game/peds/peds_1412d64c0.h"
#include "americas/src/sub_story/game/network/network_1412e2960.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/physics/physics_142c7a290.h"
#include "americas/src/sub_story/game/camera/camera_144d94c40.h"
#include "americas/src/sub_story/game/camera/camera_144d94c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/renderer/renderer_145435dc0.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"

void sub_140e0cdc0(struct s_140e0cdc0_0 *a1)
{
    struct s_140e0cdc0_32 *v1, *v6;
    struct s_140e0cdc0_33 *v2, *v7;
    struct s_140e0cdc0_35 *v3;
    struct s_140e0cdc0_34 *v4, *v61;
    uint32_t v5, v13, v14, v16, v17, v35, v56;
    void *v8, *v10, *v18, *v33, *v34, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51, *v52, *v53, *v55, *v59;
    struct s_140e0cdc0_37 *v9;
    struct s_140e0d790_0 *v11;
    struct s_140e0d5e0_0 *v12;
    struct s_140e0cdc0_36 *v15;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v20;
    struct s_1452e2b10_0 *v21;
    struct s_1452e2b10_0 *v22;
    struct s_1452e2b10_0 *v23;
    struct s_1452e2b10_0 *v24;
    struct s_1452e2b10_0 *v25;
    struct s_1452e2b10_0 *v26;
    struct s_1452e2b10_0 *v27;
    struct s_1452e2b10_0 *v28;
    struct s_1452e2b10_0 *v29;
    struct s_1452e2b10_0 *v30;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;
    uint64_t v36, v37, v54, v57, v58, v62, v63, v64;
    struct s_1450cb0e0_0 *v60;

    v1 = (struct s_140e0cdc0_32 *)a1->f0xbc0_64;
    if (v1 != NULL && v1->f0x50_64 != 0) {
        sub_1450e0910(v1);
    }
    v2 = (struct s_140e0cdc0_33 *)a1->f0xbb8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140e0cdc0_35 *)v2->f0x50_64;
        if (v3 != NULL) {
            if ((v3->f0x22c_8 & 2) != 0) {
                v4 = (struct s_140e0cdc0_34 *)a1->f0x340_64;
                if (v4 != NULL && v4->f0x30_8 == 4) {
                    v5 = v4->f0x9c_32;
                    if ((uint8_t)sub_1450712c0(v5) != 0) {
                        sub_140e0dae0(((struct s_140e0dae0_0 *)(sub_1454e2570(v5))), v3, 0.125f, 0);
                    }
                }
            }
        }
    }
    v6 = (struct s_140e0cdc0_32 *)a1->f0xbc0_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        VCALL(v6, 0)(v6, 1);
        a1->f0xbc0_64 = 0;
    }
    v7 = (struct s_140e0cdc0_33 *)a1->f0xbb8_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        VCALL(v7, 0)(v7, 1);
        a1->f0xbb8_64 = 0;
    }
    v8 = ((char *)((void *)a1)) + 3016;
    if (__builtin_expect(!!((uint8_t)sub_145227d70(((struct class_146187b70 *)(v8))) != 0), 0)) {
        sub_140993770(((struct class_1463b6720 *)(v8)));
        sub_140993800(v8);
    }
    if (__builtin_expect(!!(a1->f0xc10_64 != 0), 0)) {
        *(uint128_u *)(((char *)((void *)a1)) + 3080) = 0;
    }
    if ((a1->f0x11cb_8 & 4) != 0) {
        v9 = (struct s_140e0cdc0_37 *)sub_142527ea0(((void *)(a1->f0x28_64)), ((struct s_1400016d0_33 *)(a1->f0x340_64)));
        if (v9 != NULL) {
            v9->f0x2c_32 = a1->f0x10b0_32;
        }
    }
    v10 = ((char *)((void *)a1)) + 848;
    ((struct class_1465fb960 *)((struct class_1465fb960 *)v10))->vf3();
    v11 = (struct s_140e0d790_0 *)a1->f0xbb0_64;
    if (v11 != NULL) {
        sub_140e0d790(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 56);
    }
    a1->f0xbb0_64 = 0;
    v12 = (struct s_140e0d5e0_0 *)a1->f0x780_64;
    if (v12 != NULL) {
        sub_140e0d5e0(v12);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 96);
    }
    a1->f0x780_64 = 0;
    v13 = a1->f0xcd0_32;
    if (v13 != -1) {
        sub_1456d02e0(v13);
    }
    v14 = a1->f0xcd4_32;
    if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) == 0) {
            if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                v18 = (void *)v15->f0x0_64;
                if (v18 != NULL) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v18 + v16 * v15->f0x8_32)))->class_14633e180__vf79_off1();
                }
            }
        }
    }
    v19 = (struct s_1452e2b10_0 *)a1->f0xf78_64;
    if (v19 != NULL) {
        sub_1452e2b10(v19, a1->f0xf70_16);
    }
    a1->f0xf78_64 = 0;
    v20 = (struct s_1452e2b10_0 *)a1->f0xf68_64;
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        sub_1452e2b10(v20, a1->f0xf60_16);
    }
    a1->f0xf68_64 = 0;
    v21 = (struct s_1452e2b10_0 *)a1->f0xf58_64;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_1452e2b10(v21, a1->f0xf50_16);
    }
    a1->f0xf58_64 = 0;
    v22 = (struct s_1452e2b10_0 *)a1->f0xea8_64;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        sub_1452e2b10(v22, a1->f0xea0_16);
    }
    a1->f0xea8_64 = 0;
    v23 = (struct s_1452e2b10_0 *)a1->f0xe98_64;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        sub_1452e2b10(v23, a1->f0xe90_16);
    }
    a1->f0xe98_64 = 0;
    v24 = (struct s_1452e2b10_0 *)a1->f0xe88_64;
    if (v24 != NULL) {
        sub_1452e2b10(v24, a1->f0xe80_16);
    }
    a1->f0xe88_64 = 0;
    v25 = (struct s_1452e2b10_0 *)a1->f0xdd8_64;
    if (v25 != NULL) {
        sub_1452e2b10(v25, a1->f0xdd0_16);
    }
    a1->f0xdd8_64 = 0;
    v26 = (struct s_1452e2b10_0 *)a1->f0xdc8_64;
    if (v26 != NULL) {
        sub_1452e2b10(v26, a1->f0xdc0_16);
    }
    a1->f0xdc8_64 = 0;
    v27 = (struct s_1452e2b10_0 *)a1->f0xdb8_64;
    if (v27 != NULL) {
        sub_1452e2b10(v27, a1->f0xdb0_16);
    }
    a1->f0xdb8_64 = 0;
    v28 = (struct s_1452e2b10_0 *)a1->f0xd08_64;
    if (v28 != NULL) {
        sub_1452e2b10(v28, a1->f0xd00_16);
    }
    a1->f0xd08_64 = 0;
    v29 = (struct s_1452e2b10_0 *)a1->f0xcf8_64;
    if (v29 != NULL) {
        sub_1452e2b10(v29, a1->f0xcf0_16);
    }
    a1->f0xcf8_64 = 0;
    v30 = (struct s_1452e2b10_0 *)a1->f0xce8_64;
    if (v30 != NULL) {
        sub_1452e2b10(v30, a1->f0xce0_16);
    }
    a1->f0xce8_64 = 0;
    v31 = (struct s_1450cb0e0_0 *)a1->f0xc80_64;
    if (v31 != NULL) {
        sub_1450cb0e0(v31, ((char *)((void *)a1)) + 3200);
    }
    a1->f0xc80_64 = 0;
    v32 = (struct s_1450cb0e0_0 *)a1->f0xc30_64;
    if (v32 != NULL) {
        sub_1450cb0e0(v32, ((char *)((void *)a1)) + 3120);
    }
    a1->f0xc30_64 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)v8))->dtor_7();
    sub_1412e2960(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 2432)));
    v33 = (void *)a1->f0x990_64;
    if (((v33 == NULL) | ((uint64_t)a1 + 2464 == (uint64_t)v33)) == 0) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    a1->f0x980_32 = 1;
    a1->f0x990_64 = 0;
    v34 = (void *)a1->f0x7a0_64;
    v35 = a1->f0x790_32;
    if (v35 != 0) {
        v36 = (uint64_t)v35 * 464;
        v37 = 0;
        do {
            v38 = ((char *)(v34)) + v37;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v38)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v38)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v38)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v38)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v38)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v38)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v38)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v38)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v38)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v38)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v38)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v38)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v38)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v38)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v38)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v37 = v37 + 464;
        } while (v36 != v37);
        v34 = (void *)a1->f0x7a0_64;
    }
    a1->f0x794_32 = 0;
    if (((v34 == NULL) | ((uint64_t)a1 + 1968 == (uint64_t)v34)) == 0) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    a1->f0x790_32 = 1;
    a1->f0x7a0_64 = 0;
    a1->f0x774_32 = 0;
    v54 = a1->f0x778_64;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    a1->f0x770_32 = 0;
    a1->f0x778_64 = 0;
    v55 = (void *)a1->f0x758_64;
    v56 = a1->f0x754_32;
    if (v56 != 0) {
        v57 = (uint64_t)v56 << 3;
        v58 = 0;
        do {
            v59 = *(ptr_u *)(((char *)(v55)) + v58);
            if (v59 != NULL) {
                VCALL(v59, 0)(v59, 1);
            }
            v58 = v58 + 8;
        } while (v57 != v58);
        v55 = (void *)a1->f0x758_64;
    }
    a1->f0x754_32 = 0;
    if (v55 != NULL) {
        sub_144d9c130(((uint64_t)(v55)));
    }
    a1->f0x750_32 = 0;
    a1->f0x758_64 = 0;
    ((struct class_1465fb960 *)((struct class_1465fb960 *)v10))->dtor();
    v60 = (struct s_1450cb0e0_0 *)a1->f0x348_64;
    if (v60 != NULL) {
        sub_1450cb0e0(v60, ((char *)((void *)a1)) + 840);
    }
    a1->f0x348_64 = 0;
    v61 = (struct s_140e0cdc0_34 *)a1->f0x340_64;
    if (v61 != NULL) {
        sub_1450cb0e0(v61, ((char *)((void *)a1)) + 832);
    }
    a1->f0x340_64 = 0;
    if (a1->f0x332_16 != 0) {
        v62 = a1->f0x328_64;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
    }
    a1->f0x1c0_64 = 40;
    a1->f0x1ac_32 = 0;
    v63 = a1->f0x1b0_64;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    a1->f0x1a8_32 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x18c_32 = 0;
    v64 = a1->f0x190_64;
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    a1->f0x40_64 = 40;
    return;
}

int32_t class_1465fb960::vf3()
{
    sub_140e0d7f0(this);
    ((struct class_1461d2350 *)((struct class_1461d2350 *)((uint64_t)this + 336)))->vf5();
    return ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
}

void sub_140e0d5e0(struct s_140e0d5e0_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_140e0d6e0(a1);
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    sub_140e0d670(((struct s_1404bed30_32 *)(a1)));
    if (__builtin_expect(!!(a1->f0x14a_16 != 0), 0)) {
        v1 = a1->f0x140_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x13a_16 != 0) {
        v2 = a1->f0x130_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x12a_16 != 0) {
        v3 = a1->f0x120_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_140e0d670(struct s_140e0d670_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = a1->f0xc8_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    *(v256_u *)(((char *)((void *)a1)) + 256) = v256(0, 0, 0, 0);
    sub_142c7a530(((struct s_140e0d7f0_33 *)(a1)), v1);
    v2 = (void *)a1->f0xc8_64;
    if (v2 != NULL) {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450cb0e0(v3, v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 200);
    }
    a1->f0xc8_64 = 0;
    return;
}

void sub_140e0d6e0(struct s_140e0d6e0_0 *a1)
{
    struct s_140e0d6e0_32 *v1;
    struct s_140e0d6e0_33 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6, v7;
    uint8_t local_48[45];

    v1 = (struct s_140e0d6e0_32 *)sub_144f3a220(a1->f0x0_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e0d6e0_33 *)sub_144e59150(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x10_8 & 2) != 0) {
        return;
    }
    *(uint32_u *)&local_48[40] = 0xffffffff;
    *(uint8_t *)&local_48[44] = 0;
    *(uint32_u *)local_48 = 8;
    *(ptr_u *)&local_48[8] = a1;
    *(uint64_u *)&local_48[16] = a1->f0x10_64;
    *(uint128_u *)&local_48[24] = *(uint128_u *)(((char *)((void *)a1)) + 32);
    v3 = a1->f0x138_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x130_64;
    v5 = ((uint32_t)v3 << 4) + (uint64_t)v4;
    do {
        v6 = *(uint64_u *)(((char *)(v4)) + 8);
        if (v6 == 0) goto continue_b9;
        v7 = *(uint64_u *)v4;
        if (v7 == 0) {
            ((fn_t)v6)(local_48);
        } else {
            ((fn_t)v6)(v7, local_48);
        }
    continue_b9:
        v4 = ((char *)(v4)) + 16;
    } while ((uint64_t)v4 != v5);
    return;
}

void sub_140e0d790(struct s_140e0d790_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x28_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + v3 + 16);
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 80);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    sub_140e0e150(a1);
    v5 = (void *)a1->f0x30_64;
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 2)(v5); return;
}

uint64_t sub_140e0d7f0(struct s_140e0d7f0_0 *a1)
{
    struct s_140e0d7f0_32 *v1;
    struct s_140e0d7f0_33 *v2;
    uint16_t v3, v20;
    void *v4, *v6, *v10, *v11, *v14, *v18, *v21, *v24, *v25, *v31, *v32, *v35;
    uint64_t v5, v7, v8, v9, v13, v19, v22, v23, v26, v27, v28, v29, v30, v34;
    uint128_t v12, v33;
    uint32_t v15, v16, v17;
    uint8_t local_48[16];

    v1 = (struct s_140e0d7f0_32 *)a1->f0x290_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x3e0_64 = 0;
        return (uint64_t)v1;
    }
    v2 = (struct s_140e0d7f0_33 *)v1->f0x780_64;
    if (v2 != NULL) {
        *(uint128_t *)local_48 = 0;
        sub_1450dc900(a1, &local_48[8]);
        *(ptr_u *)local_48 = a1;
        v4 = (void *)v2->f0x130_64;
        v3 = v2->f0x138_16;
        v5 = (uint32_t)v3 << 4;
        v6 = ((char *)(v4)) + v5;
        if (v3 == 0) {
            v1 = (struct s_140e0d7f0_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v4, v6);
        } else {
            v7 = *(uint64_u *)&local_48[8];
            v8 = v5 - 16;
            v9 = 0;
            for (;;) {
                v10 = ((char *)(v4)) + v9;
                if (*(uint64_u *)v10 == (uint64_t)a1 && *(uint64_u *)(((char *)(v10)) + 8) == v7) break;
                v9 = v9 + 16;
                if (__builtin_expect(!!(v5 == v9), 1)) {
                    v11 = v6;
                    v1 = (struct s_140e0d7f0_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v11, v6);
                    goto L_b2;
                }
            }
            if (!(v8 == v9)) {
                v12 = *(uint128_t *)local_48;
                v13 = v9 + 16;
                for (;;) {
                    v14 = ((char *)(v4)) + v13;
                    if (v12 != *(uint128_u *)v14) {
                        *(uint128_u *)v10 = *(uint128_u *)v14;
                        v10 = ((char *)(v10)) + 16;
                    }
                    v13 = v13 + 16;
                    if (v5 == v13) break;
                }
                v1 = (struct s_140e0d7f0_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v10, v6);
            } else {
                v1 = (struct s_140e0d7f0_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v10, v6);
            }
        }
    }
L_b2:
    v15 = a1->f0x298_32;
    if (v15 != 0x1ffff) {
        v1 = ((struct s_1401eadd0_0 *)(*(ptr_u *)&g_14abb6918));
        v16 = v15 & 0x1ffff;
        v17 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v1)) + 40) + ((uint64_t)v16 << 2));
        if ((~v17 & *(uint32_u *)(((char *)((void *)v1)) + 48)) == 0) {
            if (__builtin_expect(!!((v17 & 0x7fe0000) == (v15 & 0xfffe0000)), 0)) {
                v18 = *(ptr_u *)v1;
                if (v18 != NULL) {
                    v1 = (struct s_140e0d7f0_32 *)sub_1451cada0(*(uint32_u *)(((char *)(v18)) + v16 * *(uint32_u *)(((char *)((void *)v1)) + 8) + 156));
                    if (v1 != NULL) {
                        v1 = (struct s_140e0d7f0_32 *)sub_144f3a0f0(v1, 0, 1);
                        if (v1 != NULL) {
                            *(uint128_t *)local_48 = 0;
                            v19 = ((uint64_t)(sub_1450dc910(a1, &local_48[8])));
                            v20 = *(uint16_u *)(((char *)((void *)v1)) + 312);
                            if (v20 == 0) {
                                v1 = (struct s_140e0d7f0_32 *)v19;
                            } else {
                                v21 = *(ptr_u *)(((char *)((void *)v1)) + 304);
                                v22 = *(uint64_u *)&local_48[8];
                                v23 = (uint32_t)v20 << 4;
                                v24 = ((char *)(v21)) + v23;
                                v25 = v21;
                                v26 = v23;
                                while (*(uint64_u *)v25 != (uint64_t)a1 || *(uint64_u *)(((char *)(v25)) + 8) != v22) {
                                    v27 = v26 - 16;
                                    if (__builtin_expect(!!(v26 == 16), 0)) {
                                        v1 = (struct s_140e0d7f0_32 *)v27;
                                        goto L_b3;
                                    }
                                    v25 = ((char *)(v25)) + 16;
                                    v26 = v27;
                                }
                                if ((((uint64_t)v25 - (uint64_t)v21) >> 35) & 1) {
                                    v1 = (struct s_140e0d7f0_32 *)v26;
                                } else {
                                    *(uint128_t *)local_48 = 0;
                                    sub_1450dc910(a1, &local_48[8]);
                                    *(ptr_u *)local_48 = a1;
                                    v28 = *(uint64_u *)&local_48[8];
                                    v29 = v23 - 16;
                                    v30 = 0;
                                    for (;;) {
                                        v31 = ((char *)(v21)) + v30;
                                        if (*(uint64_u *)v31 == (uint64_t)a1 && *(uint64_u *)(((char *)(v31)) + 8) == v28) break;
                                        v30 = v30 + 16;
                                        if (__builtin_expect(!!(v23 == v30), 1)) {
                                            v32 = v24;
                                            v1 = (struct s_140e0d7f0_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v32, v24);
                                            goto L_b3;
                                        }
                                    }
                                    if (v29 == v30) {
                                        v1 = (struct s_140e0d7f0_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v31, v24);
                                    } else {
                                        v33 = *(uint128_t *)local_48;
                                        v34 = v30 + 16;
                                        for (;;) {
                                            v35 = ((char *)(v21)) + v34;
                                            if (v33 != *(uint128_u *)v35) {
                                                *(uint128_u *)v31 = *(uint128_u *)v35;
                                                v31 = ((char *)(v31)) + 16;
                                            }
                                            v34 = v34 + 16;
                                            if (v23 == v34) break;
                                        }
                                        v1 = (struct s_140e0d7f0_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v31, v24);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b3:
    a1->f0x298_32 = 0x1ffff;
    a1->f0x3e0_64 = 0;
    return (uint64_t)v1;
}

void *sub_140e0da90(struct s_140e0da90_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;
    uint32_t v6;

    if (a2 == a3) {
        return a2;
    }
    v1 = a1->f0x8_16;
    v2 = ((uint32_t)v1 << 4) + a1->f0x0_64;
    if (__builtin_expect(!!(v2 != (uint64_t)a3), 0)) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = ((char *)(v3)) + 16;
            *(uint128_u *)v4 = *(uint128_u *)v3;
            v3 = v5;
            v4 = ((char *)(v4)) + 16;
        } while ((uint64_t)v3 != v2);
        v6 = a1->f0x8_16;
    } else {
        v6 = v1;
    }
    a1->f0x8_16 = v6 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 4);
    return a2;
}

void sub_140e0dae0(struct s_140e0dae0_0 *a1, void *a2, uint128_t a3, uint8_t a4)
{
    if (a2 == NULL || a1->f0x2c0_64 != (uint64_t)a2) {
        return;
    }
    sub_1412d64c0(a1, 0, a3, a4); return;
}

struct class_1461fb430 *class_1461fb430::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6;
    uint32_t v2, v9, v10, v11, v13, v15;
    uint64_t v3, v4, v7, v12, v14, v16;
    struct s_140e0db00_32 *v8;
    bool v17;

    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
    v9 = ((uint64_t)this - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v11 & 0x1ffff;
    v15 = v11 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v12 == v16;
        if (v12 != v16) {
            v12 = v17 ? v12 : v16;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v8->f0x18_64 != 0), 0)) {
        sub_140189080(v8, this);
    }
    return this;
}

void class_1465fb960::dtor()
{
    struct class_1465fb960 *self = this;
    void *v1, *v4;
    struct s_144dd9c90_0 *v2;
    struct s_140835bc0_0 *v3;
    uint64_t v5, v6;

    self->vt = ((struct class_1465fb960_vtbl *)((void *)&g_1465fb960));
    sub_140e0d7f0(self);
    sub_140e0dd80(self);
    if (__builtin_expect(!!(self->f0x3d0_32 != 0), 0)) {
        v1 = (void *)self->f0x3d8_64;
        if (v1 != NULL) {
            v2 = (struct s_144dd9c90_0 *)VCALL(v1, 45)(v1);
            if (v2 != NULL) {
                v3 = (struct s_140835bc0_0 *)sub_144dd9c90(v2, self->f0x3d0_32);
                if (v3 != NULL) {
                    sub_140835bc0(v3);
                }
            }
            sub_140114e20(((struct s_140114d70_32 *)(((char *)((void *)self)) + 976)));
        }
        self->f0x3d0_32 = 0;
    }
    v4 = ((char *)((void *)self)) + 672;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)((uint64_t)self + 688)))->ctor_3();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)v4))->dtor();
    self->f0x150_64 = (uint64_t)&g_1465fc210;
    self->f0x27c_32 = 0;
    v5 = self->f0x280_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    self->f0x278_32 = 0;
    self->f0x280_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)self)) + 608)));
    v6 = self->f0x268_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    self->f0x260_32 = 0;
    self->f0x268_64 = 0;
    ((struct class_1461d2350 *)((struct class_1461d2350 *)&self->f0x150_64))->dtor();
    ((struct class_1465fb190 *)((struct class_1465fb190 *)self))->ctor_2(); return;
}

void sub_140e0dd80(struct s_140e0dd80_0 *a1)
{
    struct s_141248b90_0 *v1;
    void *v2;
    struct s_144dd9c90_0 *v3;
    struct s_140835bc0_0 *v4;

    sub_140447e40(a1->f0x3f4_16, 0);
    v1 = (struct s_141248b90_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x439a2ae5);
    if (v1 != NULL) {
        sub_14527b7a0(v1);
        sub_141248b90(v1);
    }
    if (a1->f0x3d0_32 == 0) {
        return;
    }
    v2 = (void *)a1->f0x3d8_64;
    if (v2 == NULL) {
        a1->f0x3d0_32 = 0;
        return;
    }
    v3 = (struct s_144dd9c90_0 *)VCALL(v2, 45)(v2);
    if (v3 != NULL) {
        v4 = (struct s_140835bc0_0 *)sub_144dd9c90(v3, a1->f0x3d0_32);
        if (v4 != NULL) {
            sub_140835bc0(v4);
        }
    }
    sub_140114e20(((struct s_140114d70_32 *)(((char *)((void *)a1)) + 976)));
    a1->f0x3d0_32 = 0;
    return;
}

struct class_1461fb4c0 *class_1461fb4c0::deleting_dtor(uint32_t a2)
{
    struct s_140e0de30_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140e0df10(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140e0df10(struct class_1461fb4c0 *a1)
{
    void *v1;

    sub_140e0df80(a1);
    sub_140e0df90(a1);
    a1->f0x8c_32 = 0;
    v1 = (void *)a1->f0x90_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 152 == (uint64_t)v1)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x88_32 = 1;
    a1->f0x90_64 = 0;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 88)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)a1))->dtor(); return;
}

void sub_140e0df80(void *a1)
{
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 88))); return;
}

uint64_t sub_140e0df90(struct s_140e0df90_0 *a1)
{
    struct s_140e0df90_32 *v1;
    struct s_140e0df90_33 *v2;
    uint16_t v3;
    void *v4, *v6, *v7, *v13;
    uint64_t v5, v8, v9, v10, v12;
    uint128_t v11;
    uint8_t local_28[16];

    v1 = (struct s_140e0df90_32 *)a1->f0x20_64;
    v2 = (struct s_140e0df90_33 *)v1->f0x780_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v1;
    }
    *(uint128_t *)local_28 = 0;
    sub_140692b40(a1, &local_28[8]);
    *(ptr_u *)local_28 = a1;
    v4 = (void *)v2->f0x130_64;
    v3 = v2->f0x138_16;
    v5 = (uint32_t)v3 << 4;
    v6 = ((char *)(v4)) + v5;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v7 = v4;
    } else {
        v8 = *(uint64_u *)&local_28[8];
        v10 = 0;
        v9 = v5 - 16;
        for (;;) {
            v7 = ((char *)(v4)) + v10;
            if (*(uint64_u *)v7 == (uint64_t)a1 && *(uint64_u *)(((char *)(v7)) + 8) == v8) break;
            v10 = v10 + 16;
            if (v5 == v10) {
                v7 = v6;
                v1 = (struct s_140e0df90_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v7, v6);
                return (uint64_t)v1;
            }
        }
        if (v9 == v10) {
            v1 = (struct s_140e0df90_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v7, v6);
            return (uint64_t)v1;
        }
        v11 = *(uint128_t *)local_28;
        v12 = v10 + 16;
        do {
            v13 = ((char *)(v4)) + v12;
            if (v11 != *(uint128_u *)v13) {
                *(uint128_u *)v7 = *(uint128_u *)v13;
                v7 = ((char *)(v7)) + 16;
            }
            v12 = v12 + 16;
        } while (v5 != v12);
    }
    v1 = (struct s_140e0df90_32 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v7, v6);
    return (uint64_t)v1;
}

struct class_1466c7160 *sub_140e0e070(struct class_1466c7160 *a1, uint32_t a2)
{
    struct s_140e0e070_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1466c7160 *)(a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, a1);
    }
    return a1;
}

void sub_140e0e150(void *a1)
{
    struct s_140e0e150_32 *v1;
    struct s_140e0e150_33 *v2;
    uint16_t v3, v18;
    void *v4, *v6, *v7, *v13, *v14, *v16, *v19, *v21, *v22, *v28;
    uint64_t v5, v8, v9, v10, v12, v20, v23, v24, v25, v27;
    uint128_t v11, v26;
    struct s_140e0e150_34 *v15;
    struct s_140e0e150_35 *v17;
    uint8_t local_38[16];

    v1 = ((struct s_140e0e150_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!((uint8_t)sub_142523e70(((struct s_1400b3550_1 *)(v1))) != 0), 0)) {
        return;
    }
    v2 = (struct s_140e0e150_33 *)v1->f0x780_64;
    if (v2 != NULL) {
        *(uint128_t *)local_38 = 0;
        sub_144d94c50(a1, &local_38[8]);
        *(ptr_u *)local_38 = a1;
        v4 = (void *)v2->f0x130_64;
        v3 = v2->f0x138_16;
        v5 = (uint32_t)v3 << 4;
        v6 = ((char *)(v4)) + v5;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v7 = v4;
        } else {
            v8 = *(uint64_u *)&local_38[8];
            v9 = v5 - 16;
            v10 = 0;
            for (;;) {
                v7 = ((char *)(v4)) + v10;
                if (*(uint64_u *)v7 == (uint64_t)a1 && *(uint64_u *)(((char *)(v7)) + 8) == v8) break;
                v10 = v10 + 16;
                if (v5 == v10) {
                    v7 = v6;
                    goto L_b13;
                }
            }
            if (v9 != v10) {
                v11 = *(uint128_t *)local_38;
                v12 = v10 + 16;
                do {
                    v13 = ((char *)(v4)) + v12;
                    if (v11 != *(uint128_u *)v13) {
                        *(uint128_u *)v7 = *(uint128_u *)v13;
                        v7 = ((char *)(v7)) + 16;
                    }
                    v12 = v12 + 16;
                } while (v5 != v12);
            }
        }
    L_b13:
        sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v7, v6);
        v1 = ((struct s_140e0e150_32 *)(*(ptr_u *)a1));
    }
    v14 = (void *)v1->f0x348_64;
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_140e0e150_34 *)VCALL(v14, 11)(v14);
    if (v15 == NULL) {
        return;
    }
    v16 = (void *)sub_1451cada0(v15->f0x9c_32);
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_140e0e150_35 *)sub_144f3a0f0(v16, 0, 1);
    if (v17 == NULL) {
        return;
    }
    *(uint128_t *)local_38 = 0;
    sub_144d94c40(a1, &local_38[8]);
    v18 = v17->f0x138_16;
    *(ptr_u *)local_38 = a1;
    v19 = (void *)v17->f0x130_64;
    v20 = (uint32_t)v18 << 4;
    v21 = ((char *)(v19)) + v20;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        v22 = v19;
    } else {
        v23 = *(uint64_u *)&local_38[8];
        v24 = v20 - 16;
        v25 = 0;
        for (;;) {
            v22 = ((char *)(v19)) + v25;
            if (*(uint64_u *)v22 == (uint64_t)a1 && *(uint64_u *)(((char *)(v22)) + 8) == v23) break;
            v25 = v25 + 16;
            if (v20 == v25) {
                v22 = v21;
                sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v17)) + 304)), v22, v21);
                return;
            }
        }
        if (v24 == v25) {
            sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v17)) + 304)), v22, v21);
            return;
        }
        v26 = *(uint128_t *)local_38;
        v27 = v25 + 16;
        do {
            v28 = ((char *)(v19)) + v27;
            if (v26 != *(uint128_u *)v28) {
                *(uint128_u *)v22 = *(uint128_u *)v28;
                v22 = ((char *)(v22)) + 16;
            }
            v27 = v27 + 16;
        } while (v20 != v27);
    }
    sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v17)) + 304)), v22, v21);
    return;
}
