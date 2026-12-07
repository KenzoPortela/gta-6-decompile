#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400313f0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140193290.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_1402e3010.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_14044b7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/scene/scene_140874660.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/physics/physics_1409f47d0.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/peds/peds_140a5cab0.h"
#include "americas/src/sub_story/game/peds/peds_140a5cb10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/script/script_140c21050.h"
#include "americas/src/sub_story/game/scene/scene_140eca500.h"
#include "americas/src/sub_story/game/audio/audio_1410787e0.h"
#include "americas/src/sub_story/game/audio/audio_1410d51d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411707d0.h"
#include "americas/src/sub_story/game/scene/scene_141581c60.h"
#include "americas/src/sub_story/game/scene/scene_141581eb0.h"
#include "americas/src/sub_story/game/scene/scene_141582270.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_1416e8870.h"
#include "americas/src/sub_story/game/network/network_1416e8a20.h"
#include "americas/src/sub_story/game/network/network_1416e8c90.h"
#include "americas/src/sub_story/game/network/network_1416e8fa0.h"
#include "americas/src/sub_story/game/peds/peds_1419220e0.h"
#include "americas/src/sub_story/game/peds/peds_141922310.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/peds/peds_141fab670.h"
#include "americas/src/sub_story/game/peds/peds_141fab680.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_1451a31f0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3310.h"
#include "americas/src/sub_story/game/peds/peds_1456a50e0.h"
#include "americas/src/sub_story/game/peds/peds_1456ecbe0.h"
#include "americas/src/sub_story/game/peds/peds_1456ecd00.h"
#include "americas/src/sub_story/game/peds/peds_1457b78b0.h"
#include "americas/src/sub_story/game/peds/peds_145a2d1a0.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"
#include "americas/src/sub_story/game/peds/peds_145bb3aa0.h"
#include "americas/src/sub_story/game/peds/peds_145ccc180.h"

void sub_1427cc380(void)
{
    struct s_1415e6800_0 *v1;
    struct s_1427cc380_33 *v2;
    uint64_t v3;

    sub_1456ecd00(&g_14a9d7b18);
    *(uint16_u *)&g_14a9d7b90 = (uint16_t)sub_1408e8930(0xe2056093, 0);
    *(uint16_u *)&g_14a9d7b92 = (uint16_t)sub_1408e8930(0xb2d1c3bc, 0);
    *(uint16_u *)&g_14a9d7b94 = (uint16_t)sub_1408e8930(0x931abf75, 0);
    v1 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v1);
    *(ptr_u *)&g_14a9d7ba8 = v1;
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v1, 2, 2047, 32, 1, 0, 8, 45, 0)   != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != -1) {
        __trap("bp");
    }
    return;
}

void sub_1427cc490(void)
{
    struct s_1427cc490_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;

    v1 = *(ptr_u *)&g_14a9d7ba8;
    if (v1 == NULL) {
        *(uint64_u *)&g_14a9d7ba8 = 0;
        return;
    }
    v2 = (struct s_144faf600_0 *)v1->f0x0_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        v1->f0x0_64 = 0;
    }
    v3 = (struct s_144faf600_0 *)v1->f0x8_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        v1->f0x8_64 = 0;
    }
    v4 = (struct s_144faf600_0 *)v1->f0x10_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        v1->f0x10_64 = 0;
    }
    sub_142495980(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    *(uint64_u *)&g_14a9d7ba8 = 0;
    return;
}

void sub_1427cc510(struct s_1427cc510_0 *a1)
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;

    v1 = (struct s_144faf600_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_144faf600(v1);
        a1->f0x0_64 = 0;
    }
    v2 = (struct s_144faf600_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        a1->f0x8_64 = 0;
    }
    v3 = (struct s_144faf600_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        a1->f0x10_64 = 0;
    }
    sub_142495980(a1); return;
}

void sub_1427cc570(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_1427cc570_32 *v7, *v8;
    struct s_1427cc570_33 *v9;
    struct s_144faf600_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_144faf600_0 *v12;

    v1 = *(uint32_u *)&g_14a9d7b48;
    v2 = *(uint32_u *)&g_14a9d7b50;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)&g_14a9d7b40;
            v6 = v3 << 3;
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_1427cc570_32 *)v7->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = *(ptr_u *)&g_14a9d7b40;
        continue_b5:
            *(uint64_u *)(v5 + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    *(uint32_u *)&g_14a9d7b50 = 0;
    v9 = *(ptr_u *)&g_14a9d7ba0;
    if (v9 != NULL) {
        v10 = (struct s_144faf600_0 *)v9->f0x0_64;
        if (v10 != NULL) {
            sub_144faf600(v10);
            v9->f0x0_64 = 0;
        }
        v11 = (struct s_144faf600_0 *)v9->f0x8_64;
        if (v11 != NULL) {
            sub_144faf600(v11);
            v9->f0x8_64 = 0;
        }
        v12 = (struct s_144faf600_0 *)v9->f0x10_64;
        if (v12 != NULL) {
            sub_144faf600(v12);
            v9->f0x10_64 = 0;
        }
        sub_142495980(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
    }
    *(uint64_u *)&g_14a9d7ba0 = 0;
    sub_144faf600(*(uint64_u *)&g_14a9d7b98);
    *(uint64_u *)&g_14a9d7b98 = 0;
    sub_1427cc680(&g_14a9d7b18); return;
}

uint64_t sub_1427cc680(struct s_1427cc680_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_1427cc680_32 *v8, *v9;

    v1 = a1->f0x18_32;
    v2 = a1->f0x20_32;
    v3 = v1 != 0;
    if (__builtin_expect(!!(((v2 != 0) & v3) != 1), 0)) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        a1->f0x20_32 = 0;
        return (uint64_t)v4;
    }
    v5 = 0;
    v6 = v2;
    do {
        v4 = (void *)a1->f0x10_64;
        v7 = v5 << 3;
        v8 = *(ptr_u *)(v4 + v7);
        if (v8 == NULL) goto continue_b5;
        do {
            v9 = (struct s_1427cc680_32 *)v8->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
            v6 = v6 - 1;
            v8 = v9;
        } while (v8 != NULL);
        v4 = (void *)a1->f0x10_64;
    continue_b5:
        *(uint64_u *)(v4 + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    a1->f0x20_32 = 0;
    return (uint64_t)v4;
}

void sub_1427cc700(void)
{
    struct s_1427cc700_32 *v1;
    uint16_t v2;
    uint64_t v3, v8;
    v256_t v4, v5;
    void *v6;
    uint32_t v7;

    sub_145ccc180();
    sub_1456ecbe0();
    sub_1456a50e0();
    sub_1427cc380();
    v1 = (struct s_1427cc700_32 *)sub_141adcc20("ped_skin_processing", 0);
    *(ptr_u *)&g_14a9d60a8 = v1;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_14a9d60b0 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x6fb29426);
    *(uint8_t *)&g_14a9d60b1 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x9ed1a68d);
    *(uint16_u *)&g_14a9d60b4 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x124c2194, 3, 141);
    *(uint16_u *)&g_14a9d60b2 = (uint16_t)sub_1408e8930(0x881f3068, 3);
    *(uint16_u *)&g_14a9d60b6 = (uint16_t)sub_1408e8930(0x1dd43b38, 0);
    *(uint16_u *)&g_14a9d60b8 = (uint16_t)sub_1408e8930(0xbf3c41c, 0);
    *(uint16_u *)&g_14a9d60ba = (uint16_t)sub_1408e8930(0x76f8d61d, 0);
    *(uint16_u *)&g_14a9d60bc = (uint16_t)sub_1408e8930(0x64cdcf0b, 0);
    *(uint16_u *)&g_14a9d60be = (uint16_t)sub_1408e8930(0x714dfdc6, 0);
    *(uint16_u *)&g_14a9d60c0 = (uint16_t)sub_1408e8930(0x240d4738, 1);
    *(uint64_u *)&g_14a9d60d0 = sub_1450cd090(0xbc20ec5c);
    *(uint64_u *)&g_14a9d60d8 = sub_1450cd090(0x7888071b);
    v3 = sub_1450cd090(0xe1c13df1);
    *(uint32_u *)&g_1478abd3c = 0x3f800000;
    v4 = *(v256_t *)&g_146162220;
    v5 = *(v256_t *)&g_146162240;
    *(uint64_u *)&g_14a9d60e0 = v3;
    *(uint64_u *)&g_1478abce0 = 0x3f800000;
    *(uint64_u *)&g_1478abd2c = 0x3f80000000000000;
    *(uint32_u *)&g_1478abd34 = 0;
    *(v256_t *)&g_1478abcc0 = v4;
    *(uint64_u *)&g_1478abd10 = 0x3f800000;
    *(uint64_u *)((void *)&g_1478abd10 + 8) = 0x3f800000;
    *(v256_u *)&g_1478abcf0 = v5;
    *(uint64_u *)&g_14a9e7bf8 = 0x3dcccccd3dcccccd;
    *(uint8_t *)&g_14a9d6158 = 0;
    *(uint8_t *)&g_14a9e7c00 = (uint8_t)sub_140075140() ^ 1;
    if (*(uint32_u *)&g_14a9d6170 > 4) {
        sub_14504c1b0();
        sub_145bb3aa0(); return;
    }
    v6 = (void *)sub_144d9c140(8, 40);
    v7 = *(uint32_u *)&g_14a9d6174;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        memcpy(v6, *(uint64_u *)&g_14a9d6178, (uint64_t)v7 << 3);
    }
    v8 = *(uint64_u *)&g_14a9d6178;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    *(ptr_u *)&g_14a9d6178 = v6;
    *(uint32_u *)&g_14a9d6170 = 5;
    sub_14504c1b0();
    sub_145bb3aa0(); return;
}

void sub_1427cc940(struct s_1457b78b0_0 *a1)
{
    uint64_t v1, v2, v7, v13, v15, v22, v24, v28, v34, v36, v43, v46, v47, v52, v58, v60, v67, v70, v74,
        v80, v82, v87, v88, v90, v94, v100, v102, v108, v109, v114, v118, v123, v125, v128, v134, v136,
        v143, v145, v151, v154;
    void *v3, *v4, *v11, *v14, *v18, *v21, *v25, *v32, *v35, *v39, *v42, *v48, *v49, *v56, *v59, *v63,
        *v66, *v71, *v78, *v81, *v85, *v91, *v98, *v101, *v105, *v117, *v119, *v122, *v132, *v135, *v139,
        *v142, *v149;
    uint32_t v5, v8, v10, v12, v19, v20, v26, v29, v31, v33, v40, v41, v50, v53, v55, v57, v64, v65, v72,
        v75, v77, v79, v86, v92, v95, v97, v99, v106, v107, v113, v115, v121, v126, v129, v131, v133,
        v140, v141, v156, v157;
    int32_t v6, v27, v51, v73, v93, v120, v127, v148;
    uint8_t v9, v30, v54, v76, v96, v130, v146, v147;
    struct s_1427cc940_32 *v16, *v17;
    struct s_1427cc940_33 *v23;
    struct s_1427cc940_34 *v37, *v38;
    struct s_1427cc940_35 *v44;
    v256_t v45, v69, v111;
    struct s_1427cc940_36 *v61, *v62;
    struct s_1427cc940_37 *v68;
    struct s_1427cc940_38 *v83, *v84;
    struct s_1427cc940_39 *v89;
    struct s_1427cc940_40 *v103, *v104;
    struct s_1427cc940_41 *v110;
    struct s_1427cc940_42 *v112;
    struct s_1427cc940_43 *v116, *v158;
    struct s_1427cc940_44 *v124;
    struct s_1427cc940_45 *v137, *v138;
    struct s_1427cc940_46 *v144;
    int64_t v150;
    struct s_1427cc940_47 *v152, *v153;
    struct s_1427cc940_48 *v155;
    uint8_t local_128[10];
    uint8_t local_118[128];
    uint8_t local_98[64];

    sub_1457b78b0(a1);
    if (*(uint16_u *)&g_14a9d76d0 != 0) {
        v1 = 0;
        do {
            v2 = *(uint64_u *)&g_14a9d76c8 + v1 * 24;
            v3 = (void *)(v2 + 8);
            v4 = (void *)(v2 + 16);
            sub_140a5cb10(*(uint64_u *)v3, *(uint8_t *)v4, &g_14a9d7660);
            v5 = *(uint32_u *)&g_14a9d7760;
            if (v5 == 0) {
                v6 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)&g_14a9d7760 = v6;
                *(uint64_u *)&g_14a9d7758 = sub_144f97130(v6 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v6 << 3);
                if (v6 != 0) {
                    v7 = 0;
                    do {
                        *(uint64_u *)(*(uint64_u *)&g_14a9d7758 + (v7 << 3)) = 0;
                        v7 = v7 + 1;
                    } while ((uint32_t)v6 != v7);
                }
                *(uint8_t *)&g_14a9d776f = 1;
                v8 = v6;
                v9 = 0;
            } else {
                v8 = v5;
                v9 = *(uint8_t *)&g_14a9d776f == 0;
            }
            v10 = *(uint32_u *)&g_14a9d7768 + 1;
            *(uint32_u *)&g_14a9d7768 = v10;
            if (v10 != v8 || v9 != 0) {
                v11 = *(ptr_u *)&g_14a9d7758;
            } else {
                v12 = (uint32_t)sub_1400f6200(v8);
                v13 = (uint64_t)v12 << 3;
                v11 = (void *)sub_144f97130((int32_t)v12 < 0 ? 0xffffffffffffffff : v13);
                memset(v11, 0, v13);
                v14 = *(ptr_u *)&g_14a9d7758;
                if (v8 != 0) {
                    v15 = 0;
                    do {
                        v16 = *(ptr_u *)(v14 + (v15 << 3));
                        while (v16 != NULL) {
                            v17 = (struct s_1427cc940_32 *)v16->f0x20_64;
                            v18 = v11 + ((uint64_t)(v16->f0x0_32 % v12) << 3);
                            v16->f0x20_64 = *(uint64_u *)v18;
                            *(ptr_u *)v18 = v16;
                            v16 = v17;
                        }
                        v15 = v15 + 1;
                    } while (v15 != v8);
                }
                *(uint32_u *)&g_14a9d7760 = v12;
                if (v14 == NULL) {
                    v19 = v12;
                } else {
                    sub_144d9c130(v14);
                    v19 = *(uint32_u *)&g_14a9d7760;
                }
                *(ptr_u *)&g_14a9d7758 = v11;
                v8 = v19;
            }
            v20 = *(uint32_u *)v2;
            v21 = v11 + ((uint64_t)(v20 % v8) << 3);
            v22 = *(uint64_u *)v21;
            v23 = (struct s_1427cc940_33 *)sub_144f97130(40);
            if (v23 != NULL) {
                v23->f0x0_32 = v20;
                v23->f0x8_32 = *(uint32_u *)v2;
                v23->f0x10_64 = *(uint64_u *)v3;
                v23->f0x18_8 = *(uint8_t *)v4;
                v23->f0x19_8 = *(uint8_t *)(v2 + 17);
                v23->f0x20_64 = v22;
            }
            *(ptr_u *)v21 = v23;
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_14a9d76d0);
    }
    if (*(uint16_u *)&g_14a9d76b0 != 0) {
        v24 = 0;
        do {
            v25 = (void *)(v24 * 120 + *(uint64_u *)&g_14a9d76a8);
            sub_140a5cab0(v25);
            v26 = *(uint32_u *)&g_14a9d7730;
            if (v26 == 0) {
                v27 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)&g_14a9d7730 = v27;
                *(uint64_u *)&g_14a9d7728 = sub_144f97130(v27 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v27 << 3);
                if (v27 != 0) {
                    v28 = 0;
                    do {
                        *(uint64_u *)(*(uint64_u *)&g_14a9d7728 + (v28 << 3)) = 0;
                        v28 = v28 + 1;
                    } while ((uint32_t)v27 != v28);
                }
                *(uint8_t *)&g_14a9d773f = 1;
                v29 = v27;
                v30 = 0;
            } else {
                v29 = v26;
                v30 = *(uint8_t *)&g_14a9d773f == 0;
            }
            v31 = *(uint32_u *)&g_14a9d7738 + 1;
            *(uint32_u *)&g_14a9d7738 = v31;
            if (v31 != v29 || v30 != 0) {
                v32 = *(ptr_u *)&g_14a9d7728;
            } else {
                v33 = (uint32_t)sub_1400f6200(v29);
                v34 = (uint64_t)v33 << 3;
                v32 = (void *)sub_144f97130((int32_t)v33 < 0 ? 0xffffffffffffffff : v34);
                memset(v32, 0, v34);
                v35 = *(ptr_u *)&g_14a9d7728;
                if (v29 != 0) {
                    v36 = 0;
                    do {
                        v37 = *(ptr_u *)(v35 + (v36 << 3));
                        while (v37 != NULL) {
                            v38 = (struct s_1427cc940_34 *)v37->f0x80_64;
                            v39 = v32 + ((uint64_t)(v37->f0x0_32 % v33) << 3);
                            v37->f0x80_64 = *(uint64_u *)v39;
                            *(ptr_u *)v39 = v37;
                            v37 = v38;
                        }
                        v36 = v36 + 1;
                    } while (v36 != v29);
                }
                *(uint32_u *)&g_14a9d7730 = v33;
                if (v35 == NULL) {
                    v40 = v33;
                } else {
                    sub_144d9c130(v35);
                    v40 = *(uint32_u *)&g_14a9d7730;
                }
                *(ptr_u *)&g_14a9d7728 = v32;
                v29 = v40;
            }
            v41 = *(uint32_u *)v25;
            v42 = v32 + ((uint64_t)(v41 % v29) << 3);
            v43 = *(uint64_u *)v42;
            v44 = (struct s_1427cc940_35 *)sub_144f97130(136);
            if (v44 != NULL) {
                v44->f0x0_32 = v41;
                v44->f0x8_32 = *(uint32_u *)v25;
                v44->f0x10_64 = *(uint64_u *)(v25 + 8);
                v44->f0x18_8 = *(uint8_t *)(v25 + 16);
                v44->f0x19_8 = *(uint8_t *)(v25 + 17);
                v44->f0x20_64 = *(uint64_u *)(v25 + 24);
                v44->f0x28_8 = *(uint8_t *)(v25 + 32);
                v44->f0x29_8 = *(uint8_t *)(v25 + 33);
                v44->f0x30_64 = *(uint64_u *)(v25 + 40);
                v44->f0x38_8 = *(uint8_t *)(v25 + 48);
                v44->f0x39_8 = *(uint8_t *)(v25 + 49);
                v44->f0x40_64 = *(uint64_u *)(v25 + 56);
                v44->f0x48_8 = *(uint8_t *)(v25 + 64);
                v44->f0x49_8 = *(uint8_t *)(v25 + 65);
                v45 = *(v256_u *)(v25 + 81);
                *(v256_u *)((void *)v44 + 80) = *(v256_u *)(v25 + 72);
                *(v256_u *)((void *)v44 + 89) = v45;
                v44->f0x80_64 = v43;
            }
            *(ptr_u *)v42 = v44;
            v24 = v24 + 1;
        } while (v24 < *(uint16_u *)&g_14a9d76b0);
    }
    if (*(uint16_u *)&g_14a9d76c0 != 0) {
        v46 = 0;
        do {
            v47 = *(uint64_u *)&g_14a9d76b8 + v46 * 72;
            v48 = (void *)(v47 + 48);
            v49 = (void *)(v47 + 56);
            sub_141fab670(*(uint64_u *)v48, *(uint8_t *)v49);
            v50 = *(uint32_u *)&g_14a9d7748;
            if (v50 == 0) {
                v51 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)&g_14a9d7748 = v51;
                *(uint64_u *)&g_14a9d7740 = sub_144f97130(v51 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v51 << 3);
                if (v51 != 0) {
                    v52 = 0;
                    do {
                        *(uint64_u *)(*(uint64_u *)&g_14a9d7740 + (v52 << 3)) = 0;
                        v52 = v52 + 1;
                    } while ((uint32_t)v51 != v52);
                }
                *(uint8_t *)&g_14a9d7757 = 1;
                v53 = v51;
                v54 = 0;
            } else {
                v53 = v50;
                v54 = *(uint8_t *)&g_14a9d7757 == 0;
            }
            v55 = *(uint32_u *)&g_14a9d7750 + 1;
            *(uint32_u *)&g_14a9d7750 = v55;
            if (v55 != v53 || v54 != 0) {
                v56 = *(ptr_u *)&g_14a9d7740;
            } else {
                v57 = (uint32_t)sub_1400f6200(v53);
                v58 = (uint64_t)v57 << 3;
                v56 = (void *)sub_144f97130((int32_t)v57 < 0 ? 0xffffffffffffffff : v58);
                memset(v56, 0, v58);
                v59 = *(ptr_u *)&g_14a9d7740;
                if (v53 != 0) {
                    v60 = 0;
                    do {
                        v61 = *(ptr_u *)(v59 + (v60 << 3));
                        while (v61 != NULL) {
                            v62 = (struct s_1427cc940_36 *)v61->f0x50_64;
                            v63 = v56 + ((uint64_t)(v61->f0x0_32 % v57) << 3);
                            v61->f0x50_64 = *(uint64_u *)v63;
                            *(ptr_u *)v63 = v61;
                            v61 = v62;
                        }
                        v60 = v60 + 1;
                    } while (v60 != v53);
                }
                *(uint32_u *)&g_14a9d7748 = v57;
                if (v59 == NULL) {
                    v64 = v57;
                } else {
                    sub_144d9c130(v59);
                    v64 = *(uint32_u *)&g_14a9d7748;
                }
                *(ptr_u *)&g_14a9d7740 = v56;
                v53 = v64;
            }
            v65 = *(uint32_u *)v47;
            v66 = v56 + ((uint64_t)(v65 % v53) << 3);
            v67 = *(uint64_u *)v66;
            v68 = (struct s_1427cc940_37 *)sub_144f97130(88);
            if (v68 != NULL) {
                v68->f0x0_32 = v65;
                v69 = *(v256_u *)(v47 + 12);
                *(v256_u *)((void *)v68 + 8) = *(v256_u *)v47;
                *(v256_u *)((void *)v68 + 20) = v69;
                v68->f0x38_64 = *(uint64_u *)v48;
                v68->f0x40_8 = *(uint8_t *)v49;
                v68->f0x41_8 = *(uint8_t *)(v47 + 57);
                v68->f0x48_8 = *(uint8_t *)(v47 + 64);
                v68->f0x50_64 = v67;
            }
            *(ptr_u *)v66 = v68;
            v46 = v46 + 1;
        } while (v46 < *(uint16_u *)&g_14a9d76c0);
    }
    if (*(uint16_u *)&g_14a9d7690 != 0) {
        v70 = 0;
        do {
            v71 = (void *)((v70 << 8) + *(uint64_u *)&g_14a9d7688);
            sub_1427cd7d0(v71);
            sub_141fab680(v71);
            v72 = *(uint32_u *)&g_14a9d7700;
            if (v72 == 0) {
                v73 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)&g_14a9d7700 = v73;
                *(uint64_u *)&g_14a9d76f8 = sub_144f97130(v73 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v73 << 3);
                if (v73 != 0) {
                    v74 = 0;
                    do {
                        *(uint64_u *)(*(uint64_u *)&g_14a9d76f8 + (v74 << 3)) = 0;
                        v74 = v74 + 1;
                    } while ((uint32_t)v73 != v74);
                }
                *(uint8_t *)&g_14a9d770f = 1;
                v75 = v73;
                v76 = 0;
            } else {
                v75 = v72;
                v76 = *(uint8_t *)&g_14a9d770f == 0;
            }
            v77 = *(uint32_u *)&g_14a9d7708 + 1;
            *(uint32_u *)&g_14a9d7708 = v77;
            if (v77 != v75 || v76 != 0) {
                v78 = *(ptr_u *)&g_14a9d76f8;
            } else {
                v79 = (uint32_t)sub_1400f6200(v75);
                v80 = (uint64_t)v79 << 3;
                v78 = (void *)sub_144f97130((int32_t)v79 < 0 ? 0xffffffffffffffff : v80);
                memset(v78, 0, v80);
                v81 = *(ptr_u *)&g_14a9d76f8;
                if (v75 != 0) {
                    v82 = 0;
                    do {
                        v83 = *(ptr_u *)(v81 + (v82 << 3));
                        while (v83 != NULL) {
                            v84 = (struct s_1427cc940_38 *)v83->f0x108_64;
                            v85 = v78 + ((uint64_t)(v83->f0x0_32 % v79) << 3);
                            v83->f0x108_64 = *(uint64_u *)v85;
                            *(ptr_u *)v85 = v83;
                            v83 = v84;
                        }
                        v82 = v82 + 1;
                    } while (v82 != v75);
                }
                *(uint32_u *)&g_14a9d7700 = v79;
                if (v81 == NULL) {
                    v86 = v79;
                } else {
                    sub_144d9c130(v81);
                    v86 = *(uint32_u *)&g_14a9d7700;
                }
                *(ptr_u *)&g_14a9d76f8 = v78;
                v75 = v86;
            }
            v87 = (uint64_t)(*(uint32_u *)v71 % v75) << 3;
            v88 = *(uint64_u *)(v78 + v87);
            v89 = (struct s_1427cc940_39 *)sub_144f97130(272);
            if (v89 != NULL) {
                v89->f0x0_32 = *(uint32_u *)v71;
                v89->f0xc_16 = *(uint16_u *)(v71 + 4);
                v89->f0x8_32 = *(uint32_u *)v71;
                *(uint128_u *)((void *)v89 + 16) = *(uint128_u *)(v71 + 8);
                v89->f0x20_64 = 0;
                v89->f0x20_64 = *(uint64_u *)(v71 + 24);
                v89->f0x28_8 = *(uint8_t *)(v71 + 32);
                v89->f0x29_8 = *(uint8_t *)(v71 + 33);
                v89->f0x30_64 = 0;
                v89->f0x30_64 = *(uint64_u *)(v71 + 40);
                v89->f0x38_8 = *(uint8_t *)(v71 + 48);
                v89->f0x39_8 = *(uint8_t *)(v71 + 49);
                v89->f0x40_16 = *(uint16_u *)(v71 + 56);
                *(uint128_u *)((void *)v89 + 72) = *(uint128_u *)(v71 + 64);
                v89->f0x58_64 = 0;
                v89->f0x58_64 = *(uint64_u *)(v71 + 80);
                v89->f0x60_8 = *(uint8_t *)(v71 + 88);
                v89->f0x61_8 = *(uint8_t *)(v71 + 89);
                v89->f0x68_64 = 0;
                v89->f0x68_64 = *(uint64_u *)(v71 + 96);
                v89->f0x70_8 = *(uint8_t *)(v71 + 104);
                v89->f0x71_8 = *(uint8_t *)(v71 + 105);
                v89->f0x78_16 = *(uint16_u *)(v71 + 112);
                *(uint128_u *)((void *)v89 + 128) = *(uint128_u *)(v71 + 120);
                v89->f0x90_64 = 0;
                v89->f0x90_64 = *(uint64_u *)(v71 + 136);
                v89->f0x98_8 = *(uint8_t *)(v71 + 144);
                v89->f0x99_8 = *(uint8_t *)(v71 + 145);
                v89->f0xa0_64 = 0;
                v89->f0xa0_64 = *(uint64_u *)(v71 + 152);
                v89->f0xa8_8 = *(uint8_t *)(v71 + 160);
                v89->f0xa9_8 = *(uint8_t *)(v71 + 161);
                v89->f0xb0_16 = *(uint16_u *)(v71 + 168);
                *(uint128_u *)((void *)v89 + 184) = *(uint128_u *)(v71 + 176);
                v89->f0xc8_64 = 0;
                v89->f0xc8_64 = *(uint64_u *)(v71 + 192);
                v89->f0xd0_8 = *(uint8_t *)(v71 + 200);
                v89->f0xd1_8 = *(uint8_t *)(v71 + 201);
                v89->f0xd8_64 = 0;
                v89->f0xd8_64 = *(uint64_u *)(v71 + 208);
                v89->f0xe0_8 = *(uint8_t *)(v71 + 216);
                v89->f0xe1_8 = *(uint8_t *)(v71 + 217);
                v89->f0xe8_16 = *(uint16_u *)(v71 + 224);
                v89->f0xf0_8 = *(uint8_t *)(v71 + 232);
                v89->f0xf8_64 = 0;
                v89->f0x100_32 = 0;
                sub_140a02030((void *)v89 + 248, v71 + 240);
                v78 = *(ptr_u *)&g_14a9d76f8;
                v89->f0x108_64 = v88;
            }
            *(ptr_u *)(v78 + v87) = v89;
            v70 = v70 + 1;
        } while (v70 < *(uint16_u *)&g_14a9d7690);
    }
    if (*(uint16_u *)&g_14a9d76a0 != 0) {
        v90 = 0;
        do {
            v91 = (void *)(v90 * 96 + *(uint64_u *)&g_14a9d7698);
            sub_1427cd8f0(v91);
            v92 = *(uint32_u *)&g_14a9d7718;
            if (v92 == 0) {
                v93 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)&g_14a9d7718 = v93;
                *(uint64_u *)&g_14a9d7710 = sub_144f97130(v93 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v93 << 3);
                if (v93 != 0) {
                    v94 = 0;
                    do {
                        *(uint64_u *)(*(uint64_u *)&g_14a9d7710 + (v94 << 3)) = 0;
                        v94 = v94 + 1;
                    } while ((uint32_t)v93 != v94);
                }
                *(uint8_t *)&g_14a9d7727 = 1;
                v95 = v93;
                v96 = 0;
            } else {
                v95 = v92;
                v96 = *(uint8_t *)&g_14a9d7727 == 0;
            }
            v97 = *(uint32_u *)&g_14a9d7720 + 1;
            *(uint32_u *)&g_14a9d7720 = v97;
            if (v97 != v95 || v96 != 0) {
                v98 = *(ptr_u *)&g_14a9d7710;
            } else {
                v99 = (uint32_t)sub_1400f6200(v95);
                v100 = (uint64_t)v99 << 3;
                v98 = (void *)sub_144f97130((int32_t)v99 < 0 ? 0xffffffffffffffff : v100);
                memset(v98, 0, v100);
                v101 = *(ptr_u *)&g_14a9d7710;
                if (v95 != 0) {
                    v102 = 0;
                    do {
                        v103 = *(ptr_u *)(v101 + (v102 << 3));
                        while (v103 != NULL) {
                            v104 = (struct s_1427cc940_40 *)v103->f0x68_64;
                            v105 = v98 + ((uint64_t)(v103->f0x0_32 % v99) << 3);
                            v103->f0x68_64 = *(uint64_u *)v105;
                            *(ptr_u *)v105 = v103;
                            v103 = v104;
                        }
                        v102 = v102 + 1;
                    } while (v102 != v95);
                }
                *(uint32_u *)&g_14a9d7718 = v99;
                if (v101 == NULL) {
                    v106 = v99;
                } else {
                    sub_144d9c130(v101);
                    v106 = *(uint32_u *)&g_14a9d7718;
                }
                *(ptr_u *)&g_14a9d7710 = v98;
                v95 = v106;
            }
            v107 = *(uint32_u *)v91;
            v108 = (uint64_t)(v107 % v95) << 3;
            v109 = *(uint64_u *)(v98 + v108);
            v110 = (struct s_1427cc940_41 *)sub_144f97130(112);
            if (v110 != NULL) {
                v110->f0x0_32 = v107;
                v111 = *(v256_u *)(v91 + 32);
                *(v256_u *)((void *)v110 + 8) = *(v256_u *)v91;
                *(v256_u *)((void *)v110 + 40) = v111;
                v110->f0x48_64 = *(uint64_u *)(v91 + 64);
                v110->f0x50_8 = *(uint8_t *)(v91 + 72);
                v110->f0x58_64 = 0;
                v110->f0x60_32 = 0;
                sub_140a02030((void *)v110 + 88, v91 + 80);
                v98 = *(ptr_u *)&g_14a9d7710;
                v110->f0x68_64 = v109;
            }
            *(ptr_u *)(v98 + v108) = v110;
            v90 = v90 + 1;
        } while (v90 < *(uint16_u *)&g_14a9d76a0);
    }
    v112 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_98, 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[16] = 0xffffffff0000021d;
    v113 = v112->f0x4_32 + 1;
    v114 = 0xffffffffffffff40;
    for (;;) {
        v115 = v113 - 1;
        if (v113 == 1) {
            v116 = (void *)v112 + 96;
            break;
        }
        v117 = (void *)v112->f0x8_64;
        v118 = v114 + 192;
        if (*(uint32_u *)(v117 + v114 + 336) == 541) {
            v116 = v117 + v118;
            break;
        }
        v113 = v115;
        v114 = v118;
    }
    sub_1403c9020(local_98);
    if (v116->f0x94_32 == -1) {
        return;
    }
    v119 = (void *)v116 + 148;
    do {
        *(uint8_t *)&local_118[23] = 0;
        *(uint128_t *)local_118 = 0;
        *(uint32_u *)&local_118[16] = 0;
        sub_145a2d1a0(v116, local_118);
        v120 = *(uint32_u *)&local_118[8];
        if (v120 < 1) {
            v121 = v120;
        } else {
            v122 = *(ptr_u *)local_118;
            v123 = 0;
            for (;;) {
                v124 = *(ptr_u *)(v122 + (v123 << 3));
                if (v124 != NULL) {
                    v121 = v120;
                    break;
                }
                v123 = v123 + 1;
                if ((uint64_t)v120 == v123) {
                    v121 = v120;
                    goto L_b150;
                }
            }
            do {
                if (v124->f0x8_32 != 0) {
                    sub_1451a31f0(local_128);
                    v125 = v124->f0x10_64;
                    *(uint64_u *)local_128 = v125;
                    *(uint8_t *)&local_128[8] = 1;
                    sub_140a5cb10(v125, 1, &g_14a9d7660);
                    v126 = *(uint32_u *)&g_14a9d7778;
                    if (v126 == 0) {
                        v127 = (uint32_t)sub_1400f6200(10);
                        *(uint32_u *)&g_14a9d7778 = v127;
                        *(uint64_u *)&g_14a9d7770 = sub_144f97130(v127 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v127 << 3);
                        if (v127 != 0) {
                            v128 = 0;
                            do {
                                *(uint64_u *)(*(uint64_u *)&g_14a9d7770 + (v128 << 3)) = 0;
                                v128 = v128 + 1;
                            } while ((uint32_t)v127 != v128);
                        }
                        *(uint8_t *)&g_14a9d7787 = 1;
                        v129 = v127;
                        v130 = 0;
                    } else {
                        v129 = v126;
                        v130 = *(uint8_t *)&g_14a9d7787 == 0;
                    }
                    v131 = *(uint32_u *)&g_14a9d7780 + 1;
                    *(uint32_u *)&g_14a9d7780 = v131;
                    if (v131 != v129 || v130 != 0) {
                        v132 = *(ptr_u *)&g_14a9d7770;
                    } else {
                        v133 = (uint32_t)sub_1400f6200(v129);
                        v134 = (uint64_t)v133 << 3;
                        v132 = (void *)sub_144f97130((int32_t)v133 < 0 ? 0xffffffffffffffff : v134);
                        memset(v132, 0, v134);
                        v135 = *(ptr_u *)&g_14a9d7770;
                        if (v129 != 0) {
                            v136 = 0;
                            do {
                                v137 = *(ptr_u *)(v135 + (v136 << 3));
                                while (v137 != NULL) {
                                    v138 = (struct s_1427cc940_45 *)v137->f0x18_64;
                                    v139 = v132 + ((uint64_t)(v137->f0x0_32 % v133) << 3);
                                    v137->f0x18_64 = *(uint64_u *)v139;
                                    *(ptr_u *)v139 = v137;
                                    v137 = v138;
                                }
                                v136 = v136 + 1;
                            } while (v136 != v129);
                        }
                        *(uint32_u *)&g_14a9d7778 = v133;
                        if (v135 == NULL) {
                            v140 = v133;
                        } else {
                            sub_144d9c130(v135);
                            v140 = *(uint32_u *)&g_14a9d7778;
                        }
                        *(ptr_u *)&g_14a9d7770 = v132;
                        v129 = v140;
                    }
                    v141 = v124->f0x8_32;
                    v142 = v132 + ((uint64_t)(v141 % v129) << 3);
                    v143 = *(uint64_u *)v142;
                    v144 = (struct s_1427cc940_46 *)sub_144f97130(32);
                    if (v144 != NULL) {
                        v145 = *(uint64_u *)local_128;
                        v146 = *(uint8_t *)&local_128[8];
                        v144->f0x0_32 = v141;
                        v147 = *(uint8_t *)&local_128[9];
                        v144->f0x8_64 = v145;
                        v144->f0x10_8 = v146;
                        v144->f0x11_8 = v147;
                        v144->f0x18_64 = v143;
                    }
                    *(ptr_u *)v142 = v144;
                    v121 = *(uint32_u *)&local_118[8];
                }
                v124 = (struct s_1427cc940_44 *)v124->f0x18_64;
                if (v124 != NULL) continue;
                v148 = v123 + 1;
                if (v148 >= (int32_t)v121) continue;
                v149 = *(ptr_u *)local_118;
                v150 = (int64_t)v148 + 1;
                for (;;) {
                    v124 = *(ptr_u *)(v149 + (v150 << 3) - 8);
                    if (v124 != NULL) break;
                    if (v150 < (int32_t)v121) {
                        v150 = v150 + 1;
                    } else {
                        break;
                    }
                }
                v123 = v150 - 1;
            } while (v124 != NULL);
        }
    L_b150:
        if (v121 != 0) {
            v151 = 0;
            do {
                v152 = *(ptr_u *)(*(uint64_u *)local_118 + (v151 << 3));
                if (v152 == NULL) goto continue_b155;
                do {
                    v153 = (struct s_1427cc940_47 *)v152->f0x18_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v152, 32);
                    v152 = v153;
                } while (v152 != NULL);
                v121 = *(uint32_u *)&local_118[8];
            continue_b155:
                v151 = v151 + 1;
            } while (v151 < v121);
        }
        v154 = *(uint64_u *)local_118;
        if (v154 != 0) {
            sub_144d9c130(v154);
        }
        v155 = *(ptr_u *)&g_14abcd238;
        v157 = *(uint32_u *)v119 + 1;
        v156 = v155->f0x4_32;
        for (;;) {
            if (v157 >= v156) {
                v116 = (void *)v155 + 96;
                break;
            }
            v158 = (struct s_1427cc940_43 *)(v155->f0x8_64 + (uint64_t)v157 * 192);
            if (v158->f0x90_32 == v116->f0x90_32) {
                v116 = v158;
                break;
            }
            v157 = v157 + 1;
        }
        v119 = (void *)v116 + 148;
    } while (v116->f0x94_32 != -1);
    return;
}

void sub_1427cd7d0(struct s_1427cd7d0_0 *a1)
{
    uint32_t v1, v3, v7, v10, v13;
    void *v2, *v4, *v6, *v9, *v12;
    struct s_1427cd7d0_32 *v5;
    struct s_1427cd7d0_33 *v8;
    struct s_1427cd7d0_34 *v11;
    struct s_1427cd7d0_35 *v14;

    v1 = *(uint32_u *)&g_14a9d7730;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a1->f0x10_64 = 0;
        a1->f0x48_64 = 0;
        a1->f0x80_64 = 0;
        v2 = NULL;
    } else {
        v3 = a1->f0x8_32;
        v4 = *(ptr_u *)&g_14a9d7728;
        v5 = *(ptr_u *)(v4 + ((uint64_t)(v3 % v1) << 3));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            while (v5->f0x0_32 != v3) {
                v5 = (struct s_1427cd7d0_32 *)v5->f0x80_64;
                if (v5 == NULL) {
                    v6 = NULL;
                    goto L_b7;
                }
            }
            v6 = (void *)v5 + 8;
        }
    L_b7:
        a1->f0x10_64 = (uint64_t)v6;
        v7 = a1->f0x40_32;
        v8 = *(ptr_u *)(v4 + ((uint64_t)(v7 % v1) << 3));
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            for (;;) {
                if (v8->f0x0_32 == v7) {
                    v9 = (void *)v8 + 8;
                    break;
                }
                v8 = (struct s_1427cd7d0_33 *)v8->f0x80_64;
                if (__builtin_expect(!!(v8 == NULL), 1)) {
                    v9 = NULL;
                    break;
                }
            }
        } else {
            v9 = NULL;
        }
        a1->f0x48_64 = (uint64_t)v9;
        v10 = a1->f0x78_32;
        v11 = *(ptr_u *)(v4 + ((uint64_t)(v10 % v1) << 3));
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            for (;;) {
                if (v11->f0x0_32 == v10) {
                    v12 = (void *)v11 + 8;
                    break;
                }
                v11 = (struct s_1427cd7d0_34 *)v11->f0x80_64;
                if (v11 == NULL) {
                    v12 = NULL;
                    break;
                }
            }
        } else {
            v12 = NULL;
        }
        a1->f0x80_64 = (uint64_t)v12;
        v13 = a1->f0xb0_32;
        v14 = *(ptr_u *)(v4 + ((uint64_t)(v13 % v1) << 3));
        if (v14 == NULL) {
            v2 = NULL;
            a1->f0xb8_64 = (uint64_t)v2;
            return;
        }
        while (v14->f0x0_32 != v13) {
            v14 = (struct s_1427cd7d0_35 *)v14->f0x80_64;
            if (__builtin_expect(!!(v14 == NULL), 1)) {
                v2 = NULL;
                a1->f0xb8_64 = (uint64_t)v2;
                return;
            }
        }
        v2 = (void *)v14 + 8;
    }
    a1->f0xb8_64 = (uint64_t)v2;
    return;
}

void sub_1427cd8f0(struct s_1427cd8f0_0 *a1)
{
    uint32_t v1, v3, v7, v10, v13;
    void *v2, *v4, *v6, *v9, *v12;
    struct s_1427cd8f0_32 *v5;
    struct s_1427cd8f0_33 *v8;
    struct s_1427cd8f0_34 *v11;
    struct s_1427cd8f0_35 *v14;

    v1 = *(uint32_u *)&g_14a9d7748;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a1->f0x10_64 = 0;
        a1->f0x20_64 = 0;
        a1->f0x30_64 = 0;
        v2 = NULL;
    } else {
        v3 = a1->f0x8_32;
        v4 = *(ptr_u *)&g_14a9d7740;
        v5 = *(ptr_u *)(v4 + ((uint64_t)(v3 % v1) << 3));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            while (v5->f0x0_32 != v3) {
                v5 = (struct s_1427cd8f0_32 *)v5->f0x50_64;
                if (v5 == NULL) {
                    v6 = NULL;
                    goto L_b7;
                }
            }
            v6 = (void *)v5 + 8;
        }
    L_b7:
        a1->f0x10_64 = (uint64_t)v6;
        v7 = a1->f0x18_32;
        v8 = *(ptr_u *)(v4 + ((uint64_t)(v7 % v1) << 3));
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            for (;;) {
                if (v8->f0x0_32 == v7) {
                    v9 = (void *)v8 + 8;
                    break;
                }
                v8 = (struct s_1427cd8f0_33 *)v8->f0x50_64;
                if (v8 == NULL) {
                    v9 = NULL;
                    break;
                }
            }
        }
        a1->f0x20_64 = (uint64_t)v9;
        v10 = a1->f0x28_32;
        v11 = *(ptr_u *)(v4 + ((uint64_t)(v10 % v1) << 3));
        if (v11 != NULL) {
            for (;;) {
                if (__builtin_expect(!!(v11->f0x0_32 == v10), 0)) {
                    v12 = (void *)v11 + 8;
                    break;
                }
                v11 = (struct s_1427cd8f0_34 *)v11->f0x50_64;
                if (v11 == NULL) {
                    v12 = NULL;
                    break;
                }
            }
        } else {
            v12 = NULL;
        }
        a1->f0x30_64 = (uint64_t)v12;
        v13 = a1->f0x38_32;
        v14 = *(ptr_u *)(v4 + ((uint64_t)(v13 % v1) << 3));
        if (v14 == NULL) {
            v2 = NULL;
            a1->f0x40_64 = (uint64_t)v2;
            return;
        }
        while (v14->f0x0_32 != v13) {
            v14 = (struct s_1427cd8f0_35 *)v14->f0x50_64;
            if (v14 == NULL) {
                v2 = NULL;
                a1->f0x40_64 = (uint64_t)v2;
                return;
            }
        }
        v2 = (void *)v14 + 8;
    }
    a1->f0x40_64 = (uint64_t)v2;
    return;
}

void *sub_1427cd9f0(uint32_t a1)
{
    void *v1, *v4;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = a1;
        v3 = (v2 << 3) + (v2 << 4);
        v1 = (void *)sub_144d9c140(8, v3);
        v4 = v1;
        do {
            if (v4 != NULL) {
                *(uint32_u *)v4 = 0;
                sub_1451a31f0(v4 + 8);
            }
            v4 = v4 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    return v1;
}

void sub_1427cda50(void)
{
    sub_1427cda70();
    sub_1427cdba0();
    sub_1427cde40();
    sub_1427cc570(); return;
}

uint64_t sub_1427cda70(void)
{
    uint32_t v1, v2, v4, v9, v10, v12;
    uint64_t v3, v6, v11, v14;
    void *v5, *v13;
    struct s_1427cda70_32 *v7, *v8;
    struct s_1427cda70_33 *v15, *v16;

    v1 = *(uint32_u *)&g_14a9d61d0;
    v2 = *(uint32_u *)&g_14a9d61d8;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)&g_14a9d61c8;
            v6 = v3 << 3;
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_1427cda70_32 *)v7->f0xd0_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 224);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = *(ptr_u *)&g_14a9d61c8;
        continue_b5:
            *(uint64_u *)(v5 + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    *(uint32_u *)&g_14a9d61d8 = 0;
    v9 = *(uint32_u *)&g_14a9d61e8;
    v10 = *(uint32_u *)&g_14a9d61f0;
    if (((v10 != 0) & (v9 != 0)) == 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = *(ptr_u *)&g_14a9d61e0;
            v14 = v11 << 3;
            v15 = *(ptr_u *)(v13 + v14);
            if (v15 == NULL) goto continue_b12;
            do {
                v16 = (struct s_1427cda70_33 *)v15->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = *(ptr_u *)&g_14a9d61e0;
        continue_b12:
            *(uint64_u *)(v13 + v14) = 0;
            v11 = v11 + 1;
        } while (v11 < v9 && v12 != 0);
    }
    *(uint32_u *)&g_14a9d61f0 = 0;
    sub_144faf600(*(uint64_u *)&g_14a9d6320);
    *(uint64_u *)&g_14a9d6320 = 0;
    sub_144faf600(*(uint64_u *)&g_14a9d6328);
    *(uint64_u *)&g_14a9d6328 = 0;
    return sub_1427cc680(&g_14a9d6180);
}

void sub_1427cdba0(void)
{
    struct s_140392370_0 *v1;
    struct s_140392370_0 *v2;
    struct s_140392370_0 *v3;
    struct s_140392370_0 *v4;
    struct s_140392370_0 *v5;
    uint32_t v6, v7, v9, v14, v15, v17;
    uint64_t v8, v11, v16, v19, v22, v23;
    void *v10, *v18;
    struct s_1427cdba0_32 *v12, *v13;
    struct s_1427cdba0_33 *v20, *v21;

    v1 = *(ptr_u *)&g_14a9d75b0;
    if (v1 != NULL) {
        sub_140392360(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
    }
    *(uint64_u *)&g_14a9d75b0 = 0;
    sub_144fefc30(&g_14a9d7598);
    sub_144fefc30(&g_14a9d7594);
    v2 = *(ptr_u *)&g_14a9d75d8;
    if (v2 != NULL) {
        sub_140392360(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 240);
    }
    *(uint64_u *)&g_14a9d75d8 = 0;
    sub_144fefc30(&g_14a9d75c0);
    sub_144fefc30(&g_14a9d75bc);
    v3 = *(ptr_u *)&g_14a9d7600;
    if (v3 != NULL) {
        sub_140392360(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 240);
    }
    *(uint64_u *)&g_14a9d7600 = 0;
    sub_144fefc30(&g_14a9d75e8);
    sub_144fefc30(&g_14a9d75e4);
    v4 = *(ptr_u *)&g_14a9d7628;
    if (v4 != NULL) {
        sub_140392360(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 240);
    }
    *(uint64_u *)&g_14a9d7628 = 0;
    sub_144fefc30(&g_14a9d7610);
    sub_144fefc30(&g_14a9d760c);
    v5 = *(ptr_u *)&g_14a9d7650;
    if (v5 != NULL) {
        sub_140392360(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 240);
    }
    *(uint64_u *)&g_14a9d7650 = 0;
    sub_144fefc30(&g_14a9d7638);
    sub_144fefc30(&g_14a9d7634);
    v6 = *(uint32_u *)&g_14a9d6388;
    v7 = *(uint32_u *)&g_14a9d6390;
    if (__builtin_expect(!!(((v6 != 0) & (v7 != 0)) != 0), 1)) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)&g_14a9d6380;
            v11 = v8 << 3;
            v12 = *(ptr_u *)(v10 + v11);
            if (v12 == NULL) goto continue_b15;
            do {
                v13 = (struct s_1427cdba0_32 *)v12->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 16);
                v9 = v9 - 1;
                v12 = v13;
            } while (v12 != NULL);
            v10 = *(ptr_u *)&g_14a9d6380;
        continue_b15:
            *(uint64_u *)(v10 + v11) = 0;
            v8 = v8 + 1;
        } while (v8 < v6 && v9 != 0);
    }
    *(uint32_u *)&g_14a9d6390 = 0;
    v14 = *(uint32_u *)&g_14a9d6370;
    v15 = *(uint32_u *)&g_14a9d6378;
    if (((v15 != 0) & (v14 != 0)) == 1) {
        v16 = 0;
        v17 = v15;
        do {
            v18 = *(ptr_u *)&g_14a9d6368;
            v19 = v16 << 3;
            v20 = *(ptr_u *)(v18 + v19);
            if (v20 == NULL) goto continue_b22;
            do {
                v21 = (struct s_1427cdba0_33 *)v20->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 16);
                v17 = v17 - 1;
                v20 = v21;
            } while (v20 != NULL);
            v18 = *(ptr_u *)&g_14a9d6368;
        continue_b22:
            *(uint64_u *)(v18 + v19) = 0;
            v16 = v16 + 1;
        } while (v16 < v14 && v17 != 0);
    }
    *(uint32_u *)&g_14a9d6378 = 0;
    sub_1427cc680(&g_14a9d6340);
    v22 = *(uint64_u *)&g_14a9d7528;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint64_u *)&g_14a9d7528 = 0;
    *(uint32_u *)&g_14a9d7530 = 0;
    v23 = *(uint64_u *)&g_14a9d7538;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint64_u *)&g_14a9d7538 = 0;
    *(uint32_u *)&g_14a9d7540 = 0;
    return;
}

void sub_1427cde40(void)
{
    uint32_t v1, v2, v4, v9, v10, v12, v24, v25, v27, v39, v40, v42, v47, v48, v50, v55, v56, v58, v63,
        v64, v66;
    uint64_t v3, v6, v11, v14, v19, v20, v23, v26, v29, v34, v35, v38, v41, v44, v49, v52, v57, v60, v65,
        v68;
    void *v5, *v13, *v18, *v21, *v22, *v28, *v33, *v36, *v37, *v43, *v51, *v59, *v67;
    struct s_1427cde40_32 *v7, *v8;
    struct s_1427cde40_33 *v15, *v16;
    uint16_t v17, v32;
    struct s_1427cde40_34 *v30, *v31;
    struct s_1427cde40_35 *v45, *v46;
    struct s_1427cde40_36 *v53, *v54;
    struct s_1427cde40_37 *v61, *v62;
    struct s_1427cde40_38 *v69, *v70;

    v1 = *(uint32_u *)&g_14a9d76e8;
    v2 = *(uint32_u *)&g_14a9d76f0;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)&g_14a9d76e0;
            v6 = v3 << 3;
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_1427cde40_32 *)v7->f0x1f8_64;
                sub_14044b9a0((void *)v7 + 8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 0);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = *(ptr_u *)&g_14a9d76e0;
        continue_b5:
            *(uint64_u *)(v5 + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    *(uint32_u *)&g_14a9d76f0 = 0;
    v10 = *(uint32_u *)&g_14a9d7708;
    v9 = *(uint32_u *)&g_14a9d7700;
    if (__builtin_expect(!!(((v10 != 0) & (v9 != 0)) == 1), 1)) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = *(ptr_u *)&g_14a9d76f8;
            v14 = v11 << 3;
            v15 = *(ptr_u *)(v13 + v14);
            if (v15 == NULL) goto continue_b19;
            do {
                v16 = (struct s_1427cde40_33 *)v15->f0x108_64;
                v17 = v15->f0x102_16;
                if (v17 == 0) goto continue_b11;
                v18 = (void *)v15->f0xf8_64;
                v19 = (uint64_t)((uint32_t)v17 << 3) * 3;
                v20 = 0;
                do {
                    v21 = v18 + v20;
                    *(uint32_u *)(v21 + 12) = 0;
                    v22 = v21 + 16;
                    v23 = *(uint64_u *)v22;
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                    *(uint32_u *)(v21 + 8) = 0;
                    *(uint64_u *)v22 = 0;
                    v20 = v20 + 24;
                } while (v19 != v20);
                if (v18 != NULL) {
                    sub_144d9c130(v18);
                }
            continue_b11:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = *(ptr_u *)&g_14a9d76f8;
        continue_b19:
            *(uint64_u *)(v13 + v14) = 0;
            v11 = v11 + 1;
        } while (v11 < v9 && v12 != 0);
    }
    *(uint32_u *)&g_14a9d7708 = 0;
    v24 = *(uint32_u *)&g_14a9d7718;
    v25 = *(uint32_u *)&g_14a9d7720;
    if (((v25 != 0) & (v24 != 0)) == 1) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = *(ptr_u *)&g_14a9d7710;
            v29 = v26 << 3;
            v30 = *(ptr_u *)(v28 + v29);
            if (v30 == NULL) goto continue_b33;
            do {
                v31 = (struct s_1427cde40_34 *)v30->f0x68_64;
                v32 = v30->f0x62_16;
                if (v32 == 0) goto continue_b31;
                v33 = (void *)v30->f0x58_64;
                v34 = (uint64_t)((uint32_t)v32 << 3) * 3;
                v35 = 0;
                do {
                    v36 = v33 + v35;
                    *(uint32_u *)(v36 + 12) = 0;
                    v37 = v36 + 16;
                    v38 = *(uint64_u *)v37;
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                    *(uint32_u *)(v36 + 8) = 0;
                    *(uint64_u *)v37 = 0;
                    v35 = v35 + 24;
                } while (v34 != v35);
                if (v33 != NULL) {
                    sub_144d9c130(v33);
                }
            continue_b31:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 112);
                v27 = v27 - 1;
                v30 = v31;
            } while (v30 != NULL);
            v28 = *(ptr_u *)&g_14a9d7710;
        continue_b33:
            *(uint64_u *)(v28 + v29) = 0;
            v26 = v26 + 1;
        } while (v26 < v24 && v27 != 0);
    }
    *(uint32_u *)&g_14a9d7720 = 0;
    v39 = *(uint32_u *)&g_14a9d7730;
    v40 = *(uint32_u *)&g_14a9d7738;
    if (((v40 != 0) & (v39 != 0)) == 1) {
        v41 = 0;
        v42 = v40;
        do {
            v43 = *(ptr_u *)&g_14a9d7728;
            v44 = v41 << 3;
            v45 = *(ptr_u *)(v43 + v44);
            if (v45 == NULL) goto continue_b40;
            do {
                v46 = (struct s_1427cde40_35 *)v45->f0x80_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 136);
                v42 = v42 - 1;
                v45 = v46;
            } while (v45 != NULL);
            v43 = *(ptr_u *)&g_14a9d7728;
        continue_b40:
            *(uint64_u *)(v43 + v44) = 0;
            v41 = v41 + 1;
        } while (v41 < v39 && v42 != 0);
    }
    *(uint32_u *)&g_14a9d7738 = 0;
    v47 = *(uint32_u *)&g_14a9d7748;
    v48 = *(uint32_u *)&g_14a9d7750;
    if (((v48 != 0) & (v47 != 0)) == 1) {
        v49 = 0;
        v50 = v48;
        do {
            v51 = *(ptr_u *)&g_14a9d7740;
            v52 = v49 << 3;
            v53 = *(ptr_u *)(v51 + v52);
            if (v53 == NULL) goto continue_b47;
            do {
                v54 = (struct s_1427cde40_36 *)v53->f0x50_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 88);
                v50 = v50 - 1;
                v53 = v54;
            } while (v53 != NULL);
            v51 = *(ptr_u *)&g_14a9d7740;
        continue_b47:
            *(uint64_u *)(v51 + v52) = 0;
            v49 = v49 + 1;
        } while (v49 < v47 && v50 != 0);
    }
    *(uint32_u *)&g_14a9d7750 = 0;
    v55 = *(uint32_u *)&g_14a9d7760;
    v56 = *(uint32_u *)&g_14a9d7768;
    if (((v56 != 0) & (v55 != 0)) == 1) {
        v57 = 0;
        v58 = v56;
        do {
            v59 = *(ptr_u *)&g_14a9d7758;
            v60 = v57 << 3;
            v61 = *(ptr_u *)(v59 + v60);
            if (v61 == NULL) goto continue_b54;
            do {
                v62 = (struct s_1427cde40_37 *)v61->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 40);
                v58 = v58 - 1;
                v61 = v62;
            } while (v61 != NULL);
            v59 = *(ptr_u *)&g_14a9d7758;
        continue_b54:
            *(uint64_u *)(v59 + v60) = 0;
            v57 = v57 + 1;
        } while (v57 < v55 && v58 != 0);
    }
    *(uint32_u *)&g_14a9d7768 = 0;
    v63 = *(uint32_u *)&g_14a9d7778;
    v64 = *(uint32_u *)&g_14a9d7780;
    if (((v64 != 0) & (v63 != 0)) != 1) {
        *(uint32_u *)&g_14a9d7780 = 0;
        sub_1427cc680(&g_14a9d7660); return;
    }
    v65 = 0;
    v66 = v64;
    do {
        v67 = *(ptr_u *)&g_14a9d7770;
        v68 = v65 << 3;
        v69 = *(ptr_u *)(v67 + v68);
        if (v69 == NULL) goto continue_b61;
        do {
            v70 = (struct s_1427cde40_38 *)v69->f0x18_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v69, 32);
            v66 = v66 - 1;
            v69 = v70;
        } while (v69 != NULL);
        v67 = *(ptr_u *)&g_14a9d7770;
    continue_b61:
        *(uint64_u *)(v67 + v68) = 0;
        v65 = v65 + 1;
    } while (v65 < v63 && v66 != 0);
    *(uint32_u *)&g_14a9d7780 = 0;
    sub_1427cc680(&g_14a9d7660); return;
}

uint64_t sub_1427ce260(void)
{
    sub_14504c1b0();
    return sub_145bb3aa0();
}

void sub_1427ce280(void)
{
    struct s_1427ce280_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_1427ce280_33 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_1427ce280_34 *v9;
    struct s_144faf600_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_144faf600_0 *v12;
    uint64_t v13, v14, v15, v18;
    struct s_141b78860_0 *v16;
    struct s_144fb0380_0 *v17;

    sub_1427ce470();
    sub_1427ce700();
    sub_1427cc490();
    v1 = *(ptr_u *)&g_14a9d6168;
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)&g_14a9d6168 = 0;
    }
    v5 = *(ptr_u *)&g_14a9d6160;
    if (v5 != NULL) {
        v6 = (struct s_144faf600_0 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
            v5->f0x0_64 = 0;
        }
        v7 = (struct s_144faf600_0 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_144faf600(v7);
            v5->f0x8_64 = 0;
        }
        v8 = (struct s_144faf600_0 *)v5->f0x10_64;
        if (v8 != NULL) {
            sub_144faf600(v8);
            v5->f0x10_64 = 0;
        }
        sub_142495980(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        *(uint64_u *)&g_14a9d6160 = 0;
    }
    v9 = *(ptr_u *)&g_14a9d60c8;
    if (v9 != NULL) {
        v10 = (struct s_144faf600_0 *)v9->f0x0_64;
        if (v10 != NULL) {
            sub_144faf600(v10);
            v9->f0x0_64 = 0;
        }
        v11 = (struct s_144faf600_0 *)v9->f0x8_64;
        if (v11 != NULL) {
            sub_144faf600(v11);
            v9->f0x8_64 = 0;
        }
        v12 = (struct s_144faf600_0 *)v9->f0x10_64;
        if (v12 != NULL) {
            sub_144faf600(v12);
            v9->f0x10_64 = 0;
        }
        sub_142495980(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
        *(uint64_u *)&g_14a9d60c8 = 0;
    }
    if (*(uint32_u *)&g_14a9e7bcc != 0) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(uint64_u *)&g_14a9e7bd0 + v13;
            v16 = *(ptr_u *)(v15 + 8);
            if (v16 != NULL) {
                sub_141b78860(v16);
            }
            v17 = *(ptr_u *)v15;
            if (v17 != NULL) {
                sub_144fb0380(v17);
            }
            *(uint128_u *)v15 = 0;
            v14 = v14 + 1;
            v13 = v13 + 56;
        } while (v14 < *(uint32_u *)&g_14a9e7bcc);
    }
    *(uint32_u *)&g_14a9e7bcc = 0;
    v18 = *(uint64_u *)&g_14a9e7bd0;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_14a9e7bd0 = 0;
    *(uint32_u *)&g_14a9e7bc8 = 0;
    return;
}

void sub_1427ce470(void)
{
    struct class_1461e0360 *v1;
    void *v2, *v5, *v8, *v11, *v14;
    uint32_t v3, v6, v9, v12, v15;
    uint64_t v4, v7, v10, v13, v16;

    v1 = *(ptr_u *)&g_14a9d7580;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_14a9d7580 = 0;
    sub_140392370(&g_14a9d6398);
    sub_1451a3310(&g_14a9d6590);
    sub_144fefc30(&g_14a9d7594);
    sub_144fefc30(&g_14a9d7598);
    v2 = *(ptr_u *)&g_14a9d75a8;
    v3 = *(uint32_u *)&g_14a9d75a4;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        do {
            sub_144e3af50(v2);
            v2 = v2 + 4;
            v4 = v4 - 4;
        } while (v4 != 0);
        v2 = *(ptr_u *)&g_14a9d75a8;
    }
    *(uint32_u *)&g_14a9d75a4 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14a9d75a8 = 0;
    *(uint32_u *)&g_14a9d75a0 = 0;
    sub_144fefc30(&g_14a9d75bc);
    sub_144fefc30(&g_14a9d75c0);
    v5 = *(ptr_u *)&g_14a9d75d0;
    v6 = *(uint32_u *)&g_14a9d75cc;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 2;
        do {
            sub_144e3af50(v5);
            v5 = v5 + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
        v5 = *(ptr_u *)&g_14a9d75d0;
    }
    *(uint32_u *)&g_14a9d75cc = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_14a9d75d0 = 0;
    *(uint32_u *)&g_14a9d75c8 = 0;
    sub_144fefc30(&g_14a9d75e4);
    sub_144fefc30(&g_14a9d75e8);
    v8 = *(ptr_u *)&g_14a9d75f8;
    v9 = *(uint32_u *)&g_14a9d75f4;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 2;
        do {
            sub_144e3af50(v8);
            v8 = v8 + 4;
            v10 = v10 - 4;
        } while (v10 != 0);
        v8 = *(ptr_u *)&g_14a9d75f8;
    }
    *(uint32_u *)&g_14a9d75f4 = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_14a9d75f8 = 0;
    *(uint32_u *)&g_14a9d75f0 = 0;
    sub_144fefc30(&g_14a9d760c);
    sub_144fefc30(&g_14a9d7610);
    v11 = *(ptr_u *)&g_14a9d7620;
    v12 = *(uint32_u *)&g_14a9d761c;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 2;
        do {
            sub_144e3af50(v11);
            v11 = v11 + 4;
            v13 = v13 - 4;
        } while (v13 != 0);
        v11 = *(ptr_u *)&g_14a9d7620;
    }
    *(uint32_u *)&g_14a9d761c = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    *(uint64_u *)&g_14a9d7620 = 0;
    *(uint32_u *)&g_14a9d7618 = 0;
    sub_144fefc30(&g_14a9d7634);
    sub_144fefc30(&g_14a9d7638);
    v14 = *(ptr_u *)&g_14a9d7648;
    v15 = *(uint32_u *)&g_14a9d7644;
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 2;
        do {
            sub_144e3af50(v14);
            v14 = v14 + 4;
            v16 = v16 - 4;
        } while (v16 != 0);
        v14 = *(ptr_u *)&g_14a9d7648;
    }
    *(uint32_u *)&g_14a9d7644 = 0;
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_14a9d7648 = 0;
    *(uint32_u *)&g_14a9d7640 = 0;
    return;
}

void sub_1427ce700(void)
{
    struct s_1427ce700_32 *v1;
    uint16_t v2, v4;
    uint64_t v3, v11, v14, v16;
    void *v5, *v6;
    struct s_14044b9a0_0 *v7;
    struct s_1427ce700_33 *v8;
    uint32_t v9, v10, v12, v13, v15;
    bool v17;
    struct s_1421b9400_0 *v18;
    struct class_1461e0360 *v19;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14a9d7b08;
    v2 = *(uint16_u *)&g_14a9d7b10;
    if (v2 != 0) {
        v3 = ((uint32_t)v2 << 4) + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = v1->f0x8_16;
            if (v4 == 0) goto continue_b10;
            v5 = (void *)v1->f0x0_64;
            v6 = v5 + ((uint64_t)v4 << 3);
            do {
                v7 = *(ptr_u *)v5;
                if (v7 == NULL) goto continue_b9;
                sub_14044b9a0(v7);
                v8 = *(ptr_u *)&g_1478ac030;
                v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
                v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                v11 = v8->f0x20_64;
                v12 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
                v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                v14 = v12 & 0x1ffff;
                v15 = v12 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v11 & 0x1ffff) | v15;
                    v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v14) + 0x100000000);
                    v17 = v11 == v16;
                    if (v11 != v16) {
                        v11 = v17 ? v11 : v16;
                    } else {
                        break;
                    }
                }
                if (v8->f0x18_64 != 0) {
                    sub_140189080(v8, v7);
                }
            continue_b9:
                v5 = v5 + 8;
            } while (v5 != v6);
        continue_b10:
            v1 = (void *)v1 + 16;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_14a9d7b08;
    }
    sub_145ad0110(v1, *(uint16_u *)&g_14a9d7b12);
    v18 = *(ptr_u *)&g_1478ac030;
    *(uint64_u *)&g_14a9d7b08 = 0;
    *(uint32_u *)&g_14a9d7b10 = 0;
    if (v18 != NULL) {
        sub_1421b9400(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
    }
    v19 = *(ptr_u *)&g_14a9d7978;
    *(uint64_u *)&g_1478ac030 = 0;
    if (v19 != NULL) {
        v19->vt->vf0_deleting_dtor(v19, 1);
    }
    *(uint64_u *)&g_14a9d7978 = 0;
    sub_144faf600(*(uint64_u *)&g_14a9d7980);
    *(uint64_u *)&g_14a9d7980 = 0;
    return;
}
