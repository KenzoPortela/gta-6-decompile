#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347f1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a45b0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/stats/stats_140f7be80.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f0560.h"
#include "americas/src/sub_story/game/network/network_1411c7180.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141263ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ba930.h"
#include "americas/src/sub_story/game/network/network_1417b21a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4610.h"
#include "americas/src/sub_story/game/task/ai_141885e90.h"
#include "americas/src/sub_story/game/task/ai_142025c40.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a240.h"
#include "americas/src/sub_story/game/renderer/renderer_14354a260.h"
#include "americas/src/sub_story/game/task/ai_143bdbb40.h"
#include "americas/src/sub_story/game/audio/audio_1443b8220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/system/system_144e2ed90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/audio/audio_144eade40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/scene/scene_145006cc0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14347f1f0(struct class_14640f810 *a1)
{
    struct s_14347f1f0_32 *v1;
    void *v2, *v7, *v10;
    uint128_t v3;
    v256_t v4, v5;
    uint16_t v6;
    uint64_t v8, v9;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    uint8_t local_4f8[25];
    uint8_t local_4d8[16];
    uint8_t local_4c8[16];
    uint8_t local_4b8[516];
    uint8_t local_2a8[340];
    uint64_t local_108;
    uint8_t local_100[20];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14347f1f0_32 *)a1->f0x10_64;
    sub_143482220(a1);
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if (sub_144dd79f0(v1->f0x9c_32) == 0) {
        sub_144ecf9b0();
        return;
    }
    sub_141260530(a1, local_4c8);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4b8))->ctor(((struct s_140007b80_0 *)(&g_1492dd1e8)), local_4c8);
    *(uint32_u *)&local_2a8[228] = 0x3dcccccd;
    *(uint32_u *)&local_2a8[336] = 0x3f000000;
    *(uint8_t *)&local_2a8[237] = 1;
    sub_14125bdf0(a1);
    v2 = ((char *)((void *)a1)) + 976;
    ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(((char *)((void *)a1)) + 672, a1->f0x10_64,   &v3);
    *(uint128_t *)local_4f8 = 0;
    *(uint64_u *)&local_4f8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_4f8[24] = 2;
    sub_144e2d0f0(local_4f8, v3);
    sub_144fb8210(((struct s_140030e40_0 *)(local_4f8)), local_4d8, 1);
    sub_1404ddea0(((struct class_146400d50 *)(v2)), ((uint64_t)(local_4d8)));
    *(uint64_u *)local_4f8 = 0;
    *(uint64_u *)&local_4f8[8] = 0x40490fdb;
    sub_14125bc70(((struct class_146400d50 *)(((char *)((void *)a1)) + 1072)), ((uint64_t)(local_4f8)));
    *(uint64_u *)local_4f8 = 0;
    *(uint64_u *)&local_4f8[8] = 0xc0490fdb;
    sub_14125bc70(((struct class_146400d50 *)(((char *)((void *)a1)) + 1096)), ((uint64_t)(local_4f8)));
    *(uint32_u *)&local_4b8[512] = a1->f0x2b0_32;
    sub_140792d60(((struct class_1464029b0 *)(local_2a8)), ((struct s_140792d60_1 *)(((char *)((void *)a1)) + 704)));
    v4 = *(v256_u *)(((char *)((void *)a1)) + 836);
    *(v256_u *)&local_2a8[112] = *(v256_u *)(((char *)((void *)a1)) + 816);
    *(v256_u *)&local_2a8[132] = v4;
    v5 = *(v256_u *)(((char *)((void *)a1)) + 896);
    *(v256_u *)&local_2a8[176] = *(v256_u *)(((char *)((void *)a1)) + 880);
    *(v256_u *)&local_2a8[192] = v5;
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_4b8)), 0);
    *(ptr_u *)local_4b8 = (void *)&g_1466e1680;
    v6 = *(uint16_u *)&local_100[18];
    if (v6 != 0) {
        v7 = *(ptr_u *)&local_100[8];
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
            if (v11 != NULL) {
                sub_1450cb0e0(v11, v10);
            }
            v9 = v9 + 8;
            *(uint64_u *)v10 = 0;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
    if (v12 != NULL) {
        sub_1450cb0e0(v12, local_100);
    }
    *(uint64_u *)local_100 = 0;
    v13 = (struct s_1450cb0e0_0 *)local_108;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &local_108);
    }
    sub_144ecf9b0();
    return;
}

void sub_14347f440(struct class_14640f810 *a1)
{
    struct s_14125b0c0_2 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_14347f440_32 *v4;
    uint128_t local_48;
    uint8_t local_30[21];

    v1 = (struct s_14125b0c0_2 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 3) != 0), 0)) {
        v2 = 2;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    sub_14125af90(a1, ((struct s_140001830_35 *)(local_30)), v1);
    v3 = *(uint8_t *)&local_30[20];
    if (v3 == 2) {
        v2 = 5;
    } else if (v3 != 1) {
        v2 = 6;
    } else {
        v4 = (struct s_14347f440_32 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
        if (v4 == NULL) {
            v2 = 16;
        } else {
            local_48 = *(uint128_t *)(((char *)((void *)v4)) + 64);
            if ((uint8_t)sub_14125f870(a1, v4, v4->f0x80_32, &local_48) != 0) {
                sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 14, 1);
            }
            v2 = 16;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

struct class_146417250 *class_146417250::vf4()
{
    struct s_14347f520_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146417250 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146417250 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146417250 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            sub_1443b8220(((struct class_1465f5630 *)(this)), ((struct class_1465f5630 *)(v10)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

float class_146417250__vf140(void)
{
    return 4.0f;
}

void sub_14347f5e0(struct s_14347f5e0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14347f5e0_32 *v1;
    struct s_14347f5e0_33 *v2;
    struct s_14347f5e0_34 *v3;
    bool v4;
    uint8_t v5;
    struct s_14347f5e0_35 *v6;
    uint32_t v7, v8, v9;
    void *v10;
    uint8_t local_40[16];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x2c0_8 != 1) {
        v1 = (struct s_14347f5e0_32 *)a1->f0x10_64;
        if (v1 == NULL) {
            return;
        }
        v2 = (struct s_14347f5e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_14347f5e0_34 *)sub_1418874f0(((struct class_1463ca1c0 *)(a1)));
        v4 = v3 == NULL;
        if (v4) {
            v5 = 0;
        } else {
            v5 = v3->f0xec_8 & 1;
        }
        v6 = (struct s_14347f5e0_35 *)v2->f0x2688_64;
        if (v6 == NULL) {
            return;
        }
        v7 = v6->f0x30_32;
        v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 7))(v6);
        if (v8 != 271 && v8 != 280 && ((v5 ^ 1) | (v8 != 272)) != 0) {
            return;
        }
        v9 = a1->f0x334_32;
        if (v9 != -1) {
            if (v9 == v8 && a1->f0x33c_32 == a3) goto L_14347f6c1;
            a1->f0x328_32 = 2;
        }
        a1->f0x338_32 = v7;
        a1->f0x334_32 = v8;
        a1->f0x33c_32 = a3;
    L_14347f6c1:
        a1->f0x2c0_8 = 1;
        if (!v4 && (int8_t)v3->f0xec_8 <= -1) {
            a1->f0x2bf_8 = 1;
            v10 = ((char *)((void *)a1)) + 784;
            sub_141887710(((struct class_1463ca1c0 *)(a1)), ((struct s_140007b80_0 *)(local_40)));
            sub_1418875a0(((struct class_146400d50 *)(v10)), ((struct s_1418877e0_2 *)(local_40)));
        }
    } else {
        a1->f0x2c1_16 = 257;
    }
    return;
}

void sub_14347f710(struct class_146417250 *a1)
{
    uint32_t local_c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_c = 0;
    sub_143480950(a1, &local_c);
    sub_144ecf9b0(); return;
}

int32_t sub_14347f740(struct class_146417250 *a1)
{
    uint32_t v1, v4, v12, v22, v23, v24, v27, v28, v29, v30, v32, v33, v36, v38, v39, v40, v41, v42, v43,
        v46, v70, v76, v126, v129, v130, v135;
    struct s_14347f740_32 *v2;
    struct s_14347f740_33 *v3;
    uint64_t v5, v6, v44, v49, v123, v127, v132, v137, v138;
    struct s_14347f740_34 *v7, *v10;
    struct s_14347f740_35 *v8;
    bool v9;
    uint8_t v11, v50, v119, v124, v128, v133;
    uint64_t v13, v14;
    float v15, v16, v19, v21, v51, v52, v80, v93, v136;
    void *v17, *v18, *v25, *v26, *v34, *v37, *v45, *v47, *v53, *v58, *v60, *v62, *v125;
    struct s_14347f740_36 *v20;
    uint128_t v31, v35, v48, v54, v55, v56, v57, v59, v61, v63, v64, v65, v66, v67, v68, v69, v71, v72,
        v73, v74, v75, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v121, v122, v131, v139;
    struct s_1404b8f10_0 *v117, *v118;
    struct s_14347f740_37 *v120;
    struct s_140e1b4e0_0 *v134;
    struct s_140066dc0_0 *v140;
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint32_t local_3b0;
    uint32_t local_3ac;
    uint32_t local_3a8;
    uint8_t local_3a4[12];
    uint8_t local_398[40];
    uint32_t local_370;
    uint8_t local_36c[4];
    uint8_t local_368[97];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[25];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[25];
    uint128_t local_118;
    uint8_t local_108[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1434808e0(a1) == 0) {
        if (a1->f0x2b4_32 == 0) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        v2 = (struct s_14347f740_32 *)sub_1418874f0(((struct class_1463ca1c0 *)(a1)));
        if (v2 == NULL) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        if ((uint8_t)sub_141887660(((struct class_1463ca1c0 *)(a1))) != 0) {
            sub_143480970(a1);
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        v3 = (struct s_14347f740_33 *)a1->f0x10_64;
        v4 = v3->f0x9c_32;
        v5 = ((uint64_t)(sub_144d9f7c0(v4)));
        v6 = sub_144e6ea40(v4);
        if (__builtin_expect(!!(v5 == 0 || v6 == 0), 0)) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        v7 = (struct s_14347f740_34 *)sub_144dd79f0(v4);
        local_3c0 = v5;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_14347f740_35 *)v7->f0x13b8_64;
        }
        v9 = v7 != NULL;
        v10 = ((struct s_14347f740_34 *)(v9 ? ((char *)((void *)v7)) + 5056 : ((char *)(v7))));
        v11 = (v8 != NULL) & ((v2->f0xec_8 & 8) >> 3) & v9;
        if (v11 == 1 && (int32_t)v8->f0x4_32 < 1) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        v12 = *(uint32_u *)&g_14abbef4c;
        v13 = *(uint32_u *)&g_14abbef40 - a1->f0x2b0_32;
        *(ptr_u *)&local_3a4[4] = v8;
        v14 = a1->f0x2b4_32;
        *(uint64_u *)&local_398[32] = v13;
        local_3b0 = v12;
        v15 = 1.0f / (float)v14;
        local_1a8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v16 = f32_min_x86(1.0f, v15 * (float)v13);
        sub_144dc3790(&local_1a8, &local_2d8);
        *(uint32_u *)local_3a4 = 0;
        local_3a8 = 0;
        local_3ac = 0;
        local_2e8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        local_2f8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        if (__builtin_expect(!!(v11 == 0), 0)) {
            v17 = NULL;
        } else {
            v18 = (void *)local_3c0;
            local_3b8 = (uint64_t)v3;
            v19 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(v18)) + 5264)), v3, local_368, 2, 0)) * 0.3f;
            v20 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_3a4[4]));
            local_118 = local_2d8;
            sub_144e2e750(v20, &local_118, local_368, &local_3ac, ((uint64_t)(local_3a4)));
            v21 = as_f32(local_3ac);
            sub_144e2ed90(v20, *(uint32_u *)local_3a4, v21, v19, ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2f8)), ((uint64_t)(local_138)), ((uint64_t)(&local_3a8)));
            v22 = local_3a8;
            sub_140e1b5a0(v20, (float)(int32_t)v22 + *(float_u *)local_138, (float)(int32_t)(v20->f0x4_32 - 1) + 1.0f);
            v23 = v7->f0x13c0_32;
            if (v23 == 0) {
                v24 = v23 << 4;
                v25 = (void *)v10->f0x8_64;
                v3 = (struct s_14347f740_33 *)local_3b8;
            } else {
                v28 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                v26 = (void *)v7->f0x13c8_64;
                v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                v27 = v23 - 1;
                v30 = (v29 >> 16) ^ v29;
                v31 = (uint8_t)v30 & 0x7f;
                v32 = v30 >> 7;
                for (;;) {
                    v33 = v32 & v27;
                    v34 = ((char *)(v26)) + (uint64_t)v33 * 5136;
                    v35 = *(uint128_t *)v34;
                    v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v36 != 0) {
                        v37 = ((char *)(v34)) + 16;
                        v38 = (uint16_t)v36;
                        do {
                            v39 = ctz32(v38);
                            if (*(uint32_u *)(((char *)(v37)) + v39 * 320) != v22) goto continue_14347fb05;
                            v40 = v39 | (v33 << 4);
                            if (v40 == -1) {
                                v25 = (void *)v10->f0x8_64;
                                v24 = v23 << 4;
                                v3 = (struct s_14347f740_33 *)local_3b8;
                                goto L_b31;
                            }
                            v25 = (void *)v10->f0x8_64;
                            v3 = (struct s_14347f740_33 *)local_3b8;
                            v41 = v23 << 4;
                            if (__builtin_expect(!!(v40 == v41), 1)) {
                                v24 = v40;
                                goto L_b31;
                            }
                            v24 = v40;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v24 >> 4) * 5136 + (v24 & 0xf)))) goto L_b31;
                                v42 = v24 + 1;
                                if (v41 == v42) {
                                    v24 = v41;
                                    goto L_b31;
                                }
                                v24 = v42;
                            }
                        continue_14347fb05:
                            v43 = (v38 - 1) & v38;
                            v38 = v43;
                        } while (v38 != 0);
                    }
                    if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                    v32 = v33 + 1;
                }
                v24 = v23 << 4;
                v25 = (void *)v10->f0x8_64;
                v3 = (struct s_14347f740_33 *)local_3b8;
            }
        L_b31:
            v44 = (v24 & 0xf) * 320 + (uint64_t)(v24 >> 4) * 5136;
            if (v44 == (uint64_t)(v23 & 0xfffffff) * 5136) {
                v17 = NULL;
            } else {
                v45 = ((char *)(v25)) + v44;
                v46 = *(uint32_u *)(((char *)(v45)) + 36);
                if (v46 == 0) {
                    v17 = NULL;
                } else {
                    v47 = ((char *)(v45)) + 48;
                    v48 = 0xbf800000;
                    v49 = v46;
                    v17 = NULL;
                    do {
                        v50 = *(uint32_u *)(((char *)(v47)) + 24);
                        if ((v50 & 0x10) != 0) {
                            v51 = *(float_u *)(((char *)(v47)) + 16);
                            v48 = v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)!(-1.0f < v51), 0, 32), v48, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v51 <= v21), v48, (uint128_t)as_u32(v51)));
                        }
                        if ((v50 & 0xc) == 0) goto continue_b40;
                        v52 = *(float_u *)(((char *)(v47)) + 16);
                        if (v21 >= v52 && v52 > as_f32((uint32_t)v48)) {
                            v48 = (uint128_t)as_u32(v52);
                            v17 = v47;
                        }
                    continue_b40:
                        v47 = ((char *)(v47)) + 32;
                        v49 = v49 - 1;
                    } while (v49 != 0);
                }
            }
        }
        v53 = ((char *)((void *)a1)) + 624;
        v54 = *(uint128_t *)v53;
        *(uint128_t *)local_138 = 0;
        *(uint64_u *)&local_138[16] = 0x3f00000000000000;
        *(uint8_t *)&local_138[24] = 2;
        local_1b8 = v54;
        sub_1452444e0(local_138, &local_1b8);
        v55 = *(uint128_t *)(((char *)((void *)a1)) + 560);
        *(uint128_t *)local_108 = 0;
        *(uint64_u *)&local_108[16] = 0x3f00000000000000;
        *(uint8_t *)&local_108[24] = 2;
        local_1c8 = v55;
        sub_1452444e0(local_108, &local_1c8);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_138)), &local_148, 1);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_108)), &local_158, 0);
        v56 = local_148;
        local_1e8 = local_158;
        local_1d8 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
        local_1f8 = v56;
        sub_145180510(&local_168, &local_1d8, &local_1e8, &local_1f8);
        v57 = local_168;
        *(uint128_t *)local_398 = 0;
        *(uint64_u *)&local_398[16] = 0x3f00000000000000;
        *(uint8_t *)&local_398[24] = 2;
        local_208 = v57;
        sub_1452444e0(local_398, &local_208);
        v58 = ((char *)((void *)a1)) + 512;
        sub_140066dc0(((struct s_140066dc0_0 *)(v58)));
        v59 = *(uint128_t *)v58;
        v60 = ((char *)((void *)a1)) + 576;
        local_3b8 = (uint64_t)v60;
        sub_140066dc0(((struct s_140066dc0_0 *)(v60)));
        v61 = *(uint128_t *)v60;
        sub_141886690(&local_178, ((struct class_1462e6510 *)(v3)));
        v62 = ((char *)((void *)a1)) + 640;
        local_178 = v_shuffle32x4(v59, local_178, 4, 5, 2, 7);
        sub_140066dc0(((struct s_140066dc0_0 *)(v62)));
        v63 = *(uint128_t *)v62;
        *(uint32_u *)&local_368[16] = 0;
        *(uint128_t *)local_368 = 0;
        v64 = v_fsub32x4(v59, v63);
        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = rsqrtps(v67);
        local_218 = v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
        sub_1452444e0(local_368, &local_218);
        v69 = v_fsub32x4(v61, v63);
        v70 = *(uint32_u *)&local_368[16];
        v71 = *(uint128_t *)local_368;
        *(uint32_u *)&local_368[16] = 0;
        *(uint128_t *)local_368 = 0;
        v72 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = rsqrtps(v74);
        local_228 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v69);
        sub_1452444e0(local_368, &local_228);
        if (!((a1->f0xd0_32 & 0x1fc0000) != 0x80000)) {
            *(uint128_t *)local_368 = 0;
            *(uint64_u *)&local_368[16] = 0x3f00000000000000;
            *(uint8_t *)&local_368[24] = 2;
            local_258 = v56;
            sub_1452444e0(local_368, &local_258);
            sub_144e2dd40(((struct s_14002fc40_0 *)(local_3c0)), ((struct s_144e2c710_1 *)(local_368)));
        } else {
            v76 = *(uint32_u *)&local_368[16];
            local_238 = *(uint128_t *)local_368;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_238, v76, 1,   &v77);
            local_248 = v71;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_248, v70, 1,   &v78);
            v79 = sub_141886930(a1->f0x32c_32, v78, v77);
            v57 = local_2f8;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v80 = v16 * as_f32((uint32_t)v79);
                v81 = (uint128_t)as_u32(v80 * 0.63661975f);
                v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                v83 = v_ftosi_rtz32x4(v_fadd32x4(v82, (v82 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v84 = v_sitof32x4(v83);
                v85 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v84, v_fmuladd32x4(v84, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0)));
                v86 = v_fmul32x4(v85, v85);
                v87 = v_fmuladd32x4(v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v86, v85), v85);
                v88 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v89 = v83 & u128(0x100000001, 0x100000001);
                v90 = v_select32x4(v_sub32x4(0, v89), v87, v88);
                v91 = v_select32x4(v_eq32x4(v89, 0), v87, v88);
                v92 = v_fmul32x4(v64, v_select32x4(v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v93 = as_f32((uint32_t)v79) * f32_min_x86(v15 * (float)(int32_t)((uint32_t)*(uint64_u *)&local_398[32] - (uint32_t)f32_to_i64_trunc(as_f32(local_3b0) * 1000.0f)), 0.99f);
                v94 = (uint128_t)as_u32(v93 * 0.63661975f);
                v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                v96 = v_ftosi_rtz32x4(v_fadd32x4(v95, (v95 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v97 = v_sitof32x4(v96);
                v98 = v_fmuladd32x4(v97, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v97, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v93), (uint128_t)as_u32(v93), 0, 0, 0, 0)));
                v99 = v_fmul32x4(v98, v98);
                v100 = v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v101 = v_fmuladd32x4(v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v99, v98), v98);
                v102 = v96 & u128(0x100000001, 0x100000001);
                v103 = v_select32x4(v_sub32x4(0, v102), v101, v100);
                v104 = v_select32x4(v_eq32x4(v102, 0), v101, v100);
                v105 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v83, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)), v64);
                v106 = v_fmul32x4(v64, v_select32x4(v_eq32x4(v96 & u128(0x200000002, 0x200000002), 0), v104, v104 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v107 = v_shuffle32x4(v105, v105, 1, 0, 7, 7);
                v108 = v_fadd32x4(v92, v107);
                v109 = v_fmul32x4(v64, v_select32x4(v_eq32x4(v_sub32x4(v96, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v103, v103 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v110 = v_shuffle32x4(v109, v109, 1, 0, 7, 7);
                v111 = v_fadd32x4(v106, v110);
                v112 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v107, v92), v108, 0, 4, 1, 5), v_shuffle32x4(v64, v108, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v110, v106), v111, 0, 4, 1, 5), v_shuffle32x4(v64, v111, 2, 1, 5, 7), 2, 1, 4, 6));
                v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                v116 = rsqrtps(v115);
                v57 = v_fmul32x4(v112, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116));
            }
        }
        v117 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 736));
        *(uint8_t *)local_368 = 0;
        sub_1404b8f10(v117, ((uint64_t)(local_368)));
        v118 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 760));
        *(uint8_t *)local_368 = 0;
        sub_1404b8f10(v118, ((uint64_t)(local_368)));
        if (v17 != NULL) {
            v119 = *(uint32_u *)(((char *)(v17)) + 24);
            if ((v119 & 4) == 0) {
                v120 = (struct s_14347f740_37 *)local_3c0;
                if ((v119 & 8) == 0) goto L_b56;
                v121 = *(uint128_t *)v17;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v121 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_b56;
                *(uint128_t *)local_368 = 0;
                *(uint64_u *)&local_368[16] = 0x3f00000000000000;
                *(uint8_t *)&local_368[24] = 2;
                local_278 = v121;
                sub_1452444e0(local_368, &local_278);
                v122 = *(uint128_t *)local_368;
                v123 = *(uint64_u *)&local_368[16];
                v124 = *(uint8_t *)&local_368[24];
                *(uint8_t *)local_368 = 1;
                *(uint128_t *)local_398 = v122;
                *(uint64_u *)&local_398[16] = v123;
                *(uint8_t *)&local_398[24] = v124;
                sub_1404b8f10(v118, ((uint64_t)(local_368)));
                goto L_b56;
            }
            *(uint64_u *)&local_398[16] = 0x3f00000000000000;
            *(uint8_t *)&local_398[24] = 2;
            local_268 = v57;
            sub_1452444e0(local_398, &local_268);
            v118 = v117;
        }
        *(uint8_t *)local_368 = 1;
        sub_1404b8f10(v118, ((uint64_t)(local_368)));
        v120 = (struct s_14347f740_37 *)local_3c0;
    L_b56:
        sub_144e2c890(((struct s_140327920_32 *)(local_398)), 2, 1.0f);
        v125 = ((char *)((void *)a1)) + 712;
        sub_144fb8210(((struct s_140030e40_0 *)(local_398)), local_368, 1);
        sub_1404ddea0(((struct class_146400d50 *)(v125)), ((uint64_t)(local_368)));
        local_370 = 0;
        sub_144e2e330(v3->f0x9c_32, 3, local_36c, &local_370, 0);
        v126 = local_370;
        sub_140906d10(((struct s_140906d10_0 *)(local_368)));
        *(uint8_t *)&local_368[96] = *(uint8_t *)&local_368[96] | 8;
        *(uint128_t *)local_2c8 = 0;
        *(uint64_u *)&local_2c8[16] = 0x3f00000000000000;
        local_288 = v57;
        *(uint8_t *)&local_2c8[24] = 2;
        sub_1452444e0(local_2c8, &local_288);
        v128 = *(uint8_t *)&local_2c8[24];
        v127 = *(uint64_u *)&local_2c8[16];
        *(uint128_t *)&local_368[48] = *(uint128_t *)local_2c8;
        *(uint64_u *)&local_368[64] = v127;
        *(uint8_t *)&local_368[72] = v128;
        if (v120->f0x4538_8 != 0 || a1->f0x2bd_8 == 1) {
            a1->f0x2bd_8 = 1;
            v129 = *(uint32_u *)&g_14aaf3fa4;
            *(uint64_u *)local_368 = *(uint64_u *)&g_14aaf3f98;
            *(uint32_u *)&local_368[12] = v129;
            v130 = *(uint32_u *)&g_14aaf3fa0;
        } else {
            *(uint32_u *)local_368 = v126;
            *(uint32_u *)&local_368[4] = 0x3f000000;
            *(uint32_u *)&local_368[12] = 3;
            v130 = 2;
        }
        v131 = *(uint128_t *)local_398;
        v132 = *(uint64_u *)&local_398[16];
        *(uint32_u *)&local_368[8] = v130;
        v133 = *(uint8_t *)&local_398[24];
        *(uint128_t *)&local_368[16] = v131;
        *(uint64_u *)&local_368[32] = v132;
        *(uint8_t *)&local_368[40] = v133;
        sub_140906cd0(((struct class_1465f5630 *)(a1)), ((struct s_140906eb0_1 *)(local_368)));
        local_298 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_298, local_2c8);
        v134 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_3a4[4]));
        if (v134 != NULL) {
            local_188 = *(uint128_t *)local_2c8;
            if ((uint8_t)sub_140e1b4e0(v134, &local_188, 0.3f) != 0) {
                v135 = v120->f0x149c_32;
                if (v135 != 0) {
                    if (v135 != 5) goto L_b68;
                    v136 = v120->f0x1490_f32;
                    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v136) ^ u128(0x8000000080000000, 0x8000000080000000))), v136))) goto L_b68;
                }
                if ((v120->f0x16c_8 & 2) == 0) {
                    a1->f0x328_32 = 1;
                } else if (v120->f0x1210_64 == 0) {
                    a1->f0x328_32 = 1;
                }
            }
        }
    L_b68:
        if (a1->f0x328_32 == 0) {
            v137 = ((uint64_t)(sub_144eade40(((struct s_14002cd70_0 *)(v3->f0x38_64)))));
            v138 = sub_1418874c0(((struct class_1463ca1c0 *)(a1)));
            v139 = *(uint128_t *)v53;
            *(uint128_t *)local_368 = 0;
            *(uint64_u *)&local_368[16] = 0x3f00000000000000;
            *(uint8_t *)&local_368[24] = 2;
            local_2a8 = v139;
            sub_1452444e0(local_368, &local_2a8);
            v140 = (struct s_140066dc0_0 *)local_3b8;
            sub_140066dc0(v140);
            local_198 = *(uint128_t *)v140;
            sub_1410f09a0(v3, ((struct s_1400044d0_16 *)(&local_198)), ((struct s_140003340_34 *)(local_368)), 1, v138, v137);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_1434805e0(struct class_146417250 *a1)
{
    struct s_1434805e0_32 *v1;
    struct s_1434805e0_33 *v2;
    uint64_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1434805e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1434805e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((v2->f0x16c_8 & 2) == 0) {
        v3 = 0;
    } else {
        v3 = v2->f0x1210_64;
    }
    if (v3 != sub_1418874c0(((struct class_1463ca1c0 *)(a1)))) {
        sub_1417b21a0(a1);
    }
    sub_144ecf9b0(); return;
}

void sub_143480640(struct class_146417250 *a1)
{
    void *v1;
    uint32_t local_2c;
    uint128_t local_28;
    uint128_t local_18;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_2c = 3000;
    sub_143480950(a1, &local_2c);
    v1 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 5296);
    local_28 = 1;
    local_18 = 0x3f00000000000000;
    sub_145419180(((struct s_140030d60_0 *)(v1)), &local_18, &local_28);
    sub_144ecf9b0(); return;
}

int32_t sub_1434806b0(struct class_146417250 *a1)
{
    struct s_1434806b0_32 *v1;
    uint32_t v2, v4, v5, v14, v16;
    struct s_1434806b0_33 *v3;
    struct s_1434806b0_34 *v6;
    struct s_144f3ea40_0 *v7;
    struct s_1434806b0_35 *v8;
    uint128_t v9, v15, v17, v20, v22;
    struct s_1434806b0_36 *v10;
    float v11, v12, v18, v19, v21;
    struct s_1434806b0_37 *v13;
    uint8_t local_a8[20];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1434808e0(a1) == 0), 1)) {
        v1 = (struct s_1434806b0_32 *)sub_1418874f0(((struct class_1463ca1c0 *)(a1)));
        if (v1 == NULL) {
            v2 = 1;
        } else {
            v3 = (struct s_1434806b0_33 *)a1->f0x10_64;
            if (v3 == NULL) {
                v4 = *(uint32_u *)156;
            } else {
                v5 = v3->f0x9c_32;
                v6 = (struct s_1434806b0_34 *)sub_144da10f0(v5);
                if (v6 == NULL) {
                    v4 = v5;
                } else {
                    v7 = (struct s_144f3ea40_0 *)v6->f0x668_64;
                    if (sub_144f3ea40(v7, 272) != 0) {
                        v4 = v5;
                    } else if (sub_144f3ea40(v7, 273) != 0) {
                        v4 = v5;
                    } else if (sub_144f3ea40(v7, 274) != 0) {
                        v4 = v5;
                    } else if (sub_144f3ea40(v7, 280) != 0) {
                        v4 = v5;
                    } else {
                        if (sub_144f3ea40(v7, 271) == 0) {
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
                            v2 = 0;
                            sub_144ecf9b0();
                            return v2;
                        }
                        v4 = v5;
                    }
                }
            }
            v8 = (struct s_1434806b0_35 *)sub_144d9f7c0(v4);
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 624);
            *(uint128_t *)local_a8 = 0;
            *(uint32_u *)&local_a8[16] = 0;
            local_68 = v9;
            sub_1452444e0(local_a8, &local_68);
            v10 = (struct s_1434806b0_36 *)v8->f0x28d8_64;
            if (v10 == NULL) {
                v11 = 0.0f;
            } else {
                v11 = v10->f0x50_f32;
            }
            v12 = f32_min_x86(v11, v1->f0xd0_f32);
            v13 = (struct s_1434806b0_37 *)sub_144ecfea0(v8);
            local_78 = *(uint128_t *)v13;
            v14 = v13->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v14, 0,   &v15);
            v16 = *(uint32_u *)&local_a8[16];
            local_88 = *(uint128_t *)local_a8;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v16, 0,   &v17);
            v18 = as_f32((uint32_t)v15) - as_f32((uint32_t)v17);
            v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v20 = fmodf(v19 + v18, 6.2831855f);
            v21 = as_f32((uint32_t)v20) - v19;
            v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
            if (!(v12 >= f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22)))) {
                v2 = 0;
            } else {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
                v2 = 0;
            }
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

int32_t sub_1434808e0(struct class_146417250 *a1)
{
    uint64_t v1;

    v1 = sub_143480920(a1->f0x1c8_32, a1->f0x1cc_32);
    if ((uint8_t)v1 != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_143480920(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(((a2 == 0) | (a1 == 0)) == 0), 0)) {
        return *(uint32_u *)&g_14abbef40 - a1 > a2;
    }
    return 0;
}

void sub_143480950(struct class_146417250 *a1, void *a2)
{
    a1->f0x1c8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x1cc_32 = *(uint32_u *)a2;
    return;
}

__regs_t sub_143480970(struct class_146417250 *a1)
{
    uint128_t v1;
    struct s_143480970_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_143480970_33 *v6;
    uint8_t v7;
    void *v8;

    ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(a1, 6,   &v1);
    v2 = (struct s_143480970_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   v1);
    }
    v3 = v2->f0x9c_32;
    v4 = ((uint64_t)(sub_144d9f7c0(v3)));
    v5 = sub_144e6ea40(v3);
    v6 = (struct s_143480970_33 *)sub_144da10f0(v3);
    v7 = (v6 == NULL) | ((v5 == 0) | (v4 == 0));
    if (__builtin_expect(!!(v7 != 0), 1)) {
        return __regs(  ((uint64_t)v6 & 0xffffffffffffff00) | v7,   v1);
    }
    v2 = (struct s_143480970_32 *)((int32_t (*)(FD_ANYARGS))sub_140066b50)(sub_144e6e9f0(((void *)(v5))), 0xfad4de22,   &v1);
    if ((uint8_t)(uint64_t)v2 != 0 && a1->f0x334_32 == 280) {
        v2 = (struct s_143480970_32 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x668_64)), 280);
        if (v2 != NULL) {
            v8 = (void *)(v4 + 8144);
            sub_1409d4f50(((struct s_140030170_0 *)(v8)), 64);
            ((void (*)(FD_ANYARGS))sub_1402651e0)(v8, 64);
            return __tailcall(((void (*)(FD_ANYARGS))sub_140bd3520)(v8, 64));
        }
    }
    return __regs(  (uint64_t)v2,   v1);
}

void sub_143480a40(struct class_146417250 *a1, struct s_143480a40_1 *a2)
{
    uint128_t v1, v2, v4, v6, v7, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30;
    uint32_t v3, v5;
    void *v8, *v10;
    struct s_144eadd50_3 *v12;
    uint8_t local_108[20];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (!(1.1920929e-7f > a2->f0x40_f32)) {
        v1 = *(uint128_t *)(((char *)((void *)a2)) + 176);
        *(uint128_t *)(((char *)((void *)a1)) + 624) = v1;
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 560);
        *(uint32_u *)&local_108[16] = 0;
        *(uint128_t *)local_108 = 0;
        local_b8 = v2;
        sub_1452444e0(local_108, &local_b8);
        v3 = *(uint32_u *)&local_108[16];
        local_c8 = *(uint128_t *)local_108;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v3, 1,   &v4);
        *(uint32_u *)&local_108[16] = 0;
        local_d8 = v1;
        *(uint128_t *)local_108 = 0;
        sub_1452444e0(local_108, &local_d8);
        v5 = *(uint32_u *)&local_108[16];
        local_e8 = *(uint128_t *)local_108;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v5, 1,   &v6);
        v7 = sub_141886930(a2->f0xd4_32, v4, v6);
        if (a1->f0x32c_32 <= 1) {
            a1->f0x32c_32 = (uint32_t)(as_f32((uint32_t)v7) > 0.0f) | 2;
        }
        v8 = ((char *)((void *)a1)) + 512;
        sub_140066dc0(((struct s_140066dc0_0 *)(v8)));
        v9 = *(uint128_t *)v8;
        v10 = ((char *)((void *)a1)) + 640;
        sub_140066dc0(((struct s_140066dc0_0 *)(v10)));
        v11 = *(uint128_t *)v10;
        v12 = (struct s_144eadd50_3 *)sub_144eade40(((struct s_14002cd70_0 *)(*(uint64_u *)(a1->f0x10_64 + 56))));
        v13 = v_fsub32x4(v9, v11);
        v14 = (uint32_t)v7;
        v15 = (uint128_t)as_u32(as_f32((uint32_t)v7) * 0.63661975f);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v18 = v_ftosi_rtz32x4(v_fadd32x4(v16, v17));
        v19 = v_sitof32x4(v18);
        v20 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
        v21 = v_fmul32x4(v20, v20);
        v22 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
        v23 = v18 & u128(0x100000001, 0x100000001);
        v24 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = v_select32x4(v_eq32x4(v23, 0), v22, v24);
        v26 = v_select32x4(v_sub32x4(0, v23), v22, v24);
        v27 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
        v28 = v_fmul32x4(v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
        v29 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
        v30 = v_fadd32x4(v28, v29);
        *(uint128_t *)local_108 = v_fadd32x4(v11, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v28), v30, 0, 4, 1, 5), v_shuffle32x4(v13, v30, 2, 1, 5, 7), 2, 1, 4, 6));
        sub_144eadd50(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 576)), local_108, 0, v12);
        a1->f0x2b4_32 = f32_to_i64_trunc(as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) * 1000.0f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) / a2->f0x40_f32);
    }
    return;
}

void sub_143480d80(struct class_146417250 *a1, void *a2)
{
    struct s_143480d80_32 *v1;
    struct s_140f7c270_0 *v2;
    void *v3, *v5, *v6, *v58;
    struct s_143480d80_33 *v4;
    uint128_t v7, v8, v10, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v61, v62, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v82,
        v83;
    uint32_t v9, v11, v15, v51;
    float v13, v14;
    uint64_t v52, v53, v57, v84, v86, v87, v88, v90, v91;
    v256_t v54, v55, v56;
    struct s_143480d80_34 *v59;
    struct s_143480d80_35 *v60;
    uint8_t v63, v64, v79;
    uint32_t v80;
    int64_t v81, v85;
    struct s_145419390_0 *v89, *v92;
    uint8_t local_db8[48];
    uint8_t local_d88[28];
    uint8_t local_d68[32];
    uint128_t local_d48;
    uint128_t local_d38;
    uint128_t local_d28;
    uint128_t local_d18;
    uint128_t local_d08;
    uint128_t local_cf8;
    uint128_t local_ce8;
    uint128_t local_cd8;
    uint128_t local_cc8;
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint128_t local_c98;
    uint128_t local_c88;
    uint128_t local_c78;
    uint128_t local_c68;
    uint128_t local_c58;
    uint128_t local_c48;
    uint128_t local_c38;
    uint128_t local_c28;
    uint128_t local_c18;
    uint128_t local_c08;
    uint128_t local_bf8;
    uint128_t local_be8;
    uint128_t local_bd8;
    uint128_t local_bc8;
    uint128_t local_bb8;
    uint128_t local_ba8;
    uint8_t local_b98[80];
    uint8_t local_b48[8];
    uint8_t local_b38[2628];

    v1 = (struct s_143480d80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f7c270_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 5056;
    v4 = (struct s_143480d80_33 *)sub_140f7c270(v2);
    sub_14090f910(((struct s_140907750_32 *)(v3)));
    sub_144e2cca0(v4);
    sub_140f7c370(v4);
    if (__builtin_expect(!!(a1->f0x2bc_8 != 0), 0)) {
        return;
    }
    sub_140e1a120(((struct s_140513ef0_32 *)(local_b48)));
    sub_144e2cca0(((struct s_140513ef0_32 *)(local_b48)));
    sub_140f7c370(((struct s_140513ef0_32 *)(local_b48)));
    v5 = ((char *)((void *)a1)) + 512;
    sub_140066dc0(((struct s_140066dc0_0 *)(v5)));
    v6 = ((char *)((void *)a1)) + 576;
    *(uint128_t *)local_d68 = *(uint128_t *)v5;
    sub_140066dc0(((struct s_140066dc0_0 *)(v6)));
    v7 = *(uint128_t *)v6;
    sub_144e2cc80(((struct s_1402b1050_0 *)(local_b98)));
    *(uint8_t *)&local_b98[72] = 4;
    sub_140514800(((struct s_1402b1050_0 *)(local_b98)), local_d68);
    local_ba8 = v7;
    sub_1411c77b0(((struct s_1402b1050_0 *)(local_b98)), &local_ba8);
    v8 = *(uint128_t *)local_d68;
    v9 = *(uint32_u *)&g_14a94fcac;
    local_c38 = v7;
    local_c28 = v8;
    sub_140515520(&local_bb8, &local_c28, &local_c38, 0, 0x3f800000, v9);
    v10 = local_bb8;
    v11 = *(uint32_u *)&g_14a94fcb0;
    local_c58 = v7;
    local_c48 = v8;
    local_c68 = v10;
    sub_1405148b0(&local_bc8, &local_c48, &local_c58, &local_c68, v11);
    v12 = local_bc8;
    v13 = *(float_u *)&g_1487657b0;
    v14 = *(float_u *)&g_1487657b8;
    *(uint128_t *)&local_d68[16] = v7;
    v15 = a1->f0x32c_32;
    v16 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v15 == 2) {
        v13 = as_f32(as_u32(v13) ^ 0x80000000);
        v14 = as_f32(as_u32(v14) ^ 0x80000000);
    }
    v17 = (uint128_t)as_u32(v13 * 0.63661975f);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v20, v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v24 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v19 & u128(0x100000001, 0x100000001);
    v26 = v_select32x4(v_eq32x4(v25, 0), v23, v24);
    v27 = v_select32x4(v_sub32x4(0, v25), v23, v24);
    v28 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_eq32x4(v28, v28);
    v30 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v28), v12);
    v31 = (uint128_t)as_u32(v14 * 0.63661975f);
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_ftosi_rtz32x4(v_fadd32x4((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v32));
    v34 = v_sitof32x4(v33);
    v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0)));
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v_fmul32x4(v35, v36), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
    v38 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v39 = v33 & u128(0x100000001, 0x100000001);
    v40 = v_select32x4(v_eq32x4(v39, 0), v37, v38);
    v41 = v_select32x4(v_sub32x4(0, v39), v37, v38);
    v42 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, v29) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
    v43 = *(uint32_u *)&g_1487657bc;
    v44 = v_shuffle32x4(v42, v42, 1, 0, 7, 7);
    v45 = v_fadd32x4(v30, v44);
    v46 = v_fmul32x4(v16, v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v47 = *(uint32_u *)&g_1487657b4;
    v48 = v_fmul32x4(v16, v_select32x4(v_eq32x4(v_sub32x4(v33, v29) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v49 = v_shuffle32x4(v48, v48, 1, 0, 7, 7);
    v50 = v_fadd32x4(v46, v49);
    sub_145149940(((struct s_1402b1050_0 *)(local_b98)), local_d88, 0);
    local_bd8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v44, v30), v45, 0, 4, 1, 5), v_shuffle32x4(v12, v45, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)local_d88);
    sub_1405147d0(((struct s_1402b1050_0 *)(local_b98)), &local_bd8);
    sub_145149940(((struct s_1402b1050_0 *)(local_b98)), local_d88, 3);
    local_be8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v49, v46), v50, 0, 4, 1, 5), v_shuffle32x4(v16, v50, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)local_d88);
    ((void (*)(FD_ANYARGS))sub_1411c7780)(local_b98, &local_be8, 3);
    v51 = *(uint32_u *)&local_b48[4];
    *(uint32_u *)&local_b48[4] = v51 + 1;
    v52 = (uint64_t)local_db8 + (uint64_t)v51 * 80;
    v53 = v52 + 640;
    sub_144e2cc80(((struct s_1402b1050_0 *)(v53)));
    v54 = *(v256_u *)local_b98;
    v55 = *(v256_u *)&local_b98[48];
    v56 = *(v256_u *)&local_b98[32];
    local_bf8 = 0;
    *(v256_u *)(v52 + 688) = v55;
    *(v256_u *)(v52 + 672) = v56;
    *(v256_u *)v53 = v54;
    local_c78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(((struct s_1402b1050_0 *)(local_b98)), local_d88, &local_bf8, &local_c78);
    if (*(float_u *)local_d88 > 0.4f) {
        v57 = ((uint64_t)(sub_1450bd950(*(uint32_u *)(a1->f0x10_64 + 156))));
        if (v57 != 0) {
            v58 = (void *)(v57 + 1840);
            v59 = (struct s_143480d80_34 *)sub_14125a630(v58);
            v60 = (struct s_143480d80_35 *)sub_14125baa0(v58);
            v61 = *(uint128_t *)(((char *)(a2)) + 192);
            v62 = *(uint128_t *)&local_d68[16];
            v63 = 1;
            local_d28 = 0;
            local_d38 = 0;
            if (v59 == NULL) {
                v64 = 1;
            } else {
                local_c08 = v61;
                sub_143bdbfc0(v59, ((struct s_14001b020_1 *)(local_d88)), &local_c08);
                sub_144f7ad70(v59->f0x8_32, v59->f0xc_8, &local_d48, ((struct s_140005a50_0 *)(((char *)((void *)v59)) + 16)));
                v65 = *(uint128_t *)local_d88;
                local_c98 = local_d48;
                local_c88 = v62;
                local_ca8 = v65;
                if ((uint8_t)sub_1434817f0(local_d68, &local_c88, &local_c98, &local_ca8, ((uint64_t)(&local_d28))) == 0) {
                    v64 = 1;
                } else {
                    v66 = v_fsub32x4(v62, *(uint128_u *)local_d68);
                    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    v70 = rsqrtps(v69);
                    local_d48 = *(uint128_t *)(((char *)((void *)a1)) + 624);
                    v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v_fmul32x4(v66, v65));
                    v64 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) > 0.0f);
                    sub_1434818c0(a1, ((struct s_140513ef0_32 *)(local_b48)), &local_d28, ((struct s_140907750_32 *)(v3)), ((uint64_t)(&local_d48)));
                }
            }
            if (v60 != NULL) {
                local_c18 = v61;
                sub_143bdbfc0(v60, ((struct s_14001b020_1 *)(local_d88)), &local_c18);
                sub_144f7ad70(v60->f0x8_32, v60->f0xc_8, &local_d48, ((struct s_140005a50_0 *)(((char *)((void *)v60)) + 16)));
                v72 = *(uint128_t *)local_d88;
                local_cc8 = local_d48;
                local_cb8 = v62;
                local_cd8 = v72;
                if ((uint8_t)sub_1434817f0(local_d68, &local_cb8, &local_cc8, &local_cd8, ((uint64_t)(&local_d38))) != 0) {
                    v73 = v_fsub32x4(v62, *(uint128_u *)local_d68);
                    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    v77 = rsqrtps(v76);
                    local_d48 = *(uint128_t *)(((char *)((void *)a1)) + 624);
                    v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v_fmul32x4(v73, v72));
                    v63 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) > 0.0f);
                    sub_1434818c0(a1, ((struct s_140513ef0_32 *)(local_b48)), &local_d38, ((struct s_140907750_32 *)(v3)), ((uint64_t)(&local_d48)));
                }
            }
            v79 = v64 & v63;
            sub_14354a240(((struct s_14014ede0_33 *)(local_d88)));
            *(uint32_u *)&local_d88[16] = 0;
            *(uint32_u *)&local_d88[24] = ((uint64_t)(v79 ^ 1) << 2) + 4;
            if (v79 == 0) {
                *(uint128_t *)local_d88 = *(uint128_t *)(((char *)((void *)a1)) + 560);
            }
            sub_14354a260(((struct s_140907750_32 *)(v3)), local_d88, 0);
        }
    }
    v80 = *(uint32_u *)&local_b48[4];
    if (v80 < 1) {
        v81 = (uint32_t)v80;
    } else {
        v82 = *(uint128_t *)(((char *)((void *)a1)) + 496);
        *(ptr_u *)&local_d68[16] = v4;
        v83 = v_fsub32x4(v82, *(uint128_u *)local_d68);
        v84 = (uint64_t)local_b38;
        v85 = 0;
        do {
            sub_145149940(((struct s_1402b1050_0 *)(v84)), local_d88, 0);
            local_ce8 = v_fadd32x4(v83, *(uint128_u *)local_d88);
            ((void (*)(FD_ANYARGS))sub_140514800)(v84, &local_ce8, 0);
            sub_145149940(((struct s_1402b1050_0 *)(v84)), local_d88, 3);
            local_cf8 = v_fadd32x4(v83, *(uint128_u *)local_d88);
            ((uint64_t (*)(FD_ANYARGS))sub_1411c77b0)(v84, &local_cf8, 3);
            sub_145149940(((struct s_1402b1050_0 *)(v84)), local_d88, 1);
            local_d08 = v_fadd32x4(v83, *(uint128_u *)local_d88);
            ((uint64_t (*)(FD_ANYARGS))sub_1405147d0)(v84, &local_d08, 1);
            sub_145149940(((struct s_1402b1050_0 *)(v84)), local_d88, 2);
            local_d18 = v_fadd32x4(v83, *(uint128_u *)local_d88);
            ((void (*)(FD_ANYARGS))sub_1411c7780)(v84, &local_d18, 2);
            v81 = *(int32_u *)&local_b48[4];
            v85 = v85 + 1;
            v84 = v84 + 80;
        } while (v85 < v81);
        v4 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_d68[16]));
    }
    if (__builtin_expect(!!((void *)local_b48 != v4), 0)) {
        v4->f0x4_32 = 0;
        if (__builtin_expect(!!((uint32_t)v81 != 0), 0)) {
            v86 = (uint32_t)v81;
            v87 = v86 << 4;
            if (v4->f0x0_32 < (uint32_t)v81) {
                v4->f0x0_32 = v81;
            }
            v88 = (uint64_t)local_b38;
            v89 = ((struct s_1402b1050_0 *)(((char *)((void *)v4)) + 16));
            v90 = v87 + (v86 << 6);
            do {
                v91 = v88 + 80;
                v92 = ((struct s_1402b1050_0 *)(((char *)((void *)v89)) + 80));
                sub_145419390(v89, ((struct s_1402b1050_0 *)(v88)));
                v88 = v91;
                v89 = v92;
                v90 = v90 - 80;
            } while (v90 != 0);
            v4->f0x4_32 = v81;
        }
        *(uint128_t *)(((char *)((void *)v4)) + 2576) = *(uint128_t *)&local_b38[2560];
        v4->f0xa20_64 = *(uint64_u *)&local_b38[2576];
        v4->f0xa28_8 = *(uint8_t *)&local_b38[2584];
    }
    v4->f0xa50_32 = *(uint32_u *)&local_b38[2624];
    *(v256_u *)(((char *)((void *)v4)) + 2608) = *(v256_u *)&local_b38[2592];
    return;
}

int8_t sub_1434817f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8;
    uint64_t v7;
    uint8_t v9;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(*(uint128_t *)a2, v1);
    v4 = v_fmul32x4(v2, *(uint128_u *)a3);
    local_48 = v3;
    local_38 = v1;
    v5 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    local_58 = v_shuffle32x4(v2, v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0, 1, 2, 4);
    v7 = sub_1450e7a40(&local_38, &local_48, ((struct s_140004550_0 *)(&local_58)), &local_5c, 0);
    v8 = local_5c;
    v9 = (uint8_t)((uint32_t)v_fcmp_ole32x4(0, v8) & (uint32_t)v_fcmp_ole32x4(v8, 0x3f800000)) & (uint8_t)v7;
    if (v9 == 1) {
        *(uint128_t *)a5 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v3, v1);
    }
    return v9;
}

void sub_1434818c0(struct class_146417250 *a1, struct s_144e2e750_0 *a2, void *a3, struct s_14354a260_0 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3;
    uint8_t local_e8[4];
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[28];
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[28];

    v1 = (void *)a5;
    local_98 = *(uint128_t *)a3;
    sub_144e2e750(a2, &local_98, local_88, &local_e0, ((uint64_t)(&local_dc)));
    sub_14354a240(((struct s_14014ede0_33 *)(local_b8)));
    v2 = local_e0;
    v3 = local_dc;
    *(uint32_u *)&local_b8[16] = v2;
    *(uint32_u *)&local_b8[24] = 8;
    *(uint128_t *)local_b8 = *(uint128_t *)v1;
    sub_14354a260(a4, local_b8, v3);
    sub_14354a240(((struct s_14014ede0_33 *)(local_b8)));
    *(uint32_u *)&local_b8[16] = v2;
    *(uint32_u *)&local_b8[24] = 16;
    sub_14354a260(a4, local_b8, v3);
    local_e4 = 0;
    sub_144e2ed90(a2, v3, v2, 0.0f, ((uint64_t)(local_c8)), ((uint64_t)(local_d8)), ((uint64_t)(&local_e4)), ((uint64_t)(local_e8)));
    sub_14354a240(((struct s_14014ede0_33 *)(local_78)));
    *(uint32_u *)&local_78[16] = local_e4;
    *(uint128_t *)local_78 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    *(uint32_u *)&local_78[24] = 8;
    sub_14354a260(a4, local_78, v3);
    return;
}

void sub_143481a20(struct s_143481a20_0 *a1)
{
    struct s_143481a20_32 *v1;
    struct s_143481a20_33 *v2;
    void *v3;
    struct s_143481a20_34 *v4;
    uint32_t v5;
    uint8_t local_2870[104];
    uint8_t local_2808[10174];

    __chkstk();
    v1 = (struct s_143481a20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143481a20_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x1a11_8 == 0) {
        v3 = ((char *)((void *)v2)) + 6304;
        sub_1405b7db0(((struct s_1405b7c30_0 *)(local_2808)));
        if (*(uint8_t *)&local_2808[10173] == 0) {
            sub_1405b8100(a1, ((struct s_1405b7c30_0 *)(local_2808)));
        }
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2->f0x1938_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v2)) + 6464)), ((struct s_140792d60_1 *)(((char *)((void *)a1)) + 1472)));
        *(uint128_u *)&local_2870[80] = 0;
        *(uint64_u *)&local_2870[96] = 0;
        sub_1405b8eb0(((struct s_1405b8eb0_0 *)(v3)), ((struct s_1405b91b0_1 *)(local_2808)), 1, ((struct s_14006be10_32 *)(local_2870)));
        sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2808)));
    }
    return;
}

void sub_143481b30(struct s_143481b30_0 *a1)
{
    struct s_143481b30_32 *v1;
    uint32_t v2;
    uint128_t v3;
    float v4;
    uint128_t local_18;

    v1 = (struct s_143481b30_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    if (v1->f0x630_16 > 2047) {
        v2 = v1->f0xd8_32;
        v3 = a1->f0x20_32;
        v4 = v1->f0x55c_f32 * 1.5f;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_140681030(((struct s_14067fcb0_0 *)(((char *)((void *)v1)) + 1552)), ((struct s_1400016d0_33 *)(v1->f0x10_64)), &local_18, v3, 0, 7, v2, v4);
        return;
    }
    sub_142025c40(v1, ((char *)((void *)a1)) + 16, a1->f0x20_32); return;
}

int32_t sub_143481bc0(struct class_14640f810 *a1, float a2)
{
    uint64_t rsi;
    uint32_t v1, v5, v10, v14;
    bool v2;
    uint64_t v3, v4, v12, v13;
    uint8_t v6, v8, v11;
    struct s_143481bc0_33 *v7;
    struct s_143481bc0_34 *v9;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = !((a1->f0x5e4_32 >> 24) & 1);
    v3 = sub_14526f780(v1);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        v5 = v1;
        v6 = 1;
    } else {
        v7 = (struct s_143481bc0_33 *)sub_145451dc0(((void *)(v3)));
        v8 = v7->f0x450_8;
        if ((v8 & 0x10) != 0) {
            if (__builtin_expect(!!((v8 & 8) != 0), 0)) {
                v5 = v1;
                v6 = 1;
                goto L_b10;
            }
            v9 = ((struct s_143481bc0_34 *)(((char *)((void *)v7)) + 584));
        } else {
            v9 = (struct s_143481bc0_34 *)sub_140a404f0(v7->f0x344_32);
            v6 = 1;
            if (v9 == NULL) {
                v5 = v1;
                goto L_b10;
            }
        }
        v10 = v9->f0x44_32;
        if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 0) != 0) {
            v11 = 0;
        } else {
            v11 = (v9->f0x3a_8 & 4) == 0;
        }
        v5 = *(uint32_u *)(a1->f0x10_64 + 156);
        v6 = (((int8_t)v10 < 0) | v11) & ((v9->f0x45_8 & 4) == 0);
    }
L_b10:
    v12 = sub_144f3aef0(v5);
    if (v12 != 0) {
        v13 = sub_1450e52e0(((void *)(v12 + 16)), 45);
        if ((uint32_t)v13 != 0) {
            v4 = (rsi & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)sub_1452da5b0((uint32_t)v13, *(uint32_u *)&g_14abbef40)) > -10.0f);
        }
    }
    if (v6 == 0) {
        v14 = 0;
    } else {
        v14 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (a2 > *(float_u *)(g_146171260 + ((uint64_t)v2 << 2))));
    }
    return v14;
}

void sub_143481cf0(float a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (uint128_t)as_u32(a1 * -0.01111111f);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(a1 * -0.017453292f);
    v4 = *(uint128_t *)a3;
    v5 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v2, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
    v17 = v_shuffle32x4(v15, v15, 1, 0, 7, 7);
    v18 = v_fadd32x4(v16, v17);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v17, v16), v18, 0, 4, 1, 5), v_shuffle32x4(v4, v18, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)a2 = *(uint128_t *)a3;
    return;
}

void sub_143481e90(void)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11;
    uint32_t v2, v12;
    uint64_t v3, v5, v13, v14;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_148765278;
    v2 = *(uint32_u *)&g_148765270;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b11;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 40;
                v8 = ((char *)(v7)) + 8;
                v9 = ((char *)(v7)) + 16;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v7)) + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 6);
                    v14 = 0;
                    do {
                        sub_140164010(((void *)(*(uint64_u *)(((char *)(v10)) + v14))));
                        v14 = v14 + 80;
                    } while (v13 != v14);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b11:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 656;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_148765278;
    }
    *(uint32_u *)&g_148765274 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148765270 = 0;
    *(uint64_u *)&g_148765278 = 0;
    return;
}

int8_t sub_143481fa0(struct class_14640f810 *a1, struct s_143481fa0_1 *a2)
{
    uint64_t v1;
    struct s_143482040_1 *v2;
    void *v3;
    uint128_t v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_140d27780(((struct s_140aa1750_0 *)(a1)), 18);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = (struct s_143482040_1 *)a2->f0x30_64;
    if (v2 != NULL) {
        if (a2->f0x38_64 != 0) {
            v3 = ((char *)((void *)a2)) + 32;
            sub_143482040(&local_38, v2, a2, v3);
            sub_143482040(&local_48, ((struct s_14006e3c0_1 *)(a2->f0x38_64)), a2, v3);
            v4 = v_fsub32x4(local_38, local_48);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            return 0.80999994f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        }
    }
    return 0;
}

void sub_143482040(void *a1, struct s_143482040_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a3;
    sub_143bdbfc0(a2, ((struct s_14001b020_1 *)(&local_38)), &local_48);
    sub_144f7ad70(a2->f0x8_32, a2->f0xc_8, &local_58, ((struct s_140005a50_0 *)(((char *)((void *)a2)) + 16)));
    v1 = local_58;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(v1, *(uint128_u *)a3);
    local_78 = local_38;
    local_68 = v1;
    local_88 = v3;
    local_98 = v2;
    sub_1434820f0(a1, &local_68, &local_78, ((struct s_140005030_32 *)(&local_88)), ((uint64_t)(&local_98)));
    return;
}

void sub_1434820f0(void *a1, void *a2, void *a3, struct s_1434820f0_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a4->f0x4_32;
    v2 = a4->f0x0_32;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a5;
    v5 = v_shuffle32x4(v_shuffle32x4(0, v_shuffle32x4(v1, v1, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 4, 1, 5);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, *(uint128_u *)a2), v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rcpps(v8);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v11, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v3), v4);
    return;
}

void sub_143482180(struct class_14640f810 *a1)
{
    struct s_143482180_33 *v1;
    struct s_1405b7a50_0 *v2;
    void *v3, *v4, *v6;
    struct s_143482180_34 *v5;

    v1 = (struct s_143482180_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1405b7a50_0 *)sub_145203960(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 434, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_1405b7a50(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)sub_145006cc0(v3);
    if (v4 != NULL) {
        v5 = (struct s_143482180_34 *)sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v5 != NULL) {
            v6 = (void *)v5->f0x1880_64;
            if (v6 != NULL) {
                sub_142d66b00(((struct s_142d66b00_0 *)(((char *)(v6)) + 0x7680)), v4); return;
            }
        }
    }
    return;
}

void sub_143482220(struct class_14640f810 *a1)
{
    struct s_143482220_32 *v1;
    uint32_t v2;

    v1 = (struct s_143482220_32 *)sub_140d273d0(((struct s_140aa1750_0 *)(a1)));
    if (v1 != NULL) {
        v2 = v1->f0xb8_32;
        if (((uint8_t)v2 & 4) != 0) {
            v1->f0xb8_32 = v2 & 0xfffffffb;
        }
    }
    return;
}
