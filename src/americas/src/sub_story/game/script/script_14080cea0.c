#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140013ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/task/ai_140456ec0.h"
#include "americas/src/sub_story/game/camera/camera_14045f460.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/system/system_1406ed210.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7450.h"
#include "americas/src/sub_story/game/peds/peds_140babc00.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/physics/physics_1416cc310.h"
#include "americas/src/sub_story/game/script/script_141f95420.h"
#include "americas/src/sub_story/game/audio/audio_1423df890.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f26a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4540.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f55f0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_142751240.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/camera/camera_143e57120.h"
#include "americas/src/sub_story/game/camera/camera_143e571f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46290.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145386ed0.h"
#include "americas/src/sub_story/game/camera/camera_1453ea900.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14080cea0(void)
{
    struct s_14080cea0_32 *v1;
    struct s_14080cea0_33 *v2;
    uint64_t v3;

    if (__builtin_expect(!!((uint8_t)sub_144f46290() != 0), 0)) {
        sub_1425e6830();
        sub_1426034d0();
        sub_142751240();
        sub_145386ed0();
        sub_1406edae0();
        sub_14080cfc0();
        v1 = *(ptr_u *)&g_1493f35d8;
        sub_1402b5780(v1, v1->f0x38c8_32, 0);
        v2 = *(ptr_u *)&g_1493f35d8;
        sub_1402b5780(v2, v2->f0x38cc_32, 0);
    } else {
        v3 = sub_14080cf40();
        sub_14080cfc0();
        if ((uint8_t)v3 != 0) {
            sub_14080d250();
            sub_14080cf60(0, 0, 0); return;
        }
    }
    sub_1450f6bb0(*(uint64_u *)&g_1498f6a00 + 1936); return;
}

int8_t sub_14080cf40(void)
{
    struct s_14080cf40_32 *v1;

    v1 = *(ptr_u *)&g_14a02cf00;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x752_8;
}

void sub_14080cf60(uint8_t a1, void *a2, void *a3)
{
    uint32_t v1, v2;

    *(uint8_t *)&g_14758a010 = 1;
    v1 = atomic_add32((uint64_t)&g_148562620, 1);
    if (a1 == 0) {
        v2 = atomic_add32((uint64_t)&g_149095b08, 1);
    }
    sub_14080cfa0();
    sub_14080d020(a2, a3); return;
}

void sub_14080cfa0(void)
{
    uint64_t v1;

    v1 = *(uint16_u *)&g_14854fe80;
    sub_14080d130(g_148528500, g_148528500 + v1 * 2896, v1); return;
}

void sub_14080cfc0(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_148562620, 0xffffffff);
    sub_14080cff0(0);
    sub_14080cff0(1);
    sub_14080d0a0(); return;
}

void sub_14080cff0(uint32_t a1)
{
    uint64_t v1;

    v1 = a1;
    sub_140babc00(*(uint64_u *)(g_14928e5e0 + (v1 << 3)));
    *(uint8_t *)(g_14801db00 + v1) = 0;
    return;
}

void sub_14080d020(uint64_t a1, uint64_t a2)
{
    uint128_t v1;
    uint64_t v2;

    v1 = *(uint128_t *)&g_1476d5bc0;
    v2 = *(uint64_u *)&g_1476d5bb8;
    *(ptr_u *)&g_14753d380 = (void *)sub_1423df950;
    *(uint32_u *)&g_14753d388 = 0;
    *(uint16_u *)&g_14753d38c = 4101;
    *(uint8_t *)&g_14753d38b = 1;
    *(uint128_u *)&g_14753d3a8 = v1;
    *(ptr_u *)&g_14753d3b8 = (void *)&g_1485626d0;
    *(ptr_u *)&g_14753d3c0 = (void *)&g_14758a000;
    *(uint64_u *)&g_14753d3c8 = v2;
    *(uint64_u *)&g_14753d3d0 = a1;
    *(uint64_u *)&g_14753d3d8 = a2;
    sub_1450f6bb0(&g_14753d380); return;
}

void sub_14080d0a0(void)
{
    uint32_t v1, v2;
    int32_t v3, v7;
    void *v4, *v8;
    uint64_t v5;
    int64_t v6;

    v1 = *(uint32_u *)&g_1483f5150;
    *(uint32_u *)&g_1483f5150 = 0;
    *(uint32_u *)&g_148018578 = *(uint32_u *)&g_148018578 - v1;
    v2 = *(uint32_u *)&g_148405160;
    *(uint32_u *)&g_148405160 = 0;
    *(uint32_u *)&g_148019580 = *(uint32_u *)&g_148019580 - v2;
    v3 = *(uint32_u *)&g_148019598;
    if (v3 >= 1) {
        v4 = *(ptr_u *)&g_148019590;
        v5 = 0;
        v6 = 0;
        v7 = v3;
        do {
            v8 = v4 + v5;
            if (__builtin_expect(!!((*(uint8_t *)(v8 + 56) & 1) != 0), 0)) {
                sub_1416ccdc0(v8);
                v7 = *(uint32_u *)&g_148019598;
                v4 = *(ptr_u *)&g_148019590;
            }
            v6 = v6 + 1;
            v5 = v5 + 64;
        } while (v6 < v7);
    }
    *(uint32_u *)&g_1480185b0 = 0;
    *(uint32_u *)&g_148019598 = 0;
    return;
}

void sub_14080d130(struct s_1423f2860_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2;
    struct s_1423f2860_0 *v3;
    uint64_t v4;
    uint8_t local_48[16];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 95567) {
        sub_1453ea900(a1, a2); return;
    }
    v1 = a2;
    while ((int64_t)a3 >= 1) {
        sub_1423f2b90(local_48, a1, a2);
        v2 = *(ptr_u *)local_48;
        v3 = *(ptr_u *)&local_48[8];
        a3 = (a3 >> 2) + (a3 >> 1);
        if (__builtin_expect(!!((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v3)), 1)) {
            sub_14080d130(v3, a2, a3);
            v1 = v2;
            a2 = v2;
            v3 = a1;
        } else {
            sub_14080d130(a1, v2, a3);
            v1 = a2;
            a1 = v3;
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)v1 - (uint64_t)a1) < 95568), 0)) {
            a1 = v3;
            sub_1453ea900(a1, a2); return;
        }
    }
    sub_1423f26a0(a1, a2);
    v4 = (uint64_t)a2 - (uint64_t)a1;
    if (v4 >= 2897) {
        do {
            sub_1423f2860(a1, a2);
            v4 = v4 - 2896;
            a2 = a2 - 2896;
        } while (v4 > 2896);
    }
    return;
}

void sub_14080d250(void)
{
    struct s_14080d250_33 *v1;
    uint64_t v2, v4, v9, v11, v13, v15, v17, v19, v29, v30, v32, v33, v35, v36, v38, v39, v42, v43, v45,
        v46, v48, v49, v51, v52, v53, v54, v60, v64, v66, v72, v73, v74, v75, v76, v77, v78, v80;
    int16_t v3;
    struct class_1463de130 *v5;
    struct s_14080d250_35 *v6;
    v256_t v7, v20, v21, v40;
    int32_t v8, v12, v16, v28, v31, v34, v37, v41, v44, v47, v50;
    void *v10, *v14, *v18, *v69;
    uint32_t v22, v24, v59, v61, v67, v68;
    uint128_t v23, v25, v26, v27, v82;
    struct s_14080d250_37 *v55;
    uint8_t v56, v58, v70, v71, v79, v81;
    struct s_14080d250_40 *v57;
    struct s_14080d250_43 *v62;
    struct s_14080d250_41 *v63;
    struct s_14080d250_42 *v65;
    uint8_t local_b98[64];
    uint8_t local_628[96];
    uint8_t local_5c8[820];
    uint8_t local_288[568];

    sub_143e571f0();
    sub_143e57120();
    sub_141f95420();
    v1 = *(ptr_u *)&g_14a02cf00;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x752_8 != 1) {
        return;
    }
    v2 = sub_1407c7450(v1->f0x7b0_64);
    sub_1423f4540();
    v3 = *(uint16_u *)(*(uint64_u *)&g_14983c0e0 + 8);
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&g_14983c0e0 + (v4 << 3));
            if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf10)(v5)   == 0 || v5->f0x752_8 != 1) goto continue_b21;
            if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf21)(v5)   != 0) goto continue_b21;
            memset(local_b98, 0, 2896);
            if ((uint8_t)sub_14544d850(v5, local_b98, v2) == 0) goto continue_b21;
            *(uint8_t *)&local_5c8[343] = *(uint8_t *)&local_5c8[343] & 0xfe;
            v6 = (struct s_14080d250_35 *)sub_14544d820();
            memcpy(v6, local_b98, 1392);
            *(uint128_t *)((void *)v6 + 1392) = *(uint128_t *)local_628;
            v7 = *(v256_u *)&local_628[16];
            *(v256_u *)((void *)v6 + 1440) = *(v256_u *)&local_628[48];
            *(v256_u *)((void *)v6 + 1408) = v7;
            *(uint128_t *)((void *)v6 + 1472) = *(uint128_t *)&local_628[80];
            memcpy((void *)v6 + 1488, local_5c8, 528);
            *(uint128_t *)((void *)v6 + 2016) = *(uint128_t *)&local_5c8[528];
            if ((void *)v6 == local_b98) {
                memcpy((void *)v6 + 2320, local_288, 384);
            } else {
                v8 = *(uint32_u *)&local_5c8[672];
                v6->f0x870_32 = v8;
                if (v8 != 0) {
                    v9 = (int64_t)v8 << 5;
                    v10 = (void *)v6 + 2032;
                    v11 = 0;
                    do {
                        *(v256_u *)(v10 + v11) = *(v256_u *)(local_628 + v11 + 640);
                        v11 = v11 + 32;
                    } while (v9 != v11);
                }
                v12 = *(uint32_u *)&local_5c8[816];
                v6->f0x900_32 = v12;
                if (v12 != 0) {
                    v13 = (int64_t)v12 << 5;
                    v14 = (void *)v6 + 2176;
                    v15 = 0;
                    do {
                        *(v256_u *)(v14 + v15) = *(v256_u *)(local_628 + v15 + 784);
                        v15 = v15 + 32;
                    } while (v13 != v15);
                }
                memcpy((void *)v6 + 2320, local_288, 384);
                v16 = *(uint32_u *)&local_288[512];
                v6->f0xb10_32 = v16;
                if (v16 != 0) {
                    v17 = (int64_t)v16 << 4;
                    v18 = (void *)v6 + 2704;
                    v19 = 0;
                    do {
                        *(uint128_t *)(v18 + v19) = *(uint128_t *)(local_628 + v19 + 1312);
                        v19 = v19 + 16;
                    } while (v17 != v19);
                }
            }
            v6->f0xb40_64 = *(uint64_u *)&local_288[560];
            *(v256_u *)((void *)v6 + 2848) = *(v256_u *)&local_288[528];
        continue_b21:
            v4 = v4 + 1;
        } while (v4 != v3);
    }
    sub_140f2cd20();
    sub_1402276b0(0, local_b98, &g_147528f50, &g_147528f58);
    v20 = *(v256_u *)local_b98;
    *(v256_u *)&g_147528eb0 = *(v256_u *)&local_b98[32];
    *(v256_u *)&g_147528e90 = v20;
    sub_1402276b0(1, local_b98, &g_147528f54, &g_147528f5c);
    v21 = *(v256_u *)local_b98;
    *(v256_u *)&g_147528ef0 = *(v256_u *)&local_b98[32];
    v22 = *(uint32_u *)&g_14801daf8;
    *(v256_u *)&g_147528ed0 = v21;
    *(uint32_u *)&g_147528f60 = v22;
    ((void (*)(FD_ANYARGS))sub_143258d40)(local_b98, 0, 84, 92);
    *(uint128_t *)&g_147528f10 = *(uint128_t *)local_b98;
    ((void (*)(FD_ANYARGS))sub_143258d60)(0, 0,   &v23);
    v24 = *(uint32_u *)&g_14801dafc;
    v25 = (uint32_t)v23;
    *(uint128_t *)&g_147528f30 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    *(uint32_u *)&g_147528f64 = v24;
    sub_143258d40(local_b98, 1);
    *(uint128_t *)&g_147528f20 = *(uint128_t *)local_b98;
    ((void (*)(FD_ANYARGS))sub_143258d60)(1, 1,   &v26);
    v27 = (uint32_t)v26;
    *(ptr_u *)&g_148550a60 = (void *)sub_144f2ab60;
    *(ptr_u *)&g_148550a68 = (void *)sub_144f2ea50;
    *(ptr_u *)&g_148550a70 = (void *)&g_14940bff0;
    *(uint128_t *)&g_147528f40 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    *(ptr_u *)&g_148550a78 = (void *)&g_14957f170;
    *(uint32_u *)&g_148550a80 = 0xb98c;
    *(ptr_u *)&g_148550a90 = (void *)&g_14940bfe0;
    *(ptr_u *)&g_148550a88 = (void *)&g_1493f6820;
    *(uint32_u *)&g_148550a98 = 5500;
    memcpy(&g_14854fe90, &g_1484dce40, 880);
    v28 = *(uint32_u *)&g_1484dd230;
    *(uint32_u *)&g_148550280 = v28;
    if (v28 != 0) {
        v29 = (int64_t)v28 << 4;
        v30 = 0;
        do {
            *(uint128_t *)(g_148550200 + v30) = *(uint128_t *)(g_1484dd1b0 + v30);
            v30 = v30 + 16;
        } while (v29 != v30);
    }
    v31 = *(uint32_u *)&g_1484dd2c0;
    *(uint32_u *)&g_148550310 = v31;
    if (v31 != 0) {
        v32 = (int64_t)v31 << 4;
        v33 = 0;
        do {
            *(uint128_t *)(g_148550290 + v33) = *(uint128_t *)(g_1484dd240 + v33);
            v33 = v33 + 16;
        } while (v32 != v33);
    }
    v34 = *(uint32_u *)&g_1484dd350;
    *(uint32_u *)&g_1485503a0 = v34;
    if (v34 != 0) {
        v35 = (int64_t)v34 << 4;
        v36 = 0;
        do {
            *(uint128_t *)(g_148550320 + v36) = *(uint128_t *)(g_1484dd2d0 + v36);
            v36 = v36 + 16;
        } while (v35 != v36);
    }
    v37 = *(uint32_u *)&g_1484dd3e0;
    *(uint32_u *)&g_148550430 = v37;
    if (v37 != 0) {
        v38 = (int64_t)v37 << 4;
        v39 = 0;
        do {
            *(uint128_t *)(g_1485503b0 + v39) = *(uint128_t *)(g_1484dd360 + v39);
            v39 = v39 + 16;
        } while (v38 != v39);
    }
    *(v256_u *)&g_14855044d = *(v256_u *)&g_1484dd3fd;
    v40 = *(v256_u *)&g_1484dd3f0;
    *(v256_t *)&g_148550440 = v40;
    memcpy(&g_148550470, &g_148551040, 880);
    v41 = *(uint32_u *)&g_148551430;
    *(uint32_u *)&g_148550860 = v41;
    if (v41 != 0) {
        v42 = (int64_t)v41 << 4;
        v43 = 0;
        do {
            *(uint128_t *)(g_1485507e0 + v43) = *(uint128_t *)(g_1485513b0 + v43);
            v43 = v43 + 16;
        } while (v42 != v43);
    }
    v44 = *(uint32_u *)&g_1485514c0;
    *(uint32_u *)&g_1485508f0 = v44;
    if (v44 != 0) {
        v45 = (int64_t)v44 << 4;
        v46 = 0;
        do {
            *(uint128_t *)(g_148550870 + v46) = *(uint128_t *)(g_148551440 + v46);
            v46 = v46 + 16;
        } while (v45 != v46);
    }
    v47 = *(uint32_u *)&g_148551550;
    *(uint32_u *)&g_148550980 = v47;
    if (v47 != 0) {
        v48 = (int64_t)v47 << 4;
        v49 = 0;
        do {
            *(uint128_t *)(g_148550900 + v49) = *(uint128_t *)(g_1485514d0 + v49);
            v49 = v49 + 16;
        } while (v48 != v49);
    }
    v50 = *(uint32_u *)&g_1485515e0;
    *(uint32_u *)&g_148550a10 = v50;
    if (v50 != 0) {
        v51 = (int64_t)v50 << 4;
        v52 = 0;
        do {
            *(uint128_t *)(g_148550990 + v52) = *(uint128_t *)(g_148551560 + v52);
            v52 = v52 + 16;
        } while (v51 != v52);
    }
    *(v256_u *)&g_148550a2d = *(v256_u *)&g_1485515fd;
    *(v256_t *)&g_148550a20 = *(v256_u *)&g_1485515f0;
    *(uint32_u *)&g_148550a54 = *(uint32_u *)&g_146c69808;
    *(uint32_u *)&g_148550a58 = 0x41a00000;
    *(uint32_u *)&g_148550a50 = (uint32_t)sub_1432955f0();
    v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v54 = 0;
    do {
        v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v56 = v55->f0x8_8;
        if (__builtin_expect(!!(v56 == 0), 0)) {
            sub_1455db994();
            v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v58 = v57->f0x8_8;
        } else {
            v58 = v56;
        }
        v59 = *(uint32_u *)v53;
        if (((uint8_t)v59 & 6) != 0) {
            v60 = 300;
            v61 = v59;
        } else {
            if (__builtin_expect(!!(v58 == 0), 0)) {
                sub_1455db994();
                v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v61 = *(uint32_u *)v53;
                v58 = v62->f0x8_8;
            } else {
                v61 = v59;
            }
            v60 = (uint64_t)((v61 & 0x20) >> 5 << 7) + 172;
        }
        *(uint32_u *)(g_148550ac8 + v54) = *(uint32_u *)(g_14a15e080 + (v60 + v54));
        if (__builtin_expect(!!(v58 == 0), 0)) {
            sub_1455db994();
            v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v61 = *(uint32_u *)v53;
            v58 = v63->f0x8_8;
        }
        if (__builtin_expect(!!(((uint8_t)v61 & 6) != 0), 0)) {
            v64 = 328;
        } else {
            if (__builtin_expect(!!(v58 == 0), 0)) {
                sub_1455db994();
                v65 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v61 = *(uint32_u *)v53;
                v58 = v65->f0x8_8;
            }
            v64 = (uint64_t)((v61 & 0x20) >> 5 << 7) + 200;
        }
        *(uint32_u *)(g_148550b3c + v54) = *(uint32_u *)(g_14a15e080 + (v64 + v54));
        if (v58 == 0) {
            sub_1455db994();
            v61 = *(uint32_u *)v53;
        }
        if (__builtin_expect(!!(((uint8_t)v61 & 6) != 0), 0)) {
            v66 = 356;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v61 = *(uint32_u *)v53;
            }
            v66 = (uint64_t)((v61 & 0x20) >> 5 << 7) + 228;
        }
        v67 = *(uint32_u *)(g_149df7338 + v54);
        v68 = *(uint32_u *)(g_1463deec0 + v54);
        *(uint32_u *)(g_148550b58 + v54) = *(uint32_u *)(g_14a15e080 + (v66 + v54));
        *(uint32_u *)(g_148550ae4 + v54) = v67;
        *(uint32_u *)(g_148550b00 + v54) = v68;
        v54 = v54 + 4;
    } while (v54 != 28);
    v69 = (void *)*(uint64_t __seg_gs *)0x58;
    v70 = *(uint8_t *)(*(uint64_u *)(v69 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v70 == 0), 0)) {
        sub_1455db994();
        v69 = (void *)*(uint64_t __seg_gs *)0x58;
        v61 = *(uint32_u *)v53;
        v71 = *(uint8_t *)(*(uint64_u *)(v69 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v71 = v70;
    }
    if (__builtin_expect(!!(((uint8_t)v61 & 6) != 0), 1)) {
        v72 = 256;
    } else {
        if (v71 == 0) {
            sub_1455db994();
            v69 = (void *)*(uint64_t __seg_gs *)0x58;
            v61 = *(uint32_u *)v53;
            v71 = *(uint8_t *)(*(uint64_u *)(v69 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v72 = (uint64_t)((v61 & 0x20) >> 5 << 7) + 128;
    }
    *(uint32_u *)&g_148550b1c = *(uint32_u *)(g_14a15e080 + v72);
    *(uint32_u *)&g_148550b20 = (uint32_t)sub_14045f460(v69);
    if (__builtin_expect(!!(v71 == 0), 0)) {
        sub_1455db994();
        v61 = *(uint32_u *)v53;
        v71 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (((uint8_t)v61 & 6) != 0) {
        v73 = 272;
    } else {
        if (__builtin_expect(!!(v71 == 0), 0)) {
            sub_1455db994();
            v61 = *(uint32_u *)v53;
            v71 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v73 = (uint64_t)((v61 & 0x20) >> 5 << 7) + 144;
    }
    *(uint32_u *)&g_148550b24 = *(uint32_u *)(g_14a15e080 + v73);
    if (v71 == 0) {
        sub_1455db994();
        v61 = *(uint32_u *)v53;
        v71 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (((uint8_t)v61 & 6) != 0) {
        v74 = 276;
    } else {
        if (v71 == 0) {
            sub_1455db994();
            v61 = *(uint32_u *)v53;
            v71 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v74 = (uint64_t)((v61 & 0x20) >> 5 << 7) + 148;
    }
    *(uint32_u *)&g_148550b28 = *(uint32_u *)(g_14a15e080 + v74);
    if (v71 == 0) {
        sub_1455db994();
        v61 = *(uint32_u *)v53;
        v71 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (((uint8_t)v61 & 6) != 0) {
        v75 = 280;
    } else {
        if (v71 == 0) {
            sub_1455db994();
            v61 = *(uint32_u *)v53;
            v71 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v75 = (uint64_t)((v61 & 0x20) >> 5 << 7) + 152;
    }
    *(uint32_u *)&g_148550b2c = *(uint32_u *)(g_14a15e080 + v75);
    if (v71 == 0) {
        sub_1455db994();
        v61 = *(uint32_u *)v53;
        v71 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (((uint8_t)v61 & 6) != 0) {
        v76 = 284;
    } else {
        if (v71 == 0) {
            sub_1455db994();
            v61 = *(uint32_u *)v53;
            v71 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v76 = (uint64_t)((v61 & 0x20) >> 5 << 7) + 156;
    }
    *(uint32_u *)&g_148550b30 = *(uint32_u *)(g_14a15e080 + v76);
    if (v71 == 0) {
        sub_1455db994();
        v61 = *(uint32_u *)v53;
        v71 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (((uint8_t)v61 & 6) != 0) {
        v77 = 264;
    } else {
        if (v71 == 0) {
            sub_1455db994();
            v61 = *(uint32_u *)v53;
            v71 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        v77 = (uint64_t)((v61 & 0x20) >> 5 << 7) + 136;
    }
    *(uint32_u *)&g_148550b34 = *(uint32_u *)(g_14a15e080 + v77);
    if (v71 == 0) {
        sub_1455db994();
        v61 = *(uint32_u *)v53;
    }
    if (((uint8_t)v61 & 6) != 0) {
        v78 = 268;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v61 = *(uint32_u *)v53;
        }
        v78 = (uint64_t)((v61 & 0x20) >> 5 << 7) + 140;
    }
    v79 = *(uint8_t *)&g_149df735c;
    *(uint32_u *)&g_148550b38 = *(uint32_u *)(g_14a15e080 + v78);
    *(float_u *)&g_148550b74 = f32_max_x86(0.0f, *(float_u *)&g_14ab49104 + -1.0f);
    if (v79 == 0) {
        v80 = 127;
    } else {
        v80 = *(uint32_u *)&g_149df7358;
    }
    *(uint32_u *)&g_148550b78 = v80;
    v81 = *(uint8_t *)&g_1476d5590;
    v82 = *(uint32_u *)&g_14ab4a1f4;
    *(uint64_u *)&g_148550b80 = ((uint64_t)1 << (v81 & 0x3f)) | ((uint64_t)1 << (((v80 & 0xffffffffffffff00) | *(uint8_t *)&g_1476d558c) & 0x3f));
    *(uint32_u *)&g_148550a9c = 0;
    *(float_u *)&g_148550aa0 = v1->f0x6f4_f32 + 2500.0f;
    *(uint32_u *)&g_148550aa4 = 0x3b83126f;
    *(uint128_t *)&g_148550ab0 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    *(uint32_u *)&g_148550ac0 = *(uint32_u *)(sub_144f2b4a0() + 116);
    *(uint32_u *)&g_148550ac4 = *(uint32_u *)(sub_144f2b4a0() + 124);
    sub_1425f55f0();
    return;
}
