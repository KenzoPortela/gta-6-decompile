#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459400f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/renderer/renderer_140caedb0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_141b46e70.h"
#include "americas/src/sub_story/game/physics/physics_141c67ec0.h"
#include "americas/src/sub_story/game/physics/physics_141c67f30.h"
#include "americas/src/sub_story/game/physics/physics_141c680f0.h"
#include "americas/src/sub_story/game/camera/camera_141c68170.h"
#include "americas/src/sub_story/game/physics/physics_141c68280.h"
#include "americas/src/sub_story/game/camera/camera_142f79110.h"
#include "americas/src/sub_story/game/camera/camera_142f79140.h"
#include "americas/src/sub_story/game/camera/camera_142f79170.h"
#include "americas/src/sub_story/game/camera/camera_142f791a0.h"
#include "americas/src/sub_story/game/camera/camera_142f791b0.h"
#include "americas/src/sub_story/game/camera/camera_142f791c0.h"
#include "americas/src/sub_story/game/camera/camera_142f791d0.h"
#include "americas/src/sub_story/game/camera/camera_142f791e0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/task/ai_1457696b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d94e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfbe0.h"
#include "americas/src/sub_story/game/audio/audio_145821590.h"
#include "americas/src/sub_story/game/network/network_14585f210.h"
#include "americas/src/sub_story/game/peds/peds_1458a3680.h"
#include "americas/src/sub_story/game/renderer/renderer_145964550.h"
#include "americas/src/sub_story/game/network/network_145a55830.h"
#include "americas/src/sub_story/game/peds/peds_145b73980.h"
#include "americas/src/sub_story/game/audio/audio_145d23e20.h"
#include "americas/src/sub_story/game/audio/audio_145d23e50.h"
#include "americas/src/sub_story/game/audio/audio_145d23e80.h"
#include "americas/src/sub_story/game/audio/audio_145d23eb0.h"

void sub_1459400f0(struct s_1459400f0_0 *a1, struct s_141c68280_0 *a2)
{
    struct s_140dcf790_0 *v1;

    sub_141b46e70(a1);
    v1 = (struct s_140dcf790_0 *)sub_1403c5d60(a1->f0x20_32);
    if (v1 != NULL) {
        sub_145940130(a1, v1);
    }
    sub_145940790(a1, a2);
    a1->f0x0_8 = 1;
    return;
}

uint64_t sub_145940130(struct s_141b46e90_0 *a1, struct s_140dcf790_0 *a2)
{
    void *v1;
    struct s_1403dbfb0_0 *v2;
    struct s_1403dbfb0_0 *v3;

    sub_141b46e90(a1);
    v1 = (void *)sub_140dcf790(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1403dbfb0_0 *)sub_141c68170(a1, 0);
    if (v2 != NULL) {
        sub_1403dbdb0(v1, v2, 0, 0);
    }
    v3 = (struct s_1403dbfb0_0 *)sub_141c68170(a1, 2);
    if (v3 != NULL) {
        return sub_1403dbdb0(v1, v3, 0, 2);
    }
    return (uint64_t)v3;
}

void sub_1459401b0(struct s_1459401b0_0 *a1, struct s_1459401b0_1 *a2, uint8_t a3)
{
    struct s_1459401b0_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a1->f0x10_64 != a2->f0x0_64 || a1->f0x1_8 != a3), 0)) {
        sub_14585f210(a1, 1);
        sub_141c67ec0((void *)a1 + 16, a2->f0x0_64, a2->f0x8_64);
        a1->f0x1_8 = a3;
        a1->f0xd_8 = a1->f0xd_8 & 0xfb;
    }
    v1 = (struct s_1459401b0_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1); return;
            }
        }
    }
    return;
}

int8_t sub_145940230(uint32_t a1)
{
    struct s_145940230_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1499a9fe0;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        return 0;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 != NULL) {
        return *(uint8_t *)(v5 + v2 * v1->f0x8_32 + 16) & 1;
    }
    return 0;
}

void sub_145940280(struct s_145940280_0 *a1, struct s_145940280_1 *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    a1->f0x8_64 = v1 & 0xffefefffffffffff;
    if (a2 != NULL) {
        a1->f0x3_8 = (a2->f0xd0_32 & 0x1fc0000) == 0x80000;
        v2 = v1 & 0xffefec7fffffffff;
        a1->f0x38_32 = a2->f0x798_32;
        a1->f0x40_32 = a2->f0x9d0_32;
        a1->f0x44_32 = a2->f0xaf8_32;
        a1->f0x48_32 = a2->f0xb10_32;
        a1->f0x8_64 = (a2->f0x150_32 >> 11) & 1 ? v2 | 0x1000000000000 : v1 & 0xffeeec7fffffffff;
        a1->f0x8_64 = v2;
    }
    return;
}

void *sub_145940320(struct s_145940320_0 *a1)
{
    struct s_1459403e0_0 *v1;
    uint32_t v2, v3, v8;
    uint64_t v4, v5, v6;
    struct s_145940320_32 *v7;
    uint128_t local_38;

    v1 = (struct s_1459403e0_0 *)a1->f0x6e0_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v2 = a1->f0xd0_32;
    v1 = (struct s_1459403e0_0 *)sub_144f97130(1520);
    if (v1 != NULL) {
        v3 = v2 & 0x1fc0000;
        v4 = sub_141c680f0(a1);
        v5 = a1->f0x150_64;
        v6 = sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
        v7 = (struct s_145940320_32 *)a1->f0x6d8_64;
        local_38 = *(uint128_t *)((void *)a1 + 1744);
        if (v7 != NULL) {
            v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
        }
        sub_1459403e0(v1, &local_38, v6, (uint8_t)((uint32_t)(v5 >> 38) & 1), (uint8_t)v4, v3 == 0x80000);
    }
    a1->f0x6e0_64 = (uint64_t)v1;
    return (void *)v1;
}

struct s_1459403e0_0 *sub_1459403e0(struct s_1459403e0_0 *a1, struct s_1459403e0_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3;
    struct s_1459403e0_32 *v4, *v9;
    uint32_t v5, v6, v8, v10, v11;
    struct s_1459403e0_33 *v7;

    v1 = a5;
    v2 = a6;
    v3 = (a3 & 0xffffffffffffff00) | v1;
    a1->f0x0_8 = 0;
    a1->f0x1_8 = a4;
    a1->f0x2_8 = v1;
    a1->f0x3_8 = v2;
    a1->f0x4_32 = 0;
    v4 = (struct s_1459403e0_32 *)a2->f0x8_64;
    a1->f0x8_64 = 0;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)a2;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
    }
    a1->f0x20_32 = 0x1ffff;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v6 = 0x1ffff;
    } else {
        v7 = *(ptr_u *)&g_1499a9fe0;
        v3 = v7->f0x8_32;
        v8 = (uint32_t)((a3 - v7->f0x0_64) / v3) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0x20_32 = v6;
    a1->f0x38_64 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    *(uint64_u *)((void *)a1 + 64) = 0x800000005;
    *(uint64_u *)((void *)a1 + 72) = 0xffffffff;
    sub_14528eee0((void *)a1 + 80);
    sub_14528eee0((void *)a1 + 104);
    sub_14528eee0((void *)a1 + 128);
    sub_14528eee0((void *)a1 + 152);
    sub_14528eee0((void *)a1 + 176);
    sub_14528eee0((void *)a1 + 200);
    sub_14528eee0((void *)a1 + 224);
    sub_14528eee0((void *)a1 + 248);
    sub_14528eee0((void *)a1 + 272);
    sub_14528eee0((void *)a1 + 296);
    sub_14528eee0((void *)a1 + 320);
    sub_14528eee0((void *)a1 + 344);
    sub_14528eee0((void *)a1 + 368);
    sub_14528eee0((void *)a1 + 392);
    sub_14528eee0((void *)a1 + 416);
    sub_14528eee0((void *)a1 + 440);
    sub_14528eee0((void *)a1 + 464);
    sub_14528eee0((void *)a1 + 488);
    sub_14528eee0((void *)a1 + 512);
    sub_14528eee0((void *)a1 + 536);
    sub_14528eee0((void *)a1 + 560);
    sub_14528eee0((void *)a1 + 584);
    sub_14528eee0((void *)a1 + 608);
    sub_14528eee0((void *)a1 + 632);
    sub_14528eee0((void *)a1 + 656);
    sub_14528eee0((void *)a1 + 680);
    sub_14528eee0((void *)a1 + 704);
    sub_14528eee0((void *)a1 + 728);
    sub_14528eee0((void *)a1 + 752);
    sub_14528eee0((void *)a1 + 776);
    sub_14528eee0((void *)a1 + 800);
    sub_14528eee0((void *)a1 + 824);
    sub_14528eee0((void *)a1 + 848);
    sub_14528eee0((void *)a1 + 872);
    sub_14528eee0((void *)a1 + 896);
    sub_1408e4be0((void *)a1 + 920);
    sub_1408e4be0((void *)a1 + 944);
    sub_1408e4be0((void *)a1 + 968);
    sub_1408e4be0((void *)a1 + 992);
    sub_1408e4be0((void *)a1 + 1016);
    sub_1408e4be0((void *)a1 + 1040);
    sub_1408e4be0((void *)a1 + 1064);
    sub_1408e4be0((void *)a1 + 1088);
    sub_1408e4be0((void *)a1 + 1112);
    sub_1408e4be0((void *)a1 + 1136);
    sub_1408e4be0((void *)a1 + 1160);
    sub_1408e4be0((void *)a1 + 1184);
    sub_1408e4be0((void *)a1 + 1208);
    sub_1408e4be0((void *)a1 + 1232);
    sub_1408e4be0((void *)a1 + 1256);
    sub_1408e4be0((void *)a1 + 1280);
    sub_1408e4be0((void *)a1 + 1304);
    sub_1408e4be0((void *)a1 + 1328);
    sub_1408e4be0((void *)a1 + 1352);
    sub_1408e4be0((void *)a1 + 1376);
    sub_1408e4be0((void *)a1 + 1400);
    sub_1408e4be0((void *)a1 + 1424);
    sub_1408e4be0((void *)a1 + 1448);
    sub_1408e4be0((void *)a1 + 1472);
    sub_1408e4be0((void *)a1 + 1496);
    v9 = (struct s_1459403e0_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9, u128(0xffffffff, 0x800000005), v3);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    return a1;
}

void sub_145940790(struct s_145940790_0 *a1, struct s_141c68280_0 *a2)
{
    uint64_t rax;
    struct s_145940790_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v120;
    struct s_145940790_33 *v3;
    void *v8, *v9, *v10, *v127;
    uint64_t v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41, v43, v45,
        v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75, v77, v79, v81, v83,
        v85, v87, v89, v91, v93, v95, v97, v99, v101, v103, v105, v107, v109, v111, v113, v119, v122,
        v125, v126, v129, v131, v133, v135;
    uint128_t v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44, v46,
        v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76, v78, v80, v82, v84,
        v86, v88, v90, v92, v94, v96, v98, v100, v102, v104, v106, v108, v110, v112, v118, v121, v124,
        v128, v130, v132, v134;
    struct s_145940790_35 *v114;
    uint8_t v115;
    struct s_142f794c0_0 *v116;
    struct s_145940790_34 *v117;
    uint16_t v123;
    uint64_t local_7c8;
    uint8_t local_7c0[56];
    uint8_t local_788[32];
    uint8_t local_768[32];
    uint8_t local_748[32];
    uint8_t local_728[32];
    uint8_t local_708[32];
    uint8_t local_6e8[32];
    uint8_t local_6c8[32];
    uint8_t local_6a8[32];
    uint8_t local_688[32];
    uint8_t local_668[32];
    uint8_t local_648[32];
    uint8_t local_628[32];
    uint8_t local_608[32];
    uint8_t local_5e8[32];
    uint8_t local_5c8[32];
    uint8_t local_5a8[32];
    uint8_t local_588[32];
    uint8_t local_568[32];
    uint8_t local_548[32];
    uint8_t local_528[32];
    uint8_t local_508[32];
    uint8_t local_4e8[32];
    uint8_t local_4c8[32];
    uint8_t local_4a8[32];
    uint8_t local_488[32];
    uint8_t local_468[32];
    uint8_t local_448[32];
    uint8_t local_428[32];
    uint8_t local_408[32];
    uint8_t local_3e8[32];
    uint8_t local_3c8[32];
    uint8_t local_3a8[32];
    uint8_t local_388[32];
    uint8_t local_368[32];
    uint8_t local_348[32];
    uint8_t local_328[32];
    uint8_t local_308[32];
    uint8_t local_2e8[32];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_145940790_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x20_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_1499a9fe0;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff) {
            rax = v4;
        } else {
            v6 = v3->f0x30_32;
            v7 = v5 & v6;
            if (v7 != v6) {
                rax = v4;
            } else {
                v8 = (void *)v3->f0x0_64;
                if (v8 != NULL) {
                    v9 = v8 + v4 * v3->f0x8_32;
                    v10 = *(ptr_u *)v9;
                    *(ptr_u *)&local_7c0[40] = v9;
                    VTCALL(v10, 114)(v9, v1, v7);
                    *(uint32_u *)&local_7c0[36] = 0;
                    goto L_b6;
                }
                rax = v4;
            }
        }
    }
    *(uint64_u *)&local_7c0[40] = 0;
    *(uint32_u *)&local_7c0[36] = (rax & 0xffffffffffffff00) | 1;
L_b6:
    v11 = sub_141c68280(a2);
    *(ptr_u *)&local_7c0[48] = a2;
    if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
        local_7c8 = (uint64_t)sub_142f79110;
        sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
        *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
        v12 = *(uint128_u *)local_7c0;
        v13 = *(uint64_u *)&local_7c0[24];
        *(uint64_u *)&local_68[24] = v13;
        *(uint64_u *)&local_68[16] = *(uint64_u *)&local_7c0[16];
        *(uint128_u *)local_68 = v12;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 1496, 0x7d74fc54, local_68, 0);
    } else {
        local_7c8 = (uint64_t)sub_1457d94e0;
        sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
        *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
        v14 = *(uint128_u *)local_7c0;
        v15 = *(uint64_u *)&local_7c0[24];
        *(uint64_u *)&local_88[24] = v15;
        *(uint64_u *)&local_88[16] = *(uint64_u *)&local_7c0[16];
        *(uint128_u *)local_88 = v14;
        sub_140a53050(v1->f0x50_64, (void *)a1 + 104, 0xe3c8bcc0, local_88, 1, 0);
    }
    local_7c8 = (uint64_t)sub_1457dfbe0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v16 = *(uint128_u *)local_7c0;
    v17 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_a8[24] = v17;
    *(uint128_u *)local_a8 = v16;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 80, 0xfe8e637, local_a8, 1, 0);
    local_7c8 = (uint64_t)sub_142f79140;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v18 = *(uint128_u *)local_7c0;
    v19 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_c8[24] = v19;
    *(uint128_u *)local_c8 = v18;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 176, 0xea1fa17c, local_c8, 0, 0);
    local_7c8 = (uint64_t)sub_142f79170;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v20 = *(uint128_u *)local_7c0;
    v21 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_e8[24] = v21;
    *(uint128_u *)local_e8 = v20;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 200, 0x32abd2a0, local_e8, 1, 0);
    local_7c8 = (uint64_t)sub_142f791a0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v22 = *(uint128_u *)local_7c0;
    v23 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_108[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_108[24] = v23;
    *(uint128_u *)local_108 = v22;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 416, 0x37351f26, local_108, 1, 0);
    local_7c8 = (uint64_t)sub_142f791b0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v24 = *(uint128_u *)local_7c0;
    v25 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_128[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_128[24] = v25;
    *(uint128_u *)local_128 = v24;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 440, 0x5c5e314c, local_128, 1, 0);
    local_7c8 = (uint64_t)sub_142f791c0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v26 = *(uint128_u *)local_7c0;
    v27 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_148[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_148[24] = v27;
    *(uint128_u *)local_148 = v26;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 824, 0xfd01a3a8, local_148, 0, 0);
    local_7c8 = (uint64_t)sub_142f791d0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v28 = *(uint128_u *)local_7c0;
    v29 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_168[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_168[24] = v29;
    *(uint128_u *)local_168 = v28;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 848, 0x9ba4da7, local_168, 1, 0);
    local_7c8 = (uint64_t)sub_142f791e0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v30 = *(uint128_u *)local_7c0;
    v31 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_188[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_188[24] = v31;
    *(uint128_u *)local_188 = v30;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 536, 0x7d4ba488, local_188, 0, 1);
    local_7c8 = (uint64_t)sub_142f791f0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v32 = *(uint128_u *)local_7c0;
    v33 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_1a8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_1a8[24] = v33;
    *(uint128_u *)local_1a8 = v32;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 584, 0x219926c6, local_1a8, 0, 1);
    local_7c8 = (uint64_t)sub_142f79200;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v34 = *(uint128_u *)local_7c0;
    v35 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_1c8[24] = v35;
    *(uint128_u *)local_1c8 = v34;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 608, 0xbef83f1b, local_1c8, 0, 1);
    local_7c8 = (uint64_t)sub_142f79210;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v36 = *(uint128_u *)local_7c0;
    v37 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_1e8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_1e8[24] = v37;
    *(uint128_u *)local_1e8 = v36;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 776, 0x6a287745, local_1e8, 0, 1);
    local_7c8 = (uint64_t)sub_142f79220;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v38 = *(uint128_u *)local_7c0;
    v39 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_208[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_208[24] = v39;
    *(uint128_u *)local_208 = v38;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 800, 0x7a5e4819, local_208, 0, 1);
    local_7c8 = (uint64_t)sub_142f79230;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v40 = *(uint128_u *)local_7c0;
    v41 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_228[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_228[24] = v41;
    *(uint128_u *)local_228 = v40;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 392, 0xe8703510, local_228, 1, 0);
    local_7c8 = (uint64_t)sub_1403b78e0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v42 = *(uint128_u *)local_7c0;
    v43 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_248[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_248[24] = v43;
    *(uint128_u *)local_248 = v42;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 872, 0x4977ab78, local_248, 1, 2);
    local_7c8 = (uint64_t)sub_142f79260;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v44 = *(uint128_u *)local_7c0;
    v45 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_268[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_268[24] = v45;
    *(uint128_u *)local_268 = v44;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 896, 0x14c9d21c, local_268, 1, 1);
    local_7c8 = (uint64_t)sub_1403b6690;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v46 = *(uint128_u *)local_7c0;
    v47 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_288[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_288[24] = v47;
    *(uint128_u *)local_288 = v46;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 632, 0xc67ed39a, local_288, 1, 1);
    local_7c8 = (uint64_t)sub_1403b6690;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v48 = *(uint128_u *)local_7c0;
    v49 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_2a8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_2a8[24] = v49;
    *(uint128_u *)local_2a8 = v48;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 656, 0xac81992e, local_2a8, 1, 1);
    local_7c8 = (uint64_t)sub_1403b6690;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v50 = *(uint128_u *)local_7c0;
    v51 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_2c8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_2c8[24] = v51;
    *(uint128_u *)local_2c8 = v50;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 680, 0x1214bd43, local_2c8, 1, 1);
    local_7c8 = (uint64_t)sub_1403b6690;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v52 = *(uint128_u *)local_7c0;
    v53 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_2e8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_2e8[24] = v53;
    *(uint128_u *)local_2e8 = v52;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 704, 0x849365d9, local_2e8, 1, 1);
    local_7c8 = (uint64_t)sub_1403b6690;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v54 = *(uint128_u *)local_7c0;
    v55 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_308[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_308[24] = v55;
    *(uint128_u *)local_308 = v54;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 728, 0x9ac699d7, local_308, 1, 1);
    local_7c8 = (uint64_t)sub_1403b6690;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v56 = *(uint128_u *)local_7c0;
    v57 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_328[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_328[24] = v57;
    *(uint128_u *)local_328 = v56;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 752, 0x9815ec61, local_328, 1, 1);
    if (*(uint8_t *)&g_149e43e42 == 1) {
        local_7c8 = (uint64_t)sub_145964550;
        sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
        *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
        v58 = *(uint128_u *)local_7c0;
        v59 = *(uint64_u *)&local_7c0[24];
        *(uint64_u *)&local_348[16] = *(uint64_u *)&local_7c0[16];
        *(uint64_u *)&local_348[24] = v59;
        *(uint128_u *)local_348 = v58;
        sub_140a53050(v1->f0x50_64, (void *)a1 + 224, 0x72c16ffb, local_348, 1, 0);
        local_7c8 = (uint64_t)sub_145821590;
        sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
        *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
        v60 = *(uint128_u *)local_7c0;
        v61 = *(uint64_u *)&local_7c0[24];
        *(uint64_u *)&local_368[16] = *(uint64_u *)&local_7c0[16];
        *(uint64_u *)&local_368[24] = v61;
        *(uint128_u *)local_368 = v60;
        sub_140a53050(v1->f0x50_64, (void *)a1 + 248, 0x726eeb4b, local_368, 1, 0);
        local_7c8 = (uint64_t)sub_142f79270;
        sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
        *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
        v62 = *(uint128_u *)local_7c0;
        v63 = *(uint64_u *)&local_7c0[24];
        *(uint64_u *)&local_388[16] = *(uint64_u *)&local_7c0[16];
        *(uint64_u *)&local_388[24] = v63;
        *(uint128_u *)local_388 = v62;
        sub_140a53050(v1->f0x50_64, (void *)a1 + 272, 0x9ca35cd9, local_388, 1, 0);
        local_7c8 = (uint64_t)sub_145d23e20;
        sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
        *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
        v64 = *(uint128_u *)local_7c0;
        v65 = *(uint64_u *)&local_7c0[24];
        *(uint64_u *)&local_3a8[16] = *(uint64_u *)&local_7c0[16];
        *(uint64_u *)&local_3a8[24] = v65;
        *(uint128_u *)local_3a8 = v64;
        sub_140a53050(v1->f0x50_64, (void *)a1 + 296, 0x6da3ca4f, local_3a8, 1, 0);
        local_7c8 = (uint64_t)sub_145d23e50;
        sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
        *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
        v66 = *(uint128_u *)local_7c0;
        v67 = *(uint64_u *)&local_7c0[24];
        *(uint64_u *)&local_3c8[16] = *(uint64_u *)&local_7c0[16];
        *(uint64_u *)&local_3c8[24] = v67;
        *(uint128_u *)local_3c8 = v66;
        sub_140a53050(v1->f0x50_64, (void *)a1 + 320, 0x1c8700ea, local_3c8, 1, 0);
        local_7c8 = (uint64_t)sub_145d23e80;
        sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
        *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
        v68 = *(uint128_u *)local_7c0;
        v69 = *(uint64_u *)&local_7c0[24];
        *(uint64_u *)&local_3e8[16] = *(uint64_u *)&local_7c0[16];
        *(uint64_u *)&local_3e8[24] = v69;
        *(uint128_u *)local_3e8 = v68;
        sub_140a53050(v1->f0x50_64, (void *)a1 + 344, 0xcd1b5da1, local_3e8, 1, 0);
        local_7c8 = (uint64_t)sub_145d23eb0;
        sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
        *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
        v70 = *(uint128_u *)local_7c0;
        v71 = *(uint64_u *)&local_7c0[24];
        *(uint64_u *)&local_408[16] = *(uint64_u *)&local_7c0[16];
        *(uint64_u *)&local_408[24] = v71;
        *(uint128_u *)local_408 = v70;
        sub_140a53050(v1->f0x50_64, (void *)a1 + 368, 0xda922b2e, local_408, 1, 0);
    }
    local_7c8 = (uint64_t)sub_1457696b0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v72 = *(uint128_u *)local_7c0;
    v73 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_428[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_428[24] = v73;
    *(uint128_u *)local_428 = v72;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 920, 0x550a14cf, local_428, 1);
    local_7c8 = (uint64_t)sub_1403b7290;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v74 = *(uint128_u *)local_7c0;
    v75 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_448[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_448[24] = v75;
    *(uint128_u *)local_448 = v74;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 944, 0xeb04b18e, local_448, 1);
    local_7c8 = (uint64_t)sub_1403be7d0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v76 = *(uint128_u *)local_7c0;
    v77 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_468[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_468[24] = v77;
    *(uint128_u *)local_468 = v76;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 968, 0x5f9531c, local_468, 1);
    local_7c8 = (uint64_t)sub_1457dcaa0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v78 = *(uint128_u *)local_7c0;
    v79 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_488[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_488[24] = v79;
    *(uint128_u *)local_488 = v78;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 992, 0x961f6ea6, local_488, 1);
    local_7c8 = (uint64_t)sub_1403bdb30;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v80 = *(uint128_u *)local_7c0;
    v81 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_4a8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_4a8[24] = v81;
    *(uint128_u *)local_4a8 = v80;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1016, 0x67a63b65, local_4a8, 1);
    local_7c8 = (uint64_t)sub_142f792a0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v82 = *(uint128_u *)local_7c0;
    v83 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_4c8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_4c8[24] = v83;
    *(uint128_u *)local_4c8 = v82;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1040, 0x17b01cf4, local_4c8, 1);
    local_7c8 = (uint64_t)sub_142f792b0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v84 = *(uint128_u *)local_7c0;
    v85 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_4e8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_4e8[24] = v85;
    *(uint128_u *)local_4e8 = v84;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1088, 0x8e9da964, local_4e8, 1);
    local_7c8 = (uint64_t)sub_145b73980;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v86 = *(uint128_u *)local_7c0;
    v87 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_508[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_508[24] = v87;
    *(uint128_u *)local_508 = v86;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1184, 0xafad5cd3, local_508, 1);
    local_7c8 = (uint64_t)sub_142f792c0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v88 = *(uint128_u *)local_7c0;
    v89 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_528[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_528[24] = v89;
    *(uint128_u *)local_528 = v88;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1208, 0xcfa294d0, local_528, 1);
    local_7c8 = (uint64_t)sub_142f792f0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v90 = *(uint128_u *)local_7c0;
    v91 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_548[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_548[24] = v91;
    *(uint128_u *)local_548 = v90;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1136, 0x327fc5, local_548, 1);
    local_7c8 = (uint64_t)sub_142f79300;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v92 = *(uint128_u *)local_7c0;
    v93 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_568[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_568[24] = v93;
    *(uint128_u *)local_568 = v92;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1472, 0x9e320368, local_568, 1);
    local_7c8 = (uint64_t)sub_142f79330;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v94 = *(uint128_u *)local_7c0;
    v95 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_588[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_588[24] = v95;
    *(uint128_u *)local_588 = v94;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1160, 0x2556ce65, local_588, 1);
    local_7c8 = (uint64_t)sub_1458a3680;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v96 = *(uint128_u *)local_7c0;
    v97 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_5a8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_5a8[24] = v97;
    *(uint128_u *)local_5a8 = v96;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1232, 0x313417be, local_5a8, 1);
    local_7c8 = (uint64_t)sub_142f79340;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v98 = *(uint128_u *)local_7c0;
    v99 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_5c8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_5c8[24] = v99;
    *(uint128_u *)local_5c8 = v98;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1256, 0xbc94a1d4, local_5c8, 1);
    local_7c8 = (uint64_t)sub_142f79370;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v100 = *(uint128_u *)local_7c0;
    v101 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_5e8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_5e8[24] = v101;
    *(uint128_u *)local_5e8 = v100;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1280, 0xb4ee6b5d, local_5e8, 1);
    local_7c8 = (uint64_t)sub_142f793a0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v102 = *(uint128_u *)local_7c0;
    v103 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_608[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_608[24] = v103;
    *(uint128_u *)local_608 = v102;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1304, 0xf96ab6e4, local_608, 1);
    local_7c8 = (uint64_t)sub_142f793d0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v104 = *(uint128_u *)local_7c0;
    v105 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_628[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_628[24] = v105;
    *(uint128_u *)local_628 = v104;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1328, 0xe006b273, local_628, 1);
    local_7c8 = (uint64_t)sub_142f79400;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v106 = *(uint128_u *)local_7c0;
    v107 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_648[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_648[24] = v107;
    *(uint128_u *)local_648 = v106;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1352, 0xc38bdab2, local_648, 1);
    local_7c8 = (uint64_t)sub_142f79430;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v108 = *(uint128_u *)local_7c0;
    v109 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_668[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_668[24] = v109;
    *(uint128_u *)local_668 = v108;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1376, 0x5c5b897f, local_668, 1);
    local_7c8 = (uint64_t)sub_142f79460;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v110 = *(uint128_u *)local_7c0;
    v111 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_688[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_688[24] = v111;
    *(uint128_u *)local_688 = v110;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1400, 0x1be51067, local_688, 1);
    local_7c8 = (uint64_t)sub_142f79490;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v112 = *(uint128_u *)local_7c0;
    v113 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_6a8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_6a8[24] = v113;
    *(uint128_u *)local_6a8 = v112;
    sub_140a53010(v1->f0x50_64, (void *)a1 + 1424, 0x8586946, local_6a8, 1);
    if (__builtin_expect(!!(*(uint8_t *)&local_7c0[36] != 0), 0)) {
        v114 = *(ptr_u *)&local_7c0[48];
        v115 = 0;
        v116 = NULL;
    } else {
        v117 = *(ptr_u *)&local_7c0[40];
        v114 = *(ptr_u *)&local_7c0[48];
        v115 = v117->f0x10_8 & 1;
        v116 = (struct s_142f794c0_0 *)v117->f0x2238_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_1459422e0(v114, v115) == 0), 0)) {
        if ((uint8_t)sub_142f794c0(v116, v115) == 0) goto L_b14;
    }
    local_7c8 = (uint64_t)sub_142f794e0;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v118 = *(uint128_u *)local_7c0;
    v119 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_6c8[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_6c8[24] = v119;
    *(uint128_u *)local_6c8 = v118;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 560, 0xa365888b, local_6c8, 1, 1);
L_b14:
    if (__builtin_expect(!!(v114 != NULL), 0)) {
        v120 = v114->f0x130_32;
        if ((int8_t)v120 < 0) {
            local_7c8 = (uint64_t)sub_142f794f0;
            sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
            *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
            v121 = *(uint128_u *)local_7c0;
            v122 = *(uint64_u *)&local_7c0[24];
            *(uint64_u *)&local_6e8[16] = *(uint64_u *)&local_7c0[16];
            *(uint64_u *)&local_6e8[24] = v122;
            *(uint128_u *)local_6e8 = v121;
            sub_140a53050(v1->f0x50_64, (void *)a1 + 128, 0x13ab8ba7, local_6e8, 0, 0);
            v123 = v114->f0x130_32;
        } else {
            v123 = v120;
        }
        if ((v123 >> 8) & 1) {
            local_7c8 = (uint64_t)sub_142f79520;
            sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
            *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
            v124 = *(uint128_u *)local_7c0;
            v125 = *(uint64_u *)&local_7c0[24];
            *(uint64_u *)&local_708[16] = *(uint64_u *)&local_7c0[16];
            *(uint64_u *)&local_708[24] = v125;
            *(uint128_u *)local_708 = v124;
            sub_140a53050(v1->f0x50_64, (void *)a1 + 152, 0xae2f7dc0, local_708, 0, 0);
        }
        v126 = VCALL(v114, 5)(v114);
        if ((uint8_t)sub_14138dc70((uint32_t)v126) != 0) {
            v127 = *(ptr_u *)((void *)v114 + ((uint64_t)(v115 ^ 1) << 3) + 752);
            if (v127 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v127, 1))(v127, 0xe4beb293)   != 0) {
                    local_7c8 = (uint64_t)sub_142f79550;
                    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
                    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
                    v128 = *(uint128_u *)local_7c0;
                    v129 = *(uint64_u *)&local_7c0[24];
                    *(uint64_u *)&local_728[16] = *(uint64_u *)&local_7c0[16];
                    *(uint64_u *)&local_728[24] = v129;
                    *(uint128_u *)local_728 = v128;
                    sub_140a53050(v1->f0x50_64, (void *)a1 + 512, 0x58d7ed49, local_728, 1, 0);
                }
            }
            if ((v114->f0x328_32 & 6) == 2) {
                local_7c8 = (uint64_t)sub_142f79560;
                sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
                *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
                v130 = *(uint128_u *)local_7c0;
                v131 = *(uint64_u *)&local_7c0[24];
                *(uint64_u *)&local_748[16] = *(uint64_u *)&local_7c0[16];
                *(uint64_u *)&local_748[24] = v131;
                *(uint128_u *)local_748 = v130;
                sub_140a53010(v1->f0x50_64, (void *)a1 + 1112, 0x53dc99e0, local_748, 1);
            }
        }
        if (v114->f0x200_64 != 0) {
            local_7c8 = (uint64_t)sub_142f79570;
            sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
            *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
            v132 = *(uint128_u *)local_7c0;
            v133 = *(uint64_u *)&local_7c0[24];
            *(uint64_u *)&local_768[16] = *(uint64_u *)&local_7c0[16];
            *(uint64_u *)&local_768[24] = v133;
            *(uint128_u *)local_768 = v132;
            sub_140a53050(v1->f0x50_64, (void *)a1 + 488, 0x2704b740, local_768, 0, 0);
        }
    }
    local_7c8 = (uint64_t)sub_145a55830;
    sub_144dd57c0(local_7c0, a1, 0, &local_7c8, 8);
    *(ptr_u *)&local_7c0[24] = (void *)sub_1403b4dc0;
    v134 = *(uint128_u *)local_7c0;
    v135 = *(uint64_u *)&local_7c0[24];
    *(uint64_u *)&local_788[16] = *(uint64_u *)&local_7c0[16];
    *(uint64_u *)&local_788[24] = v135;
    *(uint128_u *)local_788 = v134;
    sub_140a53050(v1->f0x50_64, (void *)a1 + 464, 0x39958261, local_788, 0, 1);
    return;
}

int32_t sub_1459422e0(struct s_1459422e0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL || a2 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x1b0_16 != 0;
    }
    return v1;
}
