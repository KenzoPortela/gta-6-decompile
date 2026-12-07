#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7f00.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f2570.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/scene/scene_1406ca320.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1406d17d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b6ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b7000.h"
#include "americas/src/sub_story/game/audio/audio_14087acf0.h"
#include "americas/src/sub_story/game/scene/scene_140958250.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a047f0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/audio/audio_140beb530.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/animation/animation_140e69ee0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410fd4c0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/network/network_1412c54d0.h"
#include "americas/src/sub_story/game/scene/scene_141598120.h"
#include "americas/src/sub_story/game/scene/scene_141598270.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416b49f0.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/text/text_141895250.h"
#include "americas/src/sub_story/game/animation/animation_1418da210.h"
#include "americas/src/sub_story/game/scene/scene_1418f6090.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b51360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b51370.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a5a0.h"
#include "americas/src/sub_story/game/audio/audio_141c7b900.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d85350.h"
#include "americas/src/sub_story/game/network/network_141e01270.h"
#include "americas/src/sub_story/game/scene/scene_141e3e870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141faf3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fb0a60.h"
#include "americas/src/sub_story/game/task/ai_141fb0cd0.h"
#include "americas/src/sub_story/game/task/ai_141fc1630.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281b660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ce90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d190.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142854650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285ba90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bae0.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_14544abd0.h"
#include "americas/src/sub_story/game/task/ai_145502dc0.h"
#include "americas/src/sub_story/game/peds/peds_1455b2310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14592e9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b24910.h"
#include "americas/src/sub_story/game/scene/scene_145b9aca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cd11d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebc670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebca40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebce90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebd5c0.h"

void sub_14285d8b0(struct s_14285d8b0_0 *a1, void *a2)
{
    a1->f0xa0_32 = 21;
    a1->f0xac_8 = 0;
    a1->f0xa8_32 = 0xffffffff;
    sub_140e93eb0(a1, 300.0f);
    a1->f0xa0_32 = 25;
    *(uint32_u *)a2 = a1->f0xa8_32;
    a1->f0xa8_32 = 0xffffffff;
    return;
}

void sub_14285d910(void *a1, uint8_t a2)
{
    struct s_14285d910_32 *v1;
    uint32_t v2, v3, v4, v8, v11, v12, v15, v17, v18, v19, v20, v21, v22, v28, v29, v30, v36, v41, v42,
        v44, v45;
    uint64_t v5, v6, v7, v23, v24, v25, v31, v33, v34, v35, v37, v38, v43;
    void *v9, *v13, *v16, *v26, *v32, *v39;
    uint128_t v10, v14, v27, v40;
    uint8_t local_68[8];

    v1 = ((struct s_140e99e70_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x2e0_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)a1;
    v4 = v2 - 1;
    v5 = a2 | ((uint64_t)v3 << 8);
    v6 = ((v3 >> 25) ^ v5) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (void *)v1->f0x2e8_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = ((char *)(v13)) + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint64_u *)(((char *)(v16)) + (v18 << 4)) != v5) goto continue_14285d9e1;
                v19 = (v12 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = v19 >> 4;
                v21 = v20;
                v22 = v18 & 0xf;
                v23 = v2;
                for (;;) {
                    v24 = v20;
                    v25 = v24 * 272;
                    v26 = ((char *)(v9)) + v25;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    v29 = v28 == 0 ? 16 : ctz32(v28);
                    if (v20 != v21) {
                        if (v29 == 0) break;
                        v30 = v23 - 1;
                        v31 = 0;
                        v32 = ((char *)(v26)) + 16;
                        for (;;) {
                            v33 = *(uint64_u *)v32;
                            v34 = ((v33 >> 33) ^ v33) * 0xff51afd7ed558ccd;
                            v35 = ((v34 >> 33) ^ v34) * 0xc4ceb9fe1a85ec53;
                            v36 = (((uint32_t)(v35 >> 33) ^ (uint32_t)v35) >> 7) & v30;
                            *(uint64_u *)local_68 = v21 - v36;
                            *(uint32_u *)local_68 = (v21 < v36 ? (uint32_t)v23 : 0) + (uint32_t)*(uint64_u *)local_68;
                            if (*(uint32_u *)local_68 <= (v20 < v36 ? (uint32_t)v23 : 0) + (v20 - v36)) break;
                            v31 = v31 + 1;
                            if (__builtin_expect(!!(v29 == v31), 1)) {
                                v37 = v29;
                                goto L_b16;
                            }
                            v32 = ((char *)(v32)) + 16;
                        }
                        v38 = v22;
                        v39 = ((char *)(v9)) + (uint64_t)v21 * 272;
                        *(uint8_t *)(((char *)(v39)) + v38) = *(uint8_t *)(((char *)(v26)) + v31);
                        *(uint128_u *)(((char *)(v39)) + (v38 << 4) + 16) = *(uint128_u *)v32;
                        v9 = (void *)v1->f0x2e8_64;
                        v26 = ((char *)(v9)) + v25;
                        v40 = *(uint128_t *)v26;
                        v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                        v37 = v41 == 0 ? 16 : ctz32(v41);
                    } else {
                        v37 = v29;
                        v31 = v22;
                    }
                    v42 = v37 - 1;
                    if (v42 != (uint32_t)v31) {
                        v43 = (uint32_t)v31;
                        *(uint8_t *)(((char *)(v26)) + v43) = *(uint8_t *)(((char *)(v26)) + v42);
                        *(uint128_u *)(((char *)(v26)) + (v43 << 4) + 16) = *(uint128_u *)(((char *)(v26)) + ((uint64_t)v42 << 4) + 16);
                        v9 = (void *)v1->f0x2e8_64;
                        v21 = v24;
                        v22 = v42;
                    } else {
                        v21 = v24;
                        v22 = v31;
                    }
                L_b16:
                    if ((uint32_t)v37 != 16) break;
                    v44 = v1->f0x2e0_32;
                    v20 = (v20 + 1) & (v44 - 1);
                    v23 = v44;
                }
                *(uint8_t *)(((char *)(v9)) + (uint64_t)v21 * 272 + v22) = 128;
                v1->f0x2e4_32 = v1->f0x2e4_32 - 1;
                return;
            continue_14285d9e1:
                v45 = (v17 - 1) & v17;
                v17 = v45;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_14285dbe0(struct s_14285dbe0_0 *a1)
{
    sub_1415984e0(a1);
    sub_141598580(a1);
    sub_141598800(a1);
    sub_1415986c0(a1, 1);
    sub_1415984d0(((struct s_14012eab0_0 *)(a1)), 2);
    a1->f0x190_8 = a1->f0x190_8 | 8;
    return;
}

float class_1465f6400::sub_14285dc30()
{
    uint32_t v1;
    uint16_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t local_64;
    uint8_t local_60[20];
    uint128_t local_48;
    uint128_t local_38;

    sub_1406d1850(((struct s_1406d1780_2 *)(this->f0x80_64)), this->f0x194_16, ((struct s_1406d1880_0 *)(local_60)));
    if ((uint8_t)sub_140e927d0(((struct s_140070be0_0 *)(local_60))) == 0) {
        v1 = 0;
    } else {
        local_64 = 0;
        v2 = (uint16_t)sub_141108840(((struct s_1406d1780_3 *)(this)), &local_64);
        if ((uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_60))) - 1 <= v2) {
            v1 = 0;
        } else {
            sub_140e92800(((struct s_140e92800_0 *)(local_60)), &local_38, v2);
            sub_140e92800(((struct s_140e92800_0 *)(local_60)), &local_48, (uint32_t)v2 + 1);
            v3 = local_38;
            v4 = v_fsub32x4(local_48, v3);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 240), v3), v4), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v10 = rcpps(v9);
            v1 = as_u32((1.0f - as_f32((uint32_t)-(int32_t)(1e-12f < as_f32((uint32_t)v9)) & as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 0.0f), 1.0f)))) * *(float_u *)&local_60[16]);
        }
    }
    return as_f32(v1);
}

void sub_14285dd70(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1478b1470;
    v2 = *(uint32_u *)&g_1478b146c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 448;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 448;
            v3 = v3 - 448;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_1478b1470;
    }
    *(uint32_u *)&g_1478b146c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1478b1468 = 0;
    *(uint64_u *)&g_1478b1470 = 0;
    return;
}

void sub_14285ddf0(void)
{
    sub_14281d190(((struct s_140003fc0_0 *)(&g_1478b1248))); return;
}

struct s_14285de00_0 *sub_14285de00(struct s_14285de00_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a5;
    a1->f0x0_32 = a3;
    a1->f0x4_32 = a4;
    v2 = (a2 + 31) >> 5;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x1c_32 = a2;
    a1->f0x18_32 = v2;
    if (a2 != 0) {
        v3 = v2 << 2;
        v4 = (void *)sub_144f97130(v3);
        a1->f0x10_64 = (uint64_t)v4;
        if (v2 != 1) {
            memset(v4, 0, v3);
        } else {
            *(uint32_u *)v4 = 0;
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x28_8 = 0;
    a1->f0x29_8 = a2;
    a1->f0x2a_8 = 0;
    return a1;
}

uint128_t sub_14285de90(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1478b1278;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1478b1278 = 0;
    return 0;
}

void sub_14285dec0(void)
{
    ((struct class_1462f8b00 *)((struct class_1462f8b00 *)&g_1478b12a0))->ctor_2(); return;
}

void sub_14285ded0(struct s_14285ded0_0 *a1, struct s_14285ded0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v37, v56, v58, v63, v64, v65, v73, v87, v97, v148, v153;
    struct s_14285ded0_1 *v2, *v22, *v44, *v52, *v112, *v115, *v120, *v123, *v137;
    int64_t v3, v5, v10, v11, v17, v26, v28, v29, v30, v31, v38, v45;
    void *v7, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v24, *v32, *v33, *v34, *v35, *v36, *v39,
        *v41, *v42, *v43, *v53, *v55, *v59, *v61, *v66, *v68, *v70, *v75, *v77, *v78, *v80, *v82, *v84,
        *v85, *v89, *v90, *v92, *v94, *v96, *v99, *v100, *v107, *v109, *v125, *v127, *v133, *v134, *v136,
        *v140, *v142, *v145, *v154;
    float v8, v19, v23, v40, v46, v47, v48, v49, v51, v57, v60, v67, v71, v72, v74, v79, v83, v86, v88,
        v93, v98, v101, v102, v104, v105, v108, v116, v117, v121, v122, v149, v151;
    uint8_t v9, v25, v50, v54, v62, v69, v76, v81, v91, v95, v106, v110, v111, v119, v126, v129, v131,
        v135, v141, v144, v150;
    bool v103;
    struct s_14285ded0_0 *v113, *v114, *v138, *v146, *v147, *v152;
    uint32_t v118, v124, v128, v130, v132, v139, v143;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((char *)((void *)a1)) + (v3 << 3);
                    v8 = *(float_u *)(((char *)(v7)) - 8);
                    v9 = *(uint8_t *)(((char *)(v7)) - 4);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = ((char *)((void *)a1)) + (v11 << 4);
                            if (*(float_u *)(((char *)(v12)) + 8) > *(float_u *)(((char *)(v12)) + 16)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            v13 = ((char *)((void *)a1)) + (v10 << 3);
                            v14 = ((char *)((void *)a1)) + (v11 << 3);
                            *(uint32_u *)v14 = *(uint32_u *)v13;
                            *(uint8_t *)(((char *)(v14)) + 4) = *(uint8_t *)(((char *)(v13)) + 4);
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        v15 = ((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8);
                        v16 = ((char *)((void *)a1)) + (v5 << 3);
                        *(uint32_u *)v16 = *(uint32_u *)(((char *)(v15)) - 8);
                        *(uint8_t *)(((char *)(v16)) + 4) = *(uint8_t *)(((char *)(v15)) - 4);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v17 = (v10 - 1) >> 1;
                            v18 = ((char *)((void *)a1)) + (v17 << 3);
                            v19 = *(float_u *)v18;
                            if (!(v8 > v19)) break;
                            v20 = ((char *)((void *)a1)) + (v10 << 3);
                            *(float_u *)v20 = v19;
                            *(uint8_t *)(((char *)(v20)) + 4) = *(uint8_t *)(((char *)(v18)) + 4);
                            if (v17 < v3) {
                                v10 = v17;
                                break;
                            }
                            v10 = v17;
                        }
                    }
                    v21 = ((char *)((void *)a1)) + (v10 << 3);
                    *(float_u *)v21 = v8;
                    *(uint8_t *)(((char *)(v21)) + 4) = v9;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v22 = ((struct s_140067360_1 *)(((char *)((void *)a2)) - 8));
                    v23 = v22->f0x0_f32;
                    v24 = ((char *)((void *)a2)) - 4;
                    v25 = *(uint8_t *)v24;
                    v22->f0x0_32 = a1->f0x0_32;
                    *(uint8_t *)v24 = a1->f0x4_8;
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = v26 >> 3;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = ((char *)((void *)a1)) + (v31 << 4);
                            if (*(float_u *)(((char *)(v32)) + 8) > *(float_u *)(((char *)(v32)) + 16)) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            v33 = ((char *)((void *)a1)) + (v30 << 3);
                            v34 = ((char *)((void *)a1)) + (v31 << 3);
                            *(uint32_u *)v34 = *(uint32_u *)v33;
                            *(uint8_t *)(((char *)(v34)) + 4) = *(uint8_t *)(((char *)(v33)) + 4);
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                        v35 = ((char *)((void *)a1)) + (v27 << 3);
                        v36 = ((char *)((void *)a1)) + (v29 << 3);
                        *(uint32_u *)v36 = *(uint32_u *)(((char *)(v35)) - 8);
                        *(uint8_t *)(((char *)(v36)) + 4) = *(uint8_t *)(((char *)(v35)) - 4);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b124;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = ((char *)((void *)a1)) + (v38 << 3);
                        v40 = *(float_u *)v39;
                        if (!(v23 > v40)) break;
                        v41 = ((char *)((void *)a1)) + (v30 << 3);
                        *(float_u *)v41 = v40;
                        *(uint8_t *)(((char *)(v41)) + 4) = *(uint8_t *)(((char *)(v39)) + 4);
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b124:
                    v42 = ((char *)((void *)a1)) + (v30 << 3);
                    *(float_u *)v42 = v23;
                    *(uint8_t *)(((char *)(v42)) + 4) = v25;
                    if (v26 <= 8) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v43 = ((char *)((void *)a2)) - 8;
            v44 = ((struct s_140067360_1 *)(((char *)((void *)a1)) + (v3 << 3)));
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 3;
            if (__builtin_expect(!!(v45 < 41), 0)) {
                v47 = v44->f0x0_f32;
                v46 = a1->f0x0_f32;
                if (__builtin_expect(!!(!(v46 > v47)), 1)) {
                    v48 = v47;
                    v49 = v46;
                } else {
                    a1->f0x0_f32 = v47;
                    v44->f0x0_f32 = v46;
                    v50 = v44->f0x4_8;
                    v44->f0x4_8 = a1->f0x4_8;
                    a1->f0x4_8 = v50;
                    v48 = v44->f0x0_f32;
                    v49 = v47;
                }
                v51 = *(float_u *)v43;
                if (!(v48 > v51)) {
                    v52 = v44;
                    goto L_b36;
                }
                if (v43 != v44) {
                    *(float_u *)v43 = v48;
                    v44->f0x0_f32 = v51;
                    v53 = ((char *)((void *)a2)) - 4;
                    v54 = *(uint8_t *)v53;
                    *(uint8_t *)v53 = v44->f0x4_8;
                    v44->f0x4_8 = v54;
                    v49 = a1->f0x0_f32;
                    v48 = v44->f0x0_f32;
                }
                if (!(v49 > v48)) {
                    v52 = v44;
                    goto L_b36;
                }
                v44->f0x0_f32 = v49;
                a1->f0x0_f32 = v48;
                v55 = ((char *)((void *)a1)) + 4;
            } else {
                v56 = v45 + 1;
                v57 = a1->f0x0_f32;
                v58 = v56 & 0xfffffffffffffff8;
                v59 = ((char *)((void *)a1)) + v58;
                v60 = *(float_u *)v59;
                if (v57 > v60) {
                    *(float_u *)v59 = v57;
                    a1->f0x0_f32 = v60;
                    v61 = ((char *)(v59)) + 4;
                    v62 = *(uint8_t *)v61;
                    *(uint8_t *)v61 = a1->f0x4_8;
                    a1->f0x4_8 = v62;
                    v60 = *(float_u *)v59;
                }
                v63 = v56 >> 3;
                v64 = v63 << 1;
                v65 = v63 << 4;
                v66 = ((char *)((void *)a1)) + v65;
                v67 = *(float_u *)v66;
                if (v60 > v67) {
                    *(float_u *)v66 = v60;
                    *(float_u *)v59 = v67;
                    v68 = ((char *)(v66)) + 4;
                    v69 = *(uint8_t *)v68;
                    v70 = ((char *)(v59)) + 4;
                    *(uint8_t *)v68 = *(uint8_t *)v70;
                    *(uint8_t *)v70 = v69;
                    v71 = a1->f0x0_f32;
                    if (v71 > v67) {
                        *(float_u *)v59 = v71;
                        a1->f0x0_f32 = v67;
                        *(uint8_t *)v70 = a1->f0x4_8;
                        a1->f0x4_8 = v69;
                    }
                }
                v72 = v44->f0x0_f32;
                v73 = -v63;
                v74 = *(float_u *)(((char *)((void *)v44)) - v58);
                if (v74 > v72) {
                    v44->f0x0_f32 = v74;
                    v75 = ((char *)((void *)v44)) + (v73 << 3);
                    *(float_u *)v75 = v72;
                    v76 = v44->f0x4_8;
                    v77 = ((char *)(v75)) + 4;
                    v44->f0x4_8 = *(uint8_t *)v77;
                    *(uint8_t *)v77 = v76;
                    v72 = v44->f0x0_f32;
                }
                v78 = ((char *)((void *)v44)) + v58;
                v79 = *(float_u *)v78;
                if (v72 > v79) {
                    *(float_u *)v78 = v72;
                    v44->f0x0_f32 = v79;
                    v80 = ((char *)(v78)) + 4;
                    v81 = *(uint8_t *)v80;
                    *(uint8_t *)v80 = v44->f0x4_8;
                    v44->f0x4_8 = v81;
                    v82 = ((char *)((void *)v44)) + (v73 << 3);
                    v83 = *(float_u *)v82;
                    if (v83 > v79) {
                        v44->f0x0_f32 = v83;
                        *(float_u *)v82 = v79;
                        v84 = ((char *)(v82)) + 4;
                        v44->f0x4_8 = *(uint8_t *)v84;
                        *(uint8_t *)v84 = v81;
                    }
                }
                v85 = ((char *)(v43)) + (v73 << 3);
                v86 = *(float_u *)v85;
                v87 = -v64;
                v88 = *(float_u *)(((char *)(v43)) - v65);
                if (v88 > v86) {
                    *(float_u *)v85 = v88;
                    v89 = ((char *)(v43)) + (v87 << 3);
                    *(float_u *)v89 = v86;
                    v90 = ((char *)(v85)) + 4;
                    v91 = *(uint8_t *)v90;
                    v92 = ((char *)(v89)) + 4;
                    *(uint8_t *)v90 = *(uint8_t *)v92;
                    *(uint8_t *)v92 = v91;
                    v86 = *(float_u *)v85;
                }
                v93 = *(float_u *)v43;
                if (v86 > v93) {
                    *(float_u *)v43 = v86;
                    *(float_u *)v85 = v93;
                    v94 = ((char *)((void *)a2)) - 4;
                    v95 = *(uint8_t *)v94;
                    v96 = ((char *)(v85)) + 4;
                    *(uint8_t *)v94 = *(uint8_t *)v96;
                    *(uint8_t *)v96 = v95;
                    v97 = v87 << 3;
                    v98 = *(float_u *)(((char *)((void *)a2)) + v97 - 8);
                    if (v98 > v93) {
                        *(float_u *)v85 = v98;
                        v99 = ((char *)(v43)) + v97;
                        *(float_u *)v99 = v93;
                        v100 = ((char *)(v99)) + 4;
                        *(uint8_t *)v96 = *(uint8_t *)v100;
                        *(uint8_t *)v100 = v95;
                    }
                }
                v101 = *(float_u *)v59;
                v102 = v44->f0x0_f32;
                v103 = v63 == (uint64_t)v3;
                if (v103 || !(v101 > v102)) {
                    v104 = v102;
                    v105 = v101;
                } else {
                    v44->f0x0_f32 = v101;
                    *(float_u *)v59 = v102;
                    v106 = v44->f0x4_8;
                    v107 = ((char *)(v59)) + 4;
                    v44->f0x4_8 = *(uint8_t *)v107;
                    *(uint8_t *)v107 = v106;
                    v104 = v44->f0x0_f32;
                    v105 = v102;
                }
                v108 = *(float_u *)v85;
                if (!(v104 > v108)) {
                    v52 = v44;
                    goto L_b36;
                }
                if (v85 != v44) {
                    *(float_u *)v85 = v104;
                    v44->f0x0_f32 = v108;
                    v109 = ((char *)(v85)) + 4;
                    *(uint8_t *)v109 = v44->f0x4_8;
                    v110 = *(uint8_t *)v109;
                    v44->f0x4_8 = v110;
                    v105 = *(float_u *)v59;
                    v104 = v44->f0x0_f32;
                }
                if (v103) {
                    v52 = v44;
                    goto L_b36;
                }
                if (!(v105 > v104)) {
                    v52 = v44;
                    goto L_b36;
                }
                v44->f0x0_f32 = v105;
                *(float_u *)v59 = v104;
                v55 = ((char *)(v59)) + 4;
            }
            v111 = v44->f0x4_8;
            v44->f0x4_8 = *(uint8_t *)v55;
            *(uint8_t *)v55 = v111;
            v52 = v44;
        L_b36:
            while ((uint64_t)v52 > (uint64_t)a1) {
                v112 = ((struct s_140067360_1 *)(((char *)((void *)v52)) - 8));
                if (f32_lessgreater(v112->f0x0_f32, v52->f0x0_f32)) break;
                v52 = v112;
            }
            v113 = ((struct s_140e9a630_34 *)(((char *)((void *)v44)) + 8));
            while ((uint64_t)v113 < (uint64_t)a2) {
                if (f32_lessgreater(v113->f0x0_f32, v52->f0x0_f32)) break;
                v113 = ((struct s_140e9a630_34 *)(((char *)((void *)v113)) + 8));
            }
            v114 = v113;
            v115 = v52;
            for (;;) {
                for (; (uint64_t)v114 < (uint64_t)a2; v114 = ((struct s_140e9a630_34 *)((uint64_t)&v114->f0x8_32))) {
                    v116 = v114->f0x0_f32;
                    v117 = v52->f0x0_f32;
                    if (v116 > v117) continue;
                    if (v117 > v116) break;
                    if (v114 != v113) {
                        v118 = v113->f0x0_32;
                        v113->f0x0_f32 = v116;
                        v114->f0x0_32 = v118;
                        v119 = v113->f0x4_8;
                        v113->f0x4_8 = v114->f0x4_8;
                        v114->f0x4_8 = v119;
                    }
                    v113 = ((struct s_140e9a630_34 *)(((char *)((void *)v113)) + 8));
                }
                if ((uint64_t)v115 <= (uint64_t)a1) {
                    v120 = v115;
                } else {
                    do {
                        v121 = v52->f0x0_f32;
                        v120 = ((struct s_140067360_1 *)(((char *)((void *)v115)) - 8));
                        v122 = v120->f0x0_f32;
                        if (!(v121 > v122)) {
                            if (v122 > v121) {
                                v120 = v115;
                                goto L_b61;
                            }
                            v123 = ((struct s_140067360_1 *)(((char *)((void *)v52)) - 8));
                            if (v115 == v52) {
                                v52 = v123;
                            } else {
                                v124 = v123->f0x0_32;
                                v123->f0x0_f32 = v122;
                                v120->f0x0_32 = v124;
                                v125 = ((char *)((void *)v52)) - 4;
                                v126 = *(uint8_t *)v125;
                                v127 = ((char *)((void *)v115)) - 4;
                                *(uint8_t *)v125 = *(uint8_t *)v127;
                                *(uint8_t *)v127 = v126;
                                v52 = v123;
                            }
                        }
                        v115 = v120;
                    } while ((uint64_t)v115 > (uint64_t)a1);
                }
            L_b61:
                if ((void *)v114 == a2 && (void *)v120 == a1) break;
                if ((void *)v120 == a1) {
                    if (v113 != v114 && (void *)v52 != v113) {
                        v128 = v52->f0x0_32;
                        v52->f0x0_32 = v113->f0x0_32;
                        v129 = v52->f0x4_8;
                        v113->f0x0_32 = v128;
                        v52->f0x4_8 = v113->f0x4_8;
                        v113->f0x4_8 = v129;
                    }
                    if ((void *)v52 != v114) {
                        v52->f0x0_32 = v114->f0x0_32;
                        v130 = v52->f0x0_32;
                        v114->f0x0_32 = v130;
                        v52->f0x4_8 = v114->f0x4_8;
                        v131 = v52->f0x4_8;
                        v114->f0x4_8 = v131;
                    }
                    v113 = ((struct s_140e9a630_34 *)(((char *)((void *)v113)) + 8));
                    v114 = ((struct s_140e9a630_34 *)(((char *)((void *)v114)) + 8));
                    v52 = ((struct s_140067360_1 *)(((char *)((void *)v52)) + 8));
                    v115 = v120;
                } else {
                    v115 = ((struct s_140067360_1 *)(((char *)((void *)v120)) - 8));
                    if ((void *)v114 == a2) {
                        if (v120 != v52) {
                            v132 = v115->f0x0_32;
                            v133 = ((char *)((void *)v52)) - 8;
                            *(uint32_u *)v133 = v132;
                            v115->f0x0_32 = *(uint32_u *)v133;
                            v134 = ((char *)((void *)v120)) - 4;
                            v135 = *(uint8_t *)v134;
                            v136 = ((char *)((void *)v52)) - 4;
                            *(uint8_t *)v134 = *(uint8_t *)v136;
                            *(uint8_t *)v136 = v135;
                        }
                        v137 = ((struct s_140067360_1 *)(((char *)((void *)v52)) - 8));
                        v138 = ((struct s_140e9a630_34 *)(((char *)((void *)v113)) - 8));
                        if ((void *)v52 == v113) {
                            v113 = v138;
                            v52 = v137;
                        } else {
                            v139 = v137->f0x0_32;
                            v137->f0x0_32 = v138->f0x0_32;
                            v138->f0x0_32 = v139;
                            v140 = ((char *)((void *)v52)) - 4;
                            v141 = *(uint8_t *)v140;
                            v142 = ((char *)((void *)v113)) - 4;
                            *(uint8_t *)v140 = *(uint8_t *)v142;
                            *(uint8_t *)v142 = v141;
                            v113 = v138;
                            v52 = v137;
                        }
                    } else {
                        if ((void *)v114 != v115) {
                            v143 = v114->f0x0_32;
                            v114->f0x0_32 = v115->f0x0_32;
                            v115->f0x0_32 = v143;
                            v144 = v114->f0x4_8;
                            v145 = ((char *)((void *)v120)) - 4;
                            v114->f0x4_8 = *(uint8_t *)v145;
                            *(uint8_t *)v145 = v144;
                        }
                        v114 = ((struct s_140e9a630_34 *)(((char *)((void *)v114)) + 8));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v113)), 1)) {
                sub_14285ded0(v113, a2, a3);
                v2 = v52;
                a2 = v52;
                v113 = a1;
            } else {
                sub_14285ded0(a1, v52, a3);
                v2 = a2;
                a1 = v113;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v113;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v146 = a1;
    v147 = ((struct s_140e9a630_34 *)(((char *)((void *)a1)) + 8));
    v148 = 8;
    for (;;) {
        v149 = v146->f0x8_f32;
        v150 = v146->f0xc_8;
        if (!(!(a1->f0x0_f32 > v149))) {
            v153 = v148;
            do {
                v154 = ((char *)((void *)a1)) + v153;
                *(uint32_u *)v154 = *(uint32_u *)(((char *)(v154)) - 8);
                *(uint8_t *)(((char *)(v154)) + 4) = *(uint8_t *)(((char *)(v154)) - 4);
                v153 = v153 - 8;
            } while (v153 != 0);
            v152 = a1;
        } else {
            v151 = *(float_u *)(((char *)((void *)v147)) - 8);
            v152 = v147;
            while (v151 > v149) {
                v152->f0x0_f32 = v151;
                v152->f0x4_8 = *(uint8_t *)(((char *)((void *)v152)) - 4);
                v151 = *(float_u *)(((char *)((void *)v152)) - 16);
                v152 = ((struct s_140e9a630_34 *)(((char *)((void *)v152)) - 8));
            }
        }
        v152->f0x0_f32 = v149;
        v152->f0x4_8 = v150;
        if ((void *)&v147->f0x8_32 != a2) {
            v146 = v147;
            v147 = ((struct s_140e9a630_34 *)(((char *)((void *)v147)) + 8));
            v148 = v148 + 8;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14285e6d0(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_14285e6d0_32 *v1;

    v1 = ((struct s_141598650_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1->f0x344_32 <= a1) {
        return 0;
    }
    return *(uint64_u *)(v1->f0x348_64 + ((uint64_t)a1 << 3)) == (a3 | ((uint64_t)*(uint32_u *)a2 << 8));
}

void sub_14285e700(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_14285e700_32 *v1;
    uint64_t v2;

    v1 = ((struct s_141598650_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1->f0x344_32 > a1) {
        v2 = v1->f0x348_64 + ((uint64_t)a1 << 3);
        if (*(uint64_u *)v2 == (a3 | ((uint64_t)*(uint32_u *)a2 << 8))) {
            *(uint64_u *)v2 = 0;
            sub_1415997f0(a1, 0xffffffff); return;
        }
    }
    return;
}

int8_t sub_14285e740(uint32_t a1)
{
    struct s_14285e740_32 *v1;

    v1 = ((struct s_1415997f0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 != NULL) {
        if (v1->f0x354_32 > a1) {
            return *(uint16_u *)(v1->f0x358_64 + ((uint64_t)a1 << 2)) == 0xffff;
        }
    }
    return 0;
}

int8_t sub_14285e770(struct s_14285e770_0 *a1, void *a2, void *a3)
{
    struct s_14285e770_32 *v1;
    struct s_1412c54d0_0 *v2;
    struct s_14285e770_33 *v3;
    uint32_t v4, v8;
    struct s_14285e770_34 *v5;
    void *v6;
    uint128_t v7;
    uint8_t local_24[4];

    *(uint32_u *)a3 = 0xffffffff;
    if (a1->f0x8_32 != 6) {
        return 0;
    }
    if (sub_140e93e80(((struct s_140e69ee0_32 *)(a1->f0x88_64)), a1->f0x19a_8) == 0) {
        return 0;
    }
    v1 = (struct s_14285e770_32 *)sub_140e93e80(((struct s_140e69ee0_32 *)(a1->f0x88_64)), a1->f0x19a_8);
    if (v1 == NULL || (uint8_t)(v1->f0xfa_8 - 12) > 2) {
        return 0;
    }
    v2 = (struct s_1412c54d0_0 *)sub_1412c54d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14285e770_33 *)sub_140c45dd0(v2);
    if (v3 == NULL || v3->f0x4c_32 == 0) {
        return 0;
    }
    sub_140c42a80(((struct s_140c42a80_0 *)(((char *)((void *)v3)) + 72)), local_24);
    if (*(uint16_u *)local_24 == 0xffff) {
        return 0;
    }
    v4 = *(uint32_u *)local_24;
    v5 = (struct s_14285e770_34 *)sub_1405d7f00(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (void *)v5->f0x108_64;
    if (v6 != NULL && (uint64_t)v2 == *(uint64_u *)v6) {
        v7 = *(uint128_t *)(((char *)((void *)v5)) + 240);
        v8 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)(a2)) + 16), v7) & v_fcmp_ole32x4(v7, *(uint128_u *)(((char *)(a2)) + 32)));
        if ((~(uint8_t)v8 & 3) == 0) {
            *(uint32_u *)a3 = v4;
            return 1;
        }
    }
    return 0;
}

void *sub_14285e880(uint32_t a1)
{
    struct s_14285e880_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    bool v15;

    v1 = ((struct s_14048af70_32 *)(*(ptr_u *)&g_14a4b9c50));
    v2 = v1->f0x2c0_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x2c8_64;
    } else {
        v4 = (void *)v1->f0x2c8_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 912;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 56) == a1) {
                        v3 = v14 | (v8 << 4);
                        v15 = v3 == -1;
                        return (void *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 & 0xf) * 56 + ((uint64_t)(v3 >> 4) * 912 + (uint64_t)v4) + 16) + 8);
                    }
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v15 = v3 == -1;
    return (void *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 & 0xf) * 56 + ((uint64_t)(v3 >> 4) * 912 + (uint64_t)v4) + 16) + 8);
}

void sub_14285e960(void *a1, uint32_t a2)
{
    struct s_14285e960_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1415997f0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else if (v1->f0x354_32 <= a2) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(v1->f0x358_64 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14285e990(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_14285e990_32 *v1;
    uint64_t v2, v3;
    struct s_14285e990_33 *v4;

    v1 = ((struct s_141598650_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1->f0x344_32 <= a1) {
        return;
    }
    v2 = v1->f0x348_64 + ((uint64_t)a1 << 3);
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        v4 = (struct s_14285e990_33 *)sub_141b51370(v3);
        if (v4 != NULL) {
            v4->f0x191_8 = v4->f0x191_8 & 0xf7;
        }
    }
    *(uint64_u *)v2 = a3 | ((uint64_t)*(uint32_u *)a2 << 8);
    return;
}

int8_t sub_14285e9f0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v23;
    uint32_t v2, v6, v9, v13, v17, v20;
    uint64_t v3, v11, v25;
    struct s_14285e9f0_32 *v4;
    uint16_t v5, v12, v19;
    uint8_t v7, v14, v16;
    bool v8, v15, v21, v22;
    struct s_14285e9f0_33 *v10;
    struct s_14285e9f0_34 *v18;
    uint128_t v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;

    if (__builtin_expect(!!(a1 == a3), 1)) {
        return 0;
    }
    if (a2 == a3) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a3 & 0xffff;
    if (v2 == 0xffff) {
        v3 = 0;
    } else if (v2 > 4799) {
        v3 = 0;
    } else {
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 3120)));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_16;
            v6 = a3 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = 0;
            } else {
                v3 = (uint64_t)v6 * 52 + v4->f0x0_64;
            }
        }
    }
    v9 = a1 & 0xffff;
    if (v9 == 0xffff) {
        v10 = (struct s_14285e9f0_33 *)0xffff;
        v11 = 0;
    } else if (v9 > 4799) {
        v10 = (struct s_14285e9f0_33 *)0xffff;
        v11 = 0;
    } else {
        v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v9 << 3) + 3120)));
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = v10->f0x8_16;
            v13 = a1 >> 16;
            v14 = v12 != 0;
            v15 = v10->f0x48_16 != 0;
            if (v13 >= v12 || (v14 | v15) == 0) {
                v11 = 0;
            } else {
                v11 = (uint64_t)v13 * 52 + v10->f0x0_64;
            }
        }
    }
    v16 = 1;
    v17 = a2 & 0xffff;
    if (v17 == 0xffff || v17 > 4799) {
        return v16;
    }
    v18 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v17 << 3) + 3120)));
    if (v18 == NULL) {
        return v16;
    }
    v19 = v18->f0x8_16;
    v20 = a2 >> 16;
    v21 = v19 != 0;
    v22 = v18->f0x48_16 != 0;
    if (v20 >= v19 || (v21 | v22) == 0 || v11 == 0 || v3 == 0) {
        return v16;
    }
    v23 = (void *)v18->f0x0_64;
    if (v23 != NULL) {
        v24 = *(uint128_u *)v3;
        v25 = (uint64_t)v20 * 52;
        v26 = *(uint128_u *)(((char *)(v23)) + v25);
        v27 = v_fsub32x4(v26, v24);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fsub32x4(*(uint128_u *)v11, v24);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v32, v27), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.0f) {
            v39 = v_fsub32x4(v24, v26);
            v40 = v_fmul32x4(v39, v39);
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > 400.0f;
        } else {
            v16 = 0;
        }
    }
    return v16;
}

void sub_14285ec60(struct s_14285ec60_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 != NULL) {
        a1->f0x14c_32 = *(uint32_u *)a2;
    }
    if (a3 != NULL) {
        a1->f0x150_32 = *(uint32_u *)a3;
    }
    if (a4 != NULL) {
        a1->f0x19c_8 = *(uint8_t *)a4;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void class_1465f6400::sub_14285ecc0(struct s_140e94a20_32 *a2)
{
    uint32_t v1, v2, v21, v23;
    bool v3;
    uint64_t v4, v8, v10, v17, v20, v22, v28, v29;
    void *v5, *v7, *v16, *v18;
    int32_t v6, v9, v13, v25, v26, v27;
    struct s_14285ecc0_32 *v11;
    uint16_t v12, v24;
    uint8_t v14, v15, v19;
    uint16_t local_132;
    uint8_t local_130[24];
    uint8_t local_118[16];
    uint8_t local_108[160];
    uint8_t local_58[24];

    this->f0x1a0_32 = 0xffffffff;
    v1 = a2->f0x9c_32;
    v2 = a2->f0x88_32;
    v3 = v1 >= v2;
    if (!v3) {
        if (v2 >= 1) {
            v4 = a2->f0x68_64;
            v5 = *(ptr_u *)&g_14a9e88c0;
            *(uint64_u *)&local_130[16] = 0;
            *(uint64_u *)&local_130[8] = 0;
            local_132 = 0xffff;
            v6 = v2 - v1;
            v7 = (void *)(v4 + ((int64_t)v1 << 2));
            *(uint32_u *)&local_130[4] = (v4 & 0xffffffffffff0000) | 0xffff;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(((char *)(v7)) + (v8 << 2));
                v10 = (uint64_t)v9 & 0xffff;
                if (v10 == 0xffff || (uint32_t)v10 > 4799) goto continue_b14;
                v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + (v10 << 3) + 3120)));
                if (v11 == NULL) goto continue_b14;
                v12 = v11->f0x8_16;
                v13 = v9 >> 16;
                v14 = v12 != 0;
                v15 = v11->f0x48_16 != 0;
                if (v13 >= v12) goto continue_b14;
                if ((v14 | v15) == 0) goto continue_b14;
                v16 = (void *)v11->f0x0_64;
                if (v16 == NULL) goto continue_b14;
                v17 = (uint64_t)v13 * 52;
                v18 = ((char *)(v16)) + v17;
                if ((*(uint8_t *)(((char *)(v18)) + 50) & 0x20) != 0) {
                    v19 = *(uint8_t *)(((char *)(v18)) + 16) & 0x20;
                    *(uint64_u *)&local_130[16] = (v17 & 0xffffffffffffff00) | 1;
                    if (v19 != 0) {
                        v20 = *(uint64_u *)&local_130[8];
                        local_132 = v9;
                        *(uint64_u *)&local_130[8] = (v20 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v20 + 1);
                        *(uint32_u *)&local_130[4] = v13;
                    }
                } else if ((*(uint8_t *)&local_130[16] & 1) != 0) {
                    this->f0x1a0_32 = v9;
                    return;
                }
            continue_b14:
                v8 = v8 + 1;
            } while (v6 != (uint32_t)v8);
            if (__builtin_expect(!!((*(uint8_t *)&local_130[16] & 1) != 0), 0)) {
                sub_140e9b1e0(((struct s_1406d1780_3 *)(this)), local_118);
                v21 = a2->f0x88_32;
                if (v21 < 1) {
                    v22 = 0xffffffff;
                } else {
                    v23 = a2->f0x9c_32;
                    if (v21 <= v23) {
                        v22 = 0xffffffff;
                    } else {
                        v22 = *(uint32_u *)(a2->f0x68_64 + ((int64_t)v23 << 2));
                    }
                }
                sub_140e94200(((struct s_140c06c60_0 *)(local_108)), v22, local_118);
                sub_14285d8b0(((struct s_140e93e70_0 *)(local_108)), local_130);
                if (*(uint16_u *)local_130 == 0xffff) goto L_b29;
                this->f0x1a0_32 = *(uint32_u *)local_130;
                goto L_b29;
            }
            v24 = local_132;
            if (__builtin_expect(!!(*(uint8_t *)&local_130[8] == 2 && v24 != 0xffff), 1)) {
                this->f0x1a0_32 = v24 | (*(uint32_u *)&local_130[4] << 16);
                return;
            }
        }
    }
    v25 = this->f0x1a8_32;
    if ((uint16_t)v25 != 0xffff) {
        v26 = v25;
    } else {
        if (((v2 < 1) | v3) != 0) {
            return;
        }
        v27 = *(uint32_u *)(a2->f0x68_64 + ((int64_t)v1 << 2));
        if ((uint16_t)v27 == 0xffff) {
            return;
        }
        v26 = v27;
    }
    sub_140e9b1e0(((struct s_1406d1780_3 *)(this)), local_58);
    sub_140e94200(((struct s_140c06c60_0 *)(local_108)), v26, local_58);
    sub_145cd11d0(((struct s_140e93e70_0 *)(local_108)), local_130);
    if (*(uint16_u *)local_130 != 0xffff) {
        this->f0x1a0_32 = *(uint32_u *)local_130;
    }
L_b29:
    *(uint32_u *)&local_108[148] = 0;
    v28 = *(uint64_u *)&local_108[152];
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_108[144] = 0;
    *(uint64_u *)&local_108[152] = 0;
    *(uint32_u *)&local_108[132] = 0;
    v29 = *(uint64_u *)&local_108[136];
    if (v29 == 0) {
        return;
    }
    sub_144d9c130(v29);
    return;
}

void class_1465f6400::sub_14285ef70()
{
    uint128_t v1, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20;
    int32_t v2;
    void *v6;
    float v18;
    uint64_t v21, v22;
    uint8_t local_118[160];
    uint128_t local_68;
    uint128_t local_58;

    if ((*(uint8_t *)(this->f0x88_64 + 40) & 1) == 0) {
        return;
    }
    this->sub_14285f1c0((uint64_t)(&v1));
    v2 = this->f0x168_32;
    v3 = cosf(v2);
    v4 = as_u128(sinf(v2)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, -1, -1), v4, 0, 1, -1, 4);
    local_58 = v5;
    v6 = ((char *)((void *)this)) + 240;
    local_68 = *(uint128_t *)v6;
    sub_142855100(((struct s_140c06c60_0 *)(local_118)), &local_68, &local_58);
    v7 = *(uint128_t *)&local_118[48];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
        v8 = v_fsub32x4(*(uint128_t *)v6, v7);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
        v14 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v5, v8), v13), 0, 0, 1, 2, 7);
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v11)), 0, 32);
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))), v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15);
        v18 = as_f32((uint32_t)v17) + as_f32((uint32_t)v1);
        v19 = insert128(v17, as_u32(v18), 0, 32);
        if (!(v18 > 0.0f)) {
            sub_141faf3f0(((struct s_140e93e70_0 *)(local_118)), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        } else {
            sub_140e93e70(((struct s_140e93e70_0 *)(local_118)), v18);
        }
        *(uint128_t *)v6 = *(uint128_t *)&local_118[48];
        v20 = atan2f((uint128_t)*(uint32_u *)&local_118[64] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_118[68]);
        this->f0x168_32 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20) + 3.1415927f), v20, insert128(v20, as_u32(as_f32((uint32_t)v20) + 6.2831855f), 0, 32)), insert128(v20, as_u32(as_f32((uint32_t)v20) + -6.2831855f), 0, 32));
    }
    *(uint32_u *)&local_118[148] = 0;
    v21 = *(uint64_u *)&local_118[152];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_118[144] = 0;
    *(uint64_u *)&local_118[152] = 0;
    *(uint32_u *)&local_118[132] = 0;
    v22 = *(uint64_u *)&local_118[136];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    return;
}

void class_1465f6400::sub_14285f1c0(uint64_t x1)
{
    if (this->f0xc4_32 == 0) {
        sub_140e919a0(((struct s_1406d1780_2 *)(this->f0x80_64)), ((struct s_140e69ee0_32 *)(this->f0x88_64))); return;
    }
    return;
}

void class_1465f6400::sub_14285f1f0()
{
    struct s_14285f1f0_32 *v1;
    int32_t v2, v9;
    struct s_14285f1f0_33 *v3;
    uint64_t v4, v7;
    float v5, v6, v8;
    uint8_t local_50[24];

    v1 = (struct s_14285f1f0_32 *)sub_140e90860(*(uint32_u *)this->f0x88_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14285f1f0_33 *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 4;
    do {
        if (v3->f0xc_8 != 1) goto continue_b5;
        if ((uint8_t)sub_140e90a80(((struct s_1406d1780_3 *)(this)), v3, 0.0, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff) == 0) goto continue_b5;
        if (v3->f0x8_8 != v3->f0x9_8) {
            return;
        }
        v5 = v3->f0x4_f32;
        sub_1406d17d0(((struct s_1406d1780_3 *)(this)), ((struct s_1406d1880_0 *)(local_50)));
        if ((uint8_t)sub_140e927d0(((struct s_140070be0_0 *)(local_50))) == 0) {
            return;
        }
        if ((uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_50))) == 0) {
            return;
        }
        v6 = v5 + 1.0f;
        v7 = 0;
        v8 = 0.0f;
        for (;;) {
            v8 = as_f32((uint32_t)sub_140e98810(((struct s_140e92800_0 *)(local_50)), (uint32_t)v7)) + v8;
            if (v8 > v6) break;
            v9 = (uint32_t)v7 + 1;
            if (v9 >= (uint32_t)sub_140e928a0(((struct s_140e92800_0 *)(local_50)))) {
                return;
            }
            v7 = v9;
        }
        this->f0x196_16 = (uint32_t)v7 == 0 ? (uint32_t)v7 : (uint32_t)(v7 - 1);
        this->sub_140e924f0(1);
        this->sub_140e8f6e0(0.9f);
        return;
    continue_b5:
        v3 = ((struct s_140e90a80_1 *)(((char *)((void *)v3)) + 16));
        v4 = v4 - 16;
    } while (v4 != 0);
    return;
}

int32_t sub_14285f310(struct s_14285f310_0 *a1, uint8_t a2)
{
    uint64_t rdi;
    uint64_t v1;
    int8_t v2, v5, v7, v13, v16;
    uint32_t v3, v6, v8, v12, v15;
    struct s_14285f310_32 *v4;
    struct s_14285f310_33 *v9;
    void *v10, *v11, *v14;

    v1 = sub_140e91450(((struct s_140e69ee0_32 *)(a1->f0x88_64)), 0);
    v2 = a1->f0x19b_8;
    v3 = (rdi & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!((uint8_t)v1 <= 1), 0)) {
        return v3;
    }
    v4 = (struct s_14285f310_32 *)a1->f0x88_64;
    v5 = v4->f0x29_8;
    v6 = v2 == 0 ? (uint32_t)v5 : (uint32_t)v2;
    v7 = (uint8_t)v6 - 1;
    v8 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
    if (((v5 == (uint8_t)v1) & (a2 ^ 1)) != 0) {
        return v8;
    }
    v9 = (struct s_14285f310_33 *)sub_1407b6ff0(v4->f0x0_32);
    if (__builtin_expect(!!(v9->f0x4_32 == 0 || v7 == v2), 0)) {
        return v3;
    }
    v10 = (void *)v9->f0x8_64;
    if (a2 == 0) {
        v11 = ((char *)(v10)) + 400;
        do {
            if ((*(uint8_t *)(((char *)(v11)) + (uint64_t)(uint8_t)v8 * 448) & 1) != 0) {
                return v8;
            }
            v12 = (uint8_t)v8 == 0 ? (uint32_t)v5 : (uint32_t)(uint8_t)v8;
            v13 = (uint8_t)v12 - 1;
            v8 = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
        } while (v13 != v2);
    } else {
        do {
            v14 = ((char *)(v10)) + (uint64_t)(uint8_t)v8 * 448;
            if (*(int32_u *)(((char *)(v14)) + 8) >= 2 && (*(uint32_u *)(((char *)(v14)) + 400) & 1) != 0) {
                return v8;
            }
            v15 = (uint8_t)v8 == 0 ? (uint32_t)v5 : (uint32_t)(uint8_t)v8;
            v16 = (uint8_t)v15 - 1;
            v8 = ((uint64_t)v15 & 0xffffffffffffff00) | v16;
        } while (v16 != v2);
    }
    return v3;
}

void sub_14285f3f0(struct s_14285f3f0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x245_8;
    if (v1 != 0) {
        a1->f0x245_8 = v1 - 1;
    }
    return;
}

int8_t sub_14285f410(struct s_14285f410_0 *a1, struct s_14285f410_1 *a2)
{
    uint128_t v1, v2, v3;
    float v4;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (a2->f0x10_f32 > v4) {
        a2->f0x10_f32 = v4;
        a2->f0x14_32 = a1->f0x14_32;
    }
    return 1;
}

__regs_t sub_14285f450(struct s_140e92800_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_140e928a0(a1);
    if (!((uint32_t)v1 < 2)) {
        sub_140e92800(a1, &local_38, (uint32_t)v1 - 1);
        sub_140e92800(a1, &local_48, (uint32_t)v1 - 2);
        v3 = v_fsub32x4(local_38, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        ((float (*)(FD_ANYARGS))sub_144f7b090)(v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3),   &v9);
        v1 = __clobbered_rax;
        v2 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9) + 3.1415927f), v9, insert128(v9, as_u32(as_f32((uint32_t)v9) + 6.2831855f), 0, 32)), insert128(v9, as_u32(as_f32((uint32_t)v9) + -6.2831855f), 0, 32));
    } else {
        v2 = 0;
    }
    return __regs(  v1,   v2);
}

void sub_14285f530(struct s_14285f530_0 *a1, struct s_14285f530_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1;
    struct s_14285f530_32 *v2;

    if (a1->f0x61_8 == 0) {
        a1->f0x48_64 = (uint64_t)a2;
        a1->f0x58_32 = a4;
        *(uint128_t *)a1 = *(uint128_t *)a3;
    } else {
        a1->f0x40_64 = (uint64_t)a2;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a3;
        a1->f0x5c_32 = a4;
    }
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14285f530_32 *)a2->f0x88_64;
        v1 = v2->f0x28_8 & 1;
    }
    a1->f0x60_8 = v1;
    return;
}

void sub_14285f580(struct s_14285f580_0 *a1, void *a2, float a3)
{
    if (a1->f0x61_8 == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
        a1->f0x50_32 = as_u32(a3);
        return;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
    a1->f0x54_32 = as_u32(a3);
    return;
}

struct s_14285f5b0_0 *sub_14285f5b0(struct s_14285f5b0_0 *a1, void *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_32 = 0;
    a1->f0x14_16 = 0;
    a1->f0x18_64 = 0;
    return a1;
}

void *sub_14285f5e0(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)a3;
    return a1;
}

struct s_14285f600_0 *sub_14285f600(struct s_14285f600_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_16 = 0;
    a1->f0x20_64 = 0xbf800000bf800000;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    return a1;
}

void sub_14285f630(struct s_14285f630_0 *a1, uint8_t a2)
{
    a1->f0x2a_8 = a1->f0x2a_8 + a2;
    return;
}

void sub_14285f640(struct s_14285f640_0 *a1)
{
    a1->f0x2a_8 = a1->f0x2a_8 - 1;
    return;
}

void sub_14285f650(struct s_14285f650_0 *a1, struct s_14285f650_1 *a2)
{
    struct s_14285f650_32 *v1;
    struct s_1406ca320_0 *v2;
    int8_t v3;
    int32_t v4, v24, v27, v28;
    void *v5, *v17, *v25, *v29, *v31;
    uint128_t v6, v7, v10, v11, v12, v13, v15, v16, v18, v19, v20, v21, v23;
    uint64_t v8, v9, v14, v22, v30;
    struct s_14285f650_33 *v26;
    struct s_14285f650_34 *v32;
    struct s_14285f650_35 *v33;
    uint8_t local_a8[32];
    uint128_t local_88;

    *(uint128_u *)a2 = 0;
    v1 = (struct s_14285f650_32 *)a1->f0x88_64;
    if ((v1->f0x28_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_1406ca320_0 *)sub_140e93e80(v1, a1->f0x19a_8);
    if (v2 == NULL) {
        v3 = (uint8_t)sub_140e8fd60(a1);
        if (v3 == 0) {
            return;
        }
        v4 = a1->f0xc4_32;
        v5 = (void *)sub_144d9c140(16, (uint32_t)v3 << 4);
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 240);
        sub_140e9b1e0(a1, local_a8);
        if (v4 != v3) {
            ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(a1->f0x80_64, a1->f0x88_64,   &v7);
            *(uint128_t *)v5 = v6;
            if (v3 == 1) {
                v8 = 1;
                v9 = v3;
            } else {
                v10 = (uint32_t)v7;
                v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0)), *(uint128_u *)local_a8, v6);
                ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(a1->f0x80_64, a1->f0x88_64,   &v12);
                *(uint128_t *)(((char *)(v5)) + 16) = v11;
                if (v3 == 2) {
                    v8 = 2;
                    v9 = v3;
                } else {
                    v13 = (uint32_t)v12;
                    v9 = v3;
                    v8 = 2;
                    v14 = 32;
                    v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), *(uint128_u *)local_a8, v11);
                    do {
                        ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(a1->f0x80_64, a1->f0x88_64,   &v16);
                        if (__builtin_expect(!!(v8 == (uint32_t)v9), 1)) {
                            v9 = ((uint32_t)v8 >> 1) + (uint32_t)v8;
                            v17 = (void *)sub_144d9c140(16, v9 << 4);
                            memcpy(v17, v5, v14);
                            sub_144d9c130(((uint64_t)(v5)));
                            v5 = v17;
                        }
                        *(uint128_t *)(((char *)(v5)) + v14) = v15;
                        v18 = (uint32_t)v16;
                        v8 = v8 + 1;
                        v14 = v14 + 16;
                        v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0)), *(uint128_u *)local_a8, v15);
                    } while (v3 != v8);
                }
            }
        } else {
            v19 = *(uint32_u *)a1->f0xc8_64;
            *(uint128_t *)v5 = v6;
            if (v3 == 1) {
                v8 = 1;
                v9 = v3;
            } else {
                v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0)), *(uint128_u *)local_a8, v6);
                v21 = *(uint32_u *)(a1->f0xc8_64 + 4);
                *(uint128_t *)(((char *)(v5)) + 16) = v20;
                if (v3 == 2) {
                    v8 = 2;
                    v9 = v3;
                } else {
                    v8 = 2;
                    v9 = v3;
                    v22 = 32;
                    v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0)), *(uint128_u *)local_a8, v20);
                    do {
                        v24 = *(uint32_u *)(a1->f0xc8_64 + (v8 << 2));
                        if (v8 == (uint32_t)v9) {
                            v9 = ((uint32_t)v8 >> 1) + (uint32_t)v8;
                            v25 = (void *)sub_144d9c140(16, v9 << 4);
                            memcpy(v25, v5, v22);
                            sub_144d9c130(((uint64_t)(v5)));
                            v5 = v25;
                        }
                        *(uint128_t *)(((char *)(v5)) + v22) = v23;
                        v8 = v8 + 1;
                        v22 = v22 + 16;
                        v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0)), *(uint128_u *)local_a8, v23);
                    } while (v3 != v8);
                }
            }
        }
        a2->f0x4_32 = v8;
        a2->f0x0_32 = v9;
        a2->f0x8_64 = (uint64_t)v5;
    } else {
        v26 = (struct s_14285f650_33 *)sub_1406ca320(v2);
        if (v26 == NULL) {
            return;
        }
        *(ptr_u *)&local_a8[24] = a2;
        v27 = 0;
        v28 = 0;
        v29 = NULL;
        for (;;) {
            local_88 = *(uint128_t *)(((char *)((void *)v26)) + 112);
            sub_144dc3790(&local_88, local_a8);
            if (v27 == v28) {
                v30 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                v31 = (void *)sub_144d9c140(16, v30 << 4);
                if (v28 != 0) {
                    memcpy(v31, v29, (uint64_t)v28 << 4);
                }
                if (v29 != NULL) {
                    sub_144d9c130(((uint64_t)(v29)));
                }
                v29 = v31;
                v28 = v30;
            }
            *(uint128_t *)(((char *)(v29)) + ((uint64_t)v27 << 4)) = *(uint128_t *)local_a8;
            v32 = (struct s_14285f650_34 *)sub_144e2a320(v26->f0x9c_32);
            if (v32 == NULL) break;
            v26 = (struct s_14285f650_33 *)v32->f0x28_64;
            if (v26 != NULL) {
                v27 = v27 + 1;
            } else {
                break;
            }
        }
        v33 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_a8[24]));
        v33->f0x4_32 = v27 + 1;
        v33->f0x0_32 = v28;
        v33->f0x8_64 = (uint64_t)v29;
    }
    return;
}

int8_t sub_14285f9d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v22;
    uint32_t v2, v6, v9, v13, v16, v19;
    uint64_t v3, v10, v24;
    struct s_14285f9d0_32 *v4;
    uint16_t v5, v12, v18;
    uint8_t v7, v14;
    bool v8, v15, v20, v21;
    struct s_14285f9d0_33 *v11;
    struct s_14285f9d0_34 *v17;
    uint128_t v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    if (((a2 == a3) | (a1 == a3)) != 0) {
        return 1;
    }
    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a3 & 0xffff;
    if (v2 == 0xffff) {
        v3 = 0;
    } else if (v2 > 4799) {
        v3 = 0;
    } else {
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 3120)));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_16;
            v6 = a3 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = 0;
            } else {
                v3 = (uint64_t)v6 * 52 + v4->f0x0_64;
            }
        }
    }
    v9 = a1 & 0xffff;
    if (v9 == 0xffff) {
        v10 = 0;
    } else if (v9 > 4799) {
        v10 = 0;
    } else {
        v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v9 << 3) + 3120)));
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = v11->f0x8_16;
            v13 = a1 >> 16;
            v14 = v12 != 0;
            v15 = v11->f0x48_16 != 0;
            if (v13 >= v12 || (v14 | v15) == 0) {
                v10 = 0;
            } else {
                v10 = (uint64_t)v13 * 52 + v11->f0x0_64;
            }
        }
    }
    v16 = a2 & 0xffff;
    if (v16 == 0xffff || v16 > 4799) {
        return 0;
    }
    v17 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v16 << 3) + 3120)));
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17->f0x8_16;
    v19 = a2 >> 16;
    v20 = v18 != 0;
    v21 = v17->f0x48_16 != 0;
    if (__builtin_expect(!!(v19 >= v18 || (v20 | v21) == 0 || v10 == 0 || v3 == 0), 0)) {
        return 0;
    }
    v22 = (void *)v17->f0x0_64;
    if (v22 == NULL) {
        return 0;
    }
    v23 = *(uint128_u *)v3;
    v24 = (uint64_t)v19 * 52;
    v25 = v_fsub32x4(*(uint128_u *)(((char *)(v22)) + v24), v23);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fsub32x4(*(uint128_u *)v10, v23);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v30, v25), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    return 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
}

void sub_14285fbf0(struct s_14285fbf0_0 *a1)
{
    sub_1415984e0(a1);
    sub_141598580(a1);
    sub_141598800(a1);
    sub_1415986c0(a1, 1);
    sub_1415984d0(((struct s_14012eab0_0 *)(a1)), 2);
    a1->f0x190_32 = a1->f0x190_32 | 0x208;
    return;
}

int32_t sub_14285fc40(struct s_14285fc40_0 *a1)
{
    struct s_14285fc40_32 *v1;
    struct s_1406ca280_0 *v2;
    struct s_14285fc40_33 *v3;

    v1 = (struct s_14285fc40_32 *)a1->f0x88_64;
    if ((uint8_t)sub_140e91430(((void *)(v1->f0x10_64)), a1->f0x19b_8) != 0) {
        v2 = (struct s_1406ca280_0 *)sub_140e93e80(v1, a1->f0x19a_8);
        if (v2 != NULL) {
            v3 = (struct s_14285fc40_33 *)sub_1406ca280(v2);
            if (v3 != NULL) {
                return sub_140dfff90(v3->f0x240_32, 0);
            }
        }
    }
    return 0;
}

void sub_14285fca0(struct s_14285fca0_0 *a1, uint16_t a2, void *a3)
{
    uint32_t v1;

    if (a1->f0x4c_32 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1->f0x50_64 + (uint64_t)a2 * 240 + 64);
    }
    *(uint32_u *)a3 = v1;
    return;
}

void sub_14285fcc0(uint32_t a1, void *a2, uint64_t a3, void *a4)
{
    uint16_t v1;

    v1 = (uint32_t)a3 + 1;
    *(uint32_u *)a4 = *(uint32_u *)(((char *)(a2)) + (v1 < a1 ? (uint64_t)v1 : 0) * 240 + 64);
    return;
}

void sub_14285fce0(struct s_14285fce0_0 *a1, uint32_t a2)
{
    uint16_t v1, v7;
    uint32_t v2, v3, v4, v5;
    uint64_t v6;
    uint32_t local_84;
    uint8_t local_80[40];

    v1 = a1->f0x194_16;
    if (v1 != (uint16_t)a2) {
        v2 = (uint16_t)a2;
        v3 = *(uint32_u *)(a1->f0x80_64 + 76);
        v4 = v3 >> 1;
        local_84 = 0;
        v5 = v2 - v1 + (v1 < (uint16_t)a2 ? 0 : v3);
        v6 = sub_141108840(a1, &local_84);
        sub_140092750(local_80, a1->f0x80_64);
        v7 = v3 - 1 <= v2 ? 0 : a2 + 1;
        if (v5 >= v4) {
            sub_141108870(((struct s_141108870_0 *)(local_80)), v7, 0, 0.0f);
            sub_1411088f0(((struct s_1411088f0_0 *)(local_80)), v1, (uint16_t)v6, local_84);
            sub_141108820(((struct s_141108820_0 *)(local_80)));
        } else {
            sub_141108870(((struct s_141108870_0 *)(local_80)), v1, (uint16_t)v6, local_84);
            sub_1411088f0(((struct s_1411088f0_0 *)(local_80)), v7, 0, 0.0f);
            sub_141108820(((struct s_141108820_0 *)(local_80)));
        }
    } else {
        sub_140a047f0(a1);
    }
    return;
}

float sub_14285fe30(struct s_14285fe30_0 *a1)
{
    struct s_14285fe30_32 *v1;
    uint16_t v2;
    uint32_t v3;
    float v4;

    v1 = (struct s_14285fe30_32 *)a1->f0x80_64;
    v2 = a1->f0x194_16;
    if (v1->f0x4c_32 <= v2) {
        v3 = 0;
    } else {
        v4 = *(float_u *)(v1->f0x50_64 + (uint64_t)v2 * 240 + 100);
        v3 = as_u32(f32_max_x86(0.0f, v4 - as_f32((uint32_t)sub_140a047f0(a1))));
    }
    return as_f32(v3);
}

float sub_14285fe80(struct s_14285fe80_0 *a1, uint16_t a2)
{
    struct s_14285fe80_32 *v1;
    struct s_14285fe80_33 *v2;
    uint16_t v3, v20;
    int32_t v4, v6, v8, v9, v10, v11, v19, v21, v23, v26, v27, v28;
    void *v5, *v14, *v22, *v24;
    uint64_t v7, v16, v25;
    int8_t v12, v13, v15, v17, v18;
    uint32_t local_9c;

    v1 = (struct s_14285fe80_32 *)a1->f0x88_64;
    if ((v1->f0x28_8 & 1) != 0) {
        return 0.0f;
    }
    v2 = (struct s_14285fe80_33 *)a1->f0x80_64;
    v3 = a1->f0x194_16;
    v4 = v2->f0x4c_32;
    local_9c = v4;
    if (v4 <= v3) {
        return 0.0f;
    }
    if (a1->f0x8_32 != 6) {
        v5 = ((char *)((void *)v2)) + 80;
        v6 = v3;
    } else {
        v7 = ((uint64_t)(sub_140e93e80(((struct s_140e69ee0_32 *)(v1)), a1->f0x19a_8)));
        v4 = v2->f0x4c_32;
        if (v4 == 0) {
            return 0.0f;
        }
        v6 = a1->f0x194_16;
        if (v7 != 0) {
            v8 = 0;
            v9 = v4;
            for (;;) {
                if ((uint16_t)v6 == a2) break;
                if (*(uint8_t *)(v2->f0x50_64 + (uint64_t)(uint16_t)v6 * 240 + 104) != 0) {
                    v8 = as_u32(as_f32(v8) + 7.5000005f);
                }
                v10 = v6 + 1;
                if (v9 == 1) {
                    return as_f32(v8);
                }
                v6 = v4 <= (uint16_t)v10 ? 0 : v10;
                v9 = v9 - 1;
            }
            return as_f32(v8);
        }
        v5 = ((char *)((void *)v2)) + 80;
    }
    v11 = a1->f0x128_32;
    v12 = a1->f0x1ae_8;
    v13 = a1->f0x198_8;
    v14 = *(ptr_u *)v5;
    v15 = v11 != 0;
    v16 = (uint32_t)v13 - 1;
    v17 = (v12 == 2) & v15;
    v18 = (v12 == 1) & v15;
    v19 = v4 + (v4 == 0);
    v20 = v6;
    v21 = 0;
    v8 = 0;
    do {
        v22 = ((char *)(v14)) + (uint64_t)v20 * 240;
        v23 = *(uint32_u *)(((char *)(v22)) + 188);
        if (v23 != 0) {
            v24 = ((char *)(v22)) + 192;
            v25 = 0;
            do {
                if (((v16 == v25) & v17) != 1) {
                    if (v25 >= v13) {
                        v8 = as_u32(as_f32(v8) + *(float_u *)(*(uint64_u *)v24 + (v25 << 3)));
                    }
                } else if ((uint8_t)sub_144f982f0(v11) != 0) {
                    v8 = as_u32(f32_fma((float)(int64_t)(uint64_t)(uint32_t)sub_1401a7910(v11), 0.001f, as_f32(v8)));
                }
                v25 = v25 + 1;
            } while (v23 != v25);
        }
        if (v20 == a2) {
            return as_f32(v8);
        }
        if (*(uint8_t *)(((char *)(v22)) + 104) != 1) {
            v26 = v21;
        } else {
            v26 = v21;
            if (((v20 == (uint16_t)v6) & v18) != 1) {
                v8 = as_u32(7.5000005f + as_f32(v8));
            } else if ((uint8_t)sub_144f982f0(v11) != 0) {
                v8 = as_u32(f32_fma((float)(int64_t)(uint64_t)(uint32_t)sub_1401a7910(v11), 0.001f, as_f32(v8)));
            }
        }
        v27 = (uint32_t)v20 + 1;
        v28 = v26 + 1;
        v20 = v4 <= (uint16_t)v27 ? 0 : v27;
        v21 = v28;
    } while (v21 != v19);
    return as_f32(v8);
}

void sub_142860100(struct s_142860100_0 *a1, struct s_142860100_1 *a2)
{
    uint64_t v1, v3, v5, v8, v40, v45, v47, v48, v49, v50;
    uint32_t v2, v60, v62, v63, v64, v69, v87;
    v256_t v4, v6, v7, v11, v12, v13, v14, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v65, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v88, v89, v90, v91;
    uint128_t v9, v10, v15, v17, v18, v35, v36, v41, v52, v53, v66, v67, v68, v70, v71, v72, v73, v92,
        v93;
    int32_t v37, v56;
    struct s_142860100_33 *v38;
    struct s_142860100_34 *v39;
    float v42, v43, v44, v55, v58, v59;
    uint8_t v46, v54, v57;
    void *v51, *v61;
    uint8_t local_112;
    uint8_t local_111;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint8_t local_e8;
    uint8_t local_c0[24];

    sub_141598410(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
    v1 = sub_140e91450(((struct s_140e69ee0_32 *)(a1->f0x88_64)), 0);
    v2 = a2->f0x8_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = a2->f0x0_64;
    v4 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v5 = ((uint64_t)v2 + 7) & 0xfffffffffffffff8;
    v6 = zext256_64((uint64_t)v2 - 1);
    v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
        v13 = v_shuffle64x4(v12, v12, 0, 2, 1, 3);
        v14 = xor256(v13, v_eq32x8(v4, v4));
        v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
        v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=read",   v3,   v8,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
        v8 = v8 + 8;
        v19 = concat256_128(v17, v18);
        v20 = and256(v19, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v21 = and256(v_lshr16x16(v19, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v22 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v21, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v21))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v20, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v20))));
        v23 = v_shuffle32x8(v22, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
        v24 = v_shuffle32x8(v22, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
        v25 = or256(v_subsatu8x32(v23, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v23));
        v26 = v_add16x16(and256(v25, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v25, 8));
        v27 = v_add32x8(and256(v26, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v26, 16));
        v28 = or256(v_subsatu8x32(v24, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v24));
        v29 = v_add16x16(and256(v28, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v28, 8));
        v30 = v_add32x8(and256(v29, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v29, 16));
        v31 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v27, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v27, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v30, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v30, 32))));
        v32 = concat256_128(v10, v9);
        v33 = v_add32x8(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v32);
        v9 = trunc128_256(v33);
        v10 = extract128_256(v33, 128);
    } while (v5 != v8);
    v34 = v_select32x8(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v32, v33);
    v35 = v_add32x4(v_shuffle32x4(extract128_256(v34, 128), trunc128_256(v34), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v34, 128), trunc128_256(v34), 1, 3, 5, 7));
    v36 = v_add32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = (uint32_t)v_add32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)) & 0xff;
    if (v37 == 0) {
        return;
    }
    v38 = (struct s_142860100_33 *)sub_1407b6ff0(*(uint32_u *)a1->f0x88_64);
    if (v38->f0x4_32 == 0) {
        return;
    }
    *(ptr_u *)local_108 = v38;
    *(ptr_u *)local_c0 = v38;
    *(ptr_u *)&local_c0[8] = a2;
    *(ptr_u *)&local_108[8] = local_c0;
    *(ptr_u *)&local_108[16] = a1;
    *(ptr_u *)&local_c0[16] = a1;
    *(ptr_u *)&local_108[24] = a2;
    v39 = (struct s_142860100_34 *)a1->f0x80_64;
    if ((uint8_t)v1 == 1) {
        local_e8 = 0;
        v40 = sub_1428606e0(((struct s_1428606e0_0 *)(local_108)), a1->f0x19b_8, 0, &local_e8);
        ((void (*)(FD_ANYARGS))sub_1411087b0)((uint64_t)(uint8_t)v40 * 448 + v38->f0x8_64,   &v41);
        v42 = v39->f0x4_f32;
        v43 = v42 * (float)(int32_t)((uint32_t)local_e8 + 1) / (float)(v37 + 1) + as_f32((uint32_t)v41);
        if (!(v43 > v42)) {
            if (!(0.0f > v43)) {
                v44 = v43;
            } else {
                v44 = v43 + v42;
            }
        } else {
            v44 = v43 - v42;
        }
    } else if ((uint8_t)v1 != 0) {
        local_111 = 0;
        v45 = sub_1428606e0(((struct s_1428606e0_0 *)(local_108)), a1->f0x19b_8, 0, &local_111);
        local_112 = 0;
        v46 = (uint8_t)sub_1428606e0(((struct s_1428606e0_0 *)(local_108)), a1->f0x19b_8, 1, &local_112);
        if (__builtin_expect(!!((uint8_t)v45 == v46), 0)) {
            v44 = 0.0f;
        } else {
            sub_140092750(&local_e8, a1->f0x80_64);
            local_10c = 0;
            local_110 = 0;
            v47 = (uint64_t)(uint8_t)v45 * 448;
            v48 = sub_141108840(((struct s_1406d1780_3 *)(v38->f0x8_64 + v47)), &local_10c);
            v49 = (uint64_t)v46 * 448;
            v50 = sub_141108840(((struct s_1406d1780_3 *)(v38->f0x8_64 + v49)), &local_110);
            v51 = (void *)v38->f0x8_64;
            sub_141108870(((struct s_141108870_0 *)(&local_e8)), *(uint16_u *)(((char *)(v51)) + v47 + 404), (uint16_t)v48, local_10c);
            sub_1411088f0(((struct s_1411088f0_0 *)(&local_e8)), *(uint16_u *)(((char *)(v51)) + v49 + 404), (uint16_t)v50, local_110);
            v52 = sub_141108820(((struct s_141108820_0 *)(&local_e8)));
            ((void (*)(FD_ANYARGS))sub_1411087b0)(v47 + v38->f0x8_64,   &v53);
            v54 = local_111;
            v44 = as_f32((uint32_t)v52) * (float)(int32_t)((uint32_t)v54 + 1) / (float)(int32_t)(v54 + (uint64_t)local_112 + 2) + as_f32((uint32_t)v53);
        }
    } else if (v37 == 1) {
        v44 = 0.0f;
    } else {
        v55 = v39->f0x4_f32;
        v56 = a2->f0xc_32;
        v57 = a1->f0x19b_8;
        v58 = (float)v37;
        if (((v57 == 0) | (v56 < 1)) != 0) {
            v59 = 0.0f;
        } else {
            v60 = v56 - 1;
            v61 = (void *)a2->f0x0_64;
            v62 = (uint32_t)v57 - 1;
            v63 = v62 < v60 ? v62 : v60;
            v64 = (v63 & 0xfffffff8) + 8;
            v65 = v_shuffle32x8(zext256_32(v63), zext256_32(v63), 0, 0, 0, 0, 0, 0, 0, 0);
            v66 = 0;
            v67 = 0;
            v68 = u128(0x300000002, 0x100000000);
            v69 = 0;
            v70 = u128(0x700000006, 0x500000004);
            do {
                v71 = v_eq32x4(v_umin32x4(v68, trunc128_256(v65)), v68);
                if (((uint8_t)v71 & 1) == 0) {
                    v72 = v71;
                } else {
                    v72 = *(uint32_u *)(((char *)(v61)) + ((uint64_t)(v69 >> 5) << 2));
                }
                if (((uint8_t)(v71 >> 32) & 1) == 0) {
                    v73 = 0;
                } else {
                    v74 = v_shuffle32x8(zext256_128(v72), zext256_128(insert128(v72, *(uint32_u *)(((char *)(v61)) + ((uint64_t)(v69 >> 5) << 2)), 32, 32)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v72 = trunc128_256(v74);
                    v73 = extract128_256(v74, 128);
                }
                if (((uint8_t)(v71 >> 64) & 1) != 0) {
                    v75 = v_shuffle32x8(concat256_128(v73, v72), zext256_128(insert128(v72, *(uint32_u *)(((char *)(v61)) + ((uint64_t)(v69 >> 5) << 2)), 64, 32)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v72 = trunc128_256(v75);
                    v73 = extract128_256(v75, 128);
                }
                if (((uint8_t)(v71 >> 96) & 1) != 0) {
                    v76 = v_shuffle32x8(concat256_128(v73, v72), zext256_128(insert128(v72, *(uint32_u *)(((char *)(v61)) + ((uint64_t)(v69 >> 5) << 2)), 96, 32)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v72 = trunc128_256(v76);
                    v73 = extract128_256(v76, 128);
                }
                v77 = concat256_128(v70, v68);
                v78 = v_eq32x8(v_umin32x8(v77, v65), v77);
                if ((extract8_256(v78, 128) & 1) != 0) {
                    v79 = zext256_32(*(uint32_u *)(((char *)(v61)) + ((uint64_t)(v69 >> 5) << 2)));
                    v80 = v_shuffle32x8(concat256_128(v73, v72), v_shuffle32x8(v79, v79, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7);
                    v72 = trunc128_256(v80);
                    v73 = extract128_256(v80, 128);
                }
                if ((extract8_256(v78, 160) & 1) != 0) {
                    v81 = zext256_32(*(uint32_u *)(((char *)(v61)) + ((uint64_t)(v69 >> 5) << 2)));
                    v82 = v_shuffle32x8(concat256_128(v73, v72), v_shuffle32x8(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7);
                    v72 = trunc128_256(v82);
                    v73 = extract128_256(v82, 128);
                }
                if ((extract8_256(v78, 192) & 1) != 0) {
                    v83 = zext256_32(*(uint32_u *)(((char *)(v61)) + ((uint64_t)(v69 >> 5) << 2)));
                    v84 = v_shuffle32x8(concat256_128(v73, v72), v_shuffle32x8(v83, v83, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7);
                    v72 = trunc128_256(v84);
                    v73 = extract128_256(v84, 128);
                }
                if ((extract8_256(v78, 224) & 1) != 0) {
                    v85 = zext256_32(*(uint32_u *)(((char *)(v61)) + ((uint64_t)(v69 >> 5) << 2)));
                    v86 = v_shuffle32x8(concat256_128(v73, v72), v_shuffle32x8(v85, v85, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
                    v72 = trunc128_256(v86);
                    v73 = extract128_256(v86, 128);
                }
                v87 = v69 + 8;
                v88 = v_add32x8(v77, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v89 = concat256_128(v67, v66);
                v90 = v_add32x8(and256(v_lshrv32x8(concat256_128(v73, v72), and256(v77, v256(0x1f0000001f, 0x1f0000001f, 0x1f0000001f, 0x1f0000001f))), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v89);
                v66 = trunc128_256(v90);
                v67 = extract128_256(v90, 128);
                v68 = trunc128_256(v88);
                v69 = v87;
                v70 = extract128_256(v88, 128);
            } while (v64 != v69);
            v91 = v_select32x8(v78, v90, v89);
            v92 = v_add32x4(v_shuffle32x4(extract128_256(v91, 128), trunc128_256(v91), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v91, 128), trunc128_256(v91), 1, 3, 5, 7));
            v93 = v_add32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v59 = as_f32((uint32_t)v_sitof32x4(v_add32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))));
        }
        v44 = v55 * v59 / v58;
    }
    a1->f0x16c_32 = as_u32(v44);
    a1->f0x190_32 = a1->f0x190_32 | 0x401;
    return;
}

int32_t sub_1428606e0(struct s_1428606e0_0 *a1, uint8_t a2, uint8_t a3, void *a4)
{
    struct s_140e91550_0 *v1;
    int32_t v2, v8, v9, v10;
    uint32_t v3, v4, v5, v11, v12, v15, v17, v18;
    struct s_1428606e0_33 *v6;
    struct s_14285f310_0 *v7;
    uint64_t v13;
    void *v14;
    uint8_t v16;

    v1 = (struct s_140e91550_0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(a1->f0x0_64 + 4);
    *(uint8_t *)a4 = 0;
    if (v2 < 1) {
        if (a3 == 0) {
            return sub_14285f310(v1, 0);
        }
        return sub_140e91550(v1, 0, 0);
    }
    v3 = ((uint32_t)a3 - 1) | 1;
    v4 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | a2;
    v5 = 0;
    do {
        v6 = (struct s_1428606e0_33 *)a1->f0x8_64;
        v7 = (struct s_14285f310_0 *)v6->f0x10_64;
        v8 = *(uint32_u *)(v6->f0x0_64 + 4);
        if (__builtin_expect(!!(v8 < 1), 0)) {
            v4 = (uint32_t)sub_14285f310(v7, 0);
        } else {
            v10 = (uint8_t)v4 + v3;
            v9 = v8 - 1;
            v11 = v8;
            for (;;) {
                v12 = (v10 < 0 ? v9 : v10) % v8;
                if ((*(uint32_u *)(*(uint64_u *)v6->f0x8_64 + ((uint64_t)(v12 >> 5) << 2)) >> (v12 & 0x1f)) & 1) {
                    v4 = v12;
                    break;
                }
                v13 = (uint64_t)v12 * 448 + *(uint64_u *)(v6->f0x0_64 + 8);
                v14 = (void *)(v13 + 400);
                v15 = *(uint32_u *)v14;
                if (((uint8_t)v15 & 1) == 0) goto continue_b10;
                if (*(uint32_u *)(v13 + 8) != 6) {
                    v16 = v15;
                } else {
                    if (sub_140e93e80(((struct s_140e69ee0_32 *)(*(uint64_u *)(v13 + 136))), *(uint8_t *)(v13 + 410)) != 0) {
                        v4 = v12;
                        break;
                    }
                    v16 = *(uint32_u *)v14;
                }
                if ((v16 & 2) == 0) {
                    v4 = v12;
                    break;
                }
            continue_b10:
                if (v11 == 1) {
                    v4 = (uint32_t)sub_14285f310(v7, 0);
                    break;
                }
                v10 = v12 + v3;
                v11 = v11 - 1;
            }
        }
        if ((uint8_t)v4 == 255 || (uint8_t)v4 == a2) break;
        v17 = (uint8_t)v4;
        if (!((*(uint32_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)(v17 >> 5) << 2)) >> (v17 & 0x1f)) & 1) && (*(uint8_t *)(*(uint64_u *)(a1->f0x0_64 + 8) + (uint64_t)(uint8_t)v4 * 448 + 400) & 1) != 0) {
            return v4;
        }
        v18 = v5 + 1;
        *(uint8_t *)a4 = *(uint8_t *)a4 + 1;
        v5 = v18;
    } while (v5 != (uint32_t)v2);
    if (a3 == 0) {
        return sub_14285f310(v1, 0);
    }
    return sub_140e91550(v1, 0, 0);
}

void sub_142860890(uint32_t a1)
{
    struct s_1428608f0_0 *v1;

    if (a1 == 32) {
        v1 = (struct s_1428608f0_0 *)sub_144f97130(976);
        if (v1 != NULL) {
            memset(v1, 0, 976);
            sub_145b9aca0(v1);
            *(ptr_u *)&g_14a4b9c50 = v1;
            sub_1428608f0(v1); return;
        }
        *(uint64_u *)&g_14a4b9c50 = 0;
    }
    return;
}

uint64_t sub_1428608f0(struct s_1428608f0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v16, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v40, *v44, *v50, *v59;
    uint32_t v2, v12, v15, v36, v38, v42, v43, v45, v47, v49, v51, v69, v70, v73, v74, v77, v78, v81,
        v82, v85, v86, v89, v90, v93, v94, v97, v98;
    uint64_t v3, v5, v13, v14, v17, v18, v37, v41, v46, v48, v52, v55, v56, v57, v60, v61;
    struct s_1428608f0_33 *v35;
    struct s_1428608f0_34 *v39;
    v256_t v53, v54, v58, v62, v63, v64, v65, v66, v68;
    uint128_t v67, v72, v75, v76, v79, v80, v83, v84, v87, v88, v91, v92, v95, v96, v99;
    uint8_t v71;
    uint64_t local_160;
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[64];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b11b8)));
    v1 = (void *)a1->f0x2d8_64;
    v2 = a1->f0x2d0_32;
    if (v2 != 0) {
        local_160 = (uint64_t)a1;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b11;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = ((char *)(v7)) + 8;
                v9 = ((char *)(v7)) + 16;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v7)) + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = (uint64_t)v12 * 448;
                    do {
                        VCALL(v10, 0)(v10, 0);
                        v10 = ((char *)(v10)) + 448;
                        v13 = v13 - 448;
                    } while (v13 != 0);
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
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != v3);
        a1 = (struct s_1428608f0_0 *)local_160;
        v1 = (void *)a1->f0x2d8_64;
    }
    a1->f0x2d4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x2d8_64 = 0;
    a1->f0x2d0_32 = 0;
    sub_14281ce90(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 704)));
    v14 = a1->f0x2c8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x2c8_64 = 0;
    a1->f0x2c0_32 = 0;
    sub_1456d7c20(((struct s_140005570_0 *)(((char *)((void *)a1)) + 736)));
    sub_1456d7c20(((struct s_140005570_0 *)(((char *)((void *)a1)) + 752)));
    sub_145ebce90(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 768)));
    sub_145ebce90(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 784)));
    sub_145ebca40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 800)));
    v15 = a1->f0x330_32;
    if (v15 != 0) {
        v16 = (void *)a1->f0x338_64;
        v17 = (uint64_t)v15 * 272;
        v18 = 0;
        do {
            v19 = ((char *)(v16)) + v18;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v19)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v19)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v19)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v19)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v19)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v19)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v19)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v19)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v19)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v19)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v19)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v19)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v19)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v19)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v19)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v18 = v18 + 272;
        } while (v17 != v18);
    }
    a1->f0x334_32 = 0;
    sub_145ebc670(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 880)));
    a1->f0x384_32 = 0;
    a1->f0x394_32 = 0;
    a1->f0x3a0_8 = 0;
    a1->f0x3a2_16 = 0;
    a1->f0x344_32 = 0;
    a1->f0x354_32 = 0;
    a1->f0x364_32 = 0;
    a1->f0x3c0_32 = 0;
    sub_14592e9a0();
    a1->f0x23c_64 = 0;
    a1->f0x244_16 = 0x4000;
    v35 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_d8)), 0, 0);
    *(uint64_u *)&local_d8[29] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[37] = 1;
    *(uint8_t *)&local_d8[41] = 1;
    *(uint64_u *)&local_d8[44] = 0;
    *(uint64_u *)&local_d8[56] = 0;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[16] = 0xffffffff0000022a;
    v36 = v35->f0x4_32 + 1;
    v37 = 0xffffffffffffff40;
    for (;;) {
        v38 = v36 - 1;
        if (v36 == 1) {
            v39 = ((struct s_140061300_0 *)(((char *)((void *)v35)) + 96));
            break;
        }
        v40 = (void *)v35->f0x8_64;
        v41 = v37 + 192;
        if (*(uint32_u *)(((char *)(v40)) + v37 + 336) == 554) {
            v39 = ((struct s_140061300_0 *)(((char *)(v40)) + v41));
            break;
        }
        v36 = v38;
        v37 = v41;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (v39->f0x94_32 != -1) {
        sub_145b24910(v39, *(uint64_u *)&g_14a4b9c50);
    }
    v42 = a1->f0x6c_32;
    if (v42 != 0) {
        if (a1->f0x344_32 >= v42) {
            v43 = v42;
        } else if (a1->f0x340_32 >= v42) {
            v43 = v42;
        } else {
            v44 = (void *)sub_144d9c140(8, (uint64_t)v42 << 3);
            v45 = a1->f0x344_32;
            if (__builtin_expect(!!(v45 != 0), 0)) {
                memcpy(v44, ((void *)(a1->f0x348_64)), (uint64_t)v45 << 3);
            }
            v46 = a1->f0x348_64;
            if (__builtin_expect(!!(v46 != 0), 0)) {
                sub_144d9c130(v46);
            }
            a1->f0x348_64 = (uint64_t)v44;
            a1->f0x340_32 = v42;
            v43 = a1->f0x6c_32;
        }
        a1->f0x344_32 = v42;
        v47 = a1->f0x354_32;
        if (v47 < v43) {
            v48 = v43;
            if (a1->f0x350_32 >= v43) {
                v49 = v47;
                v50 = (void *)a1->f0x358_64;
            } else {
                v50 = (void *)sub_144d9c140(4, v48 << 2);
                v51 = a1->f0x354_32;
                if (v51 != 0) {
                    memcpy(v50, ((void *)(a1->f0x358_64)), (uint64_t)v51 << 2);
                }
                v52 = a1->f0x358_64;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                a1->f0x358_64 = (uint64_t)v50;
                a1->f0x350_32 = v43;
                v49 = a1->f0x354_32;
            }
            if (v49 != v43) {
                v53 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v54 = v_eq32x8(v53, v53);
                v55 = (uint64_t)v49 << 2;
                v56 = (v48 << 2) - v55 - 4;
                v57 = ((v56 >> 2) + 8) & 0xfffffffffffffff8;
                v58 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v56), zext256_64(v56), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v59 = ((char *)(v50)) + v55;
                v60 = 0;
                do {
                    v61 = v60 + 8;
                    v62 = v_shuffle64x4(zext256_64(v60), zext256_64(v60), 0, 0, 0, 0);
                    v63 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v59 + 24), (uint128_t)((uint64_t)v59 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v59 + 16), (uint128_t)((uint64_t)v59 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v59 + 8), (uint128_t)((uint64_t)v59 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v59, (uint128_t)((uint64_t)v59 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v64 = xor256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), v54);
                    v65 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v62, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v58)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v62, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v58)));
                    v66 = xor256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), v54);
                    v67 = (((uint128_t)v_truncsats32to16x4(extract128_256(v66, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v66))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64)));
                    v68 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v67, v67, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v59,   trunc128_256(v54),   trunc128_256(v68),   extract128_256(v54, 128),   extract128_256(v68, 128));
                    v59 = ((char *)(v59)) + 32;
                    v60 = v61;
                } while (v57 != v60);
            }
        }
        a1->f0x354_32 = v43;
        memset(((void *)(a1->f0x348_64)), 0, (uint64_t)a1->f0x344_32 << 3);
    }
    if (*(int32_u *)&g_1478b1520 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b1520);
        if (*(uint32_u *)&g_1478b1520 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b1480))->ctor(0xaee5239e);
            *(ptr_u *)&g_1478b1480 = (void *)&g_146719cd0;
            *(uint16_u *)&g_1478b14b0 = 0;
            v69 = *(uint32_u *)&g_1478b148c;
            if ((*(uint64_u *)&g_1478b14a0 | *(uint64_u *)&g_1478b1490) == 0) {
                v70 = *(uint32_u *)&g_1478b1488;
            } else {
                v70 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1478b14a8))(&g_1478b1490);
            }
            v71 = (uint8_t)sub_1409d3e70(v70 + v69, 0);
            *(uint8_t *)&g_1478b14b0 = v71;
            *(ptr_u *)&g_1478b1480 = (void *)&g_1465b5a10;
            *(ptr_u *)&g_1478b14c0 = (void *)sub_142861900;
            *(ptr_u *)&g_1478b1508 = (void *)sub_1406127e0;
            *(ptr_u *)&g_1478b1510 = (void *)sub_145220e00;
            *(uint64_u *)&g_1478b1518 = 0;
            if (v71 != 0) {
                ((fn_t)*(uint64_u *)&g_1478b14c0)(&g_1465b5a01, &g_1478b14c0, sub_145220e00, sub_1406127e0);
            }
            atexit(sub_142861930);
            sub_1455db934(&g_1478b1520);
        }
    }
    if (*(int32_u *)&g_1478b15c8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b15c8);
        if (*(uint32_u *)&g_1478b15c8 == -1) {
            v72 = sub_14284e020();
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b1528))->ctor(0xb49a4878);
            *(ptr_u *)&g_1478b1528 = (void *)&g_14652cdd0;
            *(uint32_u *)&g_1478b1558 = v72;
            *(uint8_t *)&g_1478b155c = 0;
            v73 = *(uint32_u *)&g_1478b1534;
            if ((*(uint64_u *)&g_1478b1548 | *(uint64_u *)&g_1478b1538) == 0) {
                v74 = *(uint32_u *)&g_1478b1530;
            } else {
                v74 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1478b1550))(&g_1478b1538);
            }
            ((void (*)(FD_ANYARGS))sub_1419bce10)(v74 + v73,   &v75);
            *(uint32_u *)&g_1478b1558 = v75;
            *(ptr_u *)&g_1478b1528 = (void *)&g_1462f9c80;
            *(ptr_u *)&g_1478b1560 = (void *)sub_142861970;
            *(ptr_u *)&g_1478b15b0 = (void *)sub_142861980;
            *(ptr_u *)&g_1478b15b8 = (void *)sub_145220e00;
            *(uint64_u *)&g_1478b15c0 = 0;
            if (f32_lessgreater(as_f32((uint32_t)v75), as_f32((uint32_t)v72)) || f32_unordered(as_f32((uint32_t)v75), as_f32((uint32_t)v72))) {
                ((fn_t)*(uint64_u *)&g_1478b1560)(sub_142861970, sub_145220e00, sub_142861980);
            }
            atexit(sub_142861990);
            sub_1455db934(&g_1478b15c8);
        }
    }
    if (*(int32_u *)&g_1478b1670 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b1670);
        if (*(uint32_u *)&g_1478b1670 == -1) {
            v76 = sub_14284e080();
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b15d0))->ctor(0x9e001420);
            *(ptr_u *)&g_1478b15d0 = (void *)&g_14652cdd0;
            *(uint32_u *)&g_1478b1600 = v76;
            *(uint8_t *)&g_1478b1604 = 0;
            v77 = *(uint32_u *)&g_1478b15dc;
            if ((*(uint64_u *)&g_1478b15f0 | *(uint64_u *)&g_1478b15e0) == 0) {
                v78 = *(uint32_u *)&g_1478b15d8;
            } else {
                v78 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1478b15f8))(&g_1478b15e0);
            }
            ((void (*)(FD_ANYARGS))sub_1419bce10)(v78 + v77,   &v79);
            *(uint32_u *)&g_1478b1600 = v79;
            *(ptr_u *)&g_1478b15d0 = (void *)&g_1462f9c80;
            *(ptr_u *)&g_1478b1610 = (void *)sub_1428619d0;
            *(ptr_u *)&g_1478b1658 = (void *)sub_142861980;
            *(ptr_u *)&g_1478b1660 = (void *)sub_145220e00;
            *(uint64_u *)&g_1478b1668 = 0;
            if (f32_lessgreater(as_f32((uint32_t)v79), as_f32((uint32_t)v76)) || f32_unordered(as_f32((uint32_t)v79), as_f32((uint32_t)v76))) {
                ((fn_t)*(uint64_u *)&g_1478b1610)(sub_1428619d0, sub_145220e00, sub_142861980);
            }
            atexit(sub_1428619e0);
            sub_1455db934(&g_1478b1670);
        }
    }
    if (*(int32_u *)&g_1478b1718 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b1718);
        if (*(uint32_u *)&g_1478b1718 == -1) {
            v80 = sub_14284e030();
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b1678))->ctor(0xb73240a8);
            *(ptr_u *)&g_1478b1678 = (void *)&g_14652cdd0;
            *(uint32_u *)&g_1478b16a8 = v80;
            *(uint8_t *)&g_1478b16ac = 0;
            v81 = *(uint32_u *)&g_1478b1684;
            if ((*(uint64_u *)&g_1478b1698 | *(uint64_u *)&g_1478b1688) == 0) {
                v82 = *(uint32_u *)&g_1478b1680;
            } else {
                v82 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1478b16a0))(&g_1478b1688);
            }
            ((void (*)(FD_ANYARGS))sub_1419bce10)(v82 + v81,   &v83);
            *(uint32_u *)&g_1478b16a8 = v83;
            *(ptr_u *)&g_1478b1678 = (void *)&g_1462f9c80;
            *(ptr_u *)&g_1478b16b0 = (void *)sub_142861a20;
            *(ptr_u *)&g_1478b1700 = (void *)sub_142861980;
            *(ptr_u *)&g_1478b1708 = (void *)sub_145220e00;
            *(uint64_u *)&g_1478b1710 = 0;
            if (f32_lessgreater(as_f32((uint32_t)v83), as_f32((uint32_t)v80)) || f32_unordered(as_f32((uint32_t)v83), as_f32((uint32_t)v80))) {
                ((fn_t)*(uint64_u *)&g_1478b16b0)(sub_142861a20, sub_145220e00, sub_142861980);
            }
            atexit(sub_142861a30);
            sub_1455db934(&g_1478b1718);
        }
    }
    if (*(int32_u *)&g_1478b17c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b17c0);
        if (*(uint32_u *)&g_1478b17c0 == -1) {
            v84 = sub_14284e040();
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b1720))->ctor(0x36bb48eb);
            *(ptr_u *)&g_1478b1720 = (void *)&g_14652cdd0;
            *(uint32_u *)&g_1478b1750 = v84;
            *(uint8_t *)&g_1478b1754 = 0;
            v85 = *(uint32_u *)&g_1478b172c;
            if ((*(uint64_u *)&g_1478b1740 | *(uint64_u *)&g_1478b1730) == 0) {
                v86 = *(uint32_u *)&g_1478b1728;
            } else {
                v86 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1478b1748))(&g_1478b1730);
            }
            ((void (*)(FD_ANYARGS))sub_1419bce10)(v86 + v85,   &v87);
            *(uint32_u *)&g_1478b1750 = v87;
            *(ptr_u *)&g_1478b1720 = (void *)&g_1462f9c80;
            *(ptr_u *)&g_1478b1760 = (void *)sub_142861a70;
            *(ptr_u *)&g_1478b17a8 = (void *)sub_142861980;
            *(ptr_u *)&g_1478b17b0 = (void *)sub_145220e00;
            *(uint64_u *)&g_1478b17b8 = 0;
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v87), as_f32((uint32_t)v84)) || f32_unordered(as_f32((uint32_t)v87), as_f32((uint32_t)v84))), 0)) {
                ((fn_t)*(uint64_u *)&g_1478b1760)(sub_142861a70, sub_145220e00, sub_142861980);
            }
            atexit(sub_142861a80);
            sub_1455db934(&g_1478b17c0);
        }
    }
    if (*(int32_u *)&g_1478b1868 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b1868);
        if (*(uint32_u *)&g_1478b1868 == -1) {
            v88 = sub_14284e050();
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b17c8))->ctor(0x8c554c9a);
            *(ptr_u *)&g_1478b17c8 = (void *)&g_14652cdd0;
            *(uint32_u *)&g_1478b17f8 = v88;
            *(uint8_t *)&g_1478b17fc = 0;
            v89 = *(uint32_u *)&g_1478b17d4;
            if ((*(uint64_u *)&g_1478b17e8 | *(uint64_u *)&g_1478b17d8) == 0) {
                v90 = *(uint32_u *)&g_1478b17d0;
            } else {
                v90 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1478b17f0))(&g_1478b17d8);
            }
            ((void (*)(FD_ANYARGS))sub_1419bce10)(v90 + v89,   &v91);
            *(uint32_u *)&g_1478b17f8 = v91;
            *(ptr_u *)&g_1478b17c8 = (void *)&g_1462f9c80;
            *(ptr_u *)&g_1478b1800 = (void *)sub_142861ac0;
            *(ptr_u *)&g_1478b1850 = (void *)sub_142861980;
            *(ptr_u *)&g_1478b1858 = (void *)sub_145220e00;
            *(uint64_u *)&g_1478b1860 = 0;
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v91), as_f32((uint32_t)v88)) || f32_unordered(as_f32((uint32_t)v91), as_f32((uint32_t)v88))), 0)) {
                ((fn_t)*(uint64_u *)&g_1478b1800)(sub_142861ac0, sub_145220e00, sub_142861980);
            }
            atexit(sub_142861ad0);
            sub_1455db934(&g_1478b1868);
        }
    }
    if (*(int32_u *)&g_1478b1910 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b1910);
        if (*(uint32_u *)&g_1478b1910 == -1) {
            v92 = sub_14284e060();
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b1870))->ctor(0x42cc9e4e);
            *(ptr_u *)&g_1478b1870 = (void *)&g_14652cdd0;
            *(uint32_u *)&g_1478b18a0 = v92;
            *(uint8_t *)&g_1478b18a4 = 0;
            v93 = *(uint32_u *)&g_1478b187c;
            if ((*(uint64_u *)&g_1478b1890 | *(uint64_u *)&g_1478b1880) == 0) {
                v94 = *(uint32_u *)&g_1478b1878;
            } else {
                v94 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1478b1898))(&g_1478b1880);
            }
            ((void (*)(FD_ANYARGS))sub_1419bce10)(v94 + v93,   &v95);
            *(uint32_u *)&g_1478b18a0 = v95;
            *(ptr_u *)&g_1478b1870 = (void *)&g_1462f9c80;
            *(ptr_u *)&g_1478b18b0 = (void *)sub_142861b10;
            *(ptr_u *)&g_1478b18f8 = (void *)sub_142861980;
            *(ptr_u *)&g_1478b1900 = (void *)sub_145220e00;
            *(uint64_u *)&g_1478b1908 = 0;
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v95), as_f32((uint32_t)v92)) || f32_unordered(as_f32((uint32_t)v95), as_f32((uint32_t)v92))), 0)) {
                ((fn_t)*(uint64_u *)&g_1478b18b0)(sub_142861b10, sub_145220e00, sub_142861980);
            }
            atexit(sub_142861b20);
            sub_1455db934(&g_1478b1910);
        }
    }
    if (*(int32_u *)&g_1478b19b8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11b8)))));
    }
    sub_1455db8cc(&g_1478b19b8);
    if (__builtin_expect(!!(*(uint32_u *)&g_1478b19b8 != -1), 1)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11b8)))));
    }
    v96 = sub_14284e070();
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b1918))->ctor(0xac6ccf35);
    *(ptr_u *)&g_1478b1918 = (void *)&g_14652cdd0;
    *(uint32_u *)&g_1478b1948 = v96;
    *(uint8_t *)&g_1478b194c = 0;
    v97 = *(uint32_u *)&g_1478b1924;
    if ((*(uint64_u *)&g_1478b1938 | *(uint64_u *)&g_1478b1928) == 0) {
        v98 = *(uint32_u *)&g_1478b1920;
    } else {
        v98 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1478b1940))(&g_1478b1928);
    }
    ((void (*)(FD_ANYARGS))sub_1419bce10)(v98 + v97,   &v99);
    *(ptr_u *)&g_1478b1918 = (void *)&g_1462f9c80;
    *(uint32_u *)&g_1478b1948 = v99;
    *(ptr_u *)&g_1478b19a0 = (void *)sub_142861980;
    *(ptr_u *)&g_1478b1950 = (void *)sub_142861b60;
    *(ptr_u *)&g_1478b19a8 = (void *)sub_145220e00;
    *(uint64_u *)&g_1478b19b0 = 0;
    if (f32_lessgreater(as_f32((uint32_t)v99), as_f32((uint32_t)v96)) || f32_unordered(as_f32((uint32_t)v99), as_f32((uint32_t)v96))) {
        ((fn_t)*(uint64_u *)&g_1478b1950)(sub_142861b60, sub_145220e00, sub_142861980);
    }
    atexit(sub_142861b70);
    sub_1455db934(&g_1478b19b8);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b11b8)))));
}

struct s_142861900_16 *sub_142861900(uint8_t a1)
{
    struct s_142861900_16 *v1;

    v1 = ((struct s_142861900_16 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 != NULL) {
        v1->f0x3a2_16 = ((uint32_t)a1 << 7) | ((uint32_t)v1->f0x3a2_16 & 0xffffff7f);
    }
    return v1;
}

uint64_t sub_142861930(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1478b1480 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_1478b1518;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1478b14c0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b1480))->dtor();
}

void sub_142861970(float a1)
{
    *(float_u *)&g_146928eb4 = a1;
    return;
}

uint64_t sub_142861980(void *a1, uint128_t a2)
{
    return ((fn_t)*(uint64_u *)a1)(a2, a2);
}

uint64_t sub_142861990(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1478b1528 = (void *)&g_1462f9c80;
    v1 = *(uint64_u *)&g_1478b15c0;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1478b1560);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b1528))->dtor();
}

void sub_1428619d0(float a1)
{
    *(float_u *)&g_146928eb8 = a1;
    return;
}

uint64_t sub_1428619e0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1478b15d0 = (void *)&g_1462f9c80;
    v1 = *(uint64_u *)&g_1478b1668;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1478b1610);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b15d0))->dtor();
}

void sub_142861a20(float a1)
{
    *(float_u *)&g_146928ebc = a1;
    return;
}

uint64_t sub_142861a30(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1478b1678 = (void *)&g_1462f9c80;
    v1 = *(uint64_u *)&g_1478b1710;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1478b16b0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b1678))->dtor();
}

void sub_142861a70(float a1)
{
    *(float_u *)&g_146928ec0 = a1;
    return;
}

uint64_t sub_142861a80(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1478b1720 = (void *)&g_1462f9c80;
    v1 = *(uint64_u *)&g_1478b17b8;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1478b1760);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b1720))->dtor();
}

void sub_142861ac0(float a1)
{
    *(float_u *)&g_146928ec4 = a1;
    return;
}

uint64_t sub_142861ad0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1478b17c8 = (void *)&g_1462f9c80;
    v1 = *(uint64_u *)&g_1478b1860;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1478b1800);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b17c8))->dtor();
}

void sub_142861b10(float a1)
{
    *(float_u *)&g_146928ec8 = a1;
    return;
}

uint64_t sub_142861b20(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1478b1870 = (void *)&g_1462f9c80;
    v1 = *(uint64_u *)&g_1478b1908;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1478b18b0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b1870))->dtor();
}

void sub_142861b60(float a1)
{
    *(float_u *)&g_146928ecc = a1;
    return;
}

uint64_t sub_142861b70(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1478b1918 = (void *)&g_1462f9c80;
    v1 = *(uint64_u *)&g_1478b19b0;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1478b1950);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478b1918))->dtor();
}

void class_1462f9c80::vf0()
{
    float v1;
    uint128_t v2;
    uint32_t v3, v4;

    v1 = this->f0x30_f32;
    if (this->f0x34_8 != 0) {
        v2 = (uint128_t)as_u32(v1);
        if (f32_lessgreater(as_f32((uint32_t)v2), v1) || f32_unordered(as_f32((uint32_t)v2), v1)) {
            ((fn_t)this->f0x88_64)(((uint64_t)this + 71) & 0xfffffffffffffff0, v2); return;
        }
        return;
    }
    v3 = this->f0xc_32;
    if ((this->f0x20_64 | this->f0x10_64) == 0) {
        v4 = this->f0x8_32;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)this->f0x28_64))(((char *)((void *)this)) + 16, v1);
    }
    ((void (*)(FD_ANYARGS))sub_1419bce10)(v4 + v3,   &v2);
    this->f0x30_32 = v2;
    if (f32_lessgreater(as_f32((uint32_t)v2), v1) || f32_unordered(as_f32((uint32_t)v2), v1)) {
        ((fn_t)this->f0x88_64)(((uint64_t)this + 71) & 0xfffffffffffffff0, v2); return;
    }
    return;
}

struct class_1462f9c80 *class_1462f9c80::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1462f9c80_vtbl *)((void *)&g_1462f9c80));
    v1 = this->f0x98_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 71) & 0xfffffffffffffff0);
    }
    ((struct class_14630bae0 *)((struct class_14630bae0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

uint128_t class_1462f9c80::vf2(uint128_t a2)
{
    float v1;

    v1 = this->f0x30_f32;
    this->f0x30_32 = a2;
    this->f0x34_8 = 1;
    if (f32_lessgreater(v1, as_f32((uint32_t)a2)) || f32_unordered(v1, as_f32((uint32_t)a2))) {
        return ((fn_t)this->f0x88_64)(((uint64_t)this + 71) & 0xfffffffffffffff0, a2);
    }
    return (uint128_t)as_u32(v1);
}

void sub_142861cc0(void)
{
    struct s_14281b670_0 *v1;

    v1 = ((struct s_14281b670_0 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 != NULL) {
        sub_14281b670(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
    }
    *(uint64_u *)&g_14a4b9c50 = 0;
    return;
}

int8_t sub_142861d00(void)
{
    sub_1410fd4c0();
    return 1;
}

int32_t sub_142861d10(struct s_142861d10_0 *a1)
{
    uint64_t v1, v2, v5, v6, v9, v12, v14;
    uint32_t v3, v4, v8, v10, v11, v15;
    void *v7, *v13;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_1478b0db8;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 + 188;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return 0;
    }
    v4 = a1->f0x5c_32;
    if (v4 == 0) {
        v5 = *(uint64_u *)(v1 + 192);
        local_50 = (uint64_t)a1;
        v6 = (uint64_t)v3 * 432;
        v7 = NULL;
    } else {
        v7 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v8 = *(uint32_u *)v2;
        if (v8 == 0) goto L_b25;
        v5 = *(uint64_u *)(v1 + 192);
        local_50 = (uint64_t)a1;
        v6 = (uint64_t)v8 * 432;
    }
    v9 = v6 + v5;
    local_48 = v9;
    v10 = 0;
    v11 = v4;
    v1 = v5;
    do {
        if (*(uint8_t *)(v5 + 419) != 1) goto continue_b17;
        if (v10 != v11) {
            v12 = v11;
            v13 = v7;
        } else {
            v12 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(8, v12 << 3);
            if (v11 != 0) {
                memcpy(v13, v7, (uint64_t)v11 << 3);
            }
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v7)));
            }
        }
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)v10 << 3)) = v1;
        v10 = v10 + 1;
        v11 = v12;
        v7 = v13;
    continue_b17:
        v5 = v5 + 432;
        v1 = v1 + 432;
    } while (v5 != v9);
    if (a1->f0x2d0_32 * 1392 / 100 < v10) {
        sub_142863d30(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 720)), v10);
    }
    if (a1->f0x2c0_32 * 1392 / 100 >= v10) {
        if (v10 == 0) goto L_b25;
    } else {
        sub_1428640a0(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 704)), v10);
    }
    v1 = (uint64_t)v10 << 3;
    v14 = 0;
    do {
        sub_142864290(a1, ((struct s_142864290_1 *)(*(uint64_u *)(((char *)(v7)) + v14))));
        v14 = v14 + 8;
    } while (v1 != v14);
L_b25:
    a1->f0x3a2_8 = a1->f0x3a2_8 | 0x21;
    v15 = (v1 & 0xffffffffffffff00) | 1;
    if (v7 == NULL) {
        return v15;
    }
    sub_144d9c130(((uint64_t)(v7)));
    return v15;
}

int8_t sub_142861ee0(struct s_142861ee0_0 *a1)
{
    struct s_142861ee0_32 *v1;
    bool v2;
    uint64_t v3;
    struct s_142861ee0_0 *v4, *v6;
    struct s_142861ee0_33 *v5;

    v1 = ((struct s_142861ee0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(a1->f0x2b1_8 == 0) << 3) + 656)));
    v2 = v1 != NULL;
    if (__builtin_expect(!!(!v2), 1)) {
        return v2;
    }
    if (v1->f0x8_32 != 6) {
        sub_1453085a0(((struct s_14012eab0_0 *)(v1)));
    } else {
        v3 = ((uint64_t)(sub_140e93e80(((struct s_140e69ee0_32 *)(v1->f0x88_64)), v1->f0x19a_8)));
        sub_1453085a0(((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(a1->f0x2b1_8 == 0) << 3) + 656))));
        if (v3 != 0) {
            return v2;
        }
    }
    v4 = ((struct s_142861ee0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(a1->f0x2b1_8 == 0) << 3) + 656)));
    if (v4->f0x8_32 == 6) {
        if (sub_140e93e80(((struct s_140e69ee0_32 *)(v4->f0x88_64)), v4->f0x19a_8) != 0) {
            v5 = ((struct s_140e9aa80_34 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(a1->f0x2b1_8 == 0) << 3) + 656)));
            v6 = (struct s_142861ee0_0 *)sub_1406ca280(((struct s_1400016d0_33 *)(sub_140e93e80(((struct s_140e69ee0_32 *)(v5->f0x88_64)), v5->f0x19a_8))));
            if (v6 != NULL) {
                sub_143d61d90(((struct s_143d61d90_0 *)(v6)), 1);
            }
        }
    }
    return v2;
}

void sub_142861fe0(struct s_142861fe0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v13, v14, v16, v17, v20, v22, v23, v24, v31, v34;
    void *v2, *v11, *v18, *v21, *v26, *v27, *v28;
    uint64_t v6, v7, v8, v9, v12, v30, v33;
    uint128_t v15, v19;
    bool v25, v35;
    uint8_t v29;
    struct s_142861fe0_32 *v32;

    v1 = a1->f0x2d0_32;
    v2 = (void *)a1->f0x2d8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = a1->f0x2c0_32;
        v11 = (void *)a1->f0x2c8_64;
        if (v10 == 0) {
            v12 = 0xffffffff;
        } else {
            v13 = *(uint32_u *)(((char *)(v2)) + v9);
            v14 = v10 - 1;
            v15 = (uint8_t)v13 & 0x7f;
            v16 = v13 >> 7;
            for (;;) {
                v17 = v16 & v14;
                v18 = ((char *)(v11)) + (uint64_t)v17 * 912;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = ((char *)(v18)) + 16;
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(((char *)(v21)) + (uint64_t)v23 * 56) == v13) {
                            v12 = v23 | (v17 << 4);
                            goto break_b18;
                        }
                        v24 = (v22 - 1) & v22;
                        v22 = v24;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v12 = 0xffffffff;
                    break;
                }
                v16 = v17 + 1;
            }
        }
    break_b18:
        v25 = (uint32_t)v12 == -1;
        v26 = (void *)(v25 ? 0 : (v25 ? 0 : (uint64_t)((uint32_t)v12 & 0xf) * 56 + ((uint64_t)v11 + (uint64_t)((uint32_t)v12 >> 4) * 912) + 16) + 8);
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v26)) + 40) & 1) != 0), 0)) {
            v27 = ((char *)(v2)) + v9;
            v28 = ((char *)(v27)) + 12;
            v29 = *(uint8_t *)v28;
            v30 = (v12 & 0xffffffffffffff00) | v29;
            sub_145ebd5c0(((struct s_1403d9640_32 *)(v26)), v29);
            v31 = *(uint32_u *)v28;
            if (__builtin_expect(!!(v31 != 0), 0)) {
                v32 = ((struct s_1406d1780_3 *)(*(ptr_u *)(((char *)(v27)) + 16)));
                v33 = (uint64_t)v31 * 448 + (uint64_t)v32;
                do {
                    sub_141598410(v32, (v30 & 0xffffffffffffff00) | 1);
                    v32->f0x190_8 = v32->f0x190_8 | 1;
                    v32 = ((struct s_1406d1780_3 *)(((char *)((void *)v32)) + 448));
                    v30 = __clobbered_rdx;
                } while ((uint64_t)v32 != v33);
            }
        }
        if (v4 == v3) {
            v34 = v3;
            goto continue_b27;
        }
        v34 = v4 + 1;
        for (;;) {
            v35 = v34 == v3;
            if (v34 >= v3) {
                if (v35) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) goto continue_b27;
            v34 = v34 + 1;
        }
        v34 = v3;
    continue_b27:
        v9 = (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf) * 24 + 16;
        v4 = v34;
    } while (v9 != v8);
    return;
}

void sub_1428621f0(struct s_1428621f0_0 *a1)
{
    void *v1, *v4, *v8, *v11;
    uint16_t v2, v21;
    uint32_t v3, v5, v6, v7, v10, v12, v13, v14, v24, v25;
    uint128_t v9, v15, v17, v19, v26, v27, v29;
    uint64_t v16;
    float v18, v20, v22, v28;
    bool v23;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    local_28 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_28, &local_38);
    v2 = a1->f0x3a2_16;
    if (__builtin_expect(!!(((uint8_t)v2 & 8) != 0), 0)) {
        v3 = a1->f0x2c0_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1->f0x2c8_64;
        v5 = v3 - 1;
        v6 = 0x120c104;
        for (;;) {
            v7 = v6 & v5;
            v8 = ((char *)(v4)) + (uint64_t)v7 * 912;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, u128(0xd0d0d0d0d0d0d0d, 0xd0d0d0d0d0d0d0d)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 56) != 0x9060820d) goto continue_1428622db;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) {
                        return;
                    }
                    v15 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 208));
                    v16 = (uint64_t)(v13 & 0xf) * 56 + ((uint64_t)v4 + (uint64_t)(v14 >> 4) * 912);
                    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v18 = a1->f0xf4_f32;
                    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                    if (v20 > v18 * v18) {
                        *(uint32_u *)(v16 + 36) = 0;
                        v21 = (uint32_t)v2 & 0xfff3;
                        a1->f0x3a2_16 = v21;
                        return;
                    }
                    v22 = a1->f0xf0_f32;
                    v23 = v22 * v22 > v20;
                    if ((uint8_t)(((uint32_t)v2 & 4) >> 2) == (uint8_t)v23) {
                        v24 = v2;
                    } else {
                        v24 = ((uint32_t)v2 & 0xffffffeb) + ((uint64_t)v23 << 2);
                        a1->f0x3a2_16 = v24;
                    }
                    if (((uint8_t)v24 & 0x10) != 0) {
                        return;
                    }
                    a1->f0x3a2_16 = v24 | 0x10;
                    *(uint32_u *)(v16 + 36) = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(((uint8_t)v24 & 4) == 0) << 2) + 248);
                    return;
                continue_1428622db:
                    v25 = (v12 - 1) & v12;
                    v12 = v25;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                return;
            }
            v6 = v7 + 1;
        }
    } else {
        v26 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 208));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = a1->f0xf4_f32;
        v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if (!(v28 * v28 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) {
            return;
        }
        v21 = ((uint32_t)v2 & 0xffffffe3) | 8;
    }
    a1->f0x3a2_16 = v21;
    return;
}

void sub_1428623d0(struct s_1428623d0_0 *a1, struct s_1428623d0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v41, v49, v51, v55;
    bool v5;
    void *v6, *v42, *v43, *v47, *v48, *v50, *v57;
    uint64_t v7, v9, v12, v44, v45, v52, v53, v54, v56, v58, v59, v60, v61, v62;
    v256_t v8, v10, v11, v15, v16, v17, v18, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38;
    uint128_t v13, v14, v19, v21, v22, v39, v40;
    int8_t v46;
    uint8_t local_b8[16];

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) < 2000) {
            return;
        }
    }
    a1->f0x20_32 = *(uint32_u *)&g_14abbef40;
    v2 = a2->f0x4_32;
    *(uint64_u *)local_b8 = 0;
    v3 = v2 + 31;
    *(uint32_u *)&local_b8[12] = v2;
    v4 = (int32_t)v3 >> 5;
    *(uint32_u *)&local_b8[8] = v4;
    v5 = v3 < 32;
    if (__builtin_expect(!!(v5), 0)) {
        if ((uint8_t)sub_142863840(((struct s_140e69ee0_32 *)(a1)), a2, ((struct s_140003fc0_36 *)(local_b8))) == 0) {
            return;
        }
        v6 = NULL;
    } else {
        v7 = (uint64_t)v4 << 2;
        v6 = (void *)sub_144f97130(v7);
        *(ptr_u *)local_b8 = v6;
        if (v4 != 1) {
            memset(v6, 0, v7);
        } else {
            *(uint32_u *)v6 = 0;
        }
        if ((uint8_t)sub_142863840(((struct s_140e69ee0_32 *)(a1)), a2, ((struct s_140003fc0_36 *)(local_b8))) == 0) goto L_b7;
        if (!v5) {
            v8 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v9 = ((uint64_t)v4 + 7) & 0xfffffffffffffff8;
            v10 = zext256_64((uint64_t)v4 - 1);
            v11 = xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v12 = 0;
            v13 = 0;
            v14 = 0;
            do {
                v15 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
                v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                v17 = v_shuffle64x4(v16, v16, 0, 2, 1, 3);
                v18 = xor256(v17, v_eq32x8(v8, v8));
                v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
                v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v12,   v6,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
                v12 = v12 + 8;
                v23 = concat256_128(v21, v22);
                v24 = and256(v23, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v25 = and256(v_lshr16x16(v23, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
                v26 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v25, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v25))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v24, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v24))));
                v27 = v_shuffle32x8(v26, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                v28 = v_shuffle32x8(v26, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                v29 = or256(v_subsatu8x32(v27, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v27));
                v30 = v_add16x16(and256(v29, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v29, 8));
                v31 = v_add32x8(and256(v30, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v30, 16));
                v32 = or256(v_subsatu8x32(v28, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v28));
                v33 = v_add16x16(and256(v32, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v32, 8));
                v34 = v_add32x8(and256(v33, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v33, 16));
                v35 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v31, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v31, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v34, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v34, 32))));
                v36 = concat256_128(v14, v13);
                v37 = v_add32x8(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v36);
                v13 = trunc128_256(v37);
                v14 = extract128_256(v37, 128);
            } while (v9 != v12);
            v38 = v_select32x8(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v36, v37);
            v39 = v_add32x4(v_shuffle32x4(extract128_256(v38, 128), trunc128_256(v38), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v38, 128), trunc128_256(v38), 1, 3, 5, 7));
            v40 = v_add32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            if (((v2 == 0) | ((int32_t)v_add32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)) < 5)) == 0) {
                memset(v6, (__clobbered_rdx & 0xffffffffffffff00) | 255, v7);
                v41 = v2 & 0x1f;
                v42 = ((char *)(v6)) + ((uint64_t)(v4 - 1) << 2);
                *(uint32_u *)v42 = *(uint32_u *)v42 & (-(int32_t)(v41 == 0) | ~shl32(0xffffffff, (uint8_t)v41));
            }
        }
    }
    if (a2->f0x4_32 != 0) {
        v43 = (void *)a2->f0x8_64;
        v44 = 400;
        v45 = 0;
        v46 = 0;
        do {
            v47 = ((char *)(v43)) + v44;
            if ((*(uint8_t *)v47 & 1) == 0) goto continue_b33;
            if (*(uint32_u *)(((char *)(v47)) - 392) == 6) {
                if (sub_140e93e80(((struct s_140e69ee0_32 *)(*(uint64_u *)(((char *)(v47)) - 264))), *(uint8_t *)(((char *)(v47)) + 10)) != 0) {
                    v48 = ((char *)(v6)) + (v45 >> 5 << 2);
                    v49 = *(uint32_u *)v48;
                    if ((v49 >> ((uint32_t)v45 & 0x1f)) & 1) {
                        *(uint32_u *)v48 = ~((uint32_t)1 << ((uint8_t)v45 & 0x1f)) & v49;
                    }
                }
            }
            v43 = (void *)a2->f0x8_64;
            if ((*(uint32_u *)(((char *)(v6)) + (v45 >> 5 << 2)) >> ((uint32_t)v45 & 0x1f)) & 1 || *(uint32_u *)(((char *)(v43)) + v44 - 392) == 1) {
                v50 = ((char *)(v43)) + v44;
                *(uint8_t *)v50 = *(uint8_t *)v50 & 0xfe;
            } else {
                v46 = v46 + 1;
            }
        continue_b33:
            v45 = v45 + 1;
            v44 = v44 + 448;
        } while (v45 < a2->f0x4_32);
    } else {
        v46 = 0;
    }
    sub_145ebd5c0(((struct s_1403d9640_32 *)(a1)), v46);
    v51 = a2->f0x4_32;
    if (v51 == 0) {
        v52 = 0;
        sub_145ebd5c0(((struct s_1403d9640_32 *)(a1)), v52);
        v6 = *(ptr_u *)local_b8;
    } else {
        v53 = 0;
        v54 = 0;
        v55 = v51;
        do {
            if ((*(uint32_u *)(*(uint64_u *)local_b8 + (v53 >> 5 << 2)) >> ((uint32_t)v53 & 0x1f)) & 1) {
                sub_142860100(((struct s_1406d1780_3 *)(a2->f0x8_64 + v54)), ((struct s_140003fc0_36 *)(local_b8)));
                v55 = a2->f0x4_32;
            }
            v53 = v53 + 1;
            v56 = v55;
            v54 = v54 + 448;
        } while (v53 < v56);
        if (v55 != 0) {
            v57 = (void *)a2->f0x8_64;
            v58 = v56 * 448;
            v59 = 0;
            v60 = 0;
            do {
                v61 = v59 + 448;
                v60 = (v60 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v60 + (*(uint8_t *)(((char *)(v57)) + v59 + 400) & 1));
                v59 = v61;
            } while (v58 != v59);
            sub_145ebd5c0(((struct s_1403d9640_32 *)(a1)), v60);
            v6 = *(ptr_u *)local_b8;
        } else {
            v62 = 0;
            sub_145ebd5c0(((struct s_1403d9640_32 *)(a1)), v62);
            v6 = *(ptr_u *)local_b8;
        }
    }
L_b7:
    if (v6 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v6)));
    return;
}

int8_t sub_1428627c0(void *a1, uint32_t a2, struct s_1428627c0_2 *a3, uint8_t a4)
{
    struct s_1428627c0_32 *v1;
    uint16_t local_3c;
    uint16_t local_3a;
    uint8_t local_38[4];
    uint32_t local_34;

    if (__builtin_expect(!!(a4 == 0), 1)) {
        if ((uint8_t)sub_1455b2310(a2, a3->f0x24_16, a3->f0x26_16) != 0) {
            return 0;
        }
    }
    v1 = (struct s_1428627c0_32 *)sub_14285ba90(a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_141fb0a60(v1, &local_34, local_38, ((uint64_t)(&local_3a)), ((uint64_t)(&local_3c)));
    sub_142862870(a3, local_3a, local_3c);
    sub_142862880(a1, ((struct s_140e69ee0_32 *)(a3)), local_34, 0);
    return v1->f0xc_32 != 1;
}

int32_t sub_142862860(void)
{
    return sub_145502dc0(((struct s_145502dc0_0 *)(*(uint64_u *)&g_14a4b9c50)));
}

void sub_142862870(struct s_142862870_0 *a1, uint16_t a2, uint16_t a3)
{
    a1->f0x24_16 = a2;
    a1->f0x26_16 = a3;
    return;
}

void sub_142862880(void *a1, struct s_142862880_1 *a2, int32_t a3, uint32_t a4)
{
    struct s_142862880_32 *v1;
    uint32_t v2, v5, v12, v21;
    struct s_142862880_33 *v3, *v18;
    uint64_t v4, v6, v7, v9, v13, v15, v16, v17, v27, v28, v31;
    void *v8, *v14, *v19, *v20, *v23, *v24, *v30;
    int32_t v10;
    uint8_t v11, v25, v26, v29;
    struct s_142862880_34 *v22;
    uint8_t local_58[16];
    uint8_t local_48[17];

    v1 = (struct s_142862880_32 *)sub_1407b7000(a2->f0x0_32);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    if (a3 < 1) {
        if ((uint8_t)a4 != 0) {
            return;
        }
        v3 = (struct s_142862880_33 *)v1->f0x8_64;
        v4 = (uint64_t)v2 * 448;
        do {
            if ((v3->f0x190_8 & 1) == 0) goto continue_b10;
            if ((uint8_t)sub_141fb0cd0(v3, 0) == 0) {
                a2->f0x28_8 = a2->f0x28_8 | 4;
            } else {
                sub_14285f640(a2);
            }
        continue_b10:
            v3 = ((struct s_1406d1780_3 *)(((char *)((void *)v3)) + 448));
            v4 = v4 - 448;
        } while (v4 != 0);
    } else {
        sub_142862b70(((struct s_140003fc0_0 *)(((char *)(a1)) + 88)), ((struct s_1400155c0_1 *)(local_48)), a2);
        v5 = *(uint32_u *)&local_48[12];
        if (*(uint8_t *)&local_48[16] == 0) {
            v7 = v5 & 0xf;
            v6 = v5 >> 4;
            v8 = *(ptr_u *)local_48;
        } else {
            v6 = v5 >> 4;
            v7 = v5 & 0xf;
            v8 = *(ptr_u *)local_48;
            v9 = v7 * 112 + (v6 * 1808 + (uint64_t)v8);
            *(uint32_u *)(v9 + 16) = a2->f0x0_32;
            *(uint32_u *)(v9 + 32) = 0;
            *(uint64_u *)(v9 + 48) = 0;
            *(uint128_u *)(v9 + 104) = 0;
        }
        v10 = f32_to_i32_trunc(f32_round_floor(*(float_u *)(((char *)(v8)) + v6 * 1808 + v7 * 112 + 40) / ((float)a3 * 0.016666668f)));
        if ((uint32_t)v10 == (uint8_t)sub_140e91450(a2, 0)) {
            return;
        }
        sub_1418da210(((struct s_1418da210_0 *)(local_48)), a2->f0x29_8, (uint32_t)v10);
        v11 = a2->f0x29_8;
        *(uint32_u *)&local_58[12] = v11;
        v12 = (uint32_t)((uint64_t)v11 + 31) >> 5;
        *(uint32_u *)&local_58[8] = v12;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            sub_14285f630(a2, 0);
        } else {
            v13 = v12 << 2;
            v14 = (void *)sub_144f97130(v13);
            *(ptr_u *)local_58 = v14;
            if (v12 != 1) {
                memset(v14, 0, v13);
            } else {
                *(uint32_u *)v14 = 0;
            }
            v15 = 0;
            v16 = 0;
            do {
                v17 = v15 >> 5 << 2;
                v18 = (struct s_142862880_33 *)v1->f0x8_64;
                if ((*(uint32_u *)(*(uint64_u *)&local_48[8] + v17) >> ((uint32_t)v15 & 0x1f)) & 1) {
                    v19 = ((char *)((void *)v18)) + v16;
                    v20 = ((char *)(v19)) + 400;
                    v21 = *(uint32_u *)v20;
                    if (((uint8_t)v21 & 1) != 0) {
                        if (((uint8_t)v21 & 2) == 0) goto continue_b29;
                        *(uint32_u *)v20 = v21 & 0xfffffffd;
                        v22 = (struct s_142862880_34 *)sub_140e8f270(((struct s_140e69ee0_32 *)(*(uint64_u *)(((char *)(v19)) + 136))), *(uint8_t *)(((char *)(v19)) + 410), 0);
                        if (v22 != NULL) {
                            v22->f0x104_8 = v22->f0x104_8 & 0xef;
                        }
                    } else {
                        v23 = ((char *)(v14)) + v17;
                        *(uint32_u *)v23 = *(uint32_u *)v23 | ((uint32_t)1 << ((uint8_t)v15 & 0x1f));
                    }
                } else {
                    v24 = ((char *)((void *)v18)) + v16;
                    if ((*(uint8_t *)(((char *)(v24)) + 400) & 1) == 0) goto continue_b29;
                    if ((uint8_t)sub_141fb0cd0(((struct s_1406d1780_3 *)(v24)), 0) == 0) {
                        a2->f0x28_8 = a2->f0x28_8 | 4;
                    } else {
                        sub_14285f640(a2);
                    }
                }
            continue_b29:
                v25 = a2->f0x29_8;
                v15 = v15 + 1;
                v16 = v16 + 448;
            } while (v15 < v25);
            if (v25 == 0) {
                v26 = 0;
            } else {
                v27 = 0;
                v28 = 0;
                v26 = 0;
                v29 = v25;
                do {
                    if (!((*(uint32_u *)(*(uint64_u *)&local_48[8] + (v27 >> 5 << 2)) >> ((uint32_t)v27 & 0x1f)) & 1)) goto continue_b35;
                    v30 = (void *)(v1->f0x8_64 + v28);
                    if ((*(uint8_t *)(((char *)(v30)) + 400) & 1) == 0) {
                        sub_142860100(((struct s_1406d1780_3 *)(v30)), ((struct s_140003fc0_36 *)(local_58)));
                        v29 = a2->f0x29_8;
                        v26 = v26 + 1;
                    }
                continue_b35:
                    v27 = v27 + 1;
                    v28 = v28 + 448;
                } while (v27 < v29);
                v14 = *(ptr_u *)local_58;
            }
            sub_14285f630(a2, v26);
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
        }
        v31 = *(uint64_u *)&local_48[8];
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    return;
}

void sub_142862b70(struct s_142862b70_0 *a1, struct s_142862b70_1 *a2, void *a3)
{
    void *v1, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v56, *v58, *v59, *v61, *v67, *v70, *v73,
        *v76, *v91, *v93, *v95, *v96, *v97, *v101, *v105, *v106, *v107, *v109, *v111, *v112, *v114, *v115,
        *v117, *v118, *v120, *v122, *v124, *v126, *v127, *v129, *v130, *v133, *v135, *v136, *v138, *v140,
        *v142;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v49, v54, v60, v63, v78, v79, v80, v90, v98, v99, v103, v108, v110,
        v131;
    uint8_t v7, v48;
    uint128_t v10, v53, v102;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v50, v51, v52, v55, v62, v64, v69,
        v71, v72, v74, v75, v77, v81, v82, v83, v84, v85, v86, v87, v88, v89, v92, v94, v100, v104, v113,
        v116, v119, v121, v123, v125, v128, v132, v134, v137, v139, v141, v143;
    v256_t v57;
    struct s_142862b70_32 *v65, *v68;
    struct s_142862b70_33 *v66;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        local_e8 = (uint64_t)v1;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = *(uint32_u *)a3;
            v5 = v2 - 1;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v1)) + (uint64_t)v8 * 1808;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 112) != v6) goto continue_142862c3c;
                        v15 = v2 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v18 >> 4) * 1808 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b109;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b109:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_142862c3c:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 != v26) {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 1808 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v24;
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v2;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 1808;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 1808;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 1808 + (uint64_t)v1;
            v40 = v1;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b16;
                    v44 = ((char *)(v41)) + v42 * 112;
                    v45 = ((char *)(v44)) + 16;
                    v46 = *(uint32_u *)v44;
                    v47 = a1->f0x0_32;
                    v49 = (v47 - 1) & (v46 >> 7);
                    v48 = (uint8_t)v46 & 0x7f;
                    v50 = v47;
                    do {
                        v51 = v49;
                        v52 = a1->f0x8_64 + v51 * 1808;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 == 0) goto continue_b98;
                        v55 = ctz32(v54);
                        *(uint8_t *)(v52 + v55) = v48;
                        v56 = (void *)(v52 + v55 * 112);
                        *(uint32_u *)(((char *)(v56)) + 16) = *(uint32_u *)v44;
                        v57 = *(v256_u *)(((char *)(v44)) + 48);
                        *(v256_u *)(((char *)(v56)) + 32) = *(v256_u *)v45;
                        *(v256_u *)(((char *)(v56)) + 64) = v57;
                        *(uint32_u *)(((char *)(v56)) + 96) = *(uint32_u *)(((char *)(v44)) + 80);
                        v58 = ((char *)(v56)) + 104;
                        *(uint128_u *)v58 = 0;
                        v59 = ((char *)(v44)) + 92;
                        v60 = *(uint32_u *)v59;
                        if (v60 != 0 && *(uint32_u *)(((char *)(v44)) + 88) == 0) {
                            v61 = ((char *)(v56)) + 112;
                            *(uint64_u *)v61 = 0;
                            *(uint32_u *)v58 = 0;
                            v62 = sub_144d9c140(16, (uint64_t)v60 * 240);
                            *(uint64_u *)v61 = v62;
                            if (v62 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v58 = v60;
                            v63 = *(uint32_u *)v59;
                            if (v63 != 0) {
                                v64 = (uint64_t)v63 * 240;
                                v65 = ((struct s_142862b70_32 *)(*(ptr_u *)(((char *)(v44)) + 96)));
                                v66 = ((struct s_142862b70_33 *)(*(ptr_u *)v61));
                                v67 = ((char *)((void *)v65)) + v64;
                                local_f8 = (uint64_t)v65;
                                v68 = v65;
                                do {
                                    if (v66 == NULL) goto continue_b66;
                                    memcpy(v66, v68, 164);
                                    *(uint128_u *)&v66->f0xa8_32 = 0;
                                    v69 = v68->f0xa8_64;
                                    local_f0 = (uint64_t)v68;
                                    if (!((((uint32_t)v69 != 0) | ((uint32_t)(v69 >> 32) == 0)) != 1)) {
                                        v66->f0xa8_64 = v69;
                                        v68->f0xa8_64 = 0;
                                    } else {
                                        v66->f0xb0_64 = 0;
                                        v66->f0xa8_32 = 0;
                                        v70 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)(v69 >> 32) << 3);
                                        v66->f0xb0_64 = (uint64_t)v70;
                                        if (v70 == NULL) {
                                            __trap("bp");
                                        }
                                        v66->f0xa8_32 = (uint32_t)(v69 >> 32);
                                        memcpy(v70, ((void *)(v68->f0xb0_64)), (uint64_t)v68->f0xac_32 << 3);
                                        v71 = v66->f0xb0_64;
                                        v66->f0xa8_64 = v68->f0xa8_64;
                                        v68->f0xa8_64 = 0;
                                        if (v71 != 0) {
                                            sub_144d9c130(v71);
                                        }
                                    }
                                    v66->f0xb0_64 = 0;
                                    v66->f0xb0_64 = v68->f0xb0_64;
                                    v68->f0xb0_64 = 0;
                                    v68->f0xa8_32 = 0;
                                    *(uint128_u *)&v66->f0xb8_32 = 0;
                                    v72 = v68->f0xb8_64;
                                    if (!((((uint32_t)v72 != 0) | ((uint32_t)(v72 >> 32) == 0)) != 1)) {
                                        v66->f0xb8_64 = v72;
                                        v68->f0xb8_64 = 0;
                                    } else {
                                        v66->f0xc0_64 = 0;
                                        v66->f0xb8_32 = 0;
                                        v73 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)(v72 >> 32) << 3);
                                        v66->f0xc0_64 = (uint64_t)v73;
                                        if (v73 == NULL) {
                                            __trap("bp");
                                        }
                                        v66->f0xb8_32 = (uint32_t)(v72 >> 32);
                                        memcpy(v73, ((void *)(v68->f0xc0_64)), (uint64_t)v68->f0xbc_32 << 3);
                                        v74 = v66->f0xc0_64;
                                        v66->f0xb8_64 = v68->f0xb8_64;
                                        v68->f0xb8_64 = 0;
                                        if (v74 != 0) {
                                            sub_144d9c130(v74);
                                        }
                                    }
                                    v66->f0xc0_64 = 0;
                                    v66->f0xc0_64 = v68->f0xc0_64;
                                    v68->f0xc0_64 = 0;
                                    v68->f0xb8_32 = 0;
                                    *(uint128_u *)&v66->f0xc8_32 = 0;
                                    v75 = v68->f0xc8_64;
                                    if (!((((uint32_t)v75 != 0) | ((uint32_t)(v75 >> 32) == 0)) != 1)) {
                                        v66->f0xc8_64 = v75;
                                        v68->f0xc8_64 = 0;
                                    } else {
                                        v66->f0xd0_64 = 0;
                                        v66->f0xc8_32 = 0;
                                        v76 = (void *)sub_144d9c140(16, (uint64_t)(uint32_t)(v75 >> 32) << 4);
                                        v66->f0xd0_64 = (uint64_t)v76;
                                        if (v76 == NULL) {
                                            __trap("bp");
                                        }
                                        v66->f0xc8_32 = (uint32_t)(v75 >> 32);
                                        memcpy(v76, ((void *)(v68->f0xd0_64)), (uint64_t)v68->f0xcc_32 << 4);
                                        v77 = v66->f0xd0_64;
                                        v66->f0xc8_64 = v68->f0xc8_64;
                                        v68->f0xc8_64 = 0;
                                        if (v77 != 0) {
                                            sub_144d9c130(v77);
                                        }
                                    }
                                    v66->f0xd0_64 = 0;
                                    v66->f0xd0_64 = v68->f0xd0_64;
                                    v68->f0xd0_64 = 0;
                                    v68->f0xc8_32 = 0;
                                    *(uint128_u *)&v66->f0xd8_32 = 0;
                                    v78 = v68->f0xdc_32;
                                    v79 = v68->f0xd8_32;
                                    if ((((v79 & 0xfffffff) == 0) & (v78 != 0)) != 1) {
                                        v66->f0xd8_32 = v79;
                                        v66->f0xdc_32 = v78;
                                        v66->f0xe0_64 = v68->f0xe0_64;
                                        v68->f0xdc_32 = 0;
                                        v68->f0xe0_64 = 0;
                                        v68->f0xd8_32 = 0;
                                    } else {
                                        if (v78 < 14) {
                                            v80 = 1;
                                        } else {
                                            v81 = mulhi_u64((uint64_t)v78 * 100 + 86, 0x2f149902f149903) - 1;
                                            v82 = (v81 >> 1) | v81;
                                            v83 = (v82 >> 2) | v82;
                                            v84 = (v83 >> 4) | v83;
                                            v85 = (v84 >> 8) | v84;
                                            v86 = (v85 >> 16) | v85;
                                            v80 = (((v86 >> 32) | v86) + 1) >> 4;
                                        }
                                        v87 = (uint64_t)v80 * 400;
                                        v88 = sub_144d9c140(16, v87);
                                        v66->f0xe0_64 = v88;
                                        if (v88 == 0) {
                                            __trap("bp");
                                        }
                                        v66->f0xd8_32 = v80;
                                        v89 = 0;
                                        do {
                                            *(uint64_u *)(v88 + v89) = 0x8080808080808080;
                                            *(uint64_u *)(((char *)((void *)(v88 + v89))) + 8) = 0x8080808080808080;
                                            v89 = v89 + 400;
                                        } while (v87 != v89);
                                        v90 = v68->f0xd8_32;
                                        if (v90 != 0) {
                                            v91 = (void *)v68->f0xe0_64;
                                            v92 = (uint64_t)v90 * 400 + (uint64_t)v91;
                                            do {
                                                v93 = ((char *)(v91)) + 16;
                                                v94 = 0;
                                                do {
                                                    v95 = ((char *)(v91)) + v94;
                                                    if (sub_overflow_s8(0, *(uint8_t *)v95)) goto continue_b60;
                                                    v96 = (void *)v66->f0xe0_64;
                                                    v97 = ((char *)(v93)) + v94 * 24;
                                                    v98 = *(uint32_u *)v97;
                                                    v99 = v66->f0xd8_32 - 1;
                                                    v100 = (v98 >> 7) & v99;
                                                    for (;;) {
                                                        v101 = ((char *)(v96)) + v100 * 400;
                                                        v102 = *(uint128_t *)v101;
                                                        v103 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                                                        if (v103 != 0) break;
                                                        v100 = ((uint32_t)v100 + 1) & v99;
                                                    }
                                                    v104 = ctz32(v103);
                                                    *(uint8_t *)(((char *)(v101)) + v104) = (uint8_t)v98 & 0x7f;
                                                    v105 = ((char *)(v101)) + v104 * 24;
                                                    *(uint32_u *)(((char *)(v105)) + 16) = *(uint32_u *)v97;
                                                    v106 = ((char *)(v105)) + 24;
                                                    *(uint128_u *)v106 = 0;
                                                    v107 = ((char *)(v97)) + 12;
                                                    v108 = *(uint32_u *)v107;
                                                    v109 = ((char *)(v97)) + 8;
                                                    v110 = *(uint32_u *)v109;
                                                    if (((v110 != 0) | (v108 == 0)) != 1) {
                                                        v111 = (void *)sub_144d9c140(1, (uint64_t)v108 * 3);
                                                        v112 = ((char *)(v105)) + 32;
                                                        *(ptr_u *)v112 = v111;
                                                        if (v111 == NULL) {
                                                            __trap("bp");
                                                        }
                                                        *(uint32_u *)v106 = v108;
                                                        memcpy(v111, ((void *)(*(uint64_u *)(((char *)(v97)) + 16))), (uint64_t)*(uint32_u *)v107 * 3);
                                                        v113 = *(uint64_u *)v112;
                                                        *(uint64_u *)v106 = *(uint64_u *)v109;
                                                        *(uint64_u *)v109 = 0;
                                                        if (v113 != 0) {
                                                            sub_144d9c130(v113);
                                                        }
                                                    } else {
                                                        *(uint32_u *)v106 = v110;
                                                        *(uint32_u *)(((char *)(v105)) + 28) = v108;
                                                        *(uint32_u *)v107 = 0;
                                                    }
                                                    v114 = ((char *)(v105)) + 32;
                                                    *(uint64_u *)v114 = 0;
                                                    *(uint64_u *)v114 = *(uint64_u *)(((char *)(v97)) + 16);
                                                    *(uint8_t *)v95 = 128;
                                                    *(uint128_u *)v109 = 0;
                                                continue_b60:
                                                    v94 = v94 + 1;
                                                } while (v94 != 16);
                                                v91 = ((char *)(v91)) + 400;
                                            } while ((uint64_t)v91 != v92);
                                        }
                                        v66->f0xdc_32 = v68->f0xdc_32;
                                        v68->f0xdc_32 = 0;
                                    }
                                continue_b66:
                                    v68 = ((struct s_142862b70_32 *)(((char *)((void *)v68)) + 240));
                                    v66 = ((struct s_142862b70_33 *)(((char *)((void *)v66)) + 240));
                                } while (v68 != v67);
                                v115 = ((char *)((void *)v65)) + 216;
                                v116 = 0;
                                do {
                                    sub_140c7bd70(((struct s_140054850_0 *)(((char *)(v115)) + v116)));
                                    v117 = ((char *)((void *)v65)) + v116;
                                    v118 = ((char *)(v117)) + 224;
                                    v119 = *(uint64_u *)v118;
                                    if (v119 != 0) {
                                        sub_144d9c130(v119);
                                    }
                                    *(uint32_u *)(((char *)(v117)) + 216) = 0;
                                    *(uint64_u *)v118 = 0;
                                    *(uint32_u *)(((char *)(v117)) + 204) = 0;
                                    v120 = ((char *)(v117)) + 208;
                                    v121 = *(uint64_u *)v120;
                                    if (v121 != 0) {
                                        sub_144d9c130(v121);
                                    }
                                    *(uint32_u *)(((char *)(v117)) + 200) = 0;
                                    *(uint64_u *)v120 = 0;
                                    *(uint32_u *)(((char *)(v117)) + 188) = 0;
                                    v122 = ((char *)(v117)) + 192;
                                    v123 = *(uint64_u *)v122;
                                    if (v123 != 0) {
                                        sub_144d9c130(v123);
                                    }
                                    *(uint32_u *)(((char *)(v117)) + 184) = 0;
                                    *(uint64_u *)v122 = 0;
                                    *(uint32_u *)(((char *)(v117)) + 172) = 0;
                                    v124 = ((char *)(v117)) + 176;
                                    v125 = *(uint64_u *)v124;
                                    if (v125 != 0) {
                                        sub_144d9c130(v125);
                                    }
                                    *(uint32_u *)(((char *)(v117)) + 168) = 0;
                                    *(uint64_u *)v124 = 0;
                                    v116 = v116 + 240;
                                } while (v64 != v116);
                            }
                        }
                        v126 = ((char *)(v44)) + 88;
                        *(uint64_u *)v126 = 0;
                        *(uint64_u *)v58 = *(uint64_u *)v126;
                        v127 = ((char *)(v56)) + 112;
                        v128 = *(uint64_u *)v127;
                        if (v128 != 0) {
                            sub_144d9c130(v128);
                        }
                        *(uint64_u *)v127 = 0;
                        v129 = ((char *)(v44)) + 96;
                        *(uint64_u *)v129 = 0;
                        *(uint64_u *)v127 = *(uint64_u *)v129;
                        *(uint32_u *)v126 = 0;
                        *(uint8_t *)v43 = 128;
                        v130 = *(ptr_u *)v129;
                        v131 = *(uint32_u *)v59;
                        if (v131 != 0) {
                            v132 = (uint64_t)v131 * 240;
                            v133 = ((char *)(v130)) + 216;
                            v134 = 0;
                            do {
                                sub_140c7bd70(((struct s_140054850_0 *)(((char *)(v133)) + v134)));
                                v135 = ((char *)(v130)) + v134;
                                v136 = ((char *)(v135)) + 224;
                                v137 = *(uint64_u *)v136;
                                if (v137 != 0) {
                                    sub_144d9c130(v137);
                                }
                                *(uint32_u *)(((char *)(v135)) + 216) = 0;
                                *(uint64_u *)v136 = 0;
                                *(uint32_u *)(((char *)(v135)) + 204) = 0;
                                v138 = ((char *)(v135)) + 208;
                                v139 = *(uint64_u *)v138;
                                if (v139 != 0) {
                                    sub_144d9c130(v139);
                                }
                                *(uint32_u *)(((char *)(v135)) + 200) = 0;
                                *(uint64_u *)v138 = 0;
                                *(uint32_u *)(((char *)(v135)) + 188) = 0;
                                v140 = ((char *)(v135)) + 192;
                                v141 = *(uint64_u *)v140;
                                if (v141 != 0) {
                                    sub_144d9c130(v141);
                                }
                                *(uint32_u *)(((char *)(v135)) + 184) = 0;
                                *(uint64_u *)v140 = 0;
                                *(uint32_u *)(((char *)(v135)) + 172) = 0;
                                v142 = ((char *)(v135)) + 176;
                                v143 = *(uint64_u *)v142;
                                if (v143 != 0) {
                                    sub_144d9c130(v143);
                                }
                                *(uint32_u *)(((char *)(v135)) + 168) = 0;
                                *(uint64_u *)v142 = 0;
                                v134 = v134 + 240;
                            } while (v132 != v134);
                            v130 = *(ptr_u *)v129;
                        }
                        *(uint32_u *)v59 = 0;
                        if (__builtin_expect(!!(v130 != NULL), 0)) {
                            sub_144d9c130(((uint64_t)(v130)));
                        }
                        *(uint32_u *)v126 = 0;
                        *(uint64_u *)v129 = 0;
                        v49 = v51;
                        v50 = a1->f0x0_32;
                    continue_b98:
                        v49 = (v49 + 1) & (uint32_t)(v50 - 1);
                    } while ((uint16_t)v54 == 0);
                continue_b16:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 1808;
            } while ((uint64_t)v40 != v39);
        }
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    return;
}

int32_t sub_142863840(struct s_140e91450_0 *a1, struct s_142863840_1 *a2, struct s_142863840_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v2, v4, v10, v17, v22, v23, v24, v25, v26, v28, v30, v31, v32, v33, v36, v38, v40, v41,
        v43, v45, v48, v49;
    uint32_t v3, v7, v8, v9, v11, v16, v46;
    uint8_t v5, v18, v20, v21, v35, v37, v39;
    struct s_142863840_32 *v6, *v14;
    void *v12, *v15, *v34, *v47;
    uint128_t v13, v29, v44;
    struct s_142863840_33 *v19;
    float v27, v42;
    bool v50;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    if (a3->f0xc_32 != 0) {
        memset(((void *)(a3->f0x0_64)), 0, (uint64_t)a3->f0x8_32 << 2);
    }
    v1 = sub_140e91450(a1, 0);
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != (uint8_t)sub_140e91450(a1, 1)) {
        if (a3->f0xc_32 != 0) {
            memset(((void *)(a3->f0x0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint64_t)a3->f0x8_32 << 2);
            v3 = a3->f0xc_32 & 0x1f;
            v4 = a3->f0x0_64 + ((uint64_t)(a3->f0x8_32 - 1) << 2);
            *(uint32_u *)v4 = *(uint32_u *)v4 & (-(int32_t)(v3 == 0) | ~shl32(0xffffffff, (uint8_t)v3));
        }
    } else if (a2->f0x4_32 > 2) {
        v5 = (uint8_t)sub_140e91450(a1, 0);
        if (v5 < 3) {
            return 0;
        }
        v6 = (struct s_142863840_32 *)sub_144d9c140(4, (uint64_t)v5 << 3);
        v7 = a2->f0x4_32;
        if (v7 == 0) {
            v2 = 0;
        } else {
            v8 = 0;
            v9 = 0;
            v10 = v5;
            v11 = v7;
            do {
                v12 = (void *)(a2->f0x8_64 + (uint64_t)(uint8_t)v8 * 448);
                if ((*(uint8_t *)(((char *)(v12)) + 400) & 1) == 0 || *(int32_u *)(((char *)(v12)) + 8) < 2) goto continue_b16;
                v13 = sub_14544abd0(((struct s_1406d1780_3 *)(v12)));
                if (__builtin_expect(!!(v9 == (uint32_t)v10), 0)) {
                    v10 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                    v14 = (struct s_142863840_32 *)sub_144d9c140(4, v10 << 3);
                    if (v9 != 0) {
                        memcpy(v14, v6, (uint64_t)v9 << 3);
                    }
                    if (v6 != NULL) {
                        sub_144d9c130(((uint64_t)(v6)));
                    }
                    v6 = v14;
                }
                if (v6 != NULL) {
                    v15 = ((char *)((void *)v6)) + ((uint64_t)v9 << 3);
                    *(uint32_u *)v15 = v13;
                    *(uint8_t *)(((char *)(v15)) + 4) = v8;
                }
                v11 = a2->f0x4_32;
                v9 = v9 + 1;
            continue_b16:
                v16 = v8 + 1;
                v8 = v16;
            } while (v8 < v11);
            v17 = v9;
            local_a0 = v17;
            sub_14285ded0(v6, ((struct s_140067360_1 *)(((char *)((void *)v6)) + (v17 << 3))), v17);
            if (v9 > 2) {
                v18 = v6->f0x4_8;
                local_b0 = (uint64_t)a3;
                v19 = (struct s_142863840_33 *)a2->f0x8_64;
                local_b8 = (uint64_t)v6;
                v20 = *(uint8_t *)(((char *)((void *)v6)) + ((uint64_t)(v9 - 1) << 3) + 4);
                v21 = v6->f0xc_8;
                v22 = (uint64_t)v18 * 448;
                v23 = sub_14285f310(((struct s_1406d1780_3 *)(((char *)((void *)v19)) + v22)), 1);
                v24 = sub_140e91550(((struct s_1406d1780_3 *)(a2->f0x8_64 + v22)), 0, 1);
                if (v20 != (uint8_t)v23) {
                    v25 = a3->f0x0_64 + ((uint64_t)((uint32_t)v18 >> 5) << 2);
                    *(uint32_u *)v25 = *(uint32_u *)v25 | ((uint32_t)1 << (v18 & 0x1f));
                } else if (v21 != (uint8_t)v24) {
                    v26 = a3->f0x0_64 + ((uint64_t)((uint32_t)v18 >> 5) << 2);
                    *(uint32_u *)v26 = *(uint32_u *)v26 | ((uint32_t)1 << (v18 & 0x1f));
                } else {
                    v27 = as_f32(as_u32(v6->f0x8_f32 - v6->f0x0_f32) & 0x7fffffff);
                    if (200.0f > v27) {
                        v28 = a2->f0x8_64 + v22;
                        ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(*(uint64_u *)(v28 + 128), *(uint64_u *)(v28 + 136),   &v29);
                        if (as_f32((uint32_t)v29) * 1.5f > v27) {
                            v30 = a3->f0x0_64 + ((uint64_t)((uint32_t)v18 >> 5) << 2);
                            *(uint32_u *)v30 = *(uint32_u *)v30 | ((uint32_t)1 << (v18 & 0x1f));
                        }
                    }
                }
                local_a8 = (uint64_t)a2;
                v31 = v17 - 1;
                local_98 = v31;
                v32 = 0;
                do {
                    v33 = v32 + 2;
                    v34 = ((char *)((void *)v6)) + (v32 << 3);
                    v35 = *(uint8_t *)(((char *)(v34)) + 12);
                    v36 = (uint32_t)v33;
                    v37 = *(uint8_t *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v32 << 3) + 4);
                    local_90 = v36;
                    v38 = (uint64_t)v35 * 448;
                    v39 = *(uint8_t *)(((char *)((void *)v6)) + ((v33 < v17 ? v36 : 0) << 3) + 4);
                    v40 = sub_14285f310(((struct s_1406d1780_3 *)(a2->f0x8_64 + v38)), 1);
                    v41 = sub_140e91550(((struct s_1406d1780_3 *)(a2->f0x8_64 + v38)), 0, 1);
                    if (v37 == (uint8_t)v40 && v39 == (uint8_t)v41) {
                        if (v33 >= v17) {
                            v42 = *(float_u *)(*(uint64_u *)(a2->f0x8_64 + 128) + 4) - *(float_u *)(((char *)(v34)) + 8) + v6->f0x0_f32;
                        } else {
                            v42 = as_f32(as_u32(*(float_u *)(((char *)((void *)v6)) + (v36 << 3)) - *(float_u *)(((char *)(v34)) + 8)) & 0x7fffffff);
                        }
                        if (!(200.0f > v42)) goto continue_b38;
                        v43 = a2->f0x8_64 + v38;
                        ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(*(uint64_u *)(v43 + 128), *(uint64_u *)(v43 + 136),   &v44);
                        if (!(1.5f * as_f32((uint32_t)v44) > v42)) goto continue_b38;
                    }
                    v45 = a3->f0x0_64 + ((uint64_t)((uint32_t)v35 >> 5) << 2);
                    *(uint32_u *)v45 = *(uint32_u *)v45 | ((uint32_t)1 << (v35 & 0x1f));
                continue_b38:
                    v32 = v32 + 1;
                } while (v31 != v32);
                v46 = a3->f0x8_32;
                if (v46 == 0) {
                    v2 = 0;
                    sub_144d9c130(((uint64_t)(v6)));
                    return v2;
                }
                v47 = (void *)a3->f0x0_64;
                v48 = (uint64_t)v46 - 1;
                v49 = 0;
                v2 = (uint32_t)v40;
                for (;;) {
                    v50 = *(uint32_u *)(((char *)(v47)) + (v49 << 2)) != 0;
                    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v50;
                    if (v50) break;
                    if (v48 != v49) {
                        v49 = v49 + 1;
                    } else {
                        break;
                    }
                }
            } else {
                v2 = 0;
            }
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_142863c70(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)a4) & v_fcmp_ole32x4(*(uint128_t *)a3, *(uint128_u *)a2));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 3) == 0);
}

int32_t sub_142863ca0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 912;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 56) == a3) {
                    return v10 | (v4 << 4);
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v12 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    return v12;
}

void sub_142863d30(struct s_142863d30_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v28, *v29, *v30, *v32, *v35, *v38, *v41, *v42, *v43, *v44;
    uint32_t v2, v19, v20, v22, v26, v31, v33, v36, v37, v45;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v23, v24, v27, v34, v39, v40, v46, v47,
        v48;
    uint8_t v21;
    uint128_t v25;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 400;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 400;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b6;
            v18 = ((char *)(v15)) + v16 * 24;
            v19 = a1->f0x0_32;
            v20 = *(uint32_u *)v18;
            v21 = (uint8_t)v20 & 0x7f;
            v22 = (v19 - 1) & (v20 >> 7);
            v23 = v19;
            do {
                v24 = a1->f0x8_64 + (uint64_t)v22 * 400;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 == 0) goto continue_b18;
                v27 = ctz32(v26);
                v28 = (void *)(v24 + v27 * 24);
                *(uint8_t *)(v24 + v27) = v21;
                *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v18;
                v29 = ((char *)(v28)) + 24;
                *(uint128_u *)v29 = 0;
                v30 = ((char *)(v18)) + 12;
                v31 = *(uint32_u *)v30;
                v32 = ((char *)(v18)) + 8;
                v33 = *(uint32_u *)v32;
                if (__builtin_expect(!!(((v33 != 0) | (v31 == 0)) != 1), 0)) {
                    v34 = sub_144d9c140(16, (uint64_t)v31 * 448);
                    v35 = ((char *)(v28)) + 32;
                    *(uint64_u *)v35 = v34;
                    if (__builtin_expect(!!(v34 == 0), 1)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v29 = v31;
                    v36 = *(uint32_u *)v30;
                    if (__builtin_expect(!!(v36 == 0), 0)) {
                        v37 = 0;
                    } else {
                        v38 = *(ptr_u *)(((char *)(v18)) + 16);
                        v39 = (uint64_t)v36 * 448;
                        v40 = 0;
                        do {
                            v41 = (void *)(v34 + v40);
                            if (v41 != NULL) {
                                v42 = ((char *)(v38)) + v40;
                                sub_141598270(((struct class_1462f8b00 *)(v41)), *(uint64_u *)(((char *)(v42)) + 128), *(uint64_u *)(((char *)(v42)) + 136));
                            }
                            v40 = v40 + 448;
                        } while (v39 != v40);
                        do {
                            VCALL(v38, 0)(v38, 0);
                            v38 = ((char *)(v38)) + 448;
                            v39 = v39 - 448;
                        } while (v39 != 0);
                        v37 = *(uint32_u *)v30;
                        v34 = *(uint64_u *)v35;
                    }
                    *(uint32_u *)v29 = *(uint32_u *)v32;
                    *(uint32_u *)v32 = 0;
                    *(uint32_u *)(((char *)(v28)) + 28) = v37;
                    *(uint32_u *)v30 = 0;
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                } else {
                    *(uint32_u *)v29 = v33;
                    *(uint32_u *)(((char *)(v28)) + 28) = v31;
                    *(uint32_u *)v30 = 0;
                }
                v43 = ((char *)(v28)) + 32;
                *(uint64_u *)v43 = 0;
                v44 = ((char *)(v18)) + 16;
                *(uint64_u *)v43 = *(uint64_u *)v44;
                *(uint64_u *)v44 = 0;
                *(uint32_u *)v32 = 0;
                *(uint8_t *)v17 = 128;
                v45 = *(uint32_u *)v30;
                if (v45 != 0) {
                    v46 = 0;
                    v47 = (uint64_t)v45 * 448;
                    do {
                        VCALL(v46, 0)(v46, 0);
                        v46 = v46 + 448;
                        v47 = v47 - 448;
                    } while (v47 != 0);
                    v48 = *(uint64_u *)v44;
                    *(uint32_u *)v30 = 0;
                    if (v48 != 0) {
                        sub_144d9c130(v48);
                    }
                }
                *(uint32_u *)v32 = 0;
                v23 = a1->f0x0_32;
                *(uint64_u *)v44 = 0;
            continue_b18:
                v22 = (v22 + 1) & (uint32_t)(v23 - 1);
            } while ((uint16_t)v26 == 0);
        continue_b6:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 400;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_1428640a0(struct s_1428640a0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27, *v28;
    uint32_t v2, v20, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26, v29;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 912;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 912;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 912 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b12;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + v16 * 56;
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 912;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = ((char *)(v23)) + v26 * 56;
            *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)v19;
            *(uint128_u *)(((char *)(v27)) + 24) = *(uint128_u *)(((char *)(v19)) + 8);
            v28 = ((char *)(v19)) + 24;
            *(uint64_u *)(((char *)(v27)) + 40) = *(uint64_u *)v28;
            *(uint64_u *)(((char *)(v27)) + 48) = *(uint64_u *)(((char *)(v19)) + 32);
            *(uint128_u *)v28 = 0;
            *(uint32_u *)(((char *)(v27)) + 63) = *(uint32_u *)(((char *)(v19)) + 47);
            *(uint64_u *)(((char *)(v27)) + 56) = *(uint64_u *)(((char *)(v19)) + 40);
            *(uint8_t *)v17 = 128;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(uint128_u *)v28 = 0;
        continue_b12:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 912;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_142864290(struct s_142864290_0 *a1, struct s_142864290_1 *a2)
{
    struct s_142864290_32 *v1;
    struct s_141fb0a60_0 *v2;
    uint32_t v3, v4, v6, v8, v9, v11, v12, v15, v17, v18, v19, v28, v30, v31, v34, v36, v37, v38, v39,
        v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v58, v61, v63, v64,
        v65, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v83, v88, v89, v96, v98, v100,
        v102, v106, v108, v118;
    void *v5, *v13, *v16, *v22, *v25, *v29, *v32, *v35, *v57, *v59, *v62, *v86, *v91, *v92, *v97, *v99,
        *v101, *v109, *v111, *v112, *v113, *v114;
    uint8_t v7, v66, v68, v93, v94, v105, v116;
    uint128_t v10, v14, v33, v60;
    uint64_t v20, v21, v23, v24, v41, v54, v81, v82, v84, v85, v87, v90, v103, v104, v107, v110, v115,
        v117;
    float v26;
    int32_t v27;
    struct s_142864290_35 *v78;
    struct s_142864290_36 *v95;
    uint32_t local_c8;
    uint16_t local_c4;
    uint8_t local_c2[34];
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[56];
    uint32_t local_5c;

    v1 = ((struct s_142864290_32 *)(*(ptr_u *)&g_14a4b9c50));
    if ((v1->f0x3a2_8 & 2) != 0) {
        return;
    }
    v2 = (struct s_141fb0a60_0 *)sub_14285ba90(a2->f0x78_32);
    if (v2 == NULL) {
        sub_142864a20(); return;
    }
    v3 = a2->f0x18_32;
    local_9c = v3;
    v4 = v1->f0x58_32;
    if (v4 == 0) {
        sub_142864a20();
        return;
    }
    v5 = (void *)v1->f0x60_64;
    v6 = v4 - 1;
    v7 = (uint8_t)v3 & 0x7f;
    v8 = ((uint64_t)v3 & 0xffffffffffffff00) | v7;
    v9 = v3 >> 7;
    v10 = v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v9;
    for (;;) {
        v12 = v11 & v6;
        v13 = ((char *)(v5)) + (uint64_t)v12 * 1808;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = ((char *)(v13)) + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 112) != v3) goto continue_142864345;
                if ((v18 | (v12 << 4)) == -1) {
                    sub_142864a20();
                    return;
                }
                *(uint32_u *)&local_c2[14] = v8;
                sub_142862b70(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 88)), ((struct s_1400155c0_1 *)(local_98)), &local_9c);
                v19 = *(uint32_u *)&local_98[12];
                if (*(uint8_t *)&local_98[16] == 0) {
                    v20 = v19 >> 4;
                    v21 = v19 & 0xf;
                    v22 = *(ptr_u *)local_98;
                } else {
                    v22 = *(ptr_u *)local_98;
                    v20 = v19 >> 4;
                    v21 = v19 & 0xf;
                    v23 = v21 * 112 + (v20 * 1808 + (uint64_t)v22);
                    *(uint32_u *)(v23 + 16) = v3;
                    *(uint32_u *)(v23 + 32) = 0;
                    *(uint64_u *)(v23 + 48) = 0;
                    *(uint128_u *)(v23 + 104) = 0;
                }
                v24 = v21 * 112 + (v20 * 1808 + (uint64_t)v22);
                v25 = (void *)(v24 + 32);
                sub_141fb0a60(v2, &local_a0, &local_5c, ((uint64_t)(local_c2)), ((uint64_t)(&local_c4)));
                v26 = *(float_u *)(v24 + 40);
                *(ptr_u *)&local_98[48] = v25;
                v27 = f32_to_i32_trunc(f32_round_floor(v26 / ((float)(int32_t)local_5c * 0.016666668f)));
                *(uint64_u *)&local_c2[18] = (uint32_t)v27;
                *(uint32_u *)&local_c2[30] = v27 - 1;
                for (;;) {
                    v28 = a1->f0x2d0_32;
                    if (__builtin_expect(!!(v28 != 0), 1)) {
                        v29 = (void *)a1->f0x2d8_64;
                        v30 = v28 - 1;
                        v31 = v9 & v30;
                        for (;;) {
                            v32 = ((char *)(v29)) + (uint64_t)v31 * 400;
                            v33 = *(uint128_t *)v32;
                            v34 = movemask8x16(v_eq8x16(v33, v10));
                            if (v34 != 0) {
                                v35 = ((char *)(v32)) + 16;
                                v36 = (uint16_t)v34;
                                do {
                                    v37 = ctz32(v36);
                                    if (*(uint32_u *)(((char *)(v35)) + (uint64_t)v37 * 24) != v3) goto continue_1428644af;
                                    v38 = v31 << 4;
                                    v39 = v28 << 4;
                                    v40 = v37 | v38;
                                    if (v40 == v39) {
                                        v41 = v38;
                                    } else {
                                        v42 = v40;
                                        do {
                                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))), 0)) {
                                                v43 = 1;
                                                v44 = v42;
                                                goto L_b33;
                                            }
                                            v45 = v42 + 1;
                                            v42 = v45;
                                        } while (v39 != v42);
                                        v41 = 0;
                                    }
                                    v43 = (v41 & 0xffffffffffffff00) | 1;
                                    v44 = v39;
                                L_b33:
                                    local_c8 = v43;
                                    goto break_b34;
                                continue_1428644af:
                                    v46 = (v36 - 1) & v36;
                                    v36 = v46;
                                } while (v36 != 0);
                            }
                            v47 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                            if (v47 != 0) break;
                            v31 = (v31 + 1) & v30;
                        }
                        v48 = a1->f0x2d4_32;
                        if (__builtin_expect(!!(v48 == v28 * 1392 / 100), 0)) {
                            v49 = v48;
                            goto continue_b26;
                        }
                        v50 = ctz32(v47);
                        v51 = (v31 << 4) | v50;
                        *(uint8_t *)(((char *)(v32)) + v50) = *(uint32_u *)&local_c2[14];
                        a1->f0x2d4_32 = a1->f0x2d4_32 + 1;
                        v29 = (void *)a1->f0x2d8_64;
                        v52 = a1->f0x2d0_32 << 4;
                        if (v51 == v52) {
                            v44 = v51;
                        } else {
                            v44 = v51;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) break;
                                v53 = v44 + 1;
                                if (v52 == v53) {
                                    v44 = v52;
                                    break;
                                }
                                v44 = v53;
                            }
                        }
                        local_c8 = 0;
                        v54 = (uint64_t)(v44 >> 4) * 400 + (uint64_t)v29 + (uint64_t)(v44 & 0xf) * 24;
                        *(uint32_u *)(v54 + 16) = v3;
                        *(uint128_u *)(v54 + 24) = 0;
                        break;
                    }
                    v49 = 0;
                continue_b26:
                    sub_142863d30(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 720)), v49 << 1);
                }
            break_b34:
                *(ptr_u *)&local_c2[2] = a1;
                sub_14285de00(((struct s_14285de00_0 *)(local_98)), *(uint8_t *)&local_c2[18], v3, a2->f0x0_32, a2->f0x78_32);
                for (;;) {
                    v55 = a1->f0x2c0_32;
                    if (v55 != 0) {
                        v56 = v55 - 1;
                        v57 = *(ptr_u *)(*(uint64_u *)&local_c2[2] + 712);
                        v58 = v9 & v56;
                        for (;;) {
                            v59 = ((char *)(v57)) + (uint64_t)v58 * 912;
                            v60 = *(uint128_t *)v59;
                            v61 = movemask8x16(v_eq8x16(v60, v10));
                            if (v61 != 0) {
                                v62 = ((char *)(v59)) + 16;
                                v63 = (uint16_t)v61;
                                do {
                                    v64 = ctz32(v63);
                                    if (*(uint32_u *)(((char *)(v62)) + (uint64_t)v64 * 56) != v3) goto continue_1428645bf;
                                    v65 = v55 << 4;
                                    v66 = 1;
                                    v67 = v64 | (v58 << 4);
                                    if (v67 == v65) {
                                        v68 = local_c8;
                                        v69 = v65;
                                        goto break_b65;
                                    }
                                    v68 = local_c8;
                                    v70 = v67;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v57)) + (uint64_t)(v70 >> 4) * 912 + (v70 & 0xf)))) {
                                            v69 = v70;
                                            goto break_b65;
                                        }
                                        v71 = v70 + 1;
                                        v70 = v71;
                                    } while (v65 != v70);
                                    v69 = v65;
                                    goto break_b65;
                                continue_1428645bf:
                                    v72 = (v63 - 1) & v63;
                                    v63 = v72;
                                } while (v63 != 0);
                            }
                            v73 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                            if (v73 != 0) break;
                            v58 = (v58 + 1) & v56;
                        }
                        v74 = *(uint32_u *)(*(uint64_u *)&local_c2[2] + 708);
                        if (v74 == v55 * 1392 / 100) {
                            v75 = v74;
                            goto continue_b46;
                        }
                        v76 = ctz32(v73);
                        v77 = (v58 << 4) | v76;
                        *(uint8_t *)(((char *)(v59)) + v76) = *(uint32_u *)&local_c2[14];
                        v78 = ((struct s_1425f7910_100 *)(*(ptr_u *)&local_c2[2]));
                        v78->f0x2c4_32 = v78->f0x2c4_32 + 1;
                        v57 = (void *)v78->f0x2c8_64;
                        v79 = v78->f0x2c0_32 << 4;
                        if (v77 != v79) {
                            v68 = local_c8;
                            v69 = v77;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v57)) + (uint64_t)(v69 >> 4) * 912 + (v69 & 0xf)))) break;
                                v80 = v69 + 1;
                                if (v79 == v80) {
                                    v69 = v79;
                                    break;
                                }
                                v69 = v80;
                            }
                        } else {
                            v69 = v77;
                            v68 = local_c8;
                        }
                        v81 = (uint64_t)(v69 & 0xf) * 56 + ((uint64_t)(v69 >> 4) * 912 + (uint64_t)v57);
                        *(uint32_u *)(v81 + 16) = v3;
                        *(uint128_u *)(v81 + 24) = *(uint128_u *)local_98;
                        *(uint64_u *)(v81 + 40) = *(uint64_u *)&local_98[16];
                        *(uint64_u *)(v81 + 48) = *(uint64_u *)&local_98[24];
                        *(uint128_u *)&local_98[16] = 0;
                        *(uint32_u *)(v81 + 63) = *(uint32_u *)&local_98[39];
                        *(uint64_u *)(v81 + 56) = *(uint64_u *)&local_98[32];
                        v66 = 0;
                        break;
                    }
                    v75 = 0;
                continue_b46:
                    sub_1428640a0(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 704)), v75 << 1);
                }
            break_b65:
                v82 = *(uint64_u *)&local_98[16];
                if (v82 != 0) {
                    sub_144d9c130(v82);
                }
                if ((v68 | v66) == 1) {
                    sub_142864a20();
                    return;
                }
                v83 = *(uint32_u *)&local_c2[30];
                v84 = *(uint64_u *)&local_98[48];
                v85 = (uint64_t)v29 + (uint64_t)(v44 >> 4) * 400 + (uint64_t)(v44 & 0xf) * 24;
                v86 = (void *)(v85 + 24);
                v87 = (uint64_t)v57 + (uint64_t)(v69 >> 4) * 912;
                v88 = a2->f0x104_32 | a2->f0x30_32;
                v89 = *(uint64_u *)&local_c2[18];
                v90 = (uint64_t)(v69 & 0xf) * 56 + v87;
                v91 = (void *)(v90 + 24);
                v92 = (void *)(v90 + 64);
                v93 = (*(uint8_t *)v92 & 0xfe) | (v88 != 0);
                v94 = v93;
                v95 = ((struct s_140064f50_34 *)(*(ptr_u *)&local_c2[2]));
                *(uint8_t *)v92 = v93;
                *(uint8_t *)(v90 + 65) = v89;
                v96 = v95->f0x6c_32;
                if (v96 != 0) {
                    v97 = *(ptr_u *)(*(uint64_u *)&local_c2[2] + 112);
                    v98 = 0;
                    do {
                        v99 = ((char *)(v97)) + (uint64_t)v98 * 48;
                        v100 = *(uint32_u *)(((char *)(v99)) + 4);
                        if (v100 == 0) goto continue_b78;
                        v101 = *(ptr_u *)(((char *)(v99)) + 8);
                        v102 = *(uint32_u *)v91;
                        v103 = (uint64_t)v100 << 5;
                        v104 = 0;
                        while (*(uint32_u *)(((char *)(v101)) + v104) != v102) {
                            v104 = v104 + 32;
                            if (v103 == v104) {
                                v87 = v102;
                                goto continue_b78;
                            }
                        }
                        v105 = v94 | 8;
                        *(uint8_t *)v92 = v105;
                        v98 = v96;
                        v94 = v105;
                        v87 = v102;
                    continue_b78:
                        v106 = v98 + 1;
                        v98 = v106;
                    } while (v98 < v96);
                }
                sub_142862870(((struct s_1428627c0_2 *)(v91)), *(uint16_u *)local_c2, local_c4);
                *(uint8_t *)local_98 = 0;
                sub_141598120(((struct s_140003fc0_0 *)(v86)), v84, v91, local_98);
                if (v83 != 0) {
                    if ((int32_t)v89 <= 255) {
                        if (*(uint32_u *)v86 < v89) {
                            v107 = sub_144d9c140(16, (uint64_t)v89 * 448);
                            v108 = *(uint32_u *)(v85 + 28);
                            if (v108 != 0) {
                                v109 = *(ptr_u *)(v85 + 32);
                                v110 = (uint64_t)v108 * 448;
                                v111 = NULL;
                                do {
                                    v112 = ((char *)(v111)) + v107;
                                    if (v112 != NULL) {
                                        v113 = ((char *)(v109)) + (uint64_t)v111;
                                        sub_141598270(((struct class_1462f8b00 *)(v112)), *(uint64_u *)(((char *)(v113)) + 128), *(uint64_u *)(((char *)(v113)) + 136));
                                    }
                                    v111 = ((char *)(v111)) + 448;
                                } while (v110 != (uint64_t)v111);
                                for (;;) {
                                    VCALL(v109, 0)(v109, 0);
                                    v87 = v110 - 448;
                                    if (v110 != 448) {
                                        v109 = ((char *)(v109)) + 448;
                                        v110 = v87;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            v114 = (void *)(v85 + 32);
                            v115 = *(uint64_u *)v114;
                            if (v115 != 0) {
                                sub_144d9c130(v115);
                            }
                            *(uint64_u *)v114 = v107;
                            v89 = *(uint64_u *)&local_c2[18];
                            *(uint32_u *)v86 = v89;
                        }
                        if (__builtin_expect(!!((int32_t)v89 >= 2), 1)) {
                            v116 = 1;
                            for (;;) {
                                *(uint8_t *)local_98 = v116;
                                sub_141598120(((struct s_140003fc0_0 *)(v86)), v84, v91, local_98);
                                if (__builtin_expect(!!(v83 > v116), 0)) {
                                    v116 = (uint64_t)v116 + 1;
                                } else {
                                    break;
                                }
                            }
                        }
                        sub_142862880(((void *)(*(uint64_u *)&local_c2[2])), ((struct s_140e69ee0_32 *)(v91)), local_a0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                        return;
                    }
                }
                v117 = *(uint64_u *)(v85 + 32) + 400;
                *(uint32_u *)v117 = *(uint32_u *)v117 | 1;
                sub_145ebd5c0(((struct s_1403d9640_32 *)(v91)), 1);
                return;
            continue_142864345:
                v118 = (v17 - 1) & v17;
                v17 = v118;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    sub_142864a20();
    return;
}

void sub_142864a20(void)
{
    struct s_142864a20_32 *v1, *v3;
    uint32_t v2, v14;
    void *v4, *v6, *v8, *v9, *v10, *v11, *v12, *v13;
    uint64_t v5, v7, v15;

    v1 = ((struct s_142864a20_32 *)(*(ptr_u *)&g_14a4b9c50));
    v1->f0x3a2_16 = v1->f0x3a2_16 | 2;
    v2 = v1->f0x2d0_32;
    if (v2 == 0) {
        v3 = v1;
        v1->f0x2d4_32 = 0;
        sub_14281ce90(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 704))); return;
    }
    v4 = (void *)v1->f0x2d8_64;
    v5 = (uint64_t)v2 * 400 + (uint64_t)v4;
    do {
        v6 = ((char *)(v4)) + 16;
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b11;
            *(uint8_t *)v8 = 128;
            v9 = ((char *)(v6)) + v7 * 24;
            v10 = ((char *)(v9)) + 8;
            v11 = ((char *)(v9)) + 16;
            v12 = *(ptr_u *)v11;
            v13 = ((char *)(v9)) + 12;
            v14 = *(uint32_u *)v13;
            if (v14 != 0) {
                v15 = (uint64_t)v14 * 448;
                do {
                    VCALL(v12, 0)(v12, 0);
                    v12 = ((char *)(v12)) + 448;
                    v15 = v15 - 448;
                } while (v15 != 0);
                v12 = *(ptr_u *)v11;
            }
            *(uint32_u *)v13 = 0;
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v11 = 0;
        continue_b11:
            v7 = v7 + 1;
        } while (v7 != 16);
        v4 = ((char *)(v4)) + 400;
    } while ((uint64_t)v4 != v5);
    v3 = ((struct s_142864a20_32 *)(*(ptr_u *)&g_14a4b9c50));
    v1->f0x2d4_32 = 0;
    sub_14281ce90(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 704))); return;
}

void sub_142864b30(void)
{
    struct s_142864b30_32 *v1;
    uint32_t v2, v4, v5, v6, v13, v15, v19;
    void *v3, *v11, *v12, *v14;
    uint64_t v7, v8, v9, v10, v17, v18;
    struct s_142864b30_34 *v16;
    bool v20;

    v1 = ((struct s_14048b060_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2d0_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x2d8_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (__builtin_expect(!!(v8 == v7), 1)) {
        return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = ((char *)(v3)) + v10;
        v12 = ((char *)(v11)) + 12;
        v13 = *(uint32_u *)v12;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = ((char *)(v11)) + 16;
            sub_145ebd5c0(((struct s_1403d9640_32 *)(*(uint64_u *)(*(uint64_u *)v14 + 136))), (uint8_t)v13);
            v15 = *(uint32_u *)v12;
            if (v15 != 0) {
                v16 = ((struct s_1406d1780_3 *)(*(ptr_u *)v14));
                v17 = (uint64_t)v15 * 448 + (uint64_t)v16;
                v18 = v13;
                do {
                    sub_141598410(v16, (v18 & 0xffffffffffffff00) | 1);
                    v16->f0x190_8 = v16->f0x190_8 | 1;
                    v16 = ((struct s_1406d1780_3 *)(((char *)((void *)v16)) + 448));
                    v18 = __clobbered_rdx;
                } while ((uint64_t)v16 != v17);
            }
        }
        if (v5 == v4) {
            v19 = v4;
            goto continue_b19;
        }
        v19 = v5 + 1;
        for (;;) {
            v20 = v19 == v4;
            if (v19 >= v4) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) goto continue_b19;
            v19 = v19 + 1;
        }
        v19 = v4;
    continue_b19:
        v10 = (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf) * 24 + 16;
        v5 = v19;
    } while (v10 != v9);
    return;
}

void sub_142864c80(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_142864c80_32 *v2;

    if ((uint8_t)sub_1418f6570(a2) != 0) {
        v1 = a2;
    } else {
        v2 = (struct s_142864c80_32 *)sub_144fcd1c0(a2);
        if (v2 != NULL) {
            v3 = v2->f0x18_32;
            if (__builtin_expect(!!((uint8_t)sub_1418f6570(v3) != 0), 1)) {
                v1 = v3;
                *(uint32_u *)a1 = v1;
                return;
            }
        }
        v1 = 0;
    }
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_142864cc0(uint32_t a1, uint8_t a2)
{
    return ((uint64_t)(sub_141d85640(a1, a2)));
}

void *sub_142864cd0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14a4b9c50;
    return (void *)(v1 == 0 ? v1 : v1 + 24);
}

void *sub_142864cf0(uint32_t a1, uint8_t a2)
{
    struct s_142864cf0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v22;
    void *v3, *v8, *v11, *v16, *v17;
    uint128_t v5, v9;
    uint64_t v15, v19;
    uint8_t v18;
    struct s_142864cf0_33 *v20;
    struct s_142864cf0_34 *v21;

    v1 = ((struct s_14048b060_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x2d0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x2d8_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != a1) goto continue_142864d6f;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = (void *)(v15 + 28);
                if (*(uint32_u *)v16 <= a2) {
                    return NULL;
                }
                v17 = (void *)(v15 + 32);
                v18 = (uint8_t)sub_140e91550(((struct s_1406d1780_3 *)((uint64_t)a2 * 448 + *(uint64_u *)v17)), 1, 0);
                if (*(uint32_u *)v16 <= v18) {
                    return NULL;
                }
                v19 = *(uint64_u *)v17 + (uint64_t)v18 * 448;
                v20 = (struct s_142864cf0_33 *)sub_140e8f270(((struct s_140e69ee0_32 *)(*(uint64_u *)(v19 + 136))), *(uint8_t *)(v19 + 410), 0);
                if (v20 == NULL) {
                    return NULL;
                }
                v21 = (struct s_142864cf0_34 *)v20->f0xb0_64;
                if (v21 == NULL) {
                    return NULL;
                }
                return (uint8_t)(v21->f0xfa_8 - 12) < 3 ? (void *)v21 : NULL;
            continue_142864d6f:
                v22 = (v12 - 1) & v12;
                v12 = v22;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return NULL;
        }
        v6 = v7 + 1;
    }
}

int8_t sub_142864e40(void *a1, void *a2, uint8_t a3, uint8_t a4)
{
    struct s_142864e40_32 *v1;
    uint32_t v2, v4, v5, v6, v13, v16, v23, v24, v25;
    void *v3;
    uint64_t v7, v8, v11, v12, v18, v21, v27;
    uint128_t v9, v10;
    bool v14, v17, v26;
    uint8_t v15, v19;
    struct s_142864e40_33 *v20;
    float v22;

    v1 = ((struct s_142864e40_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v1->f0x314_32 == 0) {
        return 0;
    }
    v2 = v1->f0x310_32;
    v3 = (void *)v1->f0x318_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 784 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 784;
    v8 = (uint64_t)(v5 >> 4) * 784 + (v5 & 0xf) * 48;
    if (v8 == v7) {
        return 0;
    }
    v9 = *(uint128_t *)a2;
    v10 = *(uint128_t *)a1;
    v11 = v7 + 16;
    v12 = v8 + 16 + (uint64_t)v3;
    if ((a3 | a4) == 0) {
        do {
            v13 = movemask32x4(v_fcmp_ole32x4(v10, *(uint128_u *)(v12 + 32)) & v_fcmp_ole32x4(*(uint128_t *)(v12 + 16), v9));
            v14 = (~(uint8_t)v13 & 7) == 0;
            v15 = v14;
            if (v14) {
                return v15;
            }
            if (v5 == v4) {
                v16 = v4;
                goto continue_b40;
            }
            v16 = v5 + 1;
            for (;;) {
                v17 = v16 == v4;
                if (v16 >= v4) {
                    if (v17) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 784 + (v16 & 0xf)))) goto continue_b40;
                v16 = v16 + 1;
            }
            v16 = v4;
        continue_b40:
            v18 = (uint64_t)(v16 >> 4) * 784 + (v16 & 0xf) * 48;
            v12 = (uint64_t)v3 + v18 + 16;
            v5 = v16;
        } while (v18 + 16 != v11);
        return v15;
    }
    v19 = a4 ^ 1;
    do {
        v20 = (struct s_142864e40_33 *)sub_141b51360(((void *)(*(uint64_u *)v12)));
        if (v20 != NULL) {
            v21 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
            if (v20->f0x19c_8 != 1) {
                v22 = v20->f0x170_f32;
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000))), v22))) {
                    v23 = v20->f0x128_32;
                    if (v23 == 0) {
                        v21 = 0;
                    } else {
                        v21 = sub_144f982f0(v23);
                    }
                    if (((uint8_t)v21 | v19) != 1) goto L_b19;
                }
            }
            if (((uint8_t)v21 & a3) == 0) {
                v24 = movemask32x4(v_fcmp_ole32x4(v10, *(uint128_u *)(v12 + 32)) & v_fcmp_ole32x4(*(uint128_t *)(v12 + 16), v9));
                if ((~(uint8_t)v24 & 7) == 0) {
                    return 1;
                }
            }
        }
    L_b19:
        if (v5 == v4) {
            v25 = v4;
            goto continue_b27;
        }
        v25 = v5 + 1;
        for (;;) {
            v26 = v25 == v4;
            if (__builtin_expect(!!(v25 >= v4), 1)) {
                if (v26) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v25 >> 4) * 784 + (v25 & 0xf)))) goto continue_b27;
            v25 = v25 + 1;
        }
        v25 = v4;
    continue_b27:
        v27 = (uint64_t)(v25 >> 4) * 784 + (v25 & 0xf) * 48;
        v12 = (uint64_t)v3 + v27 + 16;
        v5 = v25;
    } while (v27 + 16 != v11);
    return 0;
}

int32_t sub_1428650e0(void *a1)
{
    uint128_t v1, v29, v30, v31, v32, v33, v34;
    struct s_1428650e0_32 *v2;
    uint32_t v3, v5, v7, v23, v26, v36, v39, v41, v42;
    void *v4, *v6, *v17, *v22, *v27;
    uint64_t v8, v9, v11, v14, v18, v20, v24, v28, v40, v43;
    struct s_1428650e0_33 *v10;
    float v12, v13, v19, v21, v35;
    uint8_t v15, v16;
    struct s_1428650e0_39 *v25;
    bool v37;
    struct s_1428650e0_40 *v38;
    uint64_t local_e0;
    uint8_t local_d8[48];
    uint128_t local_a8;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 0)) {
        return 0;
    }
    local_a8 = 0;
    sub_14285f5b0(((struct s_14285f5b0_0 *)(local_d8)), &local_a8);
    v2 = ((struct s_14048b060_32 *)(*(ptr_u *)&g_14a4b9c50));
    v4 = (void *)v2->f0x2d8_64;
    v3 = v2->f0x2d0_32;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = NULL;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)((uint32_t)(uint64_t)v6 >> 4) * 400 + ((uint32_t)(uint64_t)v6 & 0xf)))) break;
            v7 = (uint32_t)(uint64_t)v6 + 1;
            if (v5 == v7) {
                v6 = (void *)(uint64_t)v5;
                break;
            }
            v6 = (void *)(uint64_t)v7;
        }
    }
    local_e0 = (uint64_t)a1;
    v8 = (uint64_t)(v3 & 0xfffffff) * 400;
    v9 = (uint64_t)((uint32_t)(uint64_t)v6 >> 4) * 400 + ((uint32_t)(uint64_t)v6 & 0xf) * 24;
    if (v9 != v8) {
        v10 = (struct s_1428650e0_33 *)local_e0;
        v11 = v8 + 16;
        v12 = v10->f0x20_f32;
        v13 = v10->f0x24_f32;
        v14 = v10->f0x14_32;
        v15 = v10->f0x28_8;
        v16 = v10->f0x29_8;
        v17 = (void *)v10->f0x18_64;
        *(uint64_u *)&local_d8[40] = v14;
        v18 = v14 << 2;
        v19 = v12 * v12;
        v20 = v9 + 16;
        v21 = 3.4028235e38f;
        do {
            v22 = ((char *)(v4)) + v20;
            if (*(uint32_u *)(((char *)(v22)) + 12) != 0) {
                if (((v15 & 1) == 0 || (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(v22)) + 16) + 136) + 40) & 1) != 0) && ((v16 & 1) == 0 || (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(v22)) + 16) + 136) + 40) & 1) == 0)) {
                    if (*(uint32_u *)&local_d8[40] != 0) {
                        v23 = *(uint32_u *)v22;
                        v24 = 0;
                        while (*(uint32_u *)(((char *)(v17)) + v24) != v23) {
                            v24 = v24 + 4;
                            if (v18 == v24) goto L_b28;
                        }
                    }
                    v25 = ((struct s_1428650e0_39 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v22)) + 16) + 128)));
                    v26 = v25->f0x4c_32;
                    if (v26 != 0) {
                        v27 = (void *)(v25->f0x50_64 + 104);
                        v28 = 0;
                        do {
                            if (*(uint8_t *)v27 != 1) goto continue_b27;
                            v29 = *(uint128_t *)(((char *)(v27)) + 40);
                            if (v13 > 0.0f && (v30 = v_fsub32x4(v1, v29), as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2) & 0x7fffffff) > v13)) goto continue_b27;
                            v31 = v_fsub32x4(v29, v1);
                            v32 = v_fmul32x4(v31, v31);
                            if (v12 > 0.0f && as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > v19) goto continue_b27;
                            v33 = v_shuffle32x4(v32, 0, 0, 1, 2, 7);
                            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                            if (v21 > v35) {
                                *(uint128_t *)local_d8 = v29;
                                *(uint32_u *)&local_d8[16] = *(uint32_u *)v22;
                                *(uint16_u *)&local_d8[20] = v28;
                                *(uint32_u *)&local_d8[24] = v25->f0x40_32;
                                *(uint32_u *)&local_d8[28] = v25->f0x0_32;
                                v21 = v35;
                            }
                        continue_b27:
                            v28 = v28 + 1;
                            v27 = ((char *)(v27)) + 240;
                        } while (v26 != v28);
                    }
                }
            }
        L_b28:
            if ((uint32_t)(uint64_t)v6 == v5) {
                v36 = v5;
                goto continue_b36;
            }
            v36 = (uint32_t)(uint64_t)v6 + 1;
            for (;;) {
                v37 = v36 == v5;
                if (v36 >= v5) {
                    if (v37) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) goto continue_b36;
                v36 = v36 + 1;
            }
            v36 = v5;
        continue_b36:
            v20 = (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf) * 24 + 16;
            v6 = (void *)(uint64_t)v36;
        } while (v20 != v11);
    }
    v38 = (struct s_1428650e0_40 *)local_e0;
    if (*(uint32_u *)&local_d8[16] == 0) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v38->f0x34_32 != 0);
    }
    v39 = v38->f0x34_32;
    if (v39 != v38->f0x30_32) {
        v40 = v39;
        v6 = (void *)v38->f0x38_64;
    } else {
        v41 = (v39 > 1 ? v39 >> 1 : 1) + v39;
        v6 = (void *)sub_144d9c140(16, (uint64_t)v41 << 5);
        v42 = v38->f0x34_32;
        if (v42 != 0) {
            memcpy(v6, ((void *)(v38->f0x38_64)), (uint64_t)v42 << 5);
        }
        v43 = v38->f0x38_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        v38->f0x38_64 = (uint64_t)v6;
        v38->f0x30_32 = v41;
        v40 = v38->f0x34_32;
    }
    v38->f0x34_32 = v40 + 1;
    *(v256_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v40 << 5)) = *(v256_u *)local_d8;
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v38->f0x34_32 != 0);
}

uint64_t sub_142865480(void)
{
    struct s_142865480_32 *v1;
    struct s_140e9aa80_0 *v2;
    struct s_142865480_33 *v3;
    struct s_142865480_34 *v4;
    struct s_142865480_35 *v5;
    uint64_t v6;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140e9aa80_0 *)sub_14285bcd0();
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142865480_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_142865480_34 *)v3->f0x1088_64;
        if (v4 != NULL) {
            v5 = (struct s_142865480_35 *)sub_140e942c0(v2);
            if (v5 != NULL) {
                v6 = v5->f0x19b_8 | ((uint64_t)*(uint32_u *)v5->f0x88_64 << 8);
                return (v6 & 0xffffffffffffff00) | (uint8_t)(v6 == v4->f0x130_64);
            }
        }
    }
    return 0;
}

int8_t sub_142865500(void)
{
    struct s_142865500_32 *v1;

    v1 = ((struct s_142865500_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x2b3_8;
}

int32_t sub_142865520(void *a1, void *a2)
{
    void *v1;
    uint8_t v2;
    bool v3;
    struct s_142865520_32 *v4;
    struct s_142865520_35 *v5;
    struct s_142865520_33 *v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 == NULL) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) {
        return 0;
    }
    v2 = *(uint8_t *)(((char *)(v1)) + 688);
    *(uint8_t *)(((char *)(v1)) + 689) = 0;
    local_28 = *(uint128_t *)a1;
    if ((uint8_t)sub_142865640(&local_28, 1) == 0) {
        return 0;
    }
    v3 = v2 != 0;
    if (!v3) {
        v4 = ((struct s_141fc1630_33 *)(*(ptr_u *)&g_14a4b9c50));
        local_48 = *(uint128_t *)((v4->f0x2b1_8 == 0 ? (uint64_t)v4 : (uint64_t)v4 + 48) + 592);
        sub_142865800(((struct s_141b7a5a0_0 *)(v4)), &local_48);
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0), 0)) {
        *(uint8_t *)(*(uint64_u *)&g_14a4b9c50 + 689) = 1;
        local_38 = *(uint128_t *)a2;
        if ((uint8_t)sub_142865640(&local_38, 0) == 0) {
            return 0;
        }
        if (!v3) {
            v5 = ((struct s_141fc1630_33 *)(*(ptr_u *)&g_14a4b9c50));
            local_58 = *(uint128_t *)((v5->f0x2b1_8 == 0 ? (uint64_t)v5 : (uint64_t)v5 + 48) + 592);
            sub_142865800(((struct s_141b7a5a0_0 *)(v5)), &local_58);
        }
    }
    v6 = ((struct s_142865500_32 *)(*(ptr_u *)&g_14a4b9c50));
    v6->f0x2b3_8 = (uint8_t)sub_142865480();
    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
}

int32_t sub_142865640(void *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v11, v12, v15, v17, v18, v19, v23, v24;
    struct s_142865640_32 *v2;
    struct s_142865640_33 *v4;
    uint128_t v7, v10, v14;
    uint16_t v8;
    void *v9, *v13, *v16, *v20;
    struct s_142865640_35 *v21;
    uint64_t v22, v25, v26;
    uint8_t local_78[32];
    uint8_t local_58[4];
    uint8_t local_54[28];
    uint128_t local_38;
    uint128_t local_28;

    sub_14285f600(((struct s_1400dd220_37 *)(local_78)));
    *(uint128_t *)local_78 = *(uint128_t *)a1;
    if (a2 != 0) {
        sub_142865940(local_58, local_54);
    }
    if ((uint8_t)sub_1428650e0(local_78) == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_142865640_32 *)(*(ptr_u *)&g_14a4b9c50));
        v3 = v2->f0x2d0_32;
        if (v3 == 0) {
            v1 = 0;
        } else {
            v4 = ((struct s_140958260_33 *)(*(ptr_u *)&local_54[20]));
            v5 = v3 - 1;
            v6 = v4->f0x10_32;
            v8 = v4->f0x14_16;
            v7 = *(uint128_t *)v4;
            v9 = (void *)v2->f0x2d8_64;
            v10 = (uint8_t)v6 & 0x7f;
            v11 = v6 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = ((char *)(v9)) + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 24) != v6) goto continue_142865705;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            v1 = 0;
                            goto L_b15;
                        }
                        v20 = ((char *)((void *)v2)) + 592;
                        local_28 = v7;
                        sub_14285f530(((struct s_14285f530_0 *)(v20)), ((struct s_14285f530_1 *)(*(uint64_u *)(((char *)(v9)) + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 32))), &local_28, v8);
                        v21 = ((struct s_140245e50_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)(v2->f0x2b1_8 == 0) << 3) + 656) + 128)));
                        if (v21->f0x4c_32 <= v8) {
                            v1 = 0;
                            goto L_b15;
                        }
                        v22 = v21->f0x50_64 + (uint64_t)v8 * 240;
                        v23 = *(uint32_u *)(v22 + 96);
                        local_38 = *(uint128_t *)(v22 + 80);
                        sub_14285f580(((struct s_14285f530_0 *)(v20)), &local_38, v23);
                        v1 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                        goto L_b15;
                    continue_142865705:
                        v24 = (v17 - 1) & v17;
                        v17 = v24;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            v1 = 0;
        }
    }
L_b15:
    *(uint32_u *)&local_54[16] = 0;
    v25 = *(uint64_u *)&local_54[20];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_54[12] = 0;
    *(uint64_u *)&local_54[20] = 0;
    *(uint32_u *)&local_78[20] = 0;
    v26 = *(uint64_u *)&local_78[24];
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    return v1;
}

void sub_142865800(struct s_142865800_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4, *v8;
    uint128_t local_88;
    uint8_t local_78[62];

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x364_32;
    if (v2 != a1->f0x360_32) {
        v3 = v2;
        v4 = (void *)a1->f0x368_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(16, (uint64_t)v5 << 5);
        v6 = a1->f0x364_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x368_64)), (uint64_t)v6 << 5);
        }
        v7 = a1->f0x368_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x368_64 = (uint64_t)v4;
        a1->f0x360_32 = v5;
        v3 = a1->f0x364_32;
    }
    a1->f0x364_32 = v3 + 1;
    v8 = ((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 5);
    if (v4 != NULL) {
        *(uint128_t *)local_78 = v_fadd32x4(v1, u128(0x4170000041700000, 0x4170000041700000));
        local_88 = v_fadd32x4(v1, u128(0xc1700000c1700000, 0xc1700000c1700000));
        sub_14285f5e0(v8, &local_88, local_78);
    }
    sub_1411538f0(((struct s_141153750_0 *)(local_78)));
    *(uint128_t *)&local_78[16] = *(uint128_t *)v8;
    *(uint128_t *)&local_78[32] = *(uint128_t *)(((char *)(v8)) + 16);
    *(uint8_t *)&local_78[61] = 1;
    *(uint32_u *)&local_78[56] = 4096;
    sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_78)));
    sub_141153750(((struct s_141153750_0 *)(local_78)));
    return;
}

void sub_142865940(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0x41f00000;
    *(uint32_u *)a2 = 0x40a00000;
    return;
}

int8_t sub_142865950(void)
{
    struct s_142865950_32 *v1;

    v1 = ((struct s_141fc1630_33 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return 0;
    }
    return *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(v1->f0x2b1_8 == 0) << 3) + 656) != 0;
}

int32_t sub_142865980(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t rsi;
    struct s_142865980_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v25, v26, v28;
    void *v4, *v9, *v12, *v18, *v20;
    uint128_t v6, v10, v21, v22;
    uint64_t v16, v17;
    uint8_t v19;
    float v23, v24;
    bool v27;

    v1 = ((struct s_14048b060_32 *)(*(ptr_u *)&g_14a4b9c50));
    v2 = (rsi & 0xffffffffffffff00) | 255;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x2d0_32;
    if (v3 == 0) {
        *(uint16_u *)a3 = 0xffff;
        return v2;
    }
    v4 = (void *)v1->f0x2d8_64;
    v6 = (uint8_t)a1 & 0x7f;
    v5 = v3 - 1;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != a1) goto continue_142865a0c;
                v15 = (v8 << 4) | v14;
                v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                v17 = v15 != -1 ? v16 + 16 : 0;
                if (v15 == -1) {
                    *(uint16_u *)a3 = 0xffff;
                    return v2;
                }
                v18 = (void *)(v16 + 28);
                if (*(uint32_u *)v18 == 0) {
                    *(uint16_u *)a3 = 0xffff;
                    return v2;
                }
                v19 = (uint8_t)sub_142865b40(((struct s_142865b40_0 *)(v17 + 8)), a2);
                *(uint16_u *)a3 = v19;
                if (*(uint32_u *)v18 <= v19) {
                    return v2;
                }
                v20 = (void *)((uint64_t)v19 * 448 + *(uint64_u *)(v16 + 32));
                ((void (*)(FD_ANYARGS))sub_14285fce0)(v20, (uint32_t)a2,   &v21);
                if (0.0f >= as_f32((uint32_t)v21)) {
                    return 0;
                }
                v22 = sub_140e8f680(((struct s_1406d1780_3 *)(v20)), 1);
                if (*(uint32_u *)(((char *)(v20)) + 8) != 6) {
                    v23 = 1.0f;
                } else {
                    v23 = *(float_u *)(g_14615db00 + ((uint64_t)(sub_140e93e80(((struct s_140e69ee0_32 *)(*(uint64_u *)(((char *)(v20)) + 136))), *(uint8_t *)(((char *)(v20)) + 410)) == 0) << 2));
                }
                v24 = as_f32((uint32_t)v21) / (v23 * as_f32((uint32_t)v22));
                v25 = f32_to_i64_trunc((v24 + as_f32((uint32_t)sub_14285fe80(((struct s_14285fe80_0 *)(v20)), (uint16_t)a2))) * 1000.0f);
                v26 = v25 / (uint32_t)sub_1403639b0();
                v27 = (v26 & 0xff00) != 0;
                return ((uint64_t)(uint32_t)-(int32_t)v27 & 0xffffffffffffff00) | (uint8_t)(-(int32_t)v27 | (uint8_t)v26);
            continue_142865a0c:
                v28 = (v13 - 1) & v13;
                v13 = v28;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    *(uint16_u *)a3 = 0xffff;
    return v2;
}

int32_t sub_142865b40(struct s_142865b40_0 *a1, uint16_t a2)
{
    uint64_t rbx;
    uint32_t v1, v10;
    uint16_t v2;
    uint64_t v3, v6;
    uint16_t v4, v8;
    float v5;
    void *v7;
    uint128_t v9;

    if (a1->f0x4_32 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint16_u *)(*(uint64_u *)(a1->f0x8_64 + 128) + 76);
        v3 = 0;
        v1 = (rbx & 0xffffffffffffff00) | 255;
        v4 = 0;
        v5 = 0.0f;
        v6 = 0;
        do {
            v7 = (void *)(a1->f0x8_64 + v3);
            if ((*(uint8_t *)(((char *)(v7)) + 400) & 1) == 0) goto continue_b8;
            v8 = a2 - *(uint16_u *)(((char *)(v7)) + 404);
            v9 = sub_140a047f0(((struct s_1406d1780_3 *)(v7)));
            v10 = (((int32_t)v8 >> 15) & (uint32_t)v2) + (uint16_t)v8;
            if ((uint8_t)v1 != 255) {
                if ((int16_t)v10 >= v4 && ((uint16_t)v10 != (uint16_t)v4 || !(as_f32((uint32_t)v9) > v5))) goto continue_b8;
            }
            v1 = v6;
            v4 = v10;
            v5 = as_f32((uint32_t)v9);
        continue_b8:
            v6 = v6 + 1;
            v3 = v3 + 448;
        } while (v6 < a1->f0x4_32);
    }
    return v1;
}

int32_t sub_142865c10(void *a1, uint8_t a2, uint8_t a3, struct s_144e8fdd0_0 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2, v4, v5, v8, v9;
    uint64_t v3, v6, v7, v11, v12;
    int32_t v10;
    uint8_t local_9a[2];
    uint8_t local_98[64];
    uint128_t local_58;

    v1 = (void *)a5;
    sub_144ebb700(a4);
    *(uint32_u *)v1 = 0xffffffff;
    if (__builtin_expect(!!((a2 & a3) == 0), 1)) {
        sub_14285f600(((struct s_1400dd220_37 *)(local_98)));
        local_58 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_58, local_98);
        *(uint64_u *)&local_98[32] = 0x4120000041c80000;
        *(uint8_t *)&local_98[41] = a2;
        *(uint8_t *)&local_98[40] = a3;
        if ((uint8_t)sub_1428650e0(local_98) == 0) {
            v2 = 0;
        } else if (*(uint32_u *)&local_98[52] == 0) {
            v2 = 0;
        } else {
            v3 = 20;
            v4 = 0x7fffffff;
            v5 = 0xffffffff;
            v6 = 0;
            do {
                v7 = *(uint64_u *)&local_98[56] + v3;
                v8 = (uint8_t)sub_142865980(*(uint32_u *)(v7 - 4), *(uint16_u *)v7, local_9a);
                v9 = v4 < v8 ? v4 : v8;
                v10 = v4 > v8 ? (uint32_t)v6 : v5;
                v6 = v6 + 1;
                v3 = v3 + 32;
                v4 = v9;
                v5 = v10;
            } while (v6 < *(uint32_u *)&local_98[52]);
            if (v10 < 0) {
                v2 = 0;
            } else {
                *(uint32_u *)a6 = *(uint32_u *)(*(uint64_u *)&local_98[56] + ((uint64_t)(uint32_t)v10 << 5) + 28);
                *(uint32_u *)v1 = v9;
                sub_141895250(a4, ((struct s_14007c4d0_32 *)(&g_14ab5cdd0)));
                sub_144e8fd70(a4, 0, v9, 0, 0);
                v2 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
            }
        }
        *(uint32_u *)&local_98[52] = 0;
        v11 = *(uint64_u *)&local_98[56];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)&local_98[48] = 0;
        *(uint64_u *)&local_98[56] = 0;
        *(uint32_u *)&local_98[20] = 0;
        v12 = *(uint64_u *)&local_98[24];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_142865da0(void)
{
    struct s_142865da0_32 *v1;

    v1 = ((struct s_141fc1630_33 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return 0;
    }
    v1->f0x2b1_8 = 0;
    return sub_142865dc0();
}

int32_t sub_142865dc0(void)
{
    uint64_t v1, v9, v11, v16, v22, v26, v27, v32, v33, v34;
    struct s_142865dc0_32 *v2;
    uint8_t v3;
    struct s_142865dc0_33 *v4;
    uint32_t v5, v13;
    struct s_142865dc0_34 *v6;
    float v7, v10;
    void *v8, *v14;
    struct s_142865dc0_35 *v12;
    uint128_t v15, v19, v21, v23, v24, v25, v30;
    v256_t v17, v18, v20, v28, v29, v31, v35, v36, v37, v38;

    v1 = sub_142865950();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = ((struct s_141fc1630_33 *)(*(ptr_u *)&g_14a4b9c50));
    v3 = v2->f0x2b1_8;
    v4 = ((struct s_142865dc0_33 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)(v3 == 0) << 3) + 656)));
    v5 = *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(v3 != 0) << 2) + 680);
    v6 = (struct s_142865dc0_34 *)v4->f0x80_64;
    if ((((int32_t)v5 < 0) | (v5 >= v6->f0x4c_32)) != 0) {
        v7 = 0.0f;
    } else {
        v8 = (void *)v6->f0x50_64;
        v9 = (uint64_t)v5 * 240 + 240;
        v10 = 0.0f;
        v11 = 0;
        do {
            v7 = v10 + *(float_u *)(((char *)(v8)) + v11 + 100);
            v11 = v11 + 240;
            v10 = v7;
        } while (v9 != v11);
    }
    sub_142864b30();
    v4->f0x190_8 = v4->f0x190_8 | 0x10;
    v4->f0x194_16 = v5;
    v12 = (struct s_142865dc0_35 *)sub_1407b7000(*(uint32_u *)v4->f0x88_64);
    v13 = v12->f0x4_32;
    v1 = (uint32_t)v1;
    if (v13 == 0) {
        return v1;
    }
    v14 = (void *)v12->f0x8_64;
    v15 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    v16 = (((uint64_t)v13 + 7) >> 3) * 3584;
    v17 = zext256_64((uint64_t)v13 - 1);
    v18 = v_shuffle64x4(v17, v17, 0, 0, 0, 0);
    v19 = trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000);
    v20 = xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v21 = u128(0x1, 0x0);
    v22 = 0;
    v23 = u128(0x3, 0x2);
    v24 = u128(0x5, 0x4);
    v25 = u128(0x7, 0x6);
    do {
        v26 = v_truncsats32to16x4(v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v19));
        v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v15);
        if (((uint8_t)v27 & 1) != 0) {
            *(float_u *)(((char *)(v14)) + v22 + 364) = v7;
        }
        if (((uint8_t)(v27 >> 16) & 1) != 0) {
            *(float_u *)(((char *)(v14)) + v22 + 812) = v7;
        }
        v28 = concat256_128(v23, v21);
        v29 = concat256_128(v25, v24);
        v30 = v_truncsats32to16x8(v29);
        v31 = concat256_128(v30, v_truncsats32to16x8(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
        v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v15);
        if (((uint8_t)v32 & 1) != 0) {
            *(float_u *)(((char *)(v14)) + v22 + 1260) = v7;
        }
        if (((uint8_t)(v32 >> 16) & 1) != 0) {
            *(float_u *)(((char *)(v14)) + v22 + 1708) = v7;
        }
        v33 = v_truncsats32to16x4(v_sgt64x2(v24 ^ u128(0x8000000000000000, 0x8000000000000000), v19));
        v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v15);
        if (((uint8_t)(v34 >> 32) & 1) != 0) {
            *(float_u *)(((char *)(v14)) + v22 + 2156) = v7;
        }
        if (((uint8_t)(v34 >> 48) & 1) != 0) {
            *(float_u *)(((char *)(v14)) + v22 + 2604) = v7;
        }
        v35 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v36 = concat256_128(v_truncsats32to16x8(v35), v30);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v15) >> 32) & 1) != 0) {
            *(float_u *)(((char *)(v14)) + v22 + 3052) = v7;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v15) >> 48) & 1) != 0) {
            *(float_u *)(((char *)(v14)) + v22 + 3500) = v7;
        }
        v37 = v_add64x4(v28, v256(0x8, 0x8, 0x8, 0x8));
        v38 = v_add64x4(v29, v256(0x8, 0x8, 0x8, 0x8));
        v22 = v22 + 3584;
        v21 = trunc128_256(v37);
        v23 = extract128_256(v37, 128);
        v24 = trunc128_256(v38);
        v25 = extract128_256(v38, 128);
    } while (v16 != v22);
    return v1;
}

int32_t sub_1428660b0(void)
{
    struct s_1428660b0_32 *v1;

    v1 = ((struct s_1428660b0_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL || v1->f0x2ac_32 == -1) {
        return 0;
    }
    v1->f0x2b1_8 = 1;
    return sub_142865dc0();
}
