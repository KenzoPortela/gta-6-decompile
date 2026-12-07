#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7c1f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/stats/stats_141483390.h"
#include "americas/src/sub_story/game/stats/stats_141483430.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900100.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/system/system_141d67a30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3f90.h"
#include "americas/src/sub_story/game/control/indexInRun.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7a910.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_1457e49c0.h"
#include "americas/src/sub_story/game/scene/scene_14591ba90.h"
#include "americas/src/sub_story/game/network/network_145938e40.h"
#include "americas/src/sub_story/game/network/network_145af4db0.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcfcc0.h"

void sub_144d7c1f0(uint64_t a1, struct s_144d7c1f0_1 *a2, struct s_144d7c1f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7c1f0_32 *v1;

    v1 = (struct s_144d7c1f0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7df90(a3->f0x10_64, v1->f0x10_64, v1->f0x30_64, v1->f0x50_8, v1->f0x70_8);
    }
    return;
}

void sub_144d7c230(uint64_t a1, struct s_144d7c230_1 *a2, struct s_144d7c230_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7c230_32 *v1;

    v1 = (struct s_144d7c230_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d7e390(a3->f0x10_64, a2, v1->f0x30_64, v1->f0x50_64); return;
    }
    return;
}

void sub_144d7c260(uint64_t a1, struct s_144d7c260_1 *a2, struct s_144d7c260_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7c260_32 *v1;

    v1 = (struct s_144d7c260_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7e080(a3->f0x10_64, a2, v1->f0x30_64, v1->f0x50_64, v1->f0x70_64);
    }
    return;
}

void sub_144d7c2a0(uint64_t a1, struct s_144d7c2a0_1 *a2, struct s_144d7c2a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7c2a0_32 *v1;

    v1 = (struct s_144d7c2a0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7d3f0(a3->f0x10_64, v1->f0x10_64); return;
    }
    return;
}

void sub_144d7c2c0(uint64_t a1, struct s_144d7c2c0_1 *a2, struct s_144d7c2c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7c2c0_34 *v1;
    struct s_144d7c2c0_32 *v2;
    void *v3, *v4;
    uint64_t v5;
    struct s_144d7cf40_1 *v6;
    struct s_144d7cf40_2 *v7;
    uint32_t v8;

    v1 = (struct s_144d7c2c0_34 *)a6;
    v2 = (struct s_144d7c2c0_32 *)v1->f0x50_64;
    if (((v2 == NULL) & ((v1->f0x40_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = a3->f0x10_64;
    v6 = (struct s_144d7cf40_1 *)v1->f0x10_64;
    v7 = (struct s_144d7cf40_2 *)v1->f0x30_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_144d7cf40(v5, v6, v7);
        a2 = (struct s_144d7c2c0_1 *)__clobbered_rdx;
    }
    v8 = v2->f0x18_32;
    v2->f0x18_32 = v8 - 1;
    if (__builtin_expect(!!(v8 == 1), 0)) {
        sub_140d0a190(v2, a2); return;
    }
    return;
}

void sub_144d7c350(uint64_t a1, struct s_144d7c350_1 *a2, struct s_144d7c350_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7c350_32 *v1;

    v1 = (struct s_144d7c350_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7ca50(a3->f0x10_64, v1->f0x10_64, v1->f0x30_64, v1->f0x50_64, v1->f0x70_64, v1->f0x90_64, v1->f0xb0_64);
    }
    return;
}

uint64_t sub_144d7c3b0(uint64_t a1, uint64_t a2, struct s_144d7c3b0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    return sub_144d7c420(a3->f0x10_64, a5, a6);
}

void sub_144d7c3d0(uint64_t a1, uint64_t a2, struct s_144d7c3d0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    sub_144d7c3f0(a3->f0x10_64, a5, a6); return;
}

void sub_144d7c3f0(struct s_144d7c3f0_0 *a1, uint32_t a2, struct s_145b195a0_2 *a3)
{
    sub_145b195a0(a1, a2, a3, sub_1445c3dd0(a1->f0x40_64)); return;
}

uint64_t sub_144d7c420(struct s_144d7c420_0 *a1, uint32_t a2, struct s_140d3f3e0_0 *a3)
{
    double v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v32, v34, v45,
        v47, v48, v58, v63, v64, v66, v67;
    float v18, v22, v25, v28, v37, v41, v44, v51, v54, v56, v61, v70, v74;
    struct s_140eaacf0_0 *v19, *v21, *v26, *v33, *v36, *v40, *v46, *v50, *v55, *v65, *v69, *v73, *v77;
    uint128_t v20, v23, v24, v27, v29, v30, v31, v35, v38, v39, v42, v43, v49, v52, v53, v57, v59, v60,
        v62, v68, v71, v72, v75, v76, v78;
    uint64_t v79, v80, v82;
    struct s_144d7c420_32 *v81;
    struct s_144d7c420_33 *v83;
    struct s_144d7c420_35 *v84;
    uint32_t v85;
    uint8_t local_130[16];
    uint64_t local_120;
    uint8_t local_118[16];
    uint64_t local_108;
    uint8_t local_100[24];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;

    if (a2 > 7) {
        sub_140d3f3e0(a3, local_130, local_100);
        sub_140d3f3e0((void *)a3 + 32, local_130, &local_108);
        sub_140d3f3e0((void *)a3 + 64, local_130, &local_d0);
        sub_140d3f3e0((void *)a3 + 96, local_130, &local_d8);
        sub_140d3f3e0((void *)a3 + 128, local_130, &local_e0);
        sub_140d3f3e0((void *)a3 + 160, local_130, local_118);
        sub_140d3f3e0((void *)a3 + 192, local_130, &local_e8);
        sub_140d3f3e0((void *)a3 + 224, local_130, &local_120);
        v1 = as_f64(local_d0);
        if (((as_u64(v1) << 12 == 0) | ((~as_u64(v1) & 0x7ff0000000000000) != 0)) != 0) {
            v2 = as_f64(local_d8);
            if ((((as_u64(v2) & 0xfffffffffffff) == 0) | ((~as_u64(v2) & 0x7ff0000000000000) != 0)) != 0) {
                v3 = as_f64(local_e0);
                if ((((as_u64(v3) & 0xfffffffffffff) == 0) | ((~as_u64(v3) & 0x7ff0000000000000) != 0)) != 0) {
                    v4 = *(double_u *)local_118;
                    if (__builtin_expect(!!((((as_u64(v4) & 0xfffffffffffff) == 0) | ((~as_u64(v4) & 0x7ff0000000000000) != 0)) != 0), 0)) {
                        v5 = as_f64(local_e8);
                        if ((((as_u64(v5) & 0xfffffffffffff) == 0) | ((~as_u64(v5) & 0x7ff0000000000000) != 0)) != 0) {
                            v6 = as_f64(local_120);
                            if ((((as_u64(v6) & 0xfffffffffffff) == 0) | ((~as_u64(v6) & 0x7ff0000000000000) != 0)) != 0) {
                                v7 = *(double_u *)local_100;
                                v8 = as_f64(local_108);
                                v9 = v7 + v1;
                                v10 = f64_min_x86(v1, v2);
                                v11 = v8 + v2;
                                v12 = v10 + v10;
                                v13 = f64_min_x86(v6, v12);
                                v14 = v13 * 0.2928932188134524;
                                v15 = v13 * 0.585786437626905;
                                v16 = f64_min_x86(v5, v12);
                                *(double_u *)&local_100[8] = f64_min_x86(v3, v12);
                                v17 = f64_min_x86(v4, v12);
                                local_120 = as_u64(v13);
                                *(double_u *)&local_100[16] = v17;
                                *(double_u *)local_118 = v17;
                                v18 = (float)as_f64((uint64_t)sub_14534a100(v9));
                                v19 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v20 = sub_14534a100(v11 - v13);
                                *(float_u *)&local_118[12] = v18;
                                sub_140eab220(v19, v5, insert128(v20, as_u32((float)as_f64((uint64_t)v20)), 0, 32));
                                v21 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v22 = (float)as_f64((uint64_t)sub_14534a100(v11 - v14));
                                v23 = sub_14534a100(v9 - v14);
                                v24 = insert128(v23, as_u32((float)as_f64((uint64_t)v23)), 0, 32);
                                v25 = (float)as_f64((uint64_t)sub_14534a100(v11 - v15));
                                sub_140eae1d0(v21, __noarg, v25, v24, v22);
                                v26 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v27 = sub_14534a100(v11);
                                v28 = (float)as_f64((uint64_t)v27);
                                v29 = insert128(v27, as_u32(v28), 0, 32);
                                v30 = sub_14534a100(v9 - v13);
                                v31 = insert128(v30, as_u32((float)as_f64((uint64_t)v30)), 0, 32);
                                sub_14534a100(v9 - v15);
                                sub_140eae1d0(v26, __noarg, v28, v31, v28);
                                v32 = v16 * 0.2928932188134524;
                                v34 = v16 * 0.585786437626905;
                                v33 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v35 = sub_14534a100(v16 + v7);
                                sub_140eaacf0(v33, insert128(v35, as_u32((float)as_f64((uint64_t)v35)), 0, 32), v29);
                                v36 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v37 = (float)as_f64((uint64_t)sub_14534a100(v11 - v32));
                                v38 = sub_14534a100(v7 + v32);
                                v39 = insert128(v38, as_u32((float)as_f64((uint64_t)v38)), 0, 32);
                                sub_14534a100(v7 + v34);
                                sub_140eae1d0(v36, __noarg, v28, v39, v37);
                                v40 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v41 = (float)as_f64((uint64_t)sub_14534a100(v11 - v16));
                                v42 = sub_14534a100(v7);
                                v43 = insert128(v42, as_u32((float)as_f64((uint64_t)v42)), 0, 32);
                                v44 = (float)as_f64((uint64_t)sub_14534a100(v11 - v34));
                                sub_140eae1d0(v40, __noarg, v44, v43, v41);
                                v45 = *(double_u *)&local_100[8];
                                v46 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v47 = v45 * 0.585786437626905;
                                v48 = v45 * 0.2928932188134524;
                                v49 = sub_14534a100(v8 + v45);
                                sub_140eaacf0(v46, v43, insert128(v49, as_u32((float)as_f64((uint64_t)v49)), 0, 32));
                                v50 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v51 = (float)as_f64((uint64_t)sub_14534a100(v8 + v48));
                                v52 = sub_14534a100(v7 + v48);
                                v53 = insert128(v52, as_u32((float)as_f64((uint64_t)v52)), 0, 32);
                                v54 = (float)as_f64((uint64_t)sub_14534a100(v8 + v47));
                                sub_140eae1d0(v50, __noarg, v54, v53, v51);
                                v55 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v56 = (float)as_f64((uint64_t)sub_14534a100(v8));
                                v57 = sub_14534a100(v45 + v7);
                                v58 = as_f64(local_108);
                                v59 = insert128(v57, as_u32((float)as_f64((uint64_t)v57)), 0, 32);
                                v60 = sub_14534a100(v58);
                                v61 = (float)as_f64((uint64_t)v60);
                                v62 = insert128(v60, as_u32(v61), 0, 32);
                                sub_14534a100(v47 + *(double_u *)local_100);
                                sub_140eae1d0(v55, __noarg, v61, v59, v56);
                                v63 = *(double_u *)local_118;
                                v64 = *(double_u *)&local_100[16];
                                v65 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v66 = v64 * 0.2928932188134524;
                                v67 = v64 * 0.585786437626905;
                                v68 = sub_14534a100(v9 - v63);
                                sub_140eaacf0(v65, insert128(v68, as_u32((float)as_f64((uint64_t)v68)), 0, 32), v62);
                                v69 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v70 = (float)as_f64((uint64_t)sub_14534a100(v58 + v66));
                                v71 = sub_14534a100(v9 - v66);
                                v72 = insert128(v71, as_u32((float)as_f64((uint64_t)v71)), 0, 32);
                                sub_14534a100(v9 - v67);
                                sub_140eae1d0(v69, __noarg, v61, v72, v70);
                                v73 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v74 = (float)as_f64((uint64_t)sub_14534a100(v63 + v58));
                                v75 = sub_14534a100(v58 + v67);
                                v76 = *(uint32_u *)&local_118[12];
                                sub_140eae1d0(v73, __noarg, (float)as_f64((uint64_t)v75), v76, v74);
                                v77 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v78 = sub_14534a100(v11 - as_f64(local_120));
                                v79 = sub_140eaacf0(v77, v76, insert128(v78, as_u32((float)as_f64((uint64_t)v78)), 0, 32));
                                sub_141483430(a1->f0x48_64);
                                return v79;
                            }
                        }
                    }
                }
            }
        }
        v80 = (uint64_t)local_130;
        v81 = (struct s_144d7c420_32 *)a1->f0x28_64;
        v82 = 1508;
    } else {
        v80 = (uint64_t)local_130;
        v81 = (struct s_144d7c420_32 *)a1->f0x28_64;
        v82 = 1063;
    }
    v83 = (struct s_144d7c420_33 *)v81->f0x98_64;
    sub_1417f52e0(v80, v82, *(uint64_u *)(v83->f0x10_64 + 536));
    v79 = sub_1445daf30(v83, v80);
    v84 = *(ptr_u *)(v80 + 8);
    v85 = v84->f0x18_32;
    v84->f0x18_32 = v85 - 1;
    if (v85 != 1) {
        return v79;
    }
    v79 = sub_140d0a190(v84, __noarg);
    return v79;
}

__regs_t sub_144d7ca50(struct s_144d7ca50_0 *a1, double a2, double a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    double v1, v2;
    uint64_t v3, v4, v52;
    uint128_t v5, v12, v14, v17, v20, v23, v25, v27, v29, v30, v35, v37, v39, v44, v46, v47, v49, v50,
        v53;
    float v6, v7, v8, v9, v11, v13, v15, v16, v18, v19, v22, v24, v26, v31, v32, v34, v41, v43;
    struct s_140eaacf0_0 *v10, *v21, *v28, *v33, *v36, *v38, *v42, *v45, *v48;
    int32_t v40, v55;
    struct s_144d7ca50_33 *v51;
    struct s_144d7ca50_35 *v54;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];

    if (__builtin_expect(!!((((uint64_t)a4 << 12 == 0) | ((~(uint64_t)a4 & 0x7ff0000000000000) != 0)) != 0), 0)) {
        v1 = as_f64(a5);
        if (__builtin_expect(!!((((as_u64(v1) & 0xfffffffffffff) == 0) | ((~as_u64(v1) & 0x7ff0000000000000) != 0)) != 0), 1)) {
            v2 = as_f64(a6);
            if (__builtin_expect(!!((((as_u64(v2) & 0xfffffffffffff) == 0) | ((~as_u64(v2) & 0x7ff0000000000000) != 0)) != 0), 1)) {
                v3 = a7;
                v4 = ~v3 & 0x7ff0000000000000;
                if ((v3 & 0xfffffffffffff) != 0) {
                    v5 = (uint128_t)as_u64(v2);
                } else {
                    v5 = v3;
                }
                if (v4 != 0) {
                    v5 = v3;
                }
                v6 = (float)a2;
                v7 = (float)as_f64((uint64_t)a4);
                v8 = (float)a3;
                v9 = (float)v1;
                v10 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                local_ec = as_u32(v6);
                v11 = v7 + v6;
                v12 = insert128(a4, as_u32(v11), 0, 32);
                v13 = v9 + v8;
                v14 = insert128((uint128_t)as_u64(v1), as_u32(v13), 0, 32);
                local_d4 = as_u32(v8);
                v15 = f32_min_x86((float)v2 * 0.5f, v7 * 0.5f);
                v16 = v11 - v15;
                v17 = insert128(a4, as_u32(v16), 0, 32);
                v18 = f32_min_x86((float)as_f64((uint64_t)v5) * 0.5f, v9 * 0.5f);
                v19 = v13 - v18;
                v20 = ((float (*)(FD_ANYARGS))sub_145389d90)(insert128((uint128_t)as_u64(v1), as_u32(v19), 0, 32), 255);
                local_e8 = v20;
                local_cc = (uint32_t)((float (*)(FD_ANYARGS))sub_145389d90)(v12, 255);
                sub_140eab220(v10, 0xfffffffffffff, v20);
                v21 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v22 = v18 * 0.70710677f;
                local_d8 = as_u32(v22);
                v23 = sub_145389d90(insert128(v5, as_u32(v22 + v19), 0, 32));
                v24 = v15 * 0.70710677f;
                v25 = sub_145389d90(insert128((uint128_t)as_u64(v2), as_u32(v24 + v16), 0, 32));
                local_d0 = v25;
                v26 = v18 * 0.41421357f;
                local_e0 = as_u32(v26);
                v27 = sub_145389d90(insert128(v5, as_u32(v26 + v19), 0, 32));
                sub_140eae1d0(v21, __noarg, v27, v25, (uint32_t)v23);
                v28 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v29 = sub_145389d90(v14);
                v30 = sub_145389d90(v17);
                v31 = v15 * 0.41421357f;
                local_e4 = v30;
                local_dc = (uint32_t)sub_145389d90(insert128(a4, as_u32(v16 + v31), 0, 32));
                sub_140eae1d0(v28, __noarg, v29, v30, (uint32_t)v29);
                v32 = as_f32(local_ec);
                v33 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v34 = v15 + v32;
                v35 = sub_145389d90(insert128((uint128_t)as_u64(v2), as_u32(v34), 0, 32));
                sub_140eaacf0(v33, v35, v29);
                v36 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v37 = sub_145389d90(insert128((uint128_t)as_u64(v2), as_u32(v34 - v24), 0, 32));
                sub_145389d90(insert128((uint128_t)as_u64(v2), as_u32(v34 - v31), 0, 32));
                sub_140eae1d0(v36, __noarg, v29, v37, (uint32_t)v23);
                v38 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v39 = sub_145389d90(v32);
                v40 = local_e8;
                sub_140eae1d0(v38, __noarg, v27, v39, v40);
                v41 = as_f32(local_d4);
                v42 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v43 = v18 + v41;
                v44 = sub_145389d90(insert128(v5, as_u32(v43), 0, 32));
                sub_140eaacf0(v42, v39, v44);
                v45 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v46 = sub_145389d90(insert128(v5, as_u32(v43 - as_f32(local_d8)), 0, 32));
                v47 = sub_145389d90(insert128(v5, as_u32(v43 - as_f32(local_e0)), 0, 32));
                sub_140eae1d0(v45, __noarg, v47, v37, (uint32_t)v46);
                v48 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v49 = sub_145389d90(v41);
                sub_140eae1d0(v48, __noarg, v49, v35, (uint32_t)v49);
                sub_140eaacf0(a1->f0x40_64, local_e4, v49);
                sub_140eae1d0(a1->f0x40_64, __noarg, v49, local_d0, (uint32_t)v46);
                v50 = local_cc;
                sub_140eae1d0(a1->f0x40_64, __noarg, v47, v50, (uint32_t)v44);
                sub_140eaacf0(a1->f0x40_64, v50, v40);
                return __tailcall(sub_141483430(a1->f0x48_64));
            }
        }
    }
    v51 = *(ptr_u *)(a1->f0x28_64 + 152);
    sub_1417f52e0(local_c8, 1508, *(uint64_u *)(v51->f0x10_64 + 536));
    ((uint64_t (*)(FD_ANYARGS))sub_1445daf30)(v51, local_c8,   &v52,   &v53);
    v54 = *(ptr_u *)&local_c8[8];
    v55 = v54->f0x18_32;
    v54->f0x18_32 = v55 - 1;
    if (v55 == 1) {
        ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v54, __noarg,   &v53,   &v52);
    }
    return __regs(  v52,   v53);
}

void sub_144d7cf40(void *a1, struct s_144d7cf40_1 *a2, struct s_144d7cf40_2 *a3)
{
    uint64_t r13;
    uint64_t r12;
    uint32_t v1, v4, v5, v8, v10, v11, v13, v15, v17, v21, v22, v23, v24, v26, v30, v31, v33, v37, v40;
    int64_t v2, v3, v9, v12, v14, v16, v18, v25, v28, v32, v35;
    struct s_144d7cf40_34 *v6;
    struct s_144d7cf40_36 *v7;
    uint128_t v19, v20, v27, v29, v34, v36;
    struct s_144d7cf40_39 *v38;
    struct s_144d7cf40_41 *v39;
    uint32_t local_13c;
    uint64_t local_138;
    uint8_t local_130[24];
    uint8_t local_10c[28];
    uint8_t local_e8[88];

    local_138 = (uint64_t)a1;
    sub_140019da0(a2->f0x60_64, local_e8);
    v1 = *(uint32_u *)local_e8;
    sub_140019da0(a3->f0x60_64, local_e8);
    if (v1 == 0) {
        return;
    }
    local_13c = *(uint32_u *)local_e8;
    v2 = 0;
    v3 = 0;
    do {
        *(uint32_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[8] = 0;
        if (v2 < a2->f0x60_32) {
            v4 = *(uint32_u *)(a2->f0x58_64 + (v2 << 2));
            *(uint32_u *)local_e8 = 2;
            *(uint32_u *)&local_e8[16] = v4;
        }
        sub_140d3fc30(local_e8, local_130, local_10c);
        v5 = *(uint32_u *)local_10c;
        if (v5 > 5) {
            v6 = *(ptr_u *)(*(uint64_u *)(local_138 + 40) + 152);
            sub_1417f52e0(local_130, 2015, *(uint64_u *)(v6->f0x10_64 + 536));
            sub_1445daf30(v6, local_130);
            v7 = *(ptr_u *)&local_130[8];
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_140d0a190(v7, __noarg);
            }
            r12 = 0;
        } else {
            switch ((uint64_t)v5) {
            case 0:
                goto L_b6;
            case 1:
                v9 = (uint32_t)v3;
                goto L_b12;
            case 2:
                v9 = (uint32_t)v3;
                goto L_b20;
            case 3:
                v10 = v3 + 4;
                if (v10 <= local_13c) {
                    *(uint32_u *)local_130 = 0;
                    *(uint32_u *)&local_10c[4] = 0;
                    *(uint32_u *)&local_e8[64] = 0;
                    *(uint32_u *)&local_e8[32] = 0;
                    *(uint64_u *)&local_130[8] = 0;
                    *(uint64_u *)&local_10c[12] = 0;
                    *(uint64_u *)&local_e8[72] = 0;
                    *(uint64_u *)&local_e8[40] = 0;
                    v11 = a3->f0x60_32;
                    if ((uint32_t)v3 < v11) {
                        v12 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)(uint32_t)v3 << 3));
                        *(uint32_u *)local_130 = 4;
                        *(uint64_u *)&local_130[16] = v12;
                    }
                    v13 = v3 + 1;
                    if (v13 < v11) {
                        v14 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)v13 << 3));
                        *(uint32_u *)&local_10c[4] = 4;
                        *(uint64_u *)&local_10c[20] = v14;
                    }
                    v15 = v3 + 2;
                    if (v15 < v11) {
                        v16 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)v15 << 3));
                        *(uint32_u *)&local_e8[64] = 4;
                        *(uint64_u *)&local_e8[80] = v16;
                    }
                    v17 = (uint32_t)v3 + 3;
                    if (v17 >= v11) {
                        v18 = *(uint64_u *)&local_e8[48];
                    } else {
                        v18 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)v17 << 3));
                        *(uint32_u *)&local_e8[32] = 4;
                        *(uint64_u *)&local_e8[48] = v18;
                    }
                    v19 = *(uint64_u *)&local_e8[80];
                    v20 = *(uint64_u *)&local_10c[20];
                    sub_140d3d9e0();
                    sub_141900140(local_138, __noarg, v20, v19, v18);
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                    v3 = v10;
                    r13 = 0;
                } else {
                    r12 = 0;
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                }
                goto L_b36;
            case 4:
                v21 = v3 + 2;
                if (v21 <= local_13c) {
                    v9 = v21;
                    goto L_b12;
                }
                break;
            case 5:
                v22 = v3 + 2;
                if (v22 <= local_13c) {
                    v9 = v22;
                    goto L_b20;
                }
                break;
            default:
                __unreachable();
            }
            r12 = 0;
            r13 = (r13 & 0xffffffffffffff00) | 1;
            goto L_b36;
        L_b20:
            v23 = v9 + 2;
            if (v23 <= local_13c) {
                *(uint32_u *)local_130 = 0;
                *(uint32_u *)&local_10c[4] = 0;
                *(uint64_u *)&local_130[8] = 0;
                *(uint64_u *)&local_10c[12] = 0;
                v24 = a3->f0x60_32;
                if ((uint32_t)v9 < v24) {
                    v25 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)(uint32_t)v9 << 3));
                    *(uint32_u *)local_130 = 4;
                    *(uint64_u *)&local_130[16] = v25;
                }
                v26 = (uint32_t)v9 + 1;
                if (v26 >= v24) {
                    v27 = *(uint64_u *)&local_10c[20];
                } else {
                    v28 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)v26 << 3));
                    *(uint32_u *)&local_10c[4] = 4;
                    *(uint64_u *)&local_10c[20] = v28;
                    v27 = v28;
                }
                v29 = *(uint64_u *)&local_130[16];
                sub_140d3d9e0();
                sub_14591bac0(local_138, v29, v27);
                v3 = v23;
                goto L_b6;
            L_b12:
                v30 = v9 + 2;
                if (v30 <= local_13c) {
                    *(uint32_u *)local_130 = 0;
                    *(uint32_u *)&local_10c[4] = 0;
                    *(uint64_u *)&local_130[8] = 0;
                    *(uint64_u *)&local_10c[12] = 0;
                    v31 = a3->f0x60_32;
                    if ((uint32_t)v9 < v31) {
                        v32 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)(uint32_t)v9 << 3));
                        *(uint32_u *)local_130 = 4;
                        *(uint64_u *)&local_130[16] = v32;
                    }
                    v33 = (uint32_t)v9 + 1;
                    if (v33 >= v31) {
                        v34 = *(uint64_u *)&local_10c[20];
                    } else {
                        v35 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)v33 << 3));
                        *(uint32_u *)&local_10c[4] = 4;
                        *(uint64_u *)&local_10c[20] = v35;
                        v34 = v35;
                    }
                    v36 = *(uint64_u *)&local_130[16];
                    sub_140d3d9e0();
                    sub_145938e70(local_138, v36, v34);
                    v3 = v30;
                    goto L_b6;
                }
            }
            r12 = 0;
            v3 = (uint32_t)v9;
            r13 = (r13 & 0xffffffffffffff00) | 1;
            goto L_b36;
        L_b6:
            r12 = (r12 & 0xffffffffffffff00) | 1;
        }
        r13 = 0;
    L_b36:
        v37 = *(uint32_u *)local_e8;
        if ((v37 & 0x1e) >= 10) {
            if ((v37 >> 9) & 1) {
                sub_141a1bbd0(local_e8);
            } else {
                sub_145282af0(local_e8);
            }
        }
        if ((uint8_t)r12 != 0) goto continue_144d7d2ba;
        if ((uint8_t)r13 == 0) {
            return;
        }
        v38 = *(ptr_u *)(*(uint64_u *)(local_138 + 40) + 152);
        sub_1417f52e0(local_e8, 2015, *(uint64_u *)(v38->f0x10_64 + 536));
        sub_1445daf30(v38, local_e8);
        v39 = *(ptr_u *)&local_e8[8];
        v40 = v39->f0x18_32;
        v39->f0x18_32 = v40 - 1;
        if (v40 != 1) {
            return;
        }
        sub_140d0a190(v39, __noarg);
        return;
    continue_144d7d2ba:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_144d7d3f0(struct s_144d7d3f0_0 *a1, struct s_144d7d3f0_1 *a2)
{
    uint32_t v1, v15, v16, v17, v18, v19, v20, v21, v22, v28, v35, v36, v37, v38, v39, v40, v41, v42,
        v45, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    uint64_t v2, v3, v7, v14, v34, v44, v46, v49, v61;
    uint8_t v4, v9, v10, v48;
    struct s_144d7d3f0_33 *v5;
    struct s_141126d90_0 *v6;
    struct s_144d7d3f0_34 *v8;
    struct s_145af4db0_0 *v11;
    struct s_144d7e020_0 *v12;
    struct s_144d7d3f0_35 *v13;
    struct s_144d7d3f0_36 *v23;
    struct s_144d7cf40_1 *v24;
    struct s_144d7cf40_2 *v25;
    struct s_144d7d3f0_37 *v26;
    uint128_t v27;
    struct s_144d7d3f0_38 *v29;
    struct s_144d7d3f0_39 *v30, *v33, *v43;
    void *v31;
    struct s_141126d90_0 *v32;
    struct s_1412c7770_0 *v47;
    uint8_t local_1d9;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[24];
    uint8_t local_188[20];
    uint8_t local_168[24];
    uint8_t local_148[17];
    uint8_t local_128[16];
    uint8_t local_108[16];
    uint8_t local_e8[16];
    uint8_t local_c8[24];
    uint8_t local_a0[24];
    uint8_t local_80[40];

    sub_140019da0(a2->f0x60_64, local_1a8);
    v1 = *(uint32_u *)local_1a8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = (uint64_t)v1 << 5;
    local_1b0 = 0;
    local_1d0 = (uint64_t)local_108;
    local_1c8 = (uint64_t)local_128;
    local_1d8 = (uint64_t)local_e8;
    local_1c0 = (uint64_t)local_c8;
    v3 = 0;
    v4 = 0;
    do {
        *(uint32_u *)local_a0 = 0;
        *(uint64_u *)&local_a0[8] = 0;
        *(uint64_u *)&local_80[32] = v3;
        if (__builtin_expect(!!(v3 < a2->f0x60_32), 0)) {
            sub_145490090(local_a0, a2->f0x58_64 + local_1b0);
        }
        v5 = *(ptr_u *)(a1->f0x28_64 + 152);
        v6 = (struct s_141126d90_0 *)v5->f0x1c8_64;
        v7 = sub_145b19b70(v5, local_a0, "flash.display.GraphicsBitmapFill", v6);
        local_1b8 = (uint64_t)v6;
        if ((uint8_t)v7 != 0) {
            v8 = *(ptr_u *)&local_a0[16];
            v9 = v8->f0x50_8;
            v10 = v8->f0x51_8;
            v11 = (struct s_145af4db0_0 *)v8->f0x40_64;
            v12 = (struct s_144d7e020_0 *)v8->f0x48_64;
            local_1d9 = v9;
            ((void (*)(FD_ANYARGS))sub_140d3d9e0)(v9);
            v6 = (struct s_141126d90_0 *)local_1b8;
            sub_144d7df90(a1, v11, v12, local_1d9, v10);
            v4 = 1;
        }
        if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_a0, "flash.display.GraphicsEndFill", v6) != 0) {
            sub_140d3d9e0();
            sub_1457e49d0(a1, __noarg);
            v4 = 0;
        }
        if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_a0, "flash.display.GraphicsGradientFill", v6) != 0) {
            v13 = *(ptr_u *)&local_a0[16];
            *(uint32_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0;
            *(uint32_u *)local_188 = 0;
            *(uint64_u *)&local_188[8] = 0;
            *(uint32_u *)local_168 = 0;
            *(uint64_u *)&local_168[8] = 0;
            *(uint32_u *)local_148 = 0;
            *(uint64_u *)&local_148[8] = 0;
            *(uint32_u *)local_128 = 0;
            *(uint64_u *)&local_128[8] = 0;
            *(uint32_u *)local_108 = 0;
            *(uint64_u *)&local_108[8] = 0;
            *(uint32_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint32_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[8] = 0;
            sub_1412c7770(local_1a8, (void *)v13 + 120);
            sub_140ea9f40(local_188, v13->f0x48_64);
            sub_140ea9f40(local_168, v13->f0x40_64);
            sub_140ea9f40(local_148, v13->f0x68_64);
            sub_140ea9f40(local_1c8, v13->f0x60_64);
            sub_1412c7770(local_1d0, (void *)v13 + 112);
            sub_1412c7770(local_1d8, (void *)v13 + 88);
            v14 = v13->f0x50_64;
            v15 = *(uint32_u *)local_c8;
            if ((v15 & 0x1e) >= 10) {
                if ((v15 >> 9) & 1) {
                    sub_141a1bbd0(local_1c0);
                } else {
                    sub_145282af0(local_1c0);
                }
            }
            *(uint32_u *)local_c8 = (*(uint32_u *)local_c8 & 0xffffffe0) | 4;
            *(uint64_u *)&local_c8[16] = v14;
            sub_145b19560(a1, 8, local_1a8);
            v16 = *(uint32_u *)local_e8;
            v6 = (struct s_141126d90_0 *)local_1b8;
            if ((v16 & 0x1e) >= 10) {
                if ((v16 >> 9) & 1) {
                    sub_141a1bbd0(local_1d8);
                } else {
                    sub_145282af0(local_1d8);
                }
            }
            v17 = *(uint32_u *)local_108;
            if ((v17 & 0x1e) >= 10) {
                if ((v17 >> 9) & 1) {
                    sub_141a1bbd0(local_1d0);
                } else {
                    sub_145282af0(local_1d0);
                }
            }
            v18 = *(uint32_u *)local_128;
            if ((v18 & 0x1e) >= 10) {
                if ((v18 >> 9) & 1) {
                    sub_141a1bbd0(local_1c8);
                } else {
                    sub_145282af0(local_1c8);
                }
            }
            v19 = *(uint32_u *)local_148;
            if ((v19 & 0x1e) >= 10) {
                if ((v19 >> 9) & 1) {
                    sub_141a1bbd0(local_148);
                } else {
                    sub_145282af0(local_148);
                }
            }
            v20 = *(uint32_u *)local_168;
            if ((v20 & 0x1e) >= 10) {
                if ((v20 >> 9) & 1) {
                    sub_141a1bbd0(local_168);
                } else {
                    sub_145282af0(local_168);
                }
            }
            v21 = *(uint32_u *)local_188;
            if ((v21 & 0x1e) >= 10) {
                if ((v21 >> 9) & 1) {
                    sub_141a1bbd0(local_188);
                } else {
                    sub_145282af0(local_188);
                }
            }
            v22 = *(uint32_u *)local_1a8;
            if ((v22 & 0x1e) >= 10) {
                if ((v22 >> 9) & 1) {
                    sub_141a1bbd0(local_1a8);
                } else {
                    sub_145282af0(local_1a8);
                }
            }
            v4 = 1;
        }
        if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_a0, "flash.display.GraphicsPath", v6) != 0) {
            v23 = *(ptr_u *)&local_a0[16];
            v24 = (struct s_144d7cf40_1 *)v23->f0x40_64;
            v25 = (struct s_144d7cf40_2 *)v23->f0x48_64;
            sub_140d3d9e0();
            v6 = (struct s_141126d90_0 *)local_1b8;
            sub_144d7cf40(a1, v24, v25);
            v4 = 1;
        }
        if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_a0, "flash.display.GraphicsSolidFill", v6) != 0) {
            v26 = *(ptr_u *)&local_a0[16];
            v27 = v26->f0x40_64;
            v28 = v26->f0x48_32;
            sub_140d3d9e0();
            sub_1414833b0(a1, v28, v27);
            v4 = 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_a0, "flash.display.GraphicsStroke", v6) != 0), 0)) {
            v29 = *(ptr_u *)&local_a0[16];
            v30 = (struct s_144d7d3f0_39 *)v29->f0x48_64;
            if (v30 != NULL) {
                *(uint32_u *)local_80 = 0;
                *(uint64_u *)&local_80[8] = 0;
                sub_140dc9370(local_80, v30);
                if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_80, "flash.display.GraphicsBitmapFill", local_1b8) != 0) {
                    v31 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 56);
                    VCALL(v31, 1)(v31, 2, "The method GraphicsStroke w/GraphicsBitmapFill is not implemented\n");
                }
                v32 = (struct s_141126d90_0 *)local_1b8;
                sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_80, "flash.display.GraphicsEndFill", v32);
                if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_80, "flash.display.GraphicsGradient", v32) != 0) {
                    v33 = (struct s_144d7d3f0_39 *)v29->f0x48_64;
                    *(uint32_u *)local_1a8 = 0;
                    *(uint64_u *)&local_1a8[8] = 0;
                    *(uint32_u *)local_188 = 0;
                    *(uint64_u *)&local_188[8] = 0;
                    *(uint32_u *)local_168 = 0;
                    *(uint64_u *)&local_168[8] = 0;
                    *(uint32_u *)local_148 = 0;
                    *(uint64_u *)&local_148[8] = 0;
                    *(uint32_u *)local_128 = 0;
                    *(uint64_u *)&local_128[8] = 0;
                    *(uint32_u *)local_108 = 0;
                    *(uint64_u *)&local_108[8] = 0;
                    *(uint32_u *)local_e8 = 0;
                    *(uint64_u *)&local_e8[8] = 0;
                    *(uint32_u *)local_c8 = 0;
                    *(uint64_u *)&local_c8[8] = 0;
                    sub_1412c7770(local_1a8, (void *)v33 + 120);
                    sub_140ea9f40(local_188, v33->f0x48_64);
                    sub_140ea9f40(local_168, v33->f0x40_64);
                    sub_140ea9f40(local_148, v33->f0x68_64);
                    sub_140ea9f40(local_1c8, v33->f0x60_64);
                    sub_1412c7770(local_1d0, (void *)v33 + 112);
                    sub_1412c7770(local_1d8, (void *)v33 + 88);
                    v34 = v33->f0x50_64;
                    v35 = *(uint32_u *)local_c8;
                    if ((v35 & 0x1e) >= 10) {
                        if ((v35 >> 9) & 1) {
                            sub_141a1bbd0(local_1c0);
                        } else {
                            sub_145282af0(local_1c0);
                        }
                    }
                    *(uint32_u *)local_c8 = (*(uint32_u *)local_c8 & 0xffffffe0) | 4;
                    *(uint64_u *)&local_c8[16] = v34;
                    sub_144d7c3f0(a1, 8, local_1a8);
                    v36 = *(uint32_u *)local_e8;
                    if ((v36 & 0x1e) >= 10) {
                        if ((v36 >> 9) & 1) {
                            sub_141a1bbd0(local_1d8);
                        } else {
                            sub_145282af0(local_1d8);
                        }
                    }
                    v37 = *(uint32_u *)local_108;
                    if ((v37 & 0x1e) >= 10) {
                        if ((v37 >> 9) & 1) {
                            sub_141a1bbd0(local_1d0);
                        } else {
                            sub_145282af0(local_1d0);
                        }
                    }
                    v38 = *(uint32_u *)local_128;
                    if ((v38 & 0x1e) >= 10) {
                        if ((v38 >> 9) & 1) {
                            sub_141a1bbd0(local_1c8);
                        } else {
                            sub_145282af0(local_1c8);
                        }
                    }
                    v39 = *(uint32_u *)local_148;
                    if ((v39 & 0x1e) >= 10) {
                        if ((v39 >> 9) & 1) {
                            sub_141a1bbd0(local_148);
                        } else {
                            sub_145282af0(local_148);
                        }
                    }
                    v40 = *(uint32_u *)local_168;
                    if ((v40 & 0x1e) >= 10) {
                        if ((v40 >> 9) & 1) {
                            sub_141a1bbd0(local_168);
                        } else {
                            sub_145282af0(local_168);
                        }
                    }
                    v41 = *(uint32_u *)local_188;
                    if ((v41 & 0x1e) >= 10) {
                        if ((v41 >> 9) & 1) {
                            sub_141a1bbd0(local_188);
                        } else {
                            sub_145282af0(local_188);
                        }
                    }
                    v42 = *(uint32_u *)local_1a8;
                    if ((v42 & 0x1e) >= 10) {
                        if ((v42 >> 9) & 1) {
                            sub_141a1bbd0(local_1a8);
                        } else {
                            sub_145282af0(local_1a8);
                        }
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_80, "flash.display.GraphicsSolidFill", local_1b8) != 0), 0)) {
                    v43 = (struct s_144d7d3f0_39 *)v29->f0x48_64;
                    *(uint64_u *)&local_1a8[8] = 0;
                    *(uint64_u *)&local_188[8] = 0;
                    *(uint64_u *)&local_168[8] = 0;
                    *(uint64_u *)&local_148[8] = 0;
                    *(uint64_u *)&local_128[8] = 0;
                    *(uint32_u *)local_128 = 0;
                    *(uint64_u *)&local_108[8] = 0;
                    *(uint32_u *)local_108 = 0;
                    *(uint32_u *)local_e8 = 0;
                    *(uint64_u *)&local_e8[8] = 0;
                    *(uint32_u *)local_c8 = 0;
                    *(uint64_u *)&local_c8[8] = 0;
                    v44 = v29->f0x70_64;
                    v45 = v43->f0x48_32;
                    *(uint32_u *)local_1a8 = 4;
                    *(uint64_u *)&local_1a8[16] = v44;
                    v46 = v43->f0x40_64;
                    *(uint32_u *)local_188 = 3;
                    *(uint32_u *)&local_188[16] = v45;
                    v47 = (struct s_1412c7770_0 *)local_1c8;
                    v48 = v29->f0x60_8;
                    *(uint32_u *)local_168 = 4;
                    *(uint64_u *)&local_168[16] = v46;
                    *(uint32_u *)local_148 = 1;
                    *(uint8_t *)&local_148[16] = v48;
                    sub_1412c7770(v47, (void *)v29 + 104);
                    sub_1412c7770(local_1d0, (void *)v29 + 64);
                    sub_1412c7770(local_1d8, (void *)v29 + 80);
                    v49 = v29->f0x58_64;
                    v50 = *(uint32_u *)local_c8;
                    if ((v50 & 0x1e) >= 10) {
                        if ((v50 >> 9) & 1) {
                            sub_141a1bbd0(local_1c0);
                        } else {
                            sub_145282af0(local_1c0);
                        }
                    }
                    *(uint32_u *)local_c8 = (*(uint32_u *)local_c8 & 0xffffffe0) | 4;
                    *(uint64_u *)&local_c8[16] = v49;
                    sub_145bcfce0(a1, 8, local_1a8);
                    v51 = *(uint32_u *)local_c8;
                    if ((v51 & 0x1e) >= 10) {
                        if ((v51 >> 9) & 1) {
                            sub_141a1bbd0(local_1c0);
                        } else {
                            sub_145282af0(local_1c0);
                        }
                    }
                    v52 = *(uint32_u *)local_e8;
                    if ((v52 & 0x1e) >= 10) {
                        if ((v52 >> 9) & 1) {
                            sub_141a1bbd0(local_1d8);
                        } else {
                            sub_145282af0(local_1d8);
                        }
                    }
                    v53 = *(uint32_u *)local_108;
                    if ((v53 & 0x1e) >= 10) {
                        if ((v53 >> 9) & 1) {
                            sub_141a1bbd0(local_1d0);
                        } else {
                            sub_145282af0(local_1d0);
                        }
                    }
                    v54 = *(uint32_u *)local_128;
                    if ((v54 & 0x1e) >= 10) {
                        if ((v54 >> 9) & 1) {
                            sub_141a1bbd0(local_1c8);
                        } else {
                            sub_145282af0(local_1c8);
                        }
                    }
                    v55 = *(uint32_u *)local_148;
                    if ((v55 & 0x1e) >= 10) {
                        if ((v55 >> 9) & 1) {
                            sub_141a1bbd0(local_148);
                        } else {
                            sub_145282af0(local_148);
                        }
                    }
                    v56 = *(uint32_u *)local_168;
                    if ((v56 & 0x1e) >= 10) {
                        if ((v56 >> 9) & 1) {
                            sub_141a1bbd0(local_168);
                        } else {
                            sub_145282af0(local_168);
                        }
                    }
                    v57 = *(uint32_u *)local_188;
                    if ((v57 & 0x1e) >= 10) {
                        if ((v57 >> 9) & 1) {
                            sub_141a1bbd0(local_188);
                        } else {
                            sub_145282af0(local_188);
                        }
                    }
                    v58 = *(uint32_u *)local_1a8;
                    if ((v58 & 0x1e) >= 10) {
                        if ((v58 >> 9) & 1) {
                            sub_141a1bbd0(local_1a8);
                        } else {
                            sub_145282af0(local_1a8);
                        }
                    }
                }
                v59 = *(uint32_u *)local_80;
                if ((v59 & 0x1e) >= 10) {
                    if ((v59 >> 9) & 1) {
                        sub_141a1bbd0(local_80);
                    } else {
                        sub_145282af0(local_80);
                    }
                }
            }
        }
        v60 = *(uint32_u *)local_a0;
        if ((v60 & 0x1e) < 10) goto continue_b52;
        if ((v60 >> 9) & 1) {
            sub_141a1bbd0(local_a0);
        } else {
            sub_145282af0(local_a0);
        }
    continue_b52:
        v61 = local_1b0 + 32;
        v3 = *(uint64_u *)&local_80[32] + 1;
        local_1b0 = v61;
    } while (v2 != v61);
    if (__builtin_expect(!!((v4 & 1) != 0), 0)) {
        sub_140d3d9e0();
        sub_1457e49d0(a1, __noarg);
    }
    return;
}

void sub_144d7df90(struct s_144d7df90_0 *a1, struct s_145af4db0_0 *a2, struct s_144d7e020_0 *a3, uint8_t a4, uint8_t a5)
{
    struct s_1445c3f90_2 *v1;
    uint8_t v2, v3;
    uint8_t local_48[32];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = (struct s_1445c3f90_2 *)sub_145af4db0(a2);
    if (v1 != NULL) {
        v2 = a5;
        sub_14538eaf0(local_48);
        if (a3 != NULL) {
            sub_144d7e020(a3, local_48);
        }
        v3 = (uint32_t)(((uint64_t)(v2 ^ 1) << 1) + 65) ^ a4;
        sub_140eab550(a1->f0x40_64, 1);
        sub_1445c3f90(a1->f0x40_64, v3, v1, local_48);
    }
    return;
}

void sub_144d7e020(struct s_144d7e020_0 *a1, struct s_144d7e020_1 *a2)
{
    uint128_t v1;
    double v2;

    sub_14538eaf0(a2);
    v1 = *(uint128_u *)((void *)a1 + 64);
    a2->f0x0_64 = v_fconvert64to32x2(insert128(v1, a1->f0x50_64, 64, 64));
    a2->f0x14_f32 = (float)a1->f0x58_f64;
    v2 = a1->f0x68_f64;
    a2->f0xc_64 = v_fconvert64to32x2(v_shuffle64x2(v1, *(uint128_u *)((void *)a1 + 96), 2, 1));
    a2->f0x1c_f32 = (float)v2;
    return;
}

uint64_t sub_144d7e080(struct s_144d7e080_0 *a1, void *a2, double a3, uint128_t a4, uint64_t a5)
{
    uint128_t xmm1;
    double v1;
    struct s_140eab220_0 *v2, *v14, *v21, *v25, *v27, *v29, *v32;
    float v3, v4, v5, v6, v7, v8, v9, v10, v15, v17, v19, v24;
    uint128_t v11, v12, v16, v18, v20, v22, v23, v26, v28, v30, v31, v33;
    uint32_t v13;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;

    v1 = as_f64(a5);
    v2 = (struct s_140eab220_0 *)a1->f0x40_64;
    v3 = (float)as_f64((uint64_t)a4);
    v4 = (float)v1;
    v5 = (float)a3;
    v6 = (float)as_f64((uint64_t)xmm1);
    local_c4 = as_u32(v6);
    local_bc = as_u32(v5);
    v7 = v4 * 0.5f;
    v8 = v3 * 0.5f;
    v9 = v7 + v5;
    v10 = v8 + v6;
    v11 = insert128(a4, as_u32(v10), 0, 32);
    v12 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v9), 0, 32));
    local_cc = v12;
    v13 = (uint32_t)sub_145389d90(insert128(a4, as_u32(v10 + v8), 0, 32));
    local_c0 = v13;
    sub_140eab220(v2, a2, v12);
    v14 = (struct s_140eab220_0 *)a1->f0x40_64;
    v15 = v4 * 0.35355338f;
    local_c8 = as_u32(v15);
    v16 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v9 + v15), 0, 32));
    v17 = v3 * 0.35355338f;
    v18 = sub_145389d90(insert128(a4, as_u32(v10 + v17), 0, 32));
    local_d0 = v18;
    v19 = v4 * 0.20710678f;
    local_d4 = as_u32(v19);
    v20 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v9 + v19), 0, 32));
    sub_140eae1d0(v14, __noarg, v20, v18, (uint32_t)v16);
    v21 = (struct s_140eab220_0 *)a1->f0x40_64;
    v22 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v9 + v7), 0, 32));
    v23 = sub_145389d90(v11);
    v24 = v3 * 0.20710678f;
    sub_145389d90(insert128(a4, as_u32(v10 + v24), 0, 32));
    sub_140eae1d0(v21, __noarg, v22, v23, (uint32_t)v22);
    v25 = (struct s_140eab220_0 *)a1->f0x40_64;
    v26 = sub_145389d90(insert128(a4, as_u32(v10 - v17), 0, 32));
    sub_145389d90(insert128(a4, as_u32(v10 - v24), 0, 32));
    sub_140eae1d0(v25, __noarg, v22, v26, (uint32_t)v16);
    v27 = (struct s_140eab220_0 *)a1->f0x40_64;
    v28 = sub_145389d90(v6);
    sub_140eae1d0(v27, __noarg, v20, v28, (uint32_t)v12);
    v29 = (struct s_140eab220_0 *)a1->f0x40_64;
    v30 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v9 - v15), 0, 32));
    v31 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v9 - v19), 0, 32));
    sub_140eae1d0(v29, __noarg, v31, v26, (uint32_t)v30);
    v32 = (struct s_140eab220_0 *)a1->f0x40_64;
    v33 = sub_145389d90(v5);
    sub_140eae1d0(v32, __noarg, v33, v23, (uint32_t)v33);
    sub_140eae1d0(a1->f0x40_64, __noarg, v33, (uint32_t)v18, (uint32_t)v30);
    sub_140eae1d0(a1->f0x40_64, __noarg, v31, v13, (uint32_t)v12);
    return ((uint64_t (*)(FD_ANYARGS))sub_141483430)(a1->f0x48_64);
}

uint64_t sub_144d7e390(struct s_144d7e390_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t xmm1;
    float v1, v3, v5, v8, v12, v17, v20;
    struct s_140eab220_0 *v2, *v9, *v14, *v18, *v21, *v23, *v26;
    uint128_t v4, v6, v10, v11, v13, v15, v16, v19, v22, v24, v25, v27;
    uint32_t v7;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;

    v1 = (float)as_f64((uint64_t)a3);
    v2 = (struct s_140eab220_0 *)a1->f0x40_64;
    v3 = (float)as_f64((uint64_t)xmm1);
    v4 = insert128(xmm1, as_u32(v3), 0, 32);
    v5 = (float)as_f64((uint64_t)a4);
    v6 = sub_145389d90(insert128(a3, as_u32(v1), 0, 32));
    v7 = (uint32_t)sub_145389d90(insert128(a4, as_u32(v5 + v3), 0, 32));
    local_bc = v7;
    sub_140eab220(v2, a2, v6);
    v8 = v5 * 0.70710677f;
    v9 = (struct s_140eab220_0 *)a1->f0x40_64;
    v10 = sub_145389d90(insert128(a3, as_u32(v1 + v8), 0, 32));
    v11 = sub_145389d90(insert128(xmm1, as_u32(v3 + v8), 0, 32));
    v12 = v5 * 0.41421357f;
    local_c0 = v11;
    v13 = sub_145389d90(insert128(a3, as_u32(v1 + v12), 0, 32));
    local_cc = v13;
    sub_140eae1d0(v9, __noarg, v13, v11, (uint32_t)v10);
    v14 = (struct s_140eab220_0 *)a1->f0x40_64;
    v15 = sub_145389d90(insert128(a4, as_u32(v5 + v1), 0, 32));
    v16 = sub_145389d90(v4);
    local_c8 = v16;
    local_c4 = (uint32_t)sub_145389d90(insert128(xmm1, as_u32(v3 + v12), 0, 32));
    sub_140eae1d0(v14, __noarg, v15, v16, (uint32_t)v15);
    v17 = v5 * -0.70710677f;
    v18 = (struct s_140eab220_0 *)a1->f0x40_64;
    v19 = sub_145389d90(insert128(a4, as_u32(v17 + v3), 0, 32));
    v20 = v5 * -0.41421357f;
    sub_145389d90(insert128(xmm1, as_u32(v3 + v20), 0, 32));
    sub_140eae1d0(v18, __noarg, v15, v19, (uint32_t)v10);
    v21 = (struct s_140eab220_0 *)a1->f0x40_64;
    v22 = sub_145389d90(insert128(xmm1, as_u32(v3 - v5), 0, 32));
    sub_140eae1d0(v21, __noarg, (uint32_t)v13, v22, (uint32_t)v6);
    v23 = (struct s_140eab220_0 *)a1->f0x40_64;
    v24 = sub_145389d90(insert128(a4, as_u32(v17 + v1), 0, 32));
    v25 = sub_145389d90(insert128(a3, as_u32(v1 + v20), 0, 32));
    sub_140eae1d0(v23, __noarg, v25, v19, (uint32_t)v24);
    v26 = (struct s_140eab220_0 *)a1->f0x40_64;
    v27 = sub_145389d90(insert128(a3, as_u32(v1 - v5), 0, 32));
    sub_140eae1d0(v26, __noarg, v27, (uint32_t)v16, (uint32_t)v27);
    sub_140eae1d0(a1->f0x40_64, __noarg, v27, (uint32_t)v11, (uint32_t)v24);
    sub_140eae1d0(a1->f0x40_64, __noarg, v25, v7, (uint32_t)v6);
    return ((uint64_t (*)(FD_ANYARGS))sub_141483430)(a1->f0x48_64);
}
