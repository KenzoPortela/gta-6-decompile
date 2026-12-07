#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141c77200.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/system/system_14437a200.h"
#include "americas/src/sub_story/game/system/system_14437a640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145e0dec0.h"

void sub_141c77200(struct s_141c77200_0 *a1)
{
    struct s_141c77200_32 *v1;
    uint32_t v2, v4, v5, v6, v11, v13, v15;
    void *v3, *v10, *v12;
    uint64_t v7, v8, v9, v14;
    uint64_t local_60;
    uint8_t local_58[16];

    sub_141c785f0(a1);
    v1 = (struct s_141c77200_32 *)sub_14045af80(*(uint64_u *)&g_14ab7ef10);
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x10_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    local_60 = v7;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (__builtin_expect(!!(v8 == v7), 0)) {
        return;
    }
    local_60 = local_60 + 16;
    v9 = v8 + 16;
    do {
        v10 = v3 + v9;
        sub_141c77cc0(a1, local_58, v10);
        v11 = *(uint32_u *)&local_58[12];
        v12 = v10 + 8;
        *(uint64_u *)((uint64_t)(v11 & 0xf) * 0x8220 + ((uint64_t)(v11 >> 4) * 0x82210 + *(uint64_u *)local_58) + 0x8228) = *(uint64_u *)v10;
        sub_141c77cc0(a1, local_58, v10);
        v13 = *(uint32_u *)&local_58[12];
        if ((uint8_t)sub_1459536f0((uint64_t)(v13 & 0xf) * 0x8220 + ((uint64_t)(v13 >> 4) * 0x82210 + *(uint64_u *)local_58) + 24, v12) == 0) {
            v14 = sub_141c773d0(a1->f0x0_32, a1->f0x10_64, *(uint64_u *)v10);
            if ((uint32_t)v14 != -1) {
                sub_141c77ae0(a1, (uint32_t)v14);
            }
        }
        if (v5 == v4) {
            v15 = v4;
            goto continue_b15;
        }
        v15 = v5 + 1;
        for (;;) {
            if (v15 >= v4) {
                if (__builtin_expect(!!(v15 == v4), 1)) {
                    v15 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) break;
            v15 = v15 + 1;
        }
    continue_b15:
        v9 = (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf) * 24 + 16;
        v5 = v15;
    } while (v9 != local_60);
    return;
}

int32_t sub_141c773d0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = (uint32_t)a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 0x82210;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v8 + (uint64_t)v10 * 0x8220) == a3) {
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

void sub_141c77460(struct s_141c77460_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v17, v18, v24, v25, v26, v31, v32, v33, v34, v41, v43, v45,
        v47;
    uint128_t v2, v6;
    void *v5, *v8, *v16, *v29, *v36, *v37, *v39, *v40, *v44, *v46;
    bool v12;
    uint64_t v13, v14, v15, v21, v22, v23, v27, v28, v30, v35, v38;
    struct class_1463ce850 *v19;
    struct s_141c77460_32 *v20;
    struct s_141c77460_33 *v42;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[12];

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = a2 - 1;
    v2 = (uint8_t)a4 & 0x7f;
    v3 = a4 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a3 + (uint64_t)v4 * 2064;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (v10 << 7)) != a4) goto continue_141c774d0;
                v11 = (v4 << 4) | v10;
                v12 = v11 == -1;
                v13 = v12 ? 0 : (v12 ? 0 : ((v10 & 0xf) << 7) + ((uint64_t)a3 + (uint64_t)(v11 >> 4) * 2064) + 16) + 8;
                if (v12) {
                    return;
                }
                v14 = (uint64_t)a4 << 32;
                v15 = 0;
                do {
                    v16 = (void *)(v13 + v15 * 24);
                    v17 = *(uint32_u *)v16;
                    v18 = *(uint32_u *)(v16 + 4);
                    if ((v17 | v18) == 0) goto continue_b27;
                    v19 = *(ptr_u *)&g_14a9b1b48;
                    v20 = (struct s_141c77460_32 *)v19->vt->vf13(v19, v17, v18);
                    if (v20 == NULL) goto continue_b27;
                    v21 = v14 | v15;
                    v22 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
                    v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
                    v24 = (uint32_t)(v23 >> 33) ^ (uint32_t)v23;
                    for (;;) {
                        v25 = a1->f0x0_32;
                        if (v25 == 0) goto continue_b29;
                        v26 = v25 - 1;
                        v27 = a1->f0x8_64;
                        v28 = v26 & v24;
                        v29 = (void *)(v27 + v28 * 2080);
                        v30 = *(uint64_u *)v29;
                        if (v30 != v21) {
                            while (v30 != 0) {
                                v28 = ((uint32_t)(((uint64_t)v29 - v27 + 2080) >> 5) * 0xc0fc0fc1) & v26;
                                v29 = (void *)(v27 + v28 * 2080);
                                v30 = *(uint64_u *)v29;
                                if (v30 == v21) goto L_b32;
                            }
                            if (a1->f0x4_32 == v25 * 75 / 100) goto continue_b29;
                            a1->f0x4_32 = a1->f0x4_32 + 1;
                            v27 = a1->f0x8_64;
                            *(uint64_u *)v29 = v21;
                            v31 = a1->f0x0_32;
                            v32 = (uint32_t)(((uint64_t)v29 - v27) >> 5) * 0xc0fc0fc1;
                            if (__builtin_expect(!!(v31 == v32), 1)) {
                                v33 = v32;
                            } else {
                                v33 = v32;
                                for (;;) {
                                    if (*(uint64_u *)(v27 + (uint64_t)v33 * 2080) != 0) break;
                                    v34 = v33 + 1;
                                    if (v31 == v34) {
                                        v33 = v31;
                                        break;
                                    }
                                    v33 = v34;
                                }
                            }
                            v35 = v33;
                            v36 = (void *)(v27 + v35 * 2080);
                            v37 = v36 + 32;
                            *(uint128_u *)(v36 + 8) = 0;
                            *(ptr_u *)(v36 + 24) = v37;
                            *(uint32_u *)(v36 + 16) = 128;
                            *(uint32_u *)v37 = 0;
                            *(uint32_u *)(v36 + 48) = 0;
                            *(uint32_u *)(v36 + 64) = 0;
                            *(uint32_u *)(v36 + 80) = 0;
                            *(uint32_u *)(v36 + 96) = 0;
                            *(uint32_u *)(v36 + 112) = 0;
                            *(uint32_u *)(v36 + 128) = 0;
                            *(uint32_u *)(v36 + 144) = 0;
                            *(uint32_u *)(v36 + 160) = 0;
                            *(uint32_u *)(v36 + 176) = 0;
                            *(uint32_u *)(v36 + 192) = 0;
                            *(uint32_u *)(v36 + 208) = 0;
                            *(uint32_u *)(v36 + 224) = 0;
                            *(uint32_u *)(v36 + 240) = 0;
                            *(uint32_u *)(v36 + 256) = 0;
                            *(uint32_u *)(v36 + 272) = 0;
                            *(uint32_u *)(v36 + 288) = 0;
                            *(uint32_u *)(v36 + 304) = 0;
                            *(uint32_u *)(v36 + 320) = 0;
                            *(uint32_u *)(v36 + 336) = 0;
                            *(uint32_u *)(v36 + 352) = 0;
                            *(uint32_u *)(v36 + 368) = 0;
                            *(uint32_u *)(v36 + 384) = 0;
                            *(uint32_u *)(v36 + 400) = 0;
                            *(uint32_u *)(v36 + 416) = 0;
                            *(uint32_u *)(v36 + 432) = 0;
                            *(uint32_u *)(v36 + 448) = 0;
                            *(uint32_u *)(v36 + 464) = 0;
                            *(uint32_u *)(v36 + 480) = 0;
                            *(uint32_u *)(v36 + 496) = 0;
                            *(uint32_u *)(v36 + 512) = 0;
                            *(uint32_u *)(v36 + 528) = 0;
                            *(uint32_u *)(v36 + 544) = 0;
                            *(uint32_u *)(v36 + 560) = 0;
                            *(uint32_u *)(v36 + 576) = 0;
                            *(uint32_u *)(v36 + 592) = 0;
                            *(uint32_u *)(v36 + 608) = 0;
                            *(uint32_u *)(v36 + 624) = 0;
                            *(uint32_u *)(v36 + 640) = 0;
                            *(uint32_u *)(v36 + 656) = 0;
                            *(uint32_u *)(v36 + 672) = 0;
                            *(uint32_u *)(v36 + 688) = 0;
                            *(uint32_u *)(v36 + 704) = 0;
                            *(uint32_u *)(v36 + 720) = 0;
                            *(uint32_u *)(v36 + 736) = 0;
                            *(uint32_u *)(v36 + 752) = 0;
                            *(uint32_u *)(v36 + 768) = 0;
                            *(uint32_u *)(v36 + 784) = 0;
                            *(uint32_u *)(v36 + 800) = 0;
                            *(uint32_u *)(v36 + 816) = 0;
                            *(uint32_u *)(v36 + 832) = 0;
                            *(uint32_u *)(v36 + 848) = 0;
                            *(uint32_u *)(v36 + 864) = 0;
                            *(uint32_u *)(v36 + 880) = 0;
                            *(uint32_u *)(v36 + 896) = 0;
                            *(uint32_u *)(v36 + 912) = 0;
                            *(uint32_u *)(v36 + 928) = 0;
                            *(uint32_u *)(v36 + 944) = 0;
                            *(uint32_u *)(v36 + 960) = 0;
                            *(uint32_u *)(v36 + 976) = 0;
                            *(uint32_u *)(v36 + 992) = 0;
                            *(uint32_u *)(v36 + 1008) = 0;
                            *(uint32_u *)(v36 + 1024) = 0;
                            *(uint32_u *)(v36 + 1040) = 0;
                            *(uint32_u *)(v36 + 1056) = 0;
                            *(uint32_u *)(v36 + 1072) = 0;
                            *(uint32_u *)(v36 + 1088) = 0;
                            *(uint32_u *)(v36 + 1104) = 0;
                            *(uint32_u *)(v36 + 1120) = 0;
                            *(uint32_u *)(v36 + 1136) = 0;
                            *(uint32_u *)(v36 + 1152) = 0;
                            *(uint32_u *)(v36 + 1168) = 0;
                            *(uint32_u *)(v36 + 1184) = 0;
                            *(uint32_u *)(v36 + 1200) = 0;
                            *(uint32_u *)(v36 + 1216) = 0;
                            *(uint32_u *)(v36 + 1232) = 0;
                            *(uint32_u *)(v36 + 1248) = 0;
                            *(uint32_u *)(v36 + 1264) = 0;
                            *(uint32_u *)(v36 + 1280) = 0;
                            *(uint32_u *)(v36 + 1296) = 0;
                            *(uint32_u *)(v36 + 1312) = 0;
                            *(uint32_u *)(v36 + 1328) = 0;
                            *(uint32_u *)(v36 + 1344) = 0;
                            *(uint32_u *)(v36 + 1360) = 0;
                            *(uint32_u *)(v36 + 1376) = 0;
                            *(uint32_u *)(v36 + 1392) = 0;
                            *(uint32_u *)(v36 + 1408) = 0;
                            *(uint32_u *)(v36 + 1424) = 0;
                            *(uint32_u *)(v36 + 1440) = 0;
                            *(uint32_u *)(v36 + 1456) = 0;
                            *(uint32_u *)(v36 + 1472) = 0;
                            *(uint32_u *)(v36 + 1488) = 0;
                            *(uint32_u *)(v36 + 1504) = 0;
                            *(uint32_u *)(v36 + 1520) = 0;
                            *(uint32_u *)(v36 + 1536) = 0;
                            *(uint32_u *)(v36 + 1552) = 0;
                            *(uint32_u *)(v36 + 1568) = 0;
                            *(uint32_u *)(v36 + 1584) = 0;
                            *(uint32_u *)(v36 + 1600) = 0;
                            *(uint32_u *)(v36 + 1616) = 0;
                            *(uint32_u *)(v36 + 1632) = 0;
                            *(uint32_u *)(v36 + 1648) = 0;
                            *(uint32_u *)(v36 + 1664) = 0;
                            *(uint32_u *)(v36 + 1680) = 0;
                            *(uint32_u *)(v36 + 1696) = 0;
                            *(uint32_u *)(v36 + 1712) = 0;
                            *(uint32_u *)(v36 + 1728) = 0;
                            *(uint32_u *)(v36 + 1744) = 0;
                            *(uint32_u *)(v36 + 1760) = 0;
                            *(uint32_u *)(v36 + 1776) = 0;
                            *(uint32_u *)(v36 + 1792) = 0;
                            *(uint32_u *)(v36 + 1808) = 0;
                            *(uint32_u *)(v36 + 1824) = 0;
                            *(uint32_u *)(v36 + 1840) = 0;
                            *(uint32_u *)(v36 + 1856) = 0;
                            *(uint32_u *)(v36 + 1872) = 0;
                            *(uint32_u *)(v36 + 1888) = 0;
                            *(uint32_u *)(v36 + 1904) = 0;
                            *(uint32_u *)(v36 + 1920) = 0;
                            *(uint32_u *)(v36 + 1936) = 0;
                            *(uint32_u *)(v36 + 1952) = 0;
                            *(uint32_u *)(v36 + 1968) = 0;
                            *(uint32_u *)(v36 + 1984) = 0;
                            *(uint32_u *)(v36 + 2000) = 0;
                            *(uint32_u *)(v36 + 2016) = 0;
                            *(uint32_u *)(v36 + 2032) = 0;
                            *(uint32_u *)(v36 + 2048) = 0;
                            *(uint32_u *)(v36 + 2064) = 0;
                            break;
                        }
                        for (;;) {
                        L_b32:
                            if (__builtin_expect(!!(v25 == (uint32_t)v28), 1)) {
                                v38 = v25;
                                break;
                            }
                            v38 = (uint32_t)v28;
                            if (*(uint64_u *)(v27 + v38 * 2080) != 0) break;
                            v28 = (uint32_t)v28 + 1;
                        }
                        v35 = (uint32_t)v38;
                        break;
                    continue_b29:
                        local_78 = (uint64_t)v20;
                        sub_141c7ac70(a1, v25 << 1);
                        v20 = (struct s_141c77460_32 *)local_78;
                    }
                    v39 = (void *)(v27 + v35 * 2080);
                    v40 = v39 + 8;
                    if (__builtin_expect(!!(*(uint64_u *)v40 != (uint64_t)v20), 0)) {
                        v41 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                        v42 = *(ptr_u *)v40;
                        if (v42 != NULL) {
                            v43 = atomic_add32((uint64_t)&v42->f0x10_32, 0xffffffff);
                            if (v43 == 1) {
                                v44 = (void *)v42->f0x0_64;
                                local_70 = (uint64_t)v40;
                                local_78 = (uint64_t)v20;
                                VTCALL(v44, 0)(v42, 1, v44, v26);
                                v20 = (struct s_141c77460_32 *)local_78;
                                v40 = (void *)local_70;
                            }
                        }
                        *(ptr_u *)v40 = v20;
                    }
                    v45 = *(uint32_u *)(v16 + 12);
                    *(uint64_u *)local_68 = *(uint64_u *)(v16 + 16);
                    *(uint32_u *)&local_68[8] = v45;
                    sub_141c78860(v40, local_68);
                    v46 = (void *)a5;
                    *(uint8_t *)v46 = *(uint8_t *)v46 | (*(uint32_u *)(v39 + 20) != 0);
                continue_b27:
                    v15 = v15 + 1;
                } while (v15 != 5);
                return;
            continue_141c774d0:
                v47 = (v9 - 1) & v9;
                v9 = v47;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}

void sub_141c77ae0(struct s_141c77ae0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v21, v22;
    uint64_t v4, v6, v14, v16, v17, v19, v23, v26, v27;
    void *v5, *v7, *v18, *v24, *v25;
    uint128_t v8, v20;
    struct s_141c77ae0_32 *v13;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v6 = v4 * 0x82210;
        v5 = (void *)a1->f0x10_64;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, (v2 < v15 ? v11 : 0) + (v2 - v15) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 1)) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = (void *)v13 + 0x8220;
            }
            v17 = v3;
            v18 = v5 + (uint64_t)v2 * 0x82210;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v14);
            v19 = v17 * 0x8220 + (uint64_t)v18;
            *(uint64_u *)(v19 + 16) = v13->f0x0_64;
            sub_14437a640(v19 + 24, (void *)v13 + 8);
            *(uint64_u *)(v19 + 0x8228) = v13->f0x8218_64;
            v7 = (void *)(a1->f0x10_64 + v6);
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v16 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v22 = v16 - 1;
        if (v22 != (uint32_t)v14) {
            v23 = (uint32_t)v14;
            *(uint8_t *)(v7 + v23) = *(uint8_t *)(v7 + v22);
            v24 = v7 + (uint64_t)v22 * 0x8220;
            v25 = v7 + v23 * 0x8220;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)(v24 + 16);
            sub_14437a640(v25 + 24, v24 + 24);
            *(uint64_u *)(v25 + 0x8228) = *(uint64_u *)(v24 + 0x8228);
            v2 = v4;
            v3 = v22;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v27 = (uint64_t)v2 * 0x82210 + (uint64_t)v5;
    v26 = v3;
    *(uint8_t *)(v26 + v27) = 128;
    sub_145e0dec0(v26 * 0x8220 + v27 + 24);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_141c77cc0(struct s_141c77cc0_0 *a1, struct s_141c77cc0_1 *a2, void *a3)
{
    uint128_t xmm8;
    void *v1, *v4, *v11, *v14, *v27, *v32, *v42, *v47, *v48, *v50, *v51, *v52, *v62, *v63, *v64, *v65,
        *v66, *v68, *v70, *v71, *v80, *v103, *v105;
    uint128_t v2, v12, v59, v85, v90, v92;
    uint32_t v3, v5, v6, v7, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30, v33, v43, v53, v54, v56, v60, v67, v69, v78, v93, v100, v104, v107, v109, v111, v112,
        v114, v115;
    uint64_t v8, v31, v34, v35, v36, v37, v38, v39, v40, v41, v44, v45, v46, v49, v57, v58, v61, v72,
        v73, v74, v75, v76, v77, v81, v82, v87, v95, v96, v97, v98, v99, v101, v108, v110;
    uint8_t v9, v55;
    bool v79;
    v256_t v83, v84, v86, v88, v89, v91;
    struct s_141c77cc0_32 *v94;
    struct s_145953f70_0 *v102;
    struct s_141c77cc0_33 *v106;
    struct s_141c77cc0_34 *v113;

    v1 = (void *)a1 + 32;
    v2 = v_eq32x4(xmm8, xmm8);
    for (;;) {
        v3 = a1->f0x0_32;
        v4 = (void *)a1->f0x10_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v8 = *(uint64_u *)a3;
            v7 = v3 - 1;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = ((uint32_t)v8 >> 7) & v7;
            for (;;) {
                v11 = v4 + (uint64_t)v10 * 0x82210;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v14 + (uint64_t)v16 * 0x8220) != v8) goto continue_141c77db8;
                        v17 = v3 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v20 >> 4) * 0x82210 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b80;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b80:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v4;
                        return;
                    continue_141c77db8:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v7;
            }
            v24 = a1->f0x4_32;
            if (v24 != v3 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v11 + v25) = v9;
                v26 = (v10 << 4) | v25;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v28 = a1->f0x0_32 << 4;
                v27 = (void *)a1->f0x10_64;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 0x82210 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                v31 = (uint64_t)(v29 & 0xf) * 0x8220 + ((uint64_t)(v29 >> 4) * 0x82210 + (uint64_t)v27);
                v32 = (void *)(v31 + 40);
                *(uint64_u *)(v31 + 16) = *(uint64_u *)a3;
                *(ptr_u *)(v31 + 32) = v32;
                *(uint64_u *)(v31 + 24) = 16;
                *(uint64_u *)v32 = 0;
                *(uint64_u *)(v31 + 2120) = 0;
                *(uint64_u *)(v31 + 4200) = 0;
                *(uint64_u *)(v31 + 6280) = 0;
                *(uint64_u *)(v31 + 8360) = 0;
                *(uint64_u *)(v31 + 0x28c8) = 0;
                *(uint64_u *)(v31 + 0x30e8) = 0;
                *(uint64_u *)(v31 + 0x3908) = 0;
                *(uint64_u *)(v31 + 0x4128) = 0;
                *(uint64_u *)(v31 + 0x4948) = 0;
                *(uint64_u *)(v31 + 0x5168) = 0;
                *(uint64_u *)(v31 + 0x5988) = 0;
                *(uint64_u *)(v31 + 0x61a8) = 0;
                *(uint64_u *)(v31 + 0x69c8) = 0;
                *(uint64_u *)(v31 + 0x71e8) = 0;
                *(uint64_u *)(v31 + 0x7a08) = 0;
                *(uint64_u *)(v31 + 0x8228) = 0;
                break;
            }
            v5 = v24;
            v6 = v3;
        }
        v33 = v5 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = (v38 >> 16) | v38;
        v40 = v39 + 1;
        v41 = v40 >> 4;
        if (v39 < 31) {
            v42 = v1;
            v43 = 1;
        } else {
            v42 = (void *)sub_144d9c140(16, v41 * 0x82210);
            v43 = (uint32_t)(v40 >> 4);
        }
        v44 = (uint64_t)v6 * 0x82210 + (uint64_t)v4;
        a1->f0x10_64 = (uint64_t)v42;
        a1->f0x0_32 = v43;
        v45 = v41 * 0x82210;
        v46 = 0;
        do {
            *(uint64_u *)(v42 + v46) = 0x8080808080808080;
            *(uint64_u *)(v42 + v46 + 8) = 0x8080808080808080;
            v46 = v46 + 0x82210;
        } while (v45 != v46);
        if (v6 != 0) {
            v47 = v4;
            do {
                v48 = v47 + 16;
                v49 = 0;
                do {
                    v50 = v47 + v49;
                    if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b17;
                    v51 = v48 + v49 * 0x8220;
                    v52 = v51 + 24;
                    v53 = a1->f0x0_32;
                    v54 = *(uint64_u *)v51;
                    v56 = (v53 - 1) & (v54 >> 7);
                    v55 = (uint8_t)v54 & 0x7f;
                    v57 = v53;
                    do {
                        v58 = a1->f0x10_64 + (uint64_t)v56 * 0x82210;
                        v59 = *(uint128_t *)v58;
                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                        if (v60 == 0) goto continue_b53;
                        v61 = ctz32(v60);
                        *(uint8_t *)(v58 + v61) = v55;
                        v62 = (void *)(v58 + v61 * 0x8220);
                        v63 = v62 + 40;
                        *(uint64_u *)(v62 + 16) = *(uint64_u *)v51;
                        v64 = v62 + 32;
                        *(ptr_u *)v64 = v63;
                        v65 = v62 + 24;
                        *(uint64_u *)v65 = 16;
                        *(uint64_u *)v63 = 0;
                        *(uint64_u *)(v62 + 2120) = 0;
                        *(uint64_u *)(v62 + 4200) = 0;
                        *(uint64_u *)(v62 + 6280) = 0;
                        *(uint64_u *)(v62 + 8360) = 0;
                        *(uint64_u *)(v62 + 0x28c8) = 0;
                        *(uint64_u *)(v62 + 0x30e8) = 0;
                        *(uint64_u *)(v62 + 0x3908) = 0;
                        *(uint64_u *)(v62 + 0x4128) = 0;
                        *(uint64_u *)(v62 + 0x4948) = 0;
                        *(uint64_u *)(v62 + 0x5168) = 0;
                        *(uint64_u *)(v62 + 0x5988) = 0;
                        *(uint64_u *)(v62 + 0x61a8) = 0;
                        *(uint64_u *)(v62 + 0x69c8) = 0;
                        *(uint64_u *)(v62 + 0x71e8) = 0;
                        *(uint64_u *)(v62 + 0x7a08) = 0;
                        v66 = v51 + 12;
                        v67 = *(uint32_u *)v66;
                        v68 = v51 + 8;
                        v69 = *(uint32_u *)v68;
                        if (((v69 == 16) & (v67 != 0)) != 1) {
                            *(uint32_u *)v65 = v69;
                            *(uint32_u *)(v62 + 28) = v67;
                            *(uint32_u *)v66 = 0;
                            *(ptr_u *)v64 = v63;
                            v70 = v51 + 16;
                            v71 = *(ptr_u *)v70;
                            if (__builtin_expect(!!(v52 != v71), 0)) {
                                *(ptr_u *)v64 = v71;
                                *(ptr_u *)v70 = v52;
                            }
                            *(uint32_u *)v68 = 16;
                        } else {
                            v72 = mulhi_u64((uint64_t)v67 * 100 + 74, 0x369d0369d0369d1) - 1;
                            v73 = (v72 >> 1) | v72;
                            v74 = (v73 >> 2) | v73;
                            v75 = (v74 >> 4) | v74;
                            v76 = (v75 >> 8) | v75;
                            v77 = (v76 >> 16) | v76;
                            v78 = ((uint32_t)(v77 >> 32) | (uint32_t)v77) + 1;
                            v79 = v78 < 17;
                            if (__builtin_expect(!!(!v79), 1)) {
                                *(ptr_u *)v64 = v63;
                                *(uint32_u *)v65 = 16;
                                v80 = (void *)sub_144d9c140(8, (uint64_t)v78 * 2080);
                                if (__builtin_expect(!!(v80 == NULL), 0)) {
                                    v80 = v63;
                                }
                                *(ptr_u *)v64 = v80;
                                *(uint32_u *)v65 = v78;
                                v63 = v80;
                            }
                            v81 = v79 ? 16 : v78;
                            v82 = (v81 + 3) & 0xfffffffffffffffc;
                            v83 = zext256_64(v81 - 1);
                            v84 = v_shuffle64x4(v83, v83, 0, 0, 0, 0);
                            v85 = trunc128_256(v84) ^ u128(0x8000000000000000, 0x8000000000000000);
                            v86 = xor256(v84, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v87 = 0;
                            do {
                                v88 = v_shuffle64x4(zext256_64(v87), zext256_64(v87), 0, 0, 0, 0);
                                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v88) ^ u128(0x8000000000000000, 0x8000000000000000), v85) & 1) != 0) {
                                    *(uint64_u *)v63 = 0;
                                }
                                v89 = or256(v88, v256(0x3, 0x2, 0x1, 0x0));
                                v90 = v_sgt64x2(trunc128_256(v89) ^ u128(0x8000000000000000, 0x8000000000000000), v85);
                                if (((uint8_t)((v2 ^ v_shuffle32x4(v90, v90, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                                    *(uint64_u *)(v63 + 2080) = 0;
                                }
                                v91 = v_sgt64x4(xor256(v89, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86);
                                v92 = extract64_256(v91, 128);
                                if (((uint8_t)((v2 ^ v_shuffle64x2(v92, v92, 0, 0)) >> 64) & 1) != 0) {
                                    *(uint64_u *)(v63 + 4160) = 0;
                                }
                                if (((uint8_t)((v2 ^ v_shuffle32x4(extract128_256(v91, 128), extract128_256(v91, 128), 2, 2, 2, 2)) >> 96) & 1) != 0) {
                                    *(uint64_u *)(v63 + 6240) = 0;
                                }
                                v87 = v87 + 4;
                                v63 = v63 + 8320;
                            } while (v82 != v87);
                            v93 = *(uint32_u *)v68;
                            if (v93 != 0) {
                                v94 = *(ptr_u *)(v51 + 16);
                                v95 = (uint64_t)v93 * 2080 + (uint64_t)v94;
                                do {
                                    v96 = v94->f0x0_64;
                                    if (v96 == 0) goto continue_b38;
                                    v97 = *(uint64_u *)v64;
                                    v98 = ((v96 >> 33) ^ v96) * 0xff51afd7ed558ccd;
                                    v99 = ((v98 >> 33) ^ v98) * 0xc4ceb9fe1a85ec53;
                                    v100 = *(uint32_u *)v65 - 1;
                                    v101 = ((uint32_t)(v99 >> 33) ^ (uint32_t)v99) & v100;
                                    v102 = (struct s_145953f70_0 *)(v97 + v101 * 2080);
                                    if (__builtin_expect(!!(*(uint64_u *)v102 != 0), 0)) {
                                        v103 = (void *)(v97 + 2080);
                                        do {
                                            v101 = ((uint32_t)((v101 * 2080 + (uint64_t)v103 - v97) >> 5) * 0xc0fc0fc1) & v100;
                                            v102 = (struct s_145953f70_0 *)(v97 + v101 * 2080);
                                        } while (*(uint64_u *)v102 != 0);
                                    }
                                    sub_145953f70(v102, v94);
                                continue_b38:
                                    v94 = (void *)v94 + 2080;
                                } while ((uint64_t)v94 != v95);
                            }
                            *(uint32_u *)(v62 + 28) = *(uint32_u *)v66;
                            *(uint32_u *)v66 = 0;
                        }
                        *(uint64_u *)(v62 + 0x8228) = *(uint64_u *)(v51 + 0x8218);
                        *(uint8_t *)v50 = 128;
                        v104 = *(uint32_u *)v66;
                        v105 = v51 + 16;
                        v106 = *(ptr_u *)v105;
                        if (__builtin_expect(!!(v104 != 0), 0)) {
                            v107 = v104;
                            do {
                                if (v106->f0x0_64 == 0) goto continue_b68;
                                v106->f0x0_64 = 0;
                                v108 = v106->f0x18_64;
                                v109 = v106->f0x14_32;
                                v110 = v108;
                                v111 = v109;
                                while (v111 != 0) {
                                    if (*(uint32_u *)v110 != 0) {
                                        v112 = v111 - 1;
                                        *(uint32_u *)v110 = 0;
                                        v106->f0x14_32 = v112;
                                        v111 = v112;
                                    }
                                    v110 = v110 + 16;
                                }
                                if (((v108 == 0) | ((uint64_t)v106 + 32 == v108)) == 0) {
                                    sub_144d9c130(v108);
                                }
                                v106->f0x10_32 = 128;
                                v106->f0x18_64 = 0;
                                v113 = (struct s_141c77cc0_34 *)v106->f0x8_64;
                                if (v113 != NULL) {
                                    v114 = atomic_add32((uint64_t)&v113->f0x10_32, 0xffffffff);
                                    if (v114 == 1) {
                                        VCALL(v113, 0)(v113, 1);
                                    }
                                }
                                v115 = *(uint32_u *)v66 - 1;
                                *(uint32_u *)v66 = v115;
                                v107 = v115;
                            continue_b68:
                                v106 = (void *)v106 + 2080;
                            } while (v107 != 0);
                            v106 = *(ptr_u *)v105;
                        }
                        if (__builtin_expect(!!(v52 != v106 && v106 != NULL), 0)) {
                            sub_144d9c130(v106);
                        }
                        *(uint32_u *)v68 = 16;
                        *(uint64_u *)v105 = 0;
                        v57 = a1->f0x0_32;
                    continue_b53:
                        v56 = (v56 + 1) & (uint32_t)(v57 - 1);
                    } while ((uint16_t)v60 == 0);
                continue_b17:
                    v49 = v49 + 1;
                } while (v49 != 16);
                v47 = v47 + 0x82210;
            } while ((uint64_t)v47 != v44);
        }
        if (((v4 == NULL) | (v1 == v4)) == 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

void sub_141c785f0(struct s_141c785f0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v13, *v15, *v21, *v22, *v23;
    uint32_t v2, v10, v12, v14, v16, v17, v19, v20;
    uint64_t v3, v5;
    struct s_141c785f0_32 *v11;
    struct s_141c785f0_33 *v18;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 0x82210 + (uint64_t)v1;
        do {
            v4 = v1 + 16;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b7;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 0x8220;
                v8 = v7 + 8;
                v9 = v7 + 12;
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    v11 = *(ptr_u *)(v7 + 16);
                    v12 = v10;
                    for (;;) {
                        if (v11->f0x0_64 != 0) {
                            v11->f0x0_64 = 0;
                            v13 = (void *)v11->f0x18_64;
                            v14 = v11->f0x14_32;
                            v15 = v13;
                            v16 = v14;
                            while (v16 != 0) {
                                if (*(uint32_u *)v15 != 0) {
                                    v17 = v16 - 1;
                                    *(uint32_u *)v15 = 0;
                                    v11->f0x14_32 = v17;
                                    v16 = v17;
                                }
                                v15 = v15 + 16;
                            }
                            if (((v13 == NULL) | ((uint64_t)v11 + 32 == (uint64_t)v13)) == 0) {
                                sub_144d9c130(v13);
                            }
                            v11->f0x10_32 = 128;
                            v11->f0x18_64 = 0;
                            v18 = (struct s_141c785f0_33 *)v11->f0x8_64;
                            if (v18 != NULL) {
                                v19 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                                if (v19 == 1) {
                                    VCALL(v18, 0)(v18, 1);
                                }
                            }
                            v20 = *(uint32_u *)v9 - 1;
                            *(uint32_u *)v9 = v20;
                            v12 = v20;
                        }
                        v11 = (void *)v11 + 2080;
                        if (v12 == 0) break;
                    }
                }
                v21 = v7 + 16;
                v22 = *(ptr_u *)v21;
                if ((uint64_t)v7 + 24 != (uint64_t)v22 && v22 != NULL) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)v8 = 16;
                *(uint64_u *)v21 = 0;
            continue_b7:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 0x82210;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x10_64;
    }
    v23 = (void *)a1 + 32;
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(((v1 == NULL) | (v23 == v1)) == 0), 1)) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = (uint64_t)v23;
    a1->f0x0_32 = 1;
    return;
}

void sub_141c78790(void *a1)
{
    sub_141c787a0(a1); return;
}

void sub_141c787a0(void *a1)
{
    uint8_t v1;
    uint16_t v2;
    void *v3, *v5, *v7;
    uint64_t v4, v6;

    v1 = *(uint8_t *)a1;
    if (!(v1 > 47)) {
        v7 = (void *)(((uint32_t)v1 << 3) + *(uint64_u *)&g_149fe6068);
    } else {
        v2 = *(uint16_u *)&g_149fe6070;
        v3 = *(ptr_u *)&g_149fe6068;
        if (v2 != *(uint16_u *)&g_149fe6078) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = (uint64_t)v2 << 3;
            v5 = (void *)sub_144d9c140(8, v6 + 128);
            memcpy(v5, v3, v6);
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
            v4 = *(uint16_u *)&g_149fe6070;
            *(uint16_u *)&g_149fe6078 = v2 + 16;
            *(ptr_u *)&g_149fe6068 = v5;
        }
        *(uint16_u *)&g_149fe6070 = v4 + 1;
        v7 = v5 + ((uint64_t)(uint16_t)v4 << 3);
    }
    *(ptr_u *)v7 = a1;
    return;
}

void sub_141c78860(void *a1, struct s_141c78860_1 *a2)
{
    struct class_1463d19d0 *v1;
    uint32_t v2, v3, v9, v10, v11, v17, v18, v19, v25, v26, v27, v33, v34, v35, v41, v42, v43, v49, v50,
        v51, v57, v58, v59, v65, v66, v67, v73, v74, v75, v81, v82, v83, v89, v90, v91, v97, v98, v99,
        v105, v106, v107, v113, v114, v115, v121, v122, v123, v129, v130, v131, v137, v138, v139, v145,
        v146, v147, v153, v154, v155, v161, v162, v163, v169, v170, v171, v177, v178, v179, v185, v186,
        v187, v193, v194, v195, v201, v202, v203, v209, v210, v211, v217, v218, v219, v225, v226, v227,
        v233, v234, v235, v241, v242, v243, v249, v250, v251, v257, v258, v259, v265, v266, v267, v273,
        v274, v275, v281, v282, v283, v289, v290, v291, v297, v298, v299, v305, v306, v307, v313, v314,
        v315, v321, v322, v323, v329, v330, v331, v337, v338, v339, v345, v346, v347, v353, v354, v355,
        v361, v362, v363, v369, v370, v371, v377, v378, v379, v385, v386, v387, v393, v394, v395, v401,
        v402, v403, v409, v410, v411, v417, v418, v419, v425, v426, v427, v433, v434, v435, v441, v442,
        v443, v449, v450, v451, v457, v458, v459, v465;
    void *v4, *v8, *v12, *v16, *v20, *v24, *v28, *v32, *v36, *v40, *v44, *v48, *v52, *v56, *v60, *v64,
        *v68, *v72, *v76, *v80, *v84, *v88, *v92, *v96, *v100, *v104, *v108, *v112, *v116, *v120, *v124,
        *v128, *v132, *v136, *v140, *v144, *v148, *v152, *v156, *v160, *v164, *v168, *v172, *v176, *v180,
        *v184, *v188, *v192, *v196, *v200, *v204, *v208, *v212, *v216, *v220, *v224, *v228, *v232, *v236,
        *v240, *v244, *v248, *v252, *v256, *v260, *v264, *v268, *v272, *v276, *v280, *v284, *v288, *v292,
        *v296, *v300, *v304, *v308, *v312, *v316, *v320, *v324, *v328, *v332, *v336, *v340, *v344, *v348,
        *v352, *v356, *v360, *v364, *v368, *v372, *v376, *v380, *v384, *v388, *v392, *v396, *v400, *v404,
        *v408, *v412, *v416, *v420, *v424, *v428, *v432, *v436, *v440, *v444, *v448, *v452, *v456, *v460,
        *v464;
    uint64_t v5, v6, v13, v14, v21, v22, v29, v30, v37, v38, v45, v46, v53, v54, v61, v62, v69, v70, v77,
        v78, v85, v86, v93, v94, v101, v102, v109, v110, v117, v118, v125, v126, v133, v134, v141, v142,
        v149, v150, v157, v158, v165, v166, v173, v174, v181, v182, v189, v190, v197, v198, v205, v206,
        v213, v214, v221, v222, v229, v230, v237, v238, v245, v246, v253, v254, v261, v262, v269, v270,
        v277, v278, v285, v286, v293, v294, v301, v302, v309, v310, v317, v318, v325, v326, v333, v334,
        v341, v342, v349, v350, v357, v358, v365, v366, v373, v374, v381, v382, v389, v390, v397, v398,
        v405, v406, v413, v414, v421, v422, v429, v430, v437, v438, v445, v446, v453, v454, v461, v462;
    struct s_141c78860_32 *v7, *v15, *v23, *v31, *v39, *v47, *v55, *v63, *v71, *v79, *v87, *v95, *v103,
        *v111, *v119, *v127, *v135, *v143, *v151, *v159, *v167, *v175, *v183, *v191, *v199, *v207, *v215,
        *v223, *v231, *v239, *v247, *v255, *v263, *v271, *v279, *v287, *v295, *v303, *v311, *v319, *v327,
        *v335, *v343, *v351, *v359, *v367, *v375, *v383, *v391, *v399, *v407, *v415, *v423, *v431, *v439,
        *v447, *v455, *v463;
    uint32_t local_134;
    uint8_t local_130[17];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
    v1->vt->vf102(v1, &local_34);
    v2 = local_34;
    local_134 = v2;
    v3 = a2->f0x8_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x0_64;
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        do {
            if (*(uint32_u *)(v4 + v6) == v2) goto L_b7;
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7->f0x20_64;
    v9 = (uint32_t)sub_1411ace50(v2, v7->f0x1c_32, v8);
    if (((v8 == NULL) | (v9 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v8 + (uint64_t)v9 * 144;
        }
    }
L_b7:
    v1->vt->vf100(v1, &local_38);
    v10 = local_38;
    local_134 = v10;
    v11 = a2->f0x8_32;
    if (v11 != 0) {
        v12 = (void *)a2->f0x0_64;
        v13 = (uint64_t)v11 << 2;
        v14 = 0;
        do {
            if (*(uint32_u *)(v12 + v14) == v10) goto L_b14;
            v14 = v14 + 4;
        } while (v13 != v14);
    }
    v15 = *(ptr_u *)a1;
    v16 = (void *)v15->f0x20_64;
    v17 = (uint32_t)sub_1411ace50(v10, v15->f0x1c_32, v16);
    if (((v16 == NULL) | (v17 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v16 + (uint64_t)v17 * 144;
        }
    }
L_b14:
    v1->vt->vf98(v1, &local_3c);
    v18 = local_3c;
    local_134 = v18;
    v19 = a2->f0x8_32;
    if (v19 != 0) {
        v20 = (void *)a2->f0x0_64;
        v21 = (uint64_t)v19 << 2;
        v22 = 0;
        do {
            if (*(uint32_u *)(v20 + v22) == v18) goto L_b21;
            v22 = v22 + 4;
        } while (v21 != v22);
    }
    v23 = *(ptr_u *)a1;
    v24 = (void *)v23->f0x20_64;
    v25 = (uint32_t)sub_1411ace50(v18, v23->f0x1c_32, v24);
    if (((v24 == NULL) | (v25 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v24 + (uint64_t)v25 * 144;
        }
    }
L_b21:
    v1->vt->vf42(v1, &local_40);
    v26 = local_40;
    local_134 = v26;
    v27 = a2->f0x8_32;
    if (v27 != 0) {
        v28 = (void *)a2->f0x0_64;
        v29 = (uint64_t)v27 << 2;
        v30 = 0;
        do {
            if (*(uint32_u *)(v28 + v30) == v26) goto L_b28;
            v30 = v30 + 4;
        } while (v29 != v30);
    }
    v31 = *(ptr_u *)a1;
    v32 = (void *)v31->f0x20_64;
    v33 = (uint32_t)sub_1411ace50(v26, v31->f0x1c_32, v32);
    if (((v32 == NULL) | (v33 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v32 + (uint64_t)v33 * 144;
        }
    }
L_b28:
    v1->vt->vf103(v1, &local_44);
    v34 = local_44;
    local_134 = v34;
    v35 = a2->f0x8_32;
    if (v35 != 0) {
        v36 = (void *)a2->f0x0_64;
        v37 = (uint64_t)v35 << 2;
        v38 = 0;
        do {
            if (*(uint32_u *)(v36 + v38) == v34) goto L_b35;
            v38 = v38 + 4;
        } while (v37 != v38);
    }
    v39 = *(ptr_u *)a1;
    v40 = (void *)v39->f0x20_64;
    v41 = (uint32_t)sub_1411ace50(v34, v39->f0x1c_32, v40);
    if (((v40 == NULL) | (v41 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v40 + (uint64_t)v41 * 144;
        }
    }
L_b35:
    v1->vt->vf101(v1, &local_48);
    v42 = local_48;
    local_134 = v42;
    v43 = a2->f0x8_32;
    if (v43 != 0) {
        v44 = (void *)a2->f0x0_64;
        v45 = (uint64_t)v43 << 2;
        v46 = 0;
        do {
            if (*(uint32_u *)(v44 + v46) == v42) goto L_b42;
            v46 = v46 + 4;
        } while (v45 != v46);
    }
    v47 = *(ptr_u *)a1;
    v48 = (void *)v47->f0x20_64;
    v49 = (uint32_t)sub_1411ace50(v42, v47->f0x1c_32, v48);
    if (((v48 == NULL) | (v49 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v48 + (uint64_t)v49 * 144;
        }
    }
L_b42:
    v1->vt->vf99(v1, &local_4c);
    v50 = local_4c;
    local_134 = v50;
    v51 = a2->f0x8_32;
    if (v51 != 0) {
        v52 = (void *)a2->f0x0_64;
        v53 = (uint64_t)v51 << 2;
        v54 = 0;
        do {
            if (*(uint32_u *)(v52 + v54) == v50) goto L_b49;
            v54 = v54 + 4;
        } while (v53 != v54);
    }
    v55 = *(ptr_u *)a1;
    v56 = (void *)v55->f0x20_64;
    v57 = (uint32_t)sub_1411ace50(v50, v55->f0x1c_32, v56);
    if (((v56 == NULL) | (v57 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v56 + (uint64_t)v57 * 144;
        }
    }
L_b49:
    v1->vt->vf70(v1, &local_50);
    v58 = local_50;
    local_134 = v58;
    v59 = a2->f0x8_32;
    if (v59 != 0) {
        v60 = (void *)a2->f0x0_64;
        v61 = (uint64_t)v59 << 2;
        v62 = 0;
        do {
            if (*(uint32_u *)(v60 + v62) == v58) goto L_b56;
            v62 = v62 + 4;
        } while (v61 != v62);
    }
    v63 = *(ptr_u *)a1;
    v64 = (void *)v63->f0x20_64;
    v65 = (uint32_t)sub_1411ace50(v58, v63->f0x1c_32, v64);
    if (((v64 == NULL) | (v65 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v64 + (uint64_t)v65 * 144;
        }
    }
L_b56:
    v1->vt->vf120(v1, &local_54);
    v66 = local_54;
    local_134 = v66;
    v67 = a2->f0x8_32;
    if (v67 != 0) {
        v68 = (void *)a2->f0x0_64;
        v69 = (uint64_t)v67 << 2;
        v70 = 0;
        do {
            if (*(uint32_u *)(v68 + v70) == v66) goto L_b63;
            v70 = v70 + 4;
        } while (v69 != v70);
    }
    v71 = *(ptr_u *)a1;
    v72 = (void *)v71->f0x20_64;
    v73 = (uint32_t)sub_1411ace50(v66, v71->f0x1c_32, v72);
    if (((v72 == NULL) | (v73 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v72 + (uint64_t)v73 * 144;
        }
    }
L_b63:
    v1->vt->vf118(v1, &local_58);
    v74 = local_58;
    local_134 = v74;
    v75 = a2->f0x8_32;
    if (v75 != 0) {
        v76 = (void *)a2->f0x0_64;
        v77 = (uint64_t)v75 << 2;
        v78 = 0;
        do {
            if (*(uint32_u *)(v76 + v78) == v74) goto L_b70;
            v78 = v78 + 4;
        } while (v77 != v78);
    }
    v79 = *(ptr_u *)a1;
    v80 = (void *)v79->f0x20_64;
    v81 = (uint32_t)sub_1411ace50(v74, v79->f0x1c_32, v80);
    if (((v80 == NULL) | (v81 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v80 + (uint64_t)v81 * 144;
        }
    }
L_b70:
    v1->vt->vf112(v1, &local_5c);
    v82 = local_5c;
    local_134 = v82;
    v83 = a2->f0x8_32;
    if (v83 != 0) {
        v84 = (void *)a2->f0x0_64;
        v85 = (uint64_t)v83 << 2;
        v86 = 0;
        do {
            if (*(uint32_u *)(v84 + v86) == v82) goto L_b77;
            v86 = v86 + 4;
        } while (v85 != v86);
    }
    v87 = *(ptr_u *)a1;
    v88 = (void *)v87->f0x20_64;
    v89 = (uint32_t)sub_1411ace50(v82, v87->f0x1c_32, v88);
    if (((v88 == NULL) | (v89 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v88 + (uint64_t)v89 * 144;
        }
    }
L_b77:
    v1->vt->vf121(v1, &local_60);
    v90 = local_60;
    local_134 = v90;
    v91 = a2->f0x8_32;
    if (v91 != 0) {
        v92 = (void *)a2->f0x0_64;
        v93 = (uint64_t)v91 << 2;
        v94 = 0;
        do {
            if (*(uint32_u *)(v92 + v94) == v90) goto L_b84;
            v94 = v94 + 4;
        } while (v93 != v94);
    }
    v95 = *(ptr_u *)a1;
    v96 = (void *)v95->f0x20_64;
    v97 = (uint32_t)sub_1411ace50(v90, v95->f0x1c_32, v96);
    if (((v96 == NULL) | (v97 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v96 + (uint64_t)v97 * 144;
        }
    }
L_b84:
    v1->vt->vf119(v1, &local_64);
    v98 = local_64;
    local_134 = v98;
    v99 = a2->f0x8_32;
    if (v99 != 0) {
        v100 = (void *)a2->f0x0_64;
        v101 = (uint64_t)v99 << 2;
        v102 = 0;
        do {
            if (*(uint32_u *)(v100 + v102) == v98) goto L_b91;
            v102 = v102 + 4;
        } while (v101 != v102);
    }
    v103 = *(ptr_u *)a1;
    v104 = (void *)v103->f0x20_64;
    v105 = (uint32_t)sub_1411ace50(v98, v103->f0x1c_32, v104);
    if (((v104 == NULL) | (v105 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v104 + (uint64_t)v105 * 144;
        }
    }
L_b91:
    v1->vt->vf115(v1, &local_68);
    v106 = local_68;
    local_134 = v106;
    v107 = a2->f0x8_32;
    if (v107 != 0) {
        v108 = (void *)a2->f0x0_64;
        v109 = (uint64_t)v107 << 2;
        v110 = 0;
        do {
            if (*(uint32_u *)(v108 + v110) == v106) goto L_b98;
            v110 = v110 + 4;
        } while (v109 != v110);
    }
    v111 = *(ptr_u *)a1;
    v112 = (void *)v111->f0x20_64;
    v113 = (uint32_t)sub_1411ace50(v106, v111->f0x1c_32, v112);
    if (((v112 == NULL) | (v113 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v112 + (uint64_t)v113 * 144;
        }
    }
L_b98:
    v1->vt->vf122(v1, &local_6c);
    v114 = local_6c;
    local_134 = v114;
    v115 = a2->f0x8_32;
    if (v115 != 0) {
        v116 = (void *)a2->f0x0_64;
        v117 = (uint64_t)v115 << 2;
        v118 = 0;
        do {
            if (*(uint32_u *)(v116 + v118) == v114) goto L_b105;
            v118 = v118 + 4;
        } while (v117 != v118);
    }
    v119 = *(ptr_u *)a1;
    v120 = (void *)v119->f0x20_64;
    v121 = (uint32_t)sub_1411ace50(v114, v119->f0x1c_32, v120);
    if (((v120 == NULL) | (v121 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v120 + (uint64_t)v121 * 144;
        }
    }
L_b105:
    v1->vt->vf123(v1, &local_70);
    v122 = local_70;
    local_134 = v122;
    v123 = a2->f0x8_32;
    if (v123 != 0) {
        v124 = (void *)a2->f0x0_64;
        v125 = (uint64_t)v123 << 2;
        v126 = 0;
        do {
            if (*(uint32_u *)(v124 + v126) == v122) goto L_b112;
            v126 = v126 + 4;
        } while (v125 != v126);
    }
    v127 = *(ptr_u *)a1;
    v128 = (void *)v127->f0x20_64;
    v129 = (uint32_t)sub_1411ace50(v122, v127->f0x1c_32, v128);
    if (((v128 == NULL) | (v129 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v128 + (uint64_t)v129 * 144;
        }
    }
L_b112:
    v1->vt->vf124(v1, &local_74);
    v130 = local_74;
    local_134 = v130;
    v131 = a2->f0x8_32;
    if (v131 != 0) {
        v132 = (void *)a2->f0x0_64;
        v133 = (uint64_t)v131 << 2;
        v134 = 0;
        do {
            if (*(uint32_u *)(v132 + v134) == v130) goto L_b119;
            v134 = v134 + 4;
        } while (v133 != v134);
    }
    v135 = *(ptr_u *)a1;
    v136 = (void *)v135->f0x20_64;
    v137 = (uint32_t)sub_1411ace50(v130, v135->f0x1c_32, v136);
    if (((v136 == NULL) | (v137 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v136 + (uint64_t)v137 * 144;
        }
    }
L_b119:
    v1->vt->vf125(v1, &local_78);
    v138 = local_78;
    local_134 = v138;
    v139 = a2->f0x8_32;
    if (v139 != 0) {
        v140 = (void *)a2->f0x0_64;
        v141 = (uint64_t)v139 << 2;
        v142 = 0;
        do {
            if (*(uint32_u *)(v140 + v142) == v138) goto L_b126;
            v142 = v142 + 4;
        } while (v141 != v142);
    }
    v143 = *(ptr_u *)a1;
    v144 = (void *)v143->f0x20_64;
    v145 = (uint32_t)sub_1411ace50(v138, v143->f0x1c_32, v144);
    if (((v144 == NULL) | (v145 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v144 + (uint64_t)v145 * 144;
        }
    }
L_b126:
    v1->vt->vf126(v1, &local_7c);
    v146 = local_7c;
    local_134 = v146;
    v147 = a2->f0x8_32;
    if (v147 != 0) {
        v148 = (void *)a2->f0x0_64;
        v149 = (uint64_t)v147 << 2;
        v150 = 0;
        do {
            if (*(uint32_u *)(v148 + v150) == v146) goto L_b133;
            v150 = v150 + 4;
        } while (v149 != v150);
    }
    v151 = *(ptr_u *)a1;
    v152 = (void *)v151->f0x20_64;
    v153 = (uint32_t)sub_1411ace50(v146, v151->f0x1c_32, v152);
    if (((v152 == NULL) | (v153 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v152 + (uint64_t)v153 * 144;
        }
    }
L_b133:
    v1->vt->vf127(v1, &local_80);
    v154 = local_80;
    local_134 = v154;
    v155 = a2->f0x8_32;
    if (v155 != 0) {
        v156 = (void *)a2->f0x0_64;
        v157 = (uint64_t)v155 << 2;
        v158 = 0;
        do {
            if (*(uint32_u *)(v156 + v158) == v154) goto L_b140;
            v158 = v158 + 4;
        } while (v157 != v158);
    }
    v159 = *(ptr_u *)a1;
    v160 = (void *)v159->f0x20_64;
    v161 = (uint32_t)sub_1411ace50(v154, v159->f0x1c_32, v160);
    if (((v160 == NULL) | (v161 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v160 + (uint64_t)v161 * 144;
        }
    }
L_b140:
    v1->vt->vf128(v1, &local_84);
    v162 = local_84;
    local_134 = v162;
    v163 = a2->f0x8_32;
    if (v163 != 0) {
        v164 = (void *)a2->f0x0_64;
        v165 = (uint64_t)v163 << 2;
        v166 = 0;
        do {
            if (*(uint32_u *)(v164 + v166) == v162) goto L_b147;
            v166 = v166 + 4;
        } while (v165 != v166);
    }
    v167 = *(ptr_u *)a1;
    v168 = (void *)v167->f0x20_64;
    v169 = (uint32_t)sub_1411ace50(v162, v167->f0x1c_32, v168);
    if (((v168 == NULL) | (v169 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v168 + (uint64_t)v169 * 144;
        }
    }
L_b147:
    v1->vt->vf129(v1, &local_88);
    v170 = local_88;
    local_134 = v170;
    v171 = a2->f0x8_32;
    if (v171 != 0) {
        v172 = (void *)a2->f0x0_64;
        v173 = (uint64_t)v171 << 2;
        v174 = 0;
        do {
            if (*(uint32_u *)(v172 + v174) == v170) goto L_b154;
            v174 = v174 + 4;
        } while (v173 != v174);
    }
    v175 = *(ptr_u *)a1;
    v176 = (void *)v175->f0x20_64;
    v177 = (uint32_t)sub_1411ace50(v170, v175->f0x1c_32, v176);
    if (((v176 == NULL) | (v177 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v176 + (uint64_t)v177 * 144;
        }
    }
L_b154:
    v1->vt->vf180(v1, &local_8c);
    v178 = local_8c;
    local_134 = v178;
    v179 = a2->f0x8_32;
    if (v179 != 0) {
        v180 = (void *)a2->f0x0_64;
        v181 = (uint64_t)v179 << 2;
        v182 = 0;
        do {
            if (*(uint32_u *)(v180 + v182) == v178) goto L_b161;
            v182 = v182 + 4;
        } while (v181 != v182);
    }
    v183 = *(ptr_u *)a1;
    v184 = (void *)v183->f0x20_64;
    v185 = (uint32_t)sub_1411ace50(v178, v183->f0x1c_32, v184);
    if (((v184 == NULL) | (v185 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v184 + (uint64_t)v185 * 144;
        }
    }
L_b161:
    v1->vt->vf181(v1, &local_90);
    v186 = local_90;
    local_134 = v186;
    v187 = a2->f0x8_32;
    if (v187 != 0) {
        v188 = (void *)a2->f0x0_64;
        v189 = (uint64_t)v187 << 2;
        v190 = 0;
        do {
            if (*(uint32_u *)(v188 + v190) == v186) goto L_b168;
            v190 = v190 + 4;
        } while (v189 != v190);
    }
    v191 = *(ptr_u *)a1;
    v192 = (void *)v191->f0x20_64;
    v193 = (uint32_t)sub_1411ace50(v186, v191->f0x1c_32, v192);
    if (((v192 == NULL) | (v193 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v192 + (uint64_t)v193 * 144;
        }
    }
L_b168:
    v1->vt->vf182(v1, &local_94);
    v194 = local_94;
    local_134 = v194;
    v195 = a2->f0x8_32;
    if (v195 != 0) {
        v196 = (void *)a2->f0x0_64;
        v197 = (uint64_t)v195 << 2;
        v198 = 0;
        do {
            if (*(uint32_u *)(v196 + v198) == v194) goto L_b175;
            v198 = v198 + 4;
        } while (v197 != v198);
    }
    v199 = *(ptr_u *)a1;
    v200 = (void *)v199->f0x20_64;
    v201 = (uint32_t)sub_1411ace50(v194, v199->f0x1c_32, v200);
    if (((v200 == NULL) | (v201 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v200 + (uint64_t)v201 * 144;
        }
    }
L_b175:
    v1->vt->vf183(v1, &local_98);
    v202 = local_98;
    local_134 = v202;
    v203 = a2->f0x8_32;
    if (v203 != 0) {
        v204 = (void *)a2->f0x0_64;
        v205 = (uint64_t)v203 << 2;
        v206 = 0;
        do {
            if (*(uint32_u *)(v204 + v206) == v202) goto L_b182;
            v206 = v206 + 4;
        } while (v205 != v206);
    }
    v207 = *(ptr_u *)a1;
    v208 = (void *)v207->f0x20_64;
    v209 = (uint32_t)sub_1411ace50(v202, v207->f0x1c_32, v208);
    if (((v208 == NULL) | (v209 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v208 + (uint64_t)v209 * 144;
        }
    }
L_b182:
    v1->vt->vf43(v1, &local_9c);
    v210 = local_9c;
    local_134 = v210;
    v211 = a2->f0x8_32;
    if (v211 != 0) {
        v212 = (void *)a2->f0x0_64;
        v213 = (uint64_t)v211 << 2;
        v214 = 0;
        do {
            if (*(uint32_u *)(v212 + v214) == v210) goto L_b189;
            v214 = v214 + 4;
        } while (v213 != v214);
    }
    v215 = *(ptr_u *)a1;
    v216 = (void *)v215->f0x20_64;
    v217 = (uint32_t)sub_1411ace50(v210, v215->f0x1c_32, v216);
    if (((v216 == NULL) | (v217 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v216 + (uint64_t)v217 * 144;
        }
    }
L_b189:
    v1->vt->vf44(v1, &local_a0);
    v218 = local_a0;
    local_134 = v218;
    v219 = a2->f0x8_32;
    if (v219 != 0) {
        v220 = (void *)a2->f0x0_64;
        v221 = (uint64_t)v219 << 2;
        v222 = 0;
        do {
            if (*(uint32_u *)(v220 + v222) == v218) goto L_b196;
            v222 = v222 + 4;
        } while (v221 != v222);
    }
    v223 = *(ptr_u *)a1;
    v224 = (void *)v223->f0x20_64;
    v225 = (uint32_t)sub_1411ace50(v218, v223->f0x1c_32, v224);
    if (((v224 == NULL) | (v225 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v224 + (uint64_t)v225 * 144;
        }
    }
L_b196:
    v1->vt->vf45(v1, &local_a4);
    v226 = local_a4;
    local_134 = v226;
    v227 = a2->f0x8_32;
    if (v227 != 0) {
        v228 = (void *)a2->f0x0_64;
        v229 = (uint64_t)v227 << 2;
        v230 = 0;
        do {
            if (*(uint32_u *)(v228 + v230) == v226) goto L_b203;
            v230 = v230 + 4;
        } while (v229 != v230);
    }
    v231 = *(ptr_u *)a1;
    v232 = (void *)v231->f0x20_64;
    v233 = (uint32_t)sub_1411ace50(v226, v231->f0x1c_32, v232);
    if (((v232 == NULL) | (v233 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v232 + (uint64_t)v233 * 144;
        }
    }
L_b203:
    v1->vt->vf47(v1, &local_a8);
    v234 = local_a8;
    local_134 = v234;
    v235 = a2->f0x8_32;
    if (v235 != 0) {
        v236 = (void *)a2->f0x0_64;
        v237 = (uint64_t)v235 << 2;
        v238 = 0;
        do {
            if (*(uint32_u *)(v236 + v238) == v234) goto L_b210;
            v238 = v238 + 4;
        } while (v237 != v238);
    }
    v239 = *(ptr_u *)a1;
    v240 = (void *)v239->f0x20_64;
    v241 = (uint32_t)sub_1411ace50(v234, v239->f0x1c_32, v240);
    if (((v240 == NULL) | (v241 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v240 + (uint64_t)v241 * 144;
        }
    }
L_b210:
    v1->vt->vf48(v1, &local_ac);
    v242 = local_ac;
    local_134 = v242;
    v243 = a2->f0x8_32;
    if (v243 != 0) {
        v244 = (void *)a2->f0x0_64;
        v245 = (uint64_t)v243 << 2;
        v246 = 0;
        do {
            if (*(uint32_u *)(v244 + v246) == v242) goto L_b217;
            v246 = v246 + 4;
        } while (v245 != v246);
    }
    v247 = *(ptr_u *)a1;
    v248 = (void *)v247->f0x20_64;
    v249 = (uint32_t)sub_1411ace50(v242, v247->f0x1c_32, v248);
    if (((v248 == NULL) | (v249 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v248 + (uint64_t)v249 * 144;
        }
    }
L_b217:
    v1->vt->vf49(v1, &local_b0);
    v250 = local_b0;
    local_134 = v250;
    v251 = a2->f0x8_32;
    if (v251 != 0) {
        v252 = (void *)a2->f0x0_64;
        v253 = (uint64_t)v251 << 2;
        v254 = 0;
        do {
            if (*(uint32_u *)(v252 + v254) == v250) goto L_b224;
            v254 = v254 + 4;
        } while (v253 != v254);
    }
    v255 = *(ptr_u *)a1;
    v256 = (void *)v255->f0x20_64;
    v257 = (uint32_t)sub_1411ace50(v250, v255->f0x1c_32, v256);
    if (((v256 == NULL) | (v257 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v256 + (uint64_t)v257 * 144;
        }
    }
L_b224:
    v1->vt->vf51(v1, &local_b4);
    v258 = local_b4;
    local_134 = v258;
    v259 = a2->f0x8_32;
    if (v259 != 0) {
        v260 = (void *)a2->f0x0_64;
        v261 = (uint64_t)v259 << 2;
        v262 = 0;
        do {
            if (*(uint32_u *)(v260 + v262) == v258) goto L_b231;
            v262 = v262 + 4;
        } while (v261 != v262);
    }
    v263 = *(ptr_u *)a1;
    v264 = (void *)v263->f0x20_64;
    v265 = (uint32_t)sub_1411ace50(v258, v263->f0x1c_32, v264);
    if (((v264 == NULL) | (v265 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v264 + (uint64_t)v265 * 144;
        }
    }
L_b231:
    v1->vt->vf52(v1, &local_b8);
    v266 = local_b8;
    local_134 = v266;
    v267 = a2->f0x8_32;
    if (v267 != 0) {
        v268 = (void *)a2->f0x0_64;
        v269 = (uint64_t)v267 << 2;
        v270 = 0;
        do {
            if (*(uint32_u *)(v268 + v270) == v266) goto L_b238;
            v270 = v270 + 4;
        } while (v269 != v270);
    }
    v271 = *(ptr_u *)a1;
    v272 = (void *)v271->f0x20_64;
    v273 = (uint32_t)sub_1411ace50(v266, v271->f0x1c_32, v272);
    if (((v272 == NULL) | (v273 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v272 + (uint64_t)v273 * 144;
        }
    }
L_b238:
    v1->vt->vf53(v1, &local_bc);
    v274 = local_bc;
    local_134 = v274;
    v275 = a2->f0x8_32;
    if (v275 != 0) {
        v276 = (void *)a2->f0x0_64;
        v277 = (uint64_t)v275 << 2;
        v278 = 0;
        do {
            if (*(uint32_u *)(v276 + v278) == v274) goto L_b245;
            v278 = v278 + 4;
        } while (v277 != v278);
    }
    v279 = *(ptr_u *)a1;
    v280 = (void *)v279->f0x20_64;
    v281 = (uint32_t)sub_1411ace50(v274, v279->f0x1c_32, v280);
    if (((v280 == NULL) | (v281 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v280 + (uint64_t)v281 * 144;
        }
    }
L_b245:
    v1->vt->vf55(v1, &local_c0);
    v282 = local_c0;
    local_134 = v282;
    v283 = a2->f0x8_32;
    if (v283 != 0) {
        v284 = (void *)a2->f0x0_64;
        v285 = (uint64_t)v283 << 2;
        v286 = 0;
        do {
            if (*(uint32_u *)(v284 + v286) == v282) goto L_b252;
            v286 = v286 + 4;
        } while (v285 != v286);
    }
    v287 = *(ptr_u *)a1;
    v288 = (void *)v287->f0x20_64;
    v289 = (uint32_t)sub_1411ace50(v282, v287->f0x1c_32, v288);
    if (((v288 == NULL) | (v289 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v288 + (uint64_t)v289 * 144;
        }
    }
L_b252:
    v1->vt->vf56(v1, &local_c4);
    v290 = local_c4;
    local_134 = v290;
    v291 = a2->f0x8_32;
    if (v291 != 0) {
        v292 = (void *)a2->f0x0_64;
        v293 = (uint64_t)v291 << 2;
        v294 = 0;
        do {
            if (*(uint32_u *)(v292 + v294) == v290) goto L_b259;
            v294 = v294 + 4;
        } while (v293 != v294);
    }
    v295 = *(ptr_u *)a1;
    v296 = (void *)v295->f0x20_64;
    v297 = (uint32_t)sub_1411ace50(v290, v295->f0x1c_32, v296);
    if (((v296 == NULL) | (v297 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v296 + (uint64_t)v297 * 144;
        }
    }
L_b259:
    v1->vt->vf57(v1, &local_c8);
    v298 = local_c8;
    local_134 = v298;
    v299 = a2->f0x8_32;
    if (v299 != 0) {
        v300 = (void *)a2->f0x0_64;
        v301 = (uint64_t)v299 << 2;
        v302 = 0;
        do {
            if (*(uint32_u *)(v300 + v302) == v298) goto L_b266;
            v302 = v302 + 4;
        } while (v301 != v302);
    }
    v303 = *(ptr_u *)a1;
    v304 = (void *)v303->f0x20_64;
    v305 = (uint32_t)sub_1411ace50(v298, v303->f0x1c_32, v304);
    if (((v304 == NULL) | (v305 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v304 + (uint64_t)v305 * 144;
        }
    }
L_b266:
    v1->vt->vf59(v1, &local_cc);
    v306 = local_cc;
    local_134 = v306;
    v307 = a2->f0x8_32;
    if (v307 != 0) {
        v308 = (void *)a2->f0x0_64;
        v309 = (uint64_t)v307 << 2;
        v310 = 0;
        do {
            if (*(uint32_u *)(v308 + v310) == v306) goto L_b273;
            v310 = v310 + 4;
        } while (v309 != v310);
    }
    v311 = *(ptr_u *)a1;
    v312 = (void *)v311->f0x20_64;
    v313 = (uint32_t)sub_1411ace50(v306, v311->f0x1c_32, v312);
    if (((v312 == NULL) | (v313 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v312 + (uint64_t)v313 * 144;
        }
    }
L_b273:
    v1->vt->vf60(v1, &local_d0);
    v314 = local_d0;
    local_134 = v314;
    v315 = a2->f0x8_32;
    if (v315 != 0) {
        v316 = (void *)a2->f0x0_64;
        v317 = (uint64_t)v315 << 2;
        v318 = 0;
        do {
            if (*(uint32_u *)(v316 + v318) == v314) goto L_b280;
            v318 = v318 + 4;
        } while (v317 != v318);
    }
    v319 = *(ptr_u *)a1;
    v320 = (void *)v319->f0x20_64;
    v321 = (uint32_t)sub_1411ace50(v314, v319->f0x1c_32, v320);
    if (((v320 == NULL) | (v321 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v320 + (uint64_t)v321 * 144;
        }
    }
L_b280:
    v1->vt->vf61(v1, &local_d4);
    v322 = local_d4;
    local_134 = v322;
    v323 = a2->f0x8_32;
    if (v323 != 0) {
        v324 = (void *)a2->f0x0_64;
        v325 = (uint64_t)v323 << 2;
        v326 = 0;
        do {
            if (*(uint32_u *)(v324 + v326) == v322) goto L_b287;
            v326 = v326 + 4;
        } while (v325 != v326);
    }
    v327 = *(ptr_u *)a1;
    v328 = (void *)v327->f0x20_64;
    v329 = (uint32_t)sub_1411ace50(v322, v327->f0x1c_32, v328);
    if (((v328 == NULL) | (v329 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v328 + (uint64_t)v329 * 144;
        }
    }
L_b287:
    v1->vt->vf71(v1, &local_d8);
    v330 = local_d8;
    local_134 = v330;
    v331 = a2->f0x8_32;
    if (v331 != 0) {
        v332 = (void *)a2->f0x0_64;
        v333 = (uint64_t)v331 << 2;
        v334 = 0;
        do {
            if (*(uint32_u *)(v332 + v334) == v330) goto L_b294;
            v334 = v334 + 4;
        } while (v333 != v334);
    }
    v335 = *(ptr_u *)a1;
    v336 = (void *)v335->f0x20_64;
    v337 = (uint32_t)sub_1411ace50(v330, v335->f0x1c_32, v336);
    if (((v336 == NULL) | (v337 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v336 + (uint64_t)v337 * 144;
        }
    }
L_b294:
    v1->vt->vf72(v1, &local_dc);
    v338 = local_dc;
    local_134 = v338;
    v339 = a2->f0x8_32;
    if (v339 != 0) {
        v340 = (void *)a2->f0x0_64;
        v341 = (uint64_t)v339 << 2;
        v342 = 0;
        do {
            if (*(uint32_u *)(v340 + v342) == v338) goto L_b301;
            v342 = v342 + 4;
        } while (v341 != v342);
    }
    v343 = *(ptr_u *)a1;
    v344 = (void *)v343->f0x20_64;
    v345 = (uint32_t)sub_1411ace50(v338, v343->f0x1c_32, v344);
    if (((v344 == NULL) | (v345 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v344 + (uint64_t)v345 * 144;
        }
    }
L_b301:
    v1->vt->vf73(v1, &local_e0);
    v346 = local_e0;
    local_134 = v346;
    v347 = a2->f0x8_32;
    if (v347 != 0) {
        v348 = (void *)a2->f0x0_64;
        v349 = (uint64_t)v347 << 2;
        v350 = 0;
        do {
            if (*(uint32_u *)(v348 + v350) == v346) goto L_b308;
            v350 = v350 + 4;
        } while (v349 != v350);
    }
    v351 = *(ptr_u *)a1;
    v352 = (void *)v351->f0x20_64;
    v353 = (uint32_t)sub_1411ace50(v346, v351->f0x1c_32, v352);
    if (((v352 == NULL) | (v353 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v352 + (uint64_t)v353 * 144;
        }
    }
L_b308:
    v1->vt->vf75(v1, &local_e4);
    v354 = local_e4;
    local_134 = v354;
    v355 = a2->f0x8_32;
    if (v355 != 0) {
        v356 = (void *)a2->f0x0_64;
        v357 = (uint64_t)v355 << 2;
        v358 = 0;
        do {
            if (*(uint32_u *)(v356 + v358) == v354) goto L_b315;
            v358 = v358 + 4;
        } while (v357 != v358);
    }
    v359 = *(ptr_u *)a1;
    v360 = (void *)v359->f0x20_64;
    v361 = (uint32_t)sub_1411ace50(v354, v359->f0x1c_32, v360);
    if (((v360 == NULL) | (v361 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v360 + (uint64_t)v361 * 144;
        }
    }
L_b315:
    v1->vt->vf76(v1, &local_e8);
    v362 = local_e8;
    local_134 = v362;
    v363 = a2->f0x8_32;
    if (v363 != 0) {
        v364 = (void *)a2->f0x0_64;
        v365 = (uint64_t)v363 << 2;
        v366 = 0;
        do {
            if (*(uint32_u *)(v364 + v366) == v362) goto L_b322;
            v366 = v366 + 4;
        } while (v365 != v366);
    }
    v367 = *(ptr_u *)a1;
    v368 = (void *)v367->f0x20_64;
    v369 = (uint32_t)sub_1411ace50(v362, v367->f0x1c_32, v368);
    if (((v368 == NULL) | (v369 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v368 + (uint64_t)v369 * 144;
        }
    }
L_b322:
    v1->vt->vf77(v1, &local_ec);
    v370 = local_ec;
    local_134 = v370;
    v371 = a2->f0x8_32;
    if (v371 != 0) {
        v372 = (void *)a2->f0x0_64;
        v373 = (uint64_t)v371 << 2;
        v374 = 0;
        do {
            if (*(uint32_u *)(v372 + v374) == v370) goto L_b329;
            v374 = v374 + 4;
        } while (v373 != v374);
    }
    v375 = *(ptr_u *)a1;
    v376 = (void *)v375->f0x20_64;
    v377 = (uint32_t)sub_1411ace50(v370, v375->f0x1c_32, v376);
    if (((v376 == NULL) | (v377 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v376 + (uint64_t)v377 * 144;
        }
    }
L_b329:
    v1->vt->vf79(v1, &local_f0);
    v378 = local_f0;
    local_134 = v378;
    v379 = a2->f0x8_32;
    if (v379 != 0) {
        v380 = (void *)a2->f0x0_64;
        v381 = (uint64_t)v379 << 2;
        v382 = 0;
        do {
            if (*(uint32_u *)(v380 + v382) == v378) goto L_b336;
            v382 = v382 + 4;
        } while (v381 != v382);
    }
    v383 = *(ptr_u *)a1;
    v384 = (void *)v383->f0x20_64;
    v385 = (uint32_t)sub_1411ace50(v378, v383->f0x1c_32, v384);
    if (((v384 == NULL) | (v385 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v384 + (uint64_t)v385 * 144;
        }
    }
L_b336:
    v1->vt->vf80(v1, &local_f4);
    v386 = local_f4;
    local_134 = v386;
    v387 = a2->f0x8_32;
    if (v387 != 0) {
        v388 = (void *)a2->f0x0_64;
        v389 = (uint64_t)v387 << 2;
        v390 = 0;
        do {
            if (*(uint32_u *)(v388 + v390) == v386) goto L_b343;
            v390 = v390 + 4;
        } while (v389 != v390);
    }
    v391 = *(ptr_u *)a1;
    v392 = (void *)v391->f0x20_64;
    v393 = (uint32_t)sub_1411ace50(v386, v391->f0x1c_32, v392);
    if (((v392 == NULL) | (v393 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v392 + (uint64_t)v393 * 144;
        }
    }
L_b343:
    v1->vt->vf81(v1, &local_f8);
    v394 = local_f8;
    local_134 = v394;
    v395 = a2->f0x8_32;
    if (v395 != 0) {
        v396 = (void *)a2->f0x0_64;
        v397 = (uint64_t)v395 << 2;
        v398 = 0;
        do {
            if (*(uint32_u *)(v396 + v398) == v394) goto L_b350;
            v398 = v398 + 4;
        } while (v397 != v398);
    }
    v399 = *(ptr_u *)a1;
    v400 = (void *)v399->f0x20_64;
    v401 = (uint32_t)sub_1411ace50(v394, v399->f0x1c_32, v400);
    if (((v400 == NULL) | (v401 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v400 + (uint64_t)v401 * 144;
        }
    }
L_b350:
    v1->vt->vf83(v1, &local_fc);
    v402 = local_fc;
    local_134 = v402;
    v403 = a2->f0x8_32;
    if (v403 != 0) {
        v404 = (void *)a2->f0x0_64;
        v405 = (uint64_t)v403 << 2;
        v406 = 0;
        do {
            if (*(uint32_u *)(v404 + v406) == v402) goto L_b357;
            v406 = v406 + 4;
        } while (v405 != v406);
    }
    v407 = *(ptr_u *)a1;
    v408 = (void *)v407->f0x20_64;
    v409 = (uint32_t)sub_1411ace50(v402, v407->f0x1c_32, v408);
    if (((v408 == NULL) | (v409 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v408 + (uint64_t)v409 * 144;
        }
    }
L_b357:
    v1->vt->vf84(v1, &local_100);
    v410 = local_100;
    local_134 = v410;
    v411 = a2->f0x8_32;
    if (v411 != 0) {
        v412 = (void *)a2->f0x0_64;
        v413 = (uint64_t)v411 << 2;
        v414 = 0;
        do {
            if (*(uint32_u *)(v412 + v414) == v410) goto L_b364;
            v414 = v414 + 4;
        } while (v413 != v414);
    }
    v415 = *(ptr_u *)a1;
    v416 = (void *)v415->f0x20_64;
    v417 = (uint32_t)sub_1411ace50(v410, v415->f0x1c_32, v416);
    if (((v416 == NULL) | (v417 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v416 + (uint64_t)v417 * 144;
        }
    }
L_b364:
    v1->vt->vf85(v1, &local_104);
    v418 = local_104;
    local_134 = v418;
    v419 = a2->f0x8_32;
    if (v419 != 0) {
        v420 = (void *)a2->f0x0_64;
        v421 = (uint64_t)v419 << 2;
        v422 = 0;
        do {
            if (*(uint32_u *)(v420 + v422) == v418) goto L_b371;
            v422 = v422 + 4;
        } while (v421 != v422);
    }
    v423 = *(ptr_u *)a1;
    v424 = (void *)v423->f0x20_64;
    v425 = (uint32_t)sub_1411ace50(v418, v423->f0x1c_32, v424);
    if (((v424 == NULL) | (v425 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v424 + (uint64_t)v425 * 144;
        }
    }
L_b371:
    v1->vt->vf87(v1, &local_108);
    v426 = local_108;
    local_134 = v426;
    v427 = a2->f0x8_32;
    if (v427 != 0) {
        v428 = (void *)a2->f0x0_64;
        v429 = (uint64_t)v427 << 2;
        v430 = 0;
        do {
            if (*(uint32_u *)(v428 + v430) == v426) goto L_b378;
            v430 = v430 + 4;
        } while (v429 != v430);
    }
    v431 = *(ptr_u *)a1;
    v432 = (void *)v431->f0x20_64;
    v433 = (uint32_t)sub_1411ace50(v426, v431->f0x1c_32, v432);
    if (((v432 == NULL) | (v433 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v432 + (uint64_t)v433 * 144;
        }
    }
L_b378:
    v1->vt->vf88(v1, &local_10c);
    v434 = local_10c;
    local_134 = v434;
    v435 = a2->f0x8_32;
    if (v435 != 0) {
        v436 = (void *)a2->f0x0_64;
        v437 = (uint64_t)v435 << 2;
        v438 = 0;
        do {
            if (*(uint32_u *)(v436 + v438) == v434) goto L_b385;
            v438 = v438 + 4;
        } while (v437 != v438);
    }
    v439 = *(ptr_u *)a1;
    v440 = (void *)v439->f0x20_64;
    v441 = (uint32_t)sub_1411ace50(v434, v439->f0x1c_32, v440);
    if (((v440 == NULL) | (v441 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v440 + (uint64_t)v441 * 144;
        }
    }
L_b385:
    v1->vt->vf89(v1, &local_110);
    v442 = local_110;
    local_134 = v442;
    v443 = a2->f0x8_32;
    if (v443 != 0) {
        v444 = (void *)a2->f0x0_64;
        v445 = (uint64_t)v443 << 2;
        v446 = 0;
        do {
            if (*(uint32_u *)(v444 + v446) == v442) goto L_b392;
            v446 = v446 + 4;
        } while (v445 != v446);
    }
    v447 = *(ptr_u *)a1;
    v448 = (void *)v447->f0x20_64;
    v449 = (uint32_t)sub_1411ace50(v442, v447->f0x1c_32, v448);
    if (((v448 == NULL) | (v449 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v448 + (uint64_t)v449 * 144;
        }
    }
L_b392:
    v1->vt->vf113(v1, &local_114);
    v450 = local_114;
    local_134 = v450;
    v451 = a2->f0x8_32;
    if (v451 != 0) {
        v452 = (void *)a2->f0x0_64;
        v453 = (uint64_t)v451 << 2;
        v454 = 0;
        do {
            if (*(uint32_u *)(v452 + v454) == v450) goto L_b399;
            v454 = v454 + 4;
        } while (v453 != v454);
    }
    v455 = *(ptr_u *)a1;
    v456 = (void *)v455->f0x20_64;
    v457 = (uint32_t)sub_1411ace50(v450, v455->f0x1c_32, v456);
    if (((v456 == NULL) | (v457 == -1)) == 0) {
        sub_14437a200(a1 + 8, local_130, &local_134);
        if (*(uint8_t *)&local_130[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v456 + (uint64_t)v457 * 144;
        }
    }
L_b399:
    v1->vt->vf116(v1, &local_118);
    v458 = local_118;
    local_134 = v458;
    v459 = a2->f0x8_32;
    if (v459 != 0) {
        v460 = (void *)a2->f0x0_64;
        v461 = (uint64_t)v459 << 2;
        v462 = 0;
        do {
            if (*(uint32_u *)(v460 + v462) == v458) {
                return;
            }
            v462 = v462 + 4;
        } while (v461 != v462);
    }
    v463 = *(ptr_u *)a1;
    v464 = (void *)v463->f0x20_64;
    v465 = (uint32_t)sub_1411ace50(v458, v463->f0x1c_32, v464);
    if (((v464 == NULL) | (v465 == -1)) != 0) {
        return;
    }
    sub_14437a200(a1 + 8, local_130, &local_134);
    if (*(uint8_t *)&local_130[16] != 1) {
        return;
    }
    *(ptr_u *)(*(uint64_u *)local_130 + ((uint64_t)*(uint32_u *)&local_130[12] << 4) + 8) = v464 + (uint64_t)v465 * 144;
    return;
}

void sub_141c7ac70(struct s_141c7ac70_0 *a1, uint32_t a2)
{
    struct s_141c7ac70_32 *v1, *v4, *v18, *v19, *v20;
    uint32_t v2, v3, v23;
    uint128_t v5, v9, v14, v16;
    uint64_t v6, v11, v17, v21, v22, v24;
    v256_t v7, v8, v10, v12, v13, v15;
    struct s_145953f70_0 *v25;
    void *v26;

    v1 = (struct s_141c7ac70_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141c7ac70_32 *)sub_144d9c140(8, (uint64_t)v3 * 2080);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            v4->f0x0_64 = 0;
        }
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            v4->f0x820_64 = 0;
        }
        v15 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v16 = extract64_256(v15, 128);
        if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v5) >> 64) & 1) != 0) {
            v4->f0x1040_64 = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            v4->f0x1860_64 = 0;
        }
        v11 = v11 + 4;
        v4 = (void *)v4 + 8320;
    } while (v6 != v11);
    if (v2 == 0) {
        if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0), 1)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v17 = (uint64_t)v2 * 2080 + (uint64_t)v1;
    v18 = v1;
    for (;;) {
        v19 = (struct s_141c7ac70_32 *)v18->f0x0_64;
        if (v19 == NULL) goto continue_b16;
        v20 = (struct s_141c7ac70_32 *)a1->f0x8_64;
        v21 = (((uint64_t)v19 >> 33) ^ (uint64_t)v19) * 0xff51afd7ed558ccd;
        v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
        v23 = a1->f0x0_32 - 1;
        v24 = ((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v23;
        v25 = (void *)v20 + v24 * 2080;
        if (*(uint64_u *)v25 != 0) {
            v26 = (void *)v20 + 2080;
            for (;;) {
                v24 = ((uint32_t)((v24 * 2080 + (uint64_t)v26 - (uint64_t)v20) >> 5) * 0xc0fc0fc1) & v23;
                v25 = (void *)v20 + v24 * 2080;
                if (*(uint64_u *)v25 == 0) break;
            }
        }
        sub_145953f70(v25, v18);
    continue_b16:
        if ((uint64_t)&v18->f0x820_64 != v17) {
            v18 = (void *)v18 + 2080;
        } else {
            break;
        }
    }
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
