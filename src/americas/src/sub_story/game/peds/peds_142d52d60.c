#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d52d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/streaming/streaming_14109dfe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"

void sub_142d52d60(uint8_t a1)
{
    struct s_142d52d60_32 *v1;
    struct s_142d52d60_33 *v2;
    bool v3;
    uint64_t v4, v6, v18, v22, v23, v24, v26, v27, v37, v38, v43, v58, v59, v63, v64, v65, v67, v68, v78,
        v79, v84, v87, v88, v89;
    struct s_1406d1370_0 *v5;
    v256_t v7, v8, v9, v12, v13, v20, v21, v25, v29, v30, v31, v32, v33, v35, v39, v40, v46, v47, v48,
        v52, v53, v61, v62, v66, v70, v71, v72, v73, v74, v76, v80;
    uint8_t v10, v41, v49, v82;
    int32_t v11, v51;
    uint16_t v14, v15, v16, v17, v54, v55, v56, v57;
    void *v19, *v28, *v36, *v45, *v60, *v69, *v77, *v85;
    uint128_t v34, v75;
    struct s_142d52d60_34 *v42;
    uint32_t v44, v50, v86;
    struct s_14047eb00_1 *v81;
    struct s_142d52d60_35 *v83;
    uint64_t local_668;
    uint64_t local_660;
    uint64_t local_658;
    uint64_t local_650;
    uint8_t local_648[196];
    uint8_t local_584[92];
    uint8_t local_528[16];
    uint8_t local_518[160];
    uint8_t local_478[196];
    uint8_t local_3b4[92];
    uint8_t local_358[16];
    uint8_t local_348[177];
    uint8_t local_288[196];
    uint8_t local_1c4[92];
    uint8_t local_168[16];
    uint8_t local_158[168];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142d52d60_33 *)sub_14109dfe0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_145226d60(v2->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_1450a0e20(v2, 0) != 0) {
        return;
    }
    v3 = a1 != 0;
    v4 = v3 ? (uint64_t)&g_147c32080 : (uint64_t)&g_147c3207c;
    if ((uint8_t)sub_1452e9040(*(uint32_u *)v4) == 0) {
        return;
    }
    sub_1407d1e30(local_648);
    *(uint8_t *)&local_648[25] = 0;
    *(uint8_t *)&local_648[17] = 1;
    *(uint8_t *)&local_648[132] = *(uint8_t *)&local_648[132] | 1;
    v5 = *(ptr_u *)&g_14ab739c0;
    *(uint32_u *)&local_648[140] = 1;
    v6 = sub_1406d1370(v5);
    if (v6 != 0) {
        local_668 = v6;
        sub_1459d6cd0(local_478);
        v7 = *(v256_u *)&local_648[64];
        v8 = *(v256_u *)local_648;
        v9 = *(v256_u *)&local_648[96];
        v10 = *(uint8_t *)&local_648[128];
        v11 = *(uint32_u *)&local_584[16];
        *(v256_u *)&local_478[32] = *(v256_u *)&local_648[32];
        *(v256_u *)&local_478[64] = v7;
        v12 = *(v256_u *)&local_648[136];
        v13 = *(v256_u *)&local_648[164];
        *(v256_u *)local_478 = v8;
        *(v256_u *)&local_478[96] = v9;
        *(uint8_t *)&local_478[128] = v10;
        *(uint32_u *)&local_478[132] = *(uint32_u *)&local_648[132];
        *(v256_u *)&local_478[136] = v12;
        *(v256_u *)&local_478[164] = v13;
        *(uint32_u *)&local_3b4[16] = v11;
        if (v11 != 0) {
            memcpy(local_3b4, local_584, (int64_t)v11 << 2);
        }
        v14 = *(uint16_u *)&local_3b4[28];
        v15 = *(uint16_u *)&local_584[28];
        if (v14 == v15 || *(uint16_u *)&local_3b4[30] == 0) {
            v16 = v14;
            v17 = v15;
        } else {
            v18 = *(uint64_u *)&local_3b4[20];
            if (v18 == 0) {
                v16 = v14;
                v17 = v15;
            } else {
                sub_144d9c130(v18);
                v16 = *(uint16_u *)&local_3b4[28];
                v17 = *(uint16_u *)&local_584[28];
            }
        }
        if (v16 != v17) {
            *(uint16_u *)&local_3b4[28] = v17;
            *(uint16_u *)&local_3b4[30] = v17;
            if (v17 == 0) {
                *(uint64_u *)&local_3b4[20] = 0;
                goto L_b27;
            }
            v19 = (void *)sub_144d9c140(4, (uint32_t)v17 << 2);
            v20 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v21 = v_eq32x8(v20, v20);
            v22 = (uint64_t)v17 + 0x3fffffffffffffff;
            v23 = v22 & 0x3fffffffffffffff;
            v24 = v23 - ((uint32_t)v22 & 7) + 8;
            v25 = or256(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v26 = 0;
            v27 = 0;
            do {
                v28 = v19 + v26;
                v26 = v26 + 32;
                v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 24), (uint128_t)((uint64_t)v28 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v28 + 16), (uint128_t)((uint64_t)v28 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 8), (uint128_t)((uint64_t)v28 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)((uint64_t)v28 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v21);
                v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
                v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v21);
                v34 = (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)));
                v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v19,   v27,   0,   trunc128_256(v35),   0,   extract128_256(v35, 128));
                v27 = v27 + 8;
            } while (v24 != v27);
            *(ptr_u *)&local_3b4[20] = v19;
            v17 = *(uint16_u *)&local_3b4[28];
        } else {
            v19 = *(ptr_u *)&local_3b4[20];
        }
        if (v17 != 0) {
            v36 = *(ptr_u *)&local_584[20];
            v37 = (uint32_t)v17 << 2;
            v38 = 0;
            do {
                *(uint32_u *)(v19 + v38) = *(uint32_u *)(v36 + v38);
                v38 = v38 + 4;
            } while (v37 != v38);
        }
    L_b27:
        v39 = *(v256_u *)&local_584[60];
        v40 = *(v256_u *)&local_584[36];
        local_650 = (uint64_t)local_358;
        local_658 = (uint64_t)local_528;
        *(v256_u *)&local_3b4[60] = v39;
        *(v256_u *)&local_3b4[36] = v40;
        sub_14047eb00(local_358, local_528);
        memcpy(local_348, local_518, 157);
        *(ptr_u *)&local_348[160] = v1;
        v41 = v2->f0x30_8;
        v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v41 << 3));
        v43 = v42->f0x8_32;
        v44 = (uint32_t)(((uint64_t)v2 - v42->f0x0_64) / v43) & 0x1ffff;
        *(uint32_u *)&local_478[56] = (((uint32_t)v41 & 0x1f) << 17) | v44 | ((*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v44 << 2)) << 5) & 0xffc00000);
        v45 = (void *)local_668;
        *(uint32_u *)local_348 = 0xcf76689c;
        *(uint8_t *)&local_348[176] = 0;
        VCALL(v45, 2)(v45, local_478, v42, v43);
        sub_1459d6cd0(local_288);
        v46 = *(v256_u *)&local_648[32];
        v47 = *(v256_u *)&local_648[64];
        v48 = *(v256_u *)&local_648[96];
        v49 = *(uint8_t *)&local_648[128];
        v50 = *(uint32_u *)&local_648[132];
        v51 = *(uint32_u *)&local_584[16];
        *(v256_u *)local_288 = *(v256_u *)local_648;
        *(v256_u *)&local_288[32] = v46;
        v52 = *(v256_u *)&local_648[136];
        v53 = *(v256_u *)&local_648[164];
        *(v256_u *)&local_288[64] = v47;
        *(v256_u *)&local_288[96] = v48;
        *(uint8_t *)&local_288[128] = v49;
        *(uint32_u *)&local_288[132] = v50;
        *(v256_u *)&local_288[136] = v52;
        *(v256_u *)&local_288[164] = v53;
        *(uint32_u *)&local_1c4[16] = v51;
        if (v51 != 0) {
            memcpy(local_1c4, local_584, (int64_t)v51 << 2);
        }
        v54 = *(uint16_u *)&local_1c4[28];
        v55 = *(uint16_u *)&local_584[28];
        if (v54 == v55 || *(uint16_u *)&local_1c4[30] == 0) {
            v56 = v54;
            v57 = v55;
        } else {
            v58 = *(uint64_u *)&local_1c4[20];
            if (v58 == 0) {
                v56 = v54;
                v57 = v55;
            } else {
                sub_144d9c130(v58);
                v56 = *(uint16_u *)&local_1c4[28];
                v57 = *(uint16_u *)&local_584[28];
            }
        }
        if (v56 != v57) {
            *(uint16_u *)&local_1c4[28] = v57;
            *(uint16_u *)&local_1c4[30] = v57;
            if (v57 == 0) {
                *(uint64_u *)&local_1c4[20] = 0;
                v59 = (uint64_t)local_518;
                goto L_b44;
            }
            local_660 = (uint64_t)local_518;
            v60 = (void *)sub_144d9c140(4, (uint32_t)v57 << 2);
            v61 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v62 = v_eq32x8(v61, v61);
            v63 = (uint64_t)v57 + 0x3fffffffffffffff;
            v64 = v63 & 0x3fffffffffffffff;
            v65 = v64 - ((uint32_t)v63 & 7) + 8;
            v66 = or256(v_shuffle64x4(zext256_64(v64), zext256_64(v64), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v67 = 0;
            v68 = 0;
            do {
                v69 = v60 + v67;
                v67 = v67 + 32;
                v70 = v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0);
                v71 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v69 + 24), (uint128_t)((uint64_t)v69 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v69 + 16), (uint128_t)((uint64_t)v69 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v69 + 8), (uint128_t)((uint64_t)v69 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v69, (uint128_t)((uint64_t)v69 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v72 = xor256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), v62);
                v73 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66)));
                v74 = xor256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), v62);
                v75 = (((uint128_t)v_truncsats32to16x4(extract128_256(v74, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v74))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v72, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v72)));
                v76 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v75, v75, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v60,   v68,   0,   trunc128_256(v76),   0,   extract128_256(v76, 128));
                v68 = v68 + 8;
            } while (v65 != v68);
            *(ptr_u *)&local_1c4[20] = v60;
            v57 = *(uint16_u *)&local_1c4[28];
            v59 = local_660;
        } else {
            v60 = *(ptr_u *)&local_1c4[20];
            v59 = (uint64_t)local_518;
        }
        if (v57 != 0) {
            v77 = *(ptr_u *)&local_584[20];
            v78 = (uint32_t)v57 << 2;
            v79 = 0;
            do {
                *(uint32_u *)(v60 + v79) = *(uint32_u *)(v77 + v79);
                v79 = v79 + 4;
            } while (v78 != v79);
        }
    L_b44:
        v80 = *(v256_u *)&local_584[36];
        v81 = (struct s_14047eb00_1 *)local_658;
        *(v256_u *)&local_1c4[60] = *(v256_u *)&local_584[60];
        *(v256_u *)&local_1c4[36] = v80;
        sub_14047eb00(local_168, v81);
        memcpy(local_158, v59, 157);
        *(ptr_u *)&local_158[160] = v2;
        v82 = v1->f0x30_8;
        v83 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v82 << 3));
        v84 = v83->f0x8_32;
        v85 = (void *)local_668;
        v86 = (uint32_t)(((uint64_t)v1 - v83->f0x0_64) / v84) & 0x1ffff;
        *(uint32_u *)&local_288[56] = (((uint32_t)v82 & 0x1f) << 17) | v86 | ((*(uint32_u *)(v83->f0x28_64 + ((uint64_t)v86 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)local_158 = v3 ? (uint32_t)0x39e15144 : 0xcf76689c;
        VCALL(v85, 2)(v85, local_288, v83, v84);
        if ((uint32_t)sub_140364880(v85 + 16) != 0) {
            *(uint32_u *)v4 = *(uint32_u *)(v3 ? (uint64_t)&g_14a94b3a4 : (uint64_t)&g_14a94b3a0) + *(uint32_u *)&g_14abbef40;
        }
        sub_1403c9020(local_168);
        if (*(uint16_u *)&local_1c4[30] != 0) {
            v87 = *(uint64_u *)&local_1c4[20];
            if (v87 != 0) {
                sub_144d9c130(v87);
            }
        }
        sub_1403c9020(local_650);
        if (*(uint16_u *)&local_3b4[30] != 0) {
            v88 = *(uint64_u *)&local_3b4[20];
            if (v88 != 0) {
                sub_144d9c130(v88);
            }
        }
    }
    sub_1403c9020(local_528);
    if (*(uint16_u *)&local_584[30] != 0) {
        v89 = *(uint64_u *)&local_584[20];
        if (v89 != 0) {
            sub_144d9c130(v89);
        }
    }
    return;
}
