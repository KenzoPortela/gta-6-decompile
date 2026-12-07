#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442b85f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/peds/peds_1403948d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b990.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/physics/physics_140de80f0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141093370.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a6630.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/physics/physics_1416c4070.h"
#include "americas/src/sub_story/game/task/ai_1417385f0.h"
#include "americas/src/sub_story/game/control/control_141a1ffd0.h"
#include "americas/src/sub_story/game/audio/audio_141f87d90.h"
#include "americas/src/sub_story/game/animation/animation_1420bf680.h"
#include "americas/src/sub_story/game/animation/animation_1420c0160.h"
#include "americas/src/sub_story/game/animation/animation_1420c01d0.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/animation/animation_14365de60.h"
#include "americas/src/sub_story/game/network/network_143675400.h"
#include "americas/src/sub_story/game/physics/physics_1442ba030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144f566d0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/audio/audio_14534af80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06db0.h"

int8_t sub_1442b85f0(struct s_1442b85f0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_1442b9f10_1 *v2;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;

    if (__builtin_expect(!!((uint8_t)sub_1409d3e70(0x37645ca, (a2 & 0xffffffffffffff00) | 1) == 0 || a1->f0x20_64 != 0), 0)) {
        return 0;
    }
    v1 = a1->f0xd0_32;
    if (v1 != 0 && *(uint32_u *)&g_14abbef40 - v1 >= 1001 && a1->f0x60_64 != 0) {
        v2 = (struct s_1442b9f10_1 *)sub_144ecff10(a1->f0x8_64);
        local_68 = 18;
        sub_1442b9f10(a1, v2, &local_68);
        local_78 = 0;
        sub_1442ba030(a1, &local_68, &local_78, local_70);
        if (local_78 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1442b8690(void *a1, int32_t a2)
{
    if (a2 == -1) {
        return 0;
    }
    return *(uint8_t *)(a1 + a2 + 199);
}

void *sub_1442b86b0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1404eb960;
    return a1;
}

uint64_t sub_1442b86c0(struct s_1442b86c0_0 *a1, struct s_1442b86c0_1 *a2)
{
    struct s_1442b86c0_32 *v1;
    uint32_t v2, v3, v6, v7, v8, v9, v10, v13, v14, v16, v18, v20, v23, v24, v25, v26, v27, v28, v29,
        v31, v32, v34, v36, v37;
    struct s_1442b86c0_37 *v4;
    struct s_1442b86c0_35 *v5;
    void *v11, *v15, *v17, *v33, *v35;
    uint128_t v12, v30;
    uint64_t v19, v21;
    struct s_1420bf680_2 *v22;

    if (a2 != NULL) {
        v1 = (struct s_1442b86c0_32 *)a2->f0x8_64;
        if (v1 != NULL) {
            v2 = v1->f0xc_32;
            if (__builtin_expect(!!(v2 == 0), 0)) {
                a1->f0xc7_8 = 0;
                if (a1->f0x4c_32 != 0) {
                    return v2;
                }
            } else if (v2 == 2) {
                a1->f0xc9_8 = 0;
                if (a1->f0x4c_32 != 2) {
                    return v2;
                }
            } else {
                if (__builtin_expect(!!(v2 != 1), 0)) {
                    return v2;
                }
                a1->f0xc8_8 = 0;
                if (a1->f0x4c_32 != 1) {
                    return v2;
                }
            }
            a1->f0x4c_32 = 0xffffffff;
            v3 = *(uint32_u *)(sub_144ecff10(a1->f0x8_64) + 156);
            v4 = (struct s_1442b86c0_37 *)sub_144d9f7c0(v3);
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            v5 = (struct s_1442b86c0_35 *)v4->f0x1eb0_64;
            if (v5 == NULL) {
                return (uint64_t)v4;
            }
            v7 = v5->f0x4f0_32 - 1;
            v6 = a1->f0x20_32;
            v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = (void *)v5->f0x4f8_64;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v7;
                v15 = v11 + (uint64_t)v14 * 400;
                v16 = movemask8x16(v_eq8x16(v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v15));
                if (v16 == 0) goto continue_1442b88b1;
                v17 = v15 + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v17 + v19 * 24) != v6) goto continue_1442b88aa;
                    v20 = v14;
                    v21 = (uint32_t)v19 & 0xf;
                    v22 = *(ptr_u *)(v11 + (uint64_t)(((v20 << 4) | (uint32_t)v19) >> 4) * 400 + v21 * 24 + 24);
                    if (v22 == NULL) {
                        return v21 * 3;
                    }
                    return sub_1420bf680(a1, v5, v22, 3);
                continue_1442b88aa:
                    v23 = (v18 - 1) & v18;
                    v18 = v23;
                } while (v18 != 0);
            continue_1442b88b1:
                v13 = v14 + 1;
            }
        }
    }
    sub_1416c4210(a1);
    v24 = *(uint32_u *)(sub_144ecff10(a1->f0x8_64) + 156);
    v4 = (struct s_1442b86c0_37 *)sub_144d9f7c0(v24);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_1442b86c0_35 *)v4->f0x1eb0_64;
    if (v5 == NULL) {
        return (uint64_t)v4;
    }
    v26 = v5->f0x4f0_32 - 1;
    v25 = a1->f0x20_32;
    v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
    v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
    v29 = (v28 >> 16) ^ v28;
    v11 = (void *)v5->f0x4f8_64;
    v30 = (uint8_t)v29 & 0x7f;
    v31 = v29 >> 7;
    for (;;) {
        v32 = v31 & v26;
        v33 = v11 + (uint64_t)v32 * 400;
        v34 = movemask8x16(v_eq8x16(v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v33));
        if (v34 == 0) goto continue_1442b87cd;
        v35 = v33 + 16;
        v36 = (uint16_t)v34;
        do {
            v19 = ctz32(v36);
            if (*(uint32_u *)(v35 + v19 * 24) != v25) goto continue_1442b87c6;
            v20 = v32;
            v21 = (uint32_t)v19 & 0xf;
            v22 = *(ptr_u *)(v11 + (uint64_t)(((v20 << 4) | (uint32_t)v19) >> 4) * 400 + v21 * 24 + 24);
            if (v22 == NULL) {
                return v21 * 3;
            }
            return sub_1420bf680(a1, v5, v22, 3);
        continue_1442b87c6:
            v37 = (v36 - 1) & v36;
            v36 = v37;
        } while (v36 != 0);
    continue_1442b87cd:
        v31 = v32 + 1;
    }
}

void sub_1442b8900(struct s_1442b8900_0 *a1, struct s_1442b8900_1 *a2, struct s_1442b8900_2 *a3, struct s_1442b8900_3 *a4)
{
    uint128_t xmm7;
    struct s_1442b8900_32 *v1;
    uint32_t v2, v9, v10, v15, v19, v20, v66, v70, v71;
    struct s_1442b8900_33 *v3;
    struct s_1442b8900_34 *v4;
    struct s_1442b8900_35 *v5;
    struct s_1442b8900_36 *v6;
    uint8_t v7;
    struct s_140fc8c60_0 *v8;
    uint128_t v11, v25, v30, v37, v41, v45, v50, v57, v61, v76, v81, v88, v92, v96, v101, v108, v112;
    uint64_t v12, v13, v18, v22, v26, v27, v32, v38, v39, v46, v47, v52, v58, v59, v69, v73, v77, v78,
        v83, v89, v90, v97, v98, v103, v109, v110;
    struct s_1442b8900_40 *v14;
    uint16_t v16, v67, v115;
    struct s_140a03670_0 *v17, *v21, *v68, *v72, *v116;
    void *v23, *v24, *v28, *v29, *v33, *v34, *v35, *v36, *v43, *v44, *v48, *v49, *v53, *v54, *v55, *v56,
        *v63, *v65, *v74, *v75, *v79, *v80, *v84, *v85, *v86, *v87, *v94, *v95, *v99, *v100, *v104, *v105,
        *v106, *v107, *v114;
    v256_t v31, v40, v42, v51, v60, v62, v82, v91, v93, v102, v111, v113;
    struct s_1442b8900_39 *v64;
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (struct s_1442b8900_32 *)sub_144ecff10(a1->f0x8_64);
    v2 = v1->f0x9c_32;
    local_a0 = (uint64_t)v1;
    v3 = (struct s_1442b8900_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1442b8900_34 *)v3->f0x1eb0_64;
    }
    local_78 = *(uint128_u *)((void *)a1 + 56);
    v5 = (struct s_1442b8900_35 *)sub_140a1ba40(v2, &local_78);
    if (v5 != NULL) {
        v6 = (struct s_1442b8900_36 *)v5->f0x28_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x28_64 != 0;
        }
        if (v7 != 0) goto L_1442b899f;
    }
    if (a1->f0x4c_32 != 2) {
        return;
    }
L_1442b899f:
    *(uint128_u *)((void *)a3 + 268) = 0;
    *(uint128_u *)((void *)a3 + 256) = 0;
    *(uint64_u *)((void *)a3 + 284) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a3 + 292) = 0xbf800000bf800000;
    a3->f0x12c_64 = 0xbf800000bf800000;
    a3->f0x0_64 = 4;
    a3->f0x138_64 = 0;
    a3->f0xe8_64 = 0;
    a3->f0xf0_64 = 0xffffffff;
    a3->f0xf8_32 = 0xbf800000;
    a3->f0xfc_16 = 0;
    a3->f0xe8_64 = sub_144ecff10(a1->f0x8_64);
    a3->f0xf0_32 = a1->f0x4c_32;
    a3->f0xf4_32 = *(uint32_u *)&g_14abbef40;
    v8 = (struct s_140fc8c60_0 *)a2->f0x8_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = (uint32_t)sub_140fc8c60(v8);
    }
    a3->f0xf8_32 = v9;
    sub_140fc8ca0(a3, a2->f0x18_64);
    a4->f0x10_16 = 0;
    a4->f0x0_8 = 1;
    v10 = a3->f0x4_32;
    if (v10 == 0) {
        return;
    }
    local_98 = (uint64_t)v5;
    v11 = v_eq32x4(xmm7, xmm7);
    local_a8 = (uint64_t)a1;
    local_90 = (uint64_t)v10 * 56;
    v12 = 0;
    do {
        v13 = (uint64_t)a3 + v12 + 8;
        v4->f0xb0_8 = *(uint8_t *)(*(uint64_u *)v13 + 8);
        v4->f0xb8_32 = *(uint32_u *)*(uint64_u *)v13;
        v4->f0xb4_32 = v4->f0xb8_32;
        if (a1->f0x4c_32 != 2) {
            v14 = (struct s_1442b8900_40 *)sub_140a1bcb0(local_a0, local_98, a1->f0x20_32, *(uint32_u *)*(uint64_u *)v13, a1->f0x50_64);
            v15 = *(uint32_u *)*(uint64_u *)v13;
            a4->f0x0_8 = 0;
            v16 = a4->f0x10_16;
            v17 = (struct s_140a03670_0 *)a4->f0x8_64;
            if (__builtin_expect(!!(v16 != a4->f0x12_16), 0)) {
                v18 = v16;
                v19 = v15;
            } else {
                local_bc = v15;
                v20 = (uint32_t)v16 + 16;
                *(uint32_u *)local_b8 = v20;
                v21 = (struct s_140a03670_0 *)sub_144d9c140(8, v20 << 4);
                v22 = (uint32_t)v16 << 4;
                memcpy(v21, v17, v22);
                v23 = (void *)v21 + v22;
                v24 = v23 + 16;
                v25 = v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)(uint64_t)v24, 0, 2);
                v26 = v_truncsats32to16x4(v_eq64x2(v25, 0));
                v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v11);
                if (((uint8_t)v27 & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v28 = v23 + 32;
                v29 = v23 + 48;
                if (((uint8_t)(v27 >> 16) & 1) != 0) {
                    *(uint32_u *)v24 = 0;
                }
                v30 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v29, 0, 2), v25), *(v256_u *)&g_145f437e0));
                v31 = concat256_128(v30, v30);
                v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v11);
                if (((uint8_t)v32 & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                if (((uint8_t)(v32 >> 16) & 1) != 0) {
                    *(uint32_u *)v29 = 0;
                }
                v33 = v23 + 96;
                v34 = v23 + 112;
                v36 = v23 + 80;
                v35 = v23 + 64;
                v37 = v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)(uint64_t)v36, 0, 2);
                v38 = v_truncsats32to16x4(v_eq64x2(v37, 0));
                v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v11);
                if (((uint8_t)(v39 >> 32) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                a1 = (struct s_1442b8900_0 *)local_a8;
                if (((uint8_t)(v39 >> 48) & 1) != 0) {
                    *(uint32_u *)v36 = 0;
                }
                v40 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)(uint64_t)v34, 0, 2), v37), *(v256_u *)&g_145f437e0);
                v41 = v_truncsats32to16x8(v40);
                v42 = concat256_128(v41, v41);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) ^ v11) >> 32) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v11) >> 48) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                v43 = v23 + 128;
                v44 = v23 + 144;
                v45 = v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2);
                v46 = v_truncsats32to16x4(v_eq64x2(v45, 0));
                v47 = v_truncsats32to16x4((((uint128_t)v46 << 64) | v46) ^ v11);
                if (((uint8_t)v47 & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v48 = v23 + 160;
                v49 = v23 + 176;
                if (((uint8_t)(v47 >> 16) & 1) != 0) {
                    *(uint32_u *)v44 = 0;
                }
                v50 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2), v45), *(v256_u *)&g_145f437e0));
                v51 = concat256_128(v50, v50);
                v52 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v11);
                if (((uint8_t)v52 & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                if (((uint8_t)(v52 >> 16) & 1) != 0) {
                    *(uint32_u *)v49 = 0;
                }
                v53 = v23 + 192;
                v54 = v23 + 224;
                v55 = v23 + 208;
                v56 = v23 + 240;
                v57 = v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2);
                v58 = v_truncsats32to16x4(v_eq64x2(v57, 0));
                v59 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ v11);
                if (((uint8_t)(v59 >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v59 >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                v60 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)(uint64_t)v56, 0, 2), v57), *(v256_u *)&g_145f437e0);
                v61 = v_truncsats32to16x8(v60);
                v62 = concat256_128(v61, v61);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) ^ v11) >> 32) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v11) >> 48) & 1) != 0) {
                    *(uint32_u *)v56 = 0;
                }
                if (v17 != NULL) {
                    sub_144d9c130(v17);
                }
                v19 = local_bc;
                a4->f0x12_16 = *(uint32_u *)local_b8;
                a4->f0x8_64 = (uint64_t)v21;
                v18 = a4->f0x10_16;
                v17 = v21;
            }
            a4->f0x10_16 = v18 + 1;
            v63 = (void *)v17 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v63 = v19;
            *(ptr_u *)(v63 + 8) = v14;
        } else {
            v64 = (struct s_1442b8900_39 *)sub_144f3a1d0(*(uint32_u *)(local_a0 + 156));
            sub_141f87d90(v64->f0x654_32, v64->f0x658_64, local_88);
            v65 = *(ptr_u *)&local_88[8];
            if (*(uint32_u *)&local_88[4] == 0) {
                if (__builtin_expect(!!(v65 == NULL), 0)) {
                    v14 = NULL;
                } else {
                    v14 = NULL;
                    sub_144d9c130(v65);
                }
            } else {
                v14 = *(ptr_u *)v65;
                v66 = *(uint32_u *)*(uint64_u *)v13;
                a4->f0x0_8 = 0;
                v67 = a4->f0x10_16;
                v68 = (struct s_140a03670_0 *)a4->f0x8_64;
                if (v67 != a4->f0x12_16) {
                    v69 = v67;
                    v70 = v66;
                } else {
                    local_bc = v66;
                    *(ptr_u *)local_b8 = v14;
                    v71 = (uint32_t)v67 + 16;
                    local_ac = v71;
                    v72 = (struct s_140a03670_0 *)sub_144d9c140(8, v71 << 4);
                    v73 = (uint32_t)v67 << 4;
                    memcpy(v72, v68, v73);
                    v74 = (void *)v72 + v73;
                    v75 = v74 + 16;
                    v76 = v_shuffle64x2((uint128_t)(uint64_t)v74, (uint128_t)(uint64_t)v75, 0, 2);
                    v77 = v_truncsats32to16x4(v_eq64x2(v76, 0));
                    v78 = v_truncsats32to16x4((((uint128_t)v77 << 64) | v77) ^ v11);
                    if (((uint8_t)v78 & 1) != 0) {
                        *(uint32_u *)v74 = 0;
                    }
                    v79 = v74 + 32;
                    v80 = v74 + 48;
                    if (((uint8_t)(v78 >> 16) & 1) != 0) {
                        *(uint32_u *)v75 = 0;
                    }
                    v81 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v79, (uint128_t)(uint64_t)v80, 0, 2), v76), *(v256_u *)&g_145f437e0));
                    v82 = concat256_128(v81, v81);
                    v83 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), 128) ^ v11);
                    if (((uint8_t)v83 & 1) != 0) {
                        *(uint32_u *)v79 = 0;
                    }
                    if (((uint8_t)(v83 >> 16) & 1) != 0) {
                        *(uint32_u *)v80 = 0;
                    }
                    v84 = v74 + 96;
                    v85 = v74 + 112;
                    v87 = v74 + 80;
                    v86 = v74 + 64;
                    v88 = v_shuffle64x2((uint128_t)(uint64_t)v86, (uint128_t)(uint64_t)v87, 0, 2);
                    v89 = v_truncsats32to16x4(v_eq64x2(v88, 0));
                    v90 = v_truncsats32to16x4((((uint128_t)v89 << 64) | v89) ^ v11);
                    if (((uint8_t)(v90 >> 32) & 1) != 0) {
                        *(uint32_u *)v86 = 0;
                    }
                    a1 = (struct s_1442b8900_0 *)local_a8;
                    if (((uint8_t)(v90 >> 48) & 1) != 0) {
                        *(uint32_u *)v87 = 0;
                    }
                    v91 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v84, (uint128_t)(uint64_t)v85, 0, 2), v88), *(v256_u *)&g_145f437e0);
                    v92 = v_truncsats32to16x8(v91);
                    v93 = concat256_128(v92, v92);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 128) ^ v11) >> 32) & 1) != 0) {
                        *(uint32_u *)v84 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v91, v91, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v11) >> 48) & 1) != 0) {
                        *(uint32_u *)v85 = 0;
                    }
                    v94 = v74 + 128;
                    v95 = v74 + 144;
                    v96 = v_shuffle64x2((uint128_t)(uint64_t)v94, (uint128_t)(uint64_t)v95, 0, 2);
                    v97 = v_truncsats32to16x4(v_eq64x2(v96, 0));
                    v98 = v_truncsats32to16x4((((uint128_t)v97 << 64) | v97) ^ v11);
                    if (((uint8_t)v98 & 1) != 0) {
                        *(uint32_u *)v94 = 0;
                    }
                    v99 = v74 + 160;
                    v100 = v74 + 176;
                    if (((uint8_t)(v98 >> 16) & 1) != 0) {
                        *(uint32_u *)v95 = 0;
                    }
                    v101 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v99, (uint128_t)(uint64_t)v100, 0, 2), v96), *(v256_u *)&g_145f437e0));
                    v102 = concat256_128(v101, v101);
                    v103 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 128) ^ v11);
                    if (((uint8_t)v103 & 1) != 0) {
                        *(uint32_u *)v99 = 0;
                    }
                    if (((uint8_t)(v103 >> 16) & 1) != 0) {
                        *(uint32_u *)v100 = 0;
                    }
                    v104 = v74 + 192;
                    v105 = v74 + 224;
                    v106 = v74 + 208;
                    v107 = v74 + 240;
                    v108 = v_shuffle64x2((uint128_t)(uint64_t)v104, (uint128_t)(uint64_t)v106, 0, 2);
                    v109 = v_truncsats32to16x4(v_eq64x2(v108, 0));
                    v110 = v_truncsats32to16x4((((uint128_t)v109 << 64) | v109) ^ v11);
                    if (((uint8_t)(v110 >> 32) & 1) != 0) {
                        *(uint32_u *)v104 = 0;
                    }
                    if (((uint8_t)(v110 >> 48) & 1) != 0) {
                        *(uint32_u *)v106 = 0;
                    }
                    v111 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v105, (uint128_t)(uint64_t)v107, 0, 2), v108), *(v256_u *)&g_145f437e0);
                    v112 = v_truncsats32to16x8(v111);
                    v113 = concat256_128(v112, v112);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 128) ^ v11) >> 32) & 1) != 0) {
                        *(uint32_u *)v105 = 0;
                    }
                    v70 = local_bc;
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v111, v111, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v11) >> 48) & 1) != 0) {
                        *(uint32_u *)v107 = 0;
                    }
                    if (v68 != NULL) {
                        sub_144d9c130(v68);
                        v70 = local_bc;
                    }
                    a4->f0x12_16 = local_ac;
                    a4->f0x8_64 = (uint64_t)v72;
                    v69 = a4->f0x10_16;
                    v68 = v72;
                    v14 = *(ptr_u *)local_b8;
                }
                a4->f0x10_16 = v69 + 1;
                v114 = (void *)v68 + ((uint32_t)(uint16_t)v69 << 4);
                *(uint32_u *)v114 = v70;
                *(ptr_u *)(v114 + 8) = v14;
                sub_144d9c130(v65);
            }
        }
        if (v14 != NULL) {
            a3->f0xfd_8 = a3->f0xfd_8 | v14->f0x34_8;
        }
        v12 = v12 + 56;
    } while (local_90 != v12);
    if ((a4->f0x0_8 & 1) != 0) {
        return;
    }
    v115 = a4->f0x10_16;
    if (v115 != 0) {
        v116 = (struct s_140a03670_0 *)a4->f0x8_64;
        sub_140a03670(v116, (void *)v116 + ((uint32_t)v115 << 4), v115);
    }
    a4->f0x0_8 = 1;
    return;
}

void sub_1442b9370(struct s_144ecff10_0 *a1, uint32_t a2, struct s_1442b9370_2 *a3, struct s_142c7a920_1 *a4)
{
    uint32_t v1, v5, v6, v7, v8, v10, v11, v13, v15, v16, v19, v23, v28;
    struct s_1442b9370_33 *v2;
    struct s_1442b9370_34 *v3;
    void *v4, *v12, *v14, *v18, *v21, *v22, *v25, *v27;
    uint128_t v9;
    struct s_1442b9370_35 *v17;
    uint64_t v20, v24;
    v256_t v26;

    v1 = *(uint32_u *)(sub_144ecff10(a1) + 156);
    v2 = (struct s_1442b9370_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442b9370_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return;
    }
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = (void *)v3->f0x4f8_64;
    v6 = v3->f0x4f0_32 - 1;
    v7 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v6;
        v12 = v4 + (uint64_t)v11 * 400;
        v13 = movemask8x16(v_eq8x16(v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v12));
        if (v13 == 0) goto continue_1442b942d;
        v14 = v12 + 16;
        v15 = (uint16_t)v13;
        do {
            v16 = ctz32(v15);
            if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != a2) goto continue_1442b9426;
            v17 = *(ptr_u *)(v4 + (uint64_t)(((v11 << 4) | v16) >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 24);
            if (v17 == NULL) {
                return;
            }
            v18 = (void *)v17 + 8;
            sub_14078bba0(v18);
            v17->f0x140_64 = 0;
            v17->f0xf0_64 = a3->f0xe8_64;
            v17->f0xf8_32 = 0xffffffff;
            v17->f0x105_8 = a3->f0xfd_8;
            v17->f0xfc_32 = a3->f0xf4_32;
            v17->f0x100_32 = a3->f0xf8_32;
            v17->f0xc_32 = 0;
            v19 = a3->f0x4_32;
            if (v19 == 0) {
                return;
            }
            v20 = (uint64_t)v19 * 56;
            v21 = (void *)a3 + 8;
            v17->f0xf8_32 = a3->f0xf0_32;
            v22 = (void *)v17 + 16;
            v23 = 1;
            v24 = 0;
            do {
                v17->f0xc_32 = v23;
                v25 = v21 + v24;
                v26 = *(v256_u *)v25;
                v27 = v22 + v24;
                *(v256_u *)(v27 + 24) = *(v256_u *)(v25 + 24);
                *(v256_u *)v27 = v26;
                v24 = v24 + 56;
                v23 = v23 + 1;
            } while (v20 != v24);
            sub_142c7a920(v18, a4, 0); return;
        continue_1442b9426:
            v28 = (v15 - 1) & v15;
            v15 = v28;
        } while (v15 != 0);
    continue_1442b942d:
        v10 = v11 + 1;
    }
}

void sub_1442b9540(struct s_144ecff10_0 *a1, uint32_t a2, struct s_1442b9540_2 *a3, struct s_1442b9540_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v7, v8, v9, v11, v12, v14, v16, v17, v20, v28, v33, v35, v38, v42, v47, v55,
        v60, v62, v65;
    struct s_1442b9540_33 *v3;
    struct s_1442b9540_34 *v4;
    void *v5, *v13, *v15, *v19, *v22, *v25, *v32, *v37, *v40, *v41, *v43, *v49, *v52, *v59, *v64;
    uint128_t v10;
    struct s_1442b9540_35 *v18;
    uint16_t v21, v24, v48, v51;
    uint64_t v23, v26, v29, v31, v39, v44, v46, v50, v53, v56, v58;
    struct s_1442b9540_36 *v27, *v30, *v54, *v57;
    struct s_1442b9540_37 *v34, *v61;
    v256_t v36, v45, v63;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a5;
    v2 = *(uint32_u *)(sub_144ecff10(a1) + 156);
    v3 = (struct s_1442b9540_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1442b9540_34 *)v3->f0x1eb0_64;
    if (v4 == NULL) {
        return;
    }
    v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = (void *)v4->f0x4f8_64;
    v7 = v4->f0x4f0_32 - 1;
    v8 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & v7;
        v13 = v5 + (uint64_t)v12 * 400;
        v14 = movemask8x16(v_eq8x16(v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v13));
        if (v14 == 0) goto continue_1442b960b;
        v15 = v13 + 16;
        v16 = (uint16_t)v14;
        do {
            v17 = ctz32(v16);
            if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) != a2) goto continue_1442b9604;
            v18 = *(ptr_u *)(v5 + (uint64_t)(((v12 << 4) | v17) >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 24);
            if (v18 == NULL) {
                return;
            }
            v19 = (void *)v18 + 328;
            sub_14078bba0(v19);
            v18->f0x280_64 = 0;
            v18->f0x230_64 = a3->f0xe8_64;
            v18->f0x238_32 = 0xffffffff;
            v18->f0x245_8 = a3->f0xfd_8;
            v18->f0x23c_32 = a3->f0xf4_32;
            v18->f0x240_32 = a3->f0xf8_32;
            v18->f0x14c_32 = 0;
            if (__builtin_expect(!!(v1 == 2), 0)) {
                v20 = v18->f0xc_32;
                v18->f0x238_32 = v18->f0xf8_32;
                if (v20 == 0) {
                    return;
                }
                v21 = a4->f0x10_16;
                if (v21 == 0) {
                    return;
                }
                v22 = (void *)v18 + 336;
                v23 = (uint64_t)v18 + (uint64_t)v20 * 56 + 16;
                v24 = v21;
                v25 = (void *)v18 + 16;
                v26 = 0;
                for (;;) {
                    if (v24 != 0) {
                        v27 = (struct s_1442b9540_36 *)a4->f0x8_64;
                        v28 = *(uint32_u *)*(uint64_u *)v25;
                        v29 = v24;
                        v30 = v27;
                        do {
                            v31 = v29 >> 1;
                            v32 = (void *)v30 + (v31 << 4);
                            v33 = *(uint32_u *)v32;
                            v29 = v33 >= v28 ? v31 : ~v31 + v29;
                            v30 = (struct s_1442b9540_36 *)(v33 < v28 ? (uint64_t)v32 + 16 : (uint64_t)v30);
                        } while ((int64_t)v29 > 0);
                        if (__builtin_expect(!!((uint64_t)v30 != (uint64_t)v27 + ((uint32_t)v24 << 4) && v30->f0x0_32 == v28), 0)) {
                            v34 = (struct s_1442b9540_37 *)v30->f0x8_64;
                            if (v34 != NULL) {
                                sub_1403948d0(v34, &local_48);
                                if (local_48 != 0) {
                                    if (v34->f0x24_32 != 0xdbe0ee64) {
                                        v35 = v26 + 1;
                                        v18->f0x14c_32 = v35;
                                        v36 = *(v256_u *)v25;
                                        v37 = v22 + (uint64_t)(uint32_t)v26 * 56;
                                        *(v256_u *)(v37 + 24) = *(v256_u *)(v25 + 24);
                                        *(v256_u *)v37 = v36;
                                        *(uint32_u *)(v37 + 48) = *(uint32_u *)(v37 + 36);
                                        v26 = v35;
                                    }
                                }
                            }
                        }
                    }
                    v25 = v25 + 56;
                    if ((uint64_t)v25 == v23) {
                        return;
                    }
                    v24 = a4->f0x10_16;
                }
            }
            if (v1 != 1) {
                if (__builtin_expect(!!(v1 != 0), 0)) {
                    return;
                }
                v18->f0x238_32 = a3->f0xf0_32;
                v38 = a3->f0x4_32;
                if (v38 != 0) {
                    v39 = (uint64_t)v38 * 56;
                    v40 = (void *)a3 + 8;
                    v41 = (void *)v18 + 336;
                    v42 = 1;
                    v43 = NULL;
                    do {
                        v18->f0x14c_32 = v42;
                        v44 = (uint64_t)v40 + (uint64_t)v43;
                        v45 = *(v256_u *)v44;
                        v46 = (uint64_t)v41 + (uint64_t)v43;
                        *(v256_u *)(v46 + 24) = *(v256_u *)(v44 + 24);
                        *(v256_u *)v46 = v45;
                        v43 = v43 + 56;
                        v42 = v42 + 1;
                    } while (v39 != (uint64_t)v43);
                }
                sub_142c7a920(v19, a4, 1); return;
            }
            v47 = v18->f0xc_32;
            v18->f0x238_32 = v18->f0xf8_32;
            if (v47 == 0) {
                return;
            }
            v48 = a4->f0x10_16;
            if (v48 == 0) {
                return;
            }
            v49 = (void *)v18 + 336;
            v50 = (uint64_t)v18 + (uint64_t)v47 * 56 + 16;
            v51 = v48;
            v52 = (void *)v18 + 16;
            v53 = 0;
            for (;;) {
                if (__builtin_expect(!!(v51 != 0), 0)) {
                    v54 = (struct s_1442b9540_36 *)a4->f0x8_64;
                    v55 = *(uint32_u *)*(uint64_u *)v52;
                    v56 = v51;
                    v57 = v54;
                    do {
                        v58 = v56 >> 1;
                        v59 = (void *)v57 + (v58 << 4);
                        v60 = *(uint32_u *)v59;
                        v56 = v60 >= v55 ? v58 : ~v58 + v56;
                        v57 = (struct s_1442b9540_36 *)(v60 < v55 ? (uint64_t)v59 + 16 : (uint64_t)v57);
                    } while ((int64_t)v56 > 0);
                    if ((uint64_t)v57 != (uint64_t)v54 + ((uint32_t)v51 << 4) && v57->f0x0_32 == v55) {
                        v61 = (struct s_1442b9540_37 *)v57->f0x8_64;
                        if (v61 != NULL) {
                            sub_1403948d0(v61, &local_44);
                            if (local_44 != 0 && v61->f0x24_32 != 0xdbe0ee64) {
                                v62 = v53 + 1;
                                v18->f0x14c_32 = v62;
                                v63 = *(v256_u *)v52;
                                v64 = v49 + (uint64_t)(uint32_t)v53 * 56;
                                *(v256_u *)(v64 + 24) = *(v256_u *)(v52 + 24);
                                *(v256_u *)v64 = v63;
                                v53 = v62;
                            }
                        }
                    }
                }
                v52 = v52 + 56;
                if ((uint64_t)v52 == v50) {
                    return;
                }
                v51 = a4->f0x10_16;
            }
        continue_1442b9604:
            v65 = (v16 - 1) & v16;
            v16 = v65;
        } while (v16 != 0);
    continue_1442b960b:
        v11 = v12 + 1;
    }
}

void sub_1442b9960(struct s_1442b9960_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v8, v9, v10, v11;
    uint64_t v4, v5, v7;
    int32_t v6, v12;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)a2;
        if (v2 != 0xd30a036b && v2 != 0x145d767b) {
            v3 = v1;
        } else {
            v4 = a1->f0x2c_32;
            v5 = 0;
            v3 = v1;
            do {
                v6 = v5 + v4 + 1;
                v7 = (int64_t)v6 * 1717986919;
                if (*(uint32_u *)((void *)a1 + ((int64_t)(int32_t)(v6 - ((uint32_t)((int64_t)v7 >> 33) + (uint32_t)(v7 >> 63)) * 5) << 3)) == 0xd424b9ea) {
                    v8 = v3 - 1;
                    a1->f0x30_32 = v8;
                    v9 = a1->f0x28_32;
                    a1->f0x28_32 = v9 != 0 ? v9 - 1 : 4;
                    v3 = v8;
                } else {
                    v5 = (uint32_t)v5 + 1;
                }
            } while ((uint32_t)v5 < v3);
        }
        if ((int32_t)v3 >= 5) {
            return;
        }
        v10 = v3;
    } else {
        v10 = 0;
    }
    v11 = a1->f0x28_32;
    v12 = v11 == 4 ? 0 : v11 + 1;
    *(uint64_u *)((void *)a1 + ((int64_t)v12 << 3)) = *(uint64_u *)a2;
    a1->f0x28_32 = v12;
    a1->f0x30_32 = v10 + 1;
    return;
}

void sub_1442b9a20(struct s_1442b9a20_0 *a1, struct s_1442b9a20_1 *a2, struct s_1420bf680_1 *a3, struct s_1442b9a20_3 *a4)
{
    uint32_t v1, v3, v5, v7, v9, v10, v11;
    struct s_1442b9a20_32 *v2;
    uint64_t v4;
    struct s_1442b9a20_34 *v6;
    struct s_1442b9a20_35 *v8;
    void *v12, *v13;

    v1 = a2->f0x0_32;
    v2 = (struct s_1442b9a20_32 *)a2->f0x20_64;
    if (v1 - 3 < 2 || (v1 == 2 && a4->f0x105_8 == 0)) {
        if (v1 == 3 || v2->f0x4_32 == 1) {
            v3 = *(uint32_u *)(sub_144ecff10(a1->f0x8_64) + 156);
            v4 = sub_1451cada0(v3);
            if (v4 == 0) {
                v5 = v1;
            } else {
                sub_140de80f0(v4 + 2240);
                v5 = a2->f0x0_32;
            }
        } else {
            v5 = v1;
        }
        a4->f0x294_8 = 1;
        if (v5 == 3) {
            sub_1420bf680(a1, a3, a4, 1);
        }
        v6 = (struct s_1442b9a20_34 *)a2->f0x10_64;
        if (v6 == NULL || v6->f0x4_32 != 7) {
            return;
        }
        v7 = a1->f0x48_32;
        if (v7 == 0x1ffff) {
            return;
        }
        v8 = *(ptr_u *)&g_14abbe940;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v7 ^ v10) > 0x1ffff) {
            return;
        }
        v11 = v8->f0x30_32;
        if ((v10 & v11) != v11) {
            return;
        }
        v12 = (void *)v8->f0x0_64;
        if (v12 != NULL) {
            v13 = v12 + v9 * v8->f0x8_32;
            if ((uint8_t)sub_1450e1330(*(uint64_u *)(v13 + 40), 21) != 0) {
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1412e22d0)(*(uint64_u *)(v13 + 840), 21)   != 0) {
                    sub_1412f69b0(v13, 0.0, 1, 0); return;
                }
            }
        }
    } else if (v1 == 1) {
        a4->f0x294_8 = 0;
    }
    return;
}

int32_t sub_1442b9b70(struct s_144ecff10_0 *a1)
{
    uint64_t v1, v16;
    uint32_t v2, v5, v7, v9, v10;
    struct s_1442b9b70_33 *v3;
    uint8_t v4;
    struct s_1442b9b70_34 *v6;
    struct s_1442b9b70_35 *v8;
    void *v11;
    struct s_1442b9b70_36 *v12;
    struct s_1442b9b70_37 *v13;
    struct s_1442b9b70_38 *v14;
    struct s_1442b9b70_39 *v15;
    struct s_1442b9b70_40 *v17;

    v1 = sub_144ecff10(a1) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1442b9b70_33 *)sub_1450e1520(v2);
    if (v3 == NULL) {
    L_b17:
        v4 = 0;
        v5 = (uint32_t)((uint8_t)sub_144f566d0(*(uint32_u *)v1) | v4) << 1;
        return v5;
    }
    v6 = (struct s_1442b9b70_34 *)v3->f0x88_64;
    if (v6 == NULL) {
        v4 = 0;
        v5 = (uint32_t)((uint8_t)sub_144f566d0(*(uint32_u *)v1) | v4) << 1;
        return v5;
    }
    v7 = v6->f0x18_32;
    if (v7 == 0x1ffff) {
        v4 = 0;
        v5 = (uint32_t)((uint8_t)sub_144f566d0(*(uint32_u *)v1) | v4) << 1;
        return v5;
    }
    v8 = *(ptr_u *)&g_14abbe2e8;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        v4 = 0;
        v5 = (uint32_t)((uint8_t)sub_144f566d0(*(uint32_u *)v1) | v4) << 1;
        return v5;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        v4 = 0;
        v5 = (uint32_t)((uint8_t)sub_144f566d0(*(uint32_u *)v1) | v4) << 1;
        return v5;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        v4 = 0;
        v5 = (uint32_t)((uint8_t)sub_144f566d0(*(uint32_u *)v1) | v4) << 1;
        return v5;
    }
    v12 = (struct s_1442b9b70_36 *)sub_14523f870(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
    if (v12 == NULL) {
        v4 = 0;
        v5 = (uint32_t)((uint8_t)sub_144f566d0(*(uint32_u *)v1) | v4) << 1;
        return v5;
    }
    v13 = (struct s_1442b9b70_37 *)v12->f0x780_64;
    if (v13 == NULL) {
        v4 = 0;
        v5 = (uint32_t)((uint8_t)sub_144f566d0(*(uint32_u *)v1) | v4) << 1;
        return v5;
    }
    v14 = (struct s_1442b9b70_38 *)v13->f0x10_64;
    v15 = (struct s_1442b9b70_39 *)v13->f0x28_64;
    v16 = sub_1450aa5d0(v2, 1);
    if (v15 == NULL || v15->f0x4_32 != 15) {
        if (v14 == NULL || v14->f0x4_32 != 15) {
            if ((uint8_t)v16 == 0) {
                v4 = 0;
                v5 = (uint32_t)((uint8_t)sub_144f566d0(*(uint32_u *)v1) | v4) << 1;
                return v5;
            }
        } else if (((uint8_t)v16 | (uint8_t)sub_1450aae20(v13->f0xc4_32)) == 0) goto L_b17;
    }
    v17 = (struct s_1442b9b70_40 *)sub_144f3a1d0(*(uint32_u *)v1);
    if (v17 != NULL) {
        v4 = v17->f0x644_32 != 0;
        v5 = (uint32_t)((uint8_t)sub_144f566d0(*(uint32_u *)v1) | v4) << 1;
        return v5;
    }
    v4 = 0;
    v5 = (uint32_t)((uint8_t)sub_144f566d0(*(uint32_u *)v1) | v4) << 1;
    return v5;
}

void sub_1442b9ca0(struct s_1442b9ca0_0 *a1, struct s_143676dc0_1 *a2, void *a3, void *a4)
{
    bool v1, v2;
    void *v3, *v4, *v7, *v8;
    struct s_1442b9ca0_32 *v5;
    struct s_1442b9ca0_33 *v6;
    uint8_t local_69[1];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a3 == NULL;
    if (!v1) {
        *(uint64_u *)a3 = 0;
    }
    v2 = a4 == NULL;
    if (!v2) {
        *(uint64_u *)a4 = 0;
    }
    v3 = (void *)a1->f0x58_64;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v4 = (void *)sub_143676dc0(v3, a2, local_68);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1442b9ca0_32 *)sub_1420c0160(v4);
    if (v5 == NULL) {
        v6 = (struct s_1442b9ca0_33 *)sub_1420c01d0(v4);
        if (v6 == NULL) {
            return;
        }
        if (!v2) {
            *(uint64_u *)a4 = sub_1417385f0(v6->f0x8_32, v6->f0xc_32);
        }
        if (v1) {
            return;
        }
        v7 = (void *)a1->f0x58_64;
        *(ptr_u *)local_48 = local_69;
        *(ptr_u *)&local_48[16] = (void *)sub_140004380;
        *(ptr_u *)&local_48[8] = (void *)sub_1442b9da0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        v8 = (void *)sub_143676dc0(v7, a2, local_48);
        if (v8 == NULL) {
            return;
        }
        v5 = (struct s_1442b9ca0_32 *)sub_1420c0160(v8);
        if (v5 == NULL) {
            return;
        }
    } else if (v1) {
        return;
    }
    *(uint64_u *)a3 = sub_1410933e0(v5->f0x8_32, v5->f0xc_32);
    return;
}

int8_t sub_1442b9da0(uint64_t a1, void *a2)
{
    bool v1;

    v1 = sub_1420c01d0(a2) == 0;
    return v1;
}

uint64_t sub_1442b9dc0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (*(uint8_t *)a1 != 1) {
        return VCALL(a2, 3)(a2, 0x9ebe945d);
    }
    v1 = VCALL(a2, 4)(a2, &local_c);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0x9ebe945d);
}

uint64_t sub_1442b9e10(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (*(uint8_t *)a1 != 1) {
        return VCALL(a2, 3)(a2, 0xcdcd1788);
    }
    v1 = VCALL(a2, 4)(a2, &local_c);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0xcdcd1788);
}

void sub_1442b9e60(struct s_1442b9e60_0 *a1, struct s_14534af80_0 *a2)
{
    struct s_1442b9e60_32 *v1, *v2;
    bool v3, v5;
    uint8_t v4, v6;
    uint32_t v7;
    uint64_t v8;
    struct s_1402191e0_0 *v9;

    v1 = (struct s_1442b9e60_32 *)sub_14089add0(a2);
    v2 = (struct s_1442b9e60_32 *)a1->f0x58_64;
    if (v2 == v1) {
        return;
    }
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = v2->f0x38_16 != 0;
    }
    v5 = v1 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v6 = v1->f0x38_16 != 0;
    }
    if ((v4 | v6) != 1) {
        a1->f0x58_64 = (uint64_t)v1;
        return;
    }
    v7 = *(uint32_u *)(sub_144ecff10(a1->f0x8_64) + 156);
    v8 = sub_144e6ea40(v7);
    if (v8 == 0) {
        a1->f0x58_64 = (uint64_t)v1;
        return;
    }
    v9 = (struct s_1402191e0_0 *)sub_144e6e9f0(v8);
    if (!v3) {
        sub_1410a6840(v2->f0x30_64, v2->f0x38_16, v9);
    }
    if (!v5) {
        sub_145e06db0(v1->f0x30_64, v1->f0x38_16, v9);
    }
    a1->f0x58_64 = (uint64_t)v1;
    return;
}

void sub_1442b9f10(struct s_1442b9f10_0 *a1, struct s_1442b9f10_1 *a2, struct s_1442b9f10_2 *a3)
{
    struct s_1401ea9a0_0 *v1;
    struct s_1442b9f10_32 *v2;
    uint8_t local_128[258];

    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, a2);
    sub_14365e920(a1->f0x60_64 + 80, local_128, a3, 0);
    v1 = (struct s_1401ea9a0_0 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1442b9f10_32 *)sub_1401ea9a0(v1);
        if (v2 != NULL) {
            a3->f0x8_32 = v2->f0x8_32;
            a3->f0xc_32 = v2->f0xc_32;
            a3->f0x10_32 = v2->f0x10_32;
            a3->f0x14_32 = v2->f0x14_32;
            a3->f0x18_32 = v2->f0x18_32;
            a3->f0x1c_32 = v2->f0x1c_32;
            a3->f0x20_32 = v2->f0x20_32;
            a3->f0x24_32 = v2->f0x24_32;
            a3->f0x28_32 = v2->f0x28_32;
            a3->f0x2c_32 = v2->f0x2c_32;
            a3->f0x30_32 = v2->f0x30_32;
            a3->f0x34_32 = v2->f0x34_32;
            a3->f0x44_32 = v2->f0x44_32;
            a3->f0x48_32 = v2->f0x48_32;
            a3->f0x4c_32 = v2->f0x4c_32;
        }
    }
    return;
}
