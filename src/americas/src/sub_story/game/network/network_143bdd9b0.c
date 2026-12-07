#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143bdd9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_1400e9cb0.h"
#include "americas/src/sub_story/game/system/system_1400e9dd0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_141800b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd830.h"
#include "americas/src/sub_story/game/renderer/renderer_142080860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420cf800.h"
#include "americas/src/sub_story/game/task/ai_143bdd340.h"
#include "americas/src/sub_story/game/system/system_1443c4fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/system/system_145589860.h"

void sub_143bdd9b0(uint32_t a1)
{
    bool v1;

    v1 = a1 == 1;
    *(uint32_u *)&g_149c3e1c4 = v1 ? (uint32_t)0x100000 : 512;
    *(uint32_u *)&g_149c3e1c0 = v1 ? (uint32_t)0x100000 : 128;
    *(uint32_u *)&g_149c3e1c8 = v1 ? (uint32_t)0x100000 : 1024;
    return;
}

void sub_143bdd9f0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v10, v11, v13, v16, v17, v18, v19, v24, v26, v28;
    bool v7, v25, v30, v34;
    uint64_t v9, v15, v21, v22, v23;
    struct s_143bdd9f0_32 *v12;
    void *v14;
    struct s_143bdd9f0_33 *v20;
    uint64_t v27, v29, v31, v32, v33;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14929cf18;
    v2 = *(uint32_u *)&g_14929ff20;
    v3 = a1 >> 16;
    sub_1401b2b80();
    v4 = (uint16_t)a1;
    if (v1 > v4 || v2 > v3) {
        sub_1420cf800();
    }
    v5 = *(uint32_u *)&g_14929cf00;
    for (;;) {
        if (__builtin_expect(!!((v5 & 0x10000ff) == 0), 1)) {
            v6 = atomic_cas32((uint64_t)&g_14929cf00, v5, v5 | 0x1000000);
            v7 = v5 == v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = *(uint32_u *)&g_14929cf18;
            if (v8 > v4) {
                v9 = v8;
                v10 = 0;
                do {
                    v11 = v9 - 1;
                    v12 = *(ptr_u *)(g_14929cf20 + ((uint64_t)v11 << 3));
                    v13 = v12->f0x20_32;
                    if (v13 == 0) goto continue_b25;
                    v14 = (void *)v12->f0x0_64;
                    v15 = 0;
                    do {
                        v10 = v10 + 1 - (*(uint16_u *)(v14 + (v15 << 3) + 6) == 0);
                        v15 = v15 + 1;
                    } while (v13 != v15);
                continue_b25:
                    *(uint32_u *)&g_14929cf18 = v11;
                    *(uint64_u *)(g_1498d4b40 + ((uint64_t)(uint32_t)v9 << 3)) = 0;
                    sub_143bddc10(v12);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 56);
                    v16 = *(uint32_u *)&g_14929cf18;
                    v9 = v16;
                } while (v16 > v4);
                if (v10 != 0) {
                    __trap("bp");
                }
            }
            v17 = *(uint32_u *)&g_14929ff20;
            v18 = v17;
            while (v18 > v3) {
                v19 = v18 - 1;
                v20 = *(ptr_u *)(g_14929d720 + ((uint64_t)v19 << 3));
                *(uint32_u *)&g_14929ff20 = v19;
                if (v20 == NULL) {
                    v18 = v19;
                    continue;
                }
                v21 = v20->f0x0_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                v22 = v20->f0x8_64;
                if (v22 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
                v18 = *(uint32_u *)&g_14929ff20;
            }
            *(uint8_t *)&g_14929df18 = 0;
            sub_145589860();
            sub_140465670(&g_14929cf00);
            sub_1401b2b90(); return;
        }
        v23 = v5;
        v24 = atomic_cas32((uint64_t)&g_14929cf00, v5, v5 + 0x10000);
        v25 = v5 == v24;
        if (v5 != v24) {
            v5 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_14929cf10 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = *(uint64_u *)&g_14929cf10;
            v28 = v26;
            for (;;) {
                if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                    pause();
                    v27 = *(uint64_u *)&g_14929cf10;
                } else {
                    v29 = atomic_cas64((uint64_t)&g_14929cf10, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b20;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = *(uint64_u *)&g_14929cf10;
        do {
            local_40 = v32;
            for (; v32 <= 4294967295; v32 = local_40) {
                if ((uint8_t)sub_140006180(&g_14929cf10, 1, &local_40) != 0) goto L_b20;
            }
            v33 = atomic_cas64((uint64_t)&g_14929cf10, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (local_40 != (uint64_t)v32);
    L_b20:
        v5 = v23;
    }
}

void sub_143bddc10(struct s_143bddc10_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2;

    v1 = a1->f0x8_64;
    if (v1 != -1) {
        v2 = *(ptr_u *)&g_149c3e068;
        VCALL(v2, 18)(v2, v1);
        v1 = __clobbered_rdx;
    }
    memset(a1->f0x0_64, (v1 & 0xffffffffffffff00) | 255, (uint64_t)a1->f0x20_32 << 3);
    memset(a1->f0x10_64, (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint64_t)a1->f0x20_32 << 3);
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = a1->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = a1->f0x28_64;
    if (v6 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 0); return;
}

void sub_143bddca0(uint32_t a1)
{
    uint128_t xmm12;
    uint128_t xmm11;
    uint64_t v1, v7, v11, v23, v24, v25, v31, v32, v33, v38, v46, v50, v51, v52, v55, v56, v57, v62, v69,
        v79;
    void *v2, *v14, *v74, *v77;
    uint32_t v3;
    uint128_t v4, v10, v12, v13, v15, v16, v17, v18, v19, v20, v30, v37, v40, v54, v61, v75, v76, v78,
        v80, v81, v82;
    v256_t v5, v6, v8, v9, v21, v22, v26, v27, v28, v29, v34, v35, v36, v39, v41, v42, v43, v44, v45,
        v47, v48, v49, v53, v58, v59, v60, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v83;
    uint128_t local_c8;

    sub_143bdd9b0(0);
    if (*(uint32_u *)&g_1492a7f4c == 0) {
        *(uint32_u *)&g_1492a7f4c = a1;
        *(uint64_u *)&g_149c3e1b8 = 1;
        v1 = (uint64_t)a1 << 4;
        v2 = (void *)sub_144f97130(v1);
        *(ptr_u *)&g_149c3e108 = v2;
        memset(v2, 0, v1);
        v3 = a1 - 1;
        if (v3 >= 2) {
            v4 = v_eq32x4(xmm11, xmm11);
            v5 = concat256_128(__clobbered_ymm12h, xmm12);
            v6 = v_eq32x8(v5, v5);
            v7 = ((uint64_t)v3 + 14) & 0xfffffffffffffff0;
            v8 = zext256_64((uint64_t)v3 - 2);
            v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
            v10 = trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000);
            local_c8 = v10;
            v11 = 0;
            v12 = u128(0x2, 0x1);
            v13 = u128(0x4, 0x3);
            v14 = v2 + 266;
            v15 = u128(0x6, 0x5);
            v16 = u128(0x8, 0x7);
            v17 = u128(0xa, 0x9);
            v18 = u128(0xc, 0xb);
            v19 = u128(0xe, 0xd);
            v20 = u128(0x10, 0xf);
            do {
                v21 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
                v22 = or256(v21, *(v256_u *)&g_145f43780);
                v23 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v10));
                v24 = v_truncsats32to16x4(v4 ^ (((uint128_t)v23 << 64) | v23));
                v25 = v_truncsats16to8x8(((uint128_t)v24 << 64) | v24);
                v26 = concat256_128(v13, v12);
                v27 = v_sub64x4(v26, v6);
                if (((uint8_t)v25 & 1) != 0) {
                    *(uint16_u *)(v14 - 240) = trunc16_256(v27);
                }
                if (((uint8_t)(v25 >> 8) & 1) != 0) {
                    *(uint16_u *)(v14 - 224) = extract16_256(v27, 64);
                }
                v28 = xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v29 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v30 = extract32_256(v_shuffle16x16(v29, v29, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v31 = v_truncsats32to16x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0) ^ v4);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v31 << 64) | v31) >> 16) & 1) != 0) {
                    *(uint16_u *)(v14 - 208) = extract16_256(v27, 128);
                }
                v32 = v_truncsats32to16x4(extract128_256(v29, 128));
                v33 = v_truncsats32to16x4(v4 ^ (((uint128_t)v32 << 64) | v32));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 24) & 1) != 0) {
                    *(uint16_u *)(v14 - 192) = extract16_256(v27, 192);
                }
                v34 = or256(v21, *(v256_u *)&g_145f437a0);
                v35 = concat256_128(v16, v15);
                v36 = v_sub64x4(v35, v6);
                v37 = v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v10);
                v38 = v_truncsats32to16x4(v37);
                v39 = zext256_128((((uint128_t)v38 << 64) | v38) ^ v4);
                v40 = v_truncsats32to16x8(v9);
                v41 = concat256_128(v40, v_truncsats32to16x8(v_shuffle64x4(v39, v39, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v14 - 176) = trunc16_256(v36);
                }
                v42 = zext256_128(v_shuffle16x8(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6) ^ v4);
                v43 = concat256_128(v40, v_truncsats32to16x8(v_shuffle64x4(v42, v42, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v14 - 160) = extract16_256(v36, 64);
                }
                v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v40);
                v45 = concat256_128(v40, v_truncsats32to16x8(xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v6)));
                v46 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128));
                if (__builtin_expect(!!(((uint8_t)(v46 >> 16) & 1) != 0), 1)) {
                    *(uint16_u *)(v14 - 144) = extract16_256(v36, 128);
                }
                if (((uint8_t)(v46 >> 24) & 1) != 0) {
                    *(uint16_u *)(v14 - 128) = extract16_256(v36, 192);
                }
                v47 = or256(v21, *(v256_u *)&g_145fc3d00);
                v48 = concat256_128(v18, v17);
                v49 = v_sub64x4(v48, v6);
                v50 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v10));
                v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v4);
                v52 = v_truncsats16to8x8(((uint128_t)v51 << 64) | v51);
                if (((uint8_t)(v52 >> 32) & 1) != 0) {
                    *(uint16_u *)(v14 - 112) = trunc16_256(v49);
                }
                if (((uint8_t)(v52 >> 40) & 1) != 0) {
                    *(uint16_u *)(v14 - 96) = extract16_256(v49, 64);
                }
                v53 = v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v54 = extract32_256(v_shuffle16x16(v53, v53, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v55 = v_truncsats32to16x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0) ^ v4);
                if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(((uint128_t)v55 << 64) | v55) >> 48) & 1) != 0), 1)) {
                    *(uint16_u *)(v14 - 80) = extract16_256(v49, 128);
                }
                v56 = v_truncsats32to16x4(extract128_256(v53, 128));
                v57 = v_truncsats32to16x4(v4 ^ (((uint128_t)v56 << 64) | v56));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v57 << 64) | v57) >> 56) & 1) != 0) {
                    *(uint16_u *)(v14 - 64) = extract16_256(v49, 192);
                }
                v58 = or256(v21, *(v256_u *)&g_145fc3ce0);
                v59 = concat256_128(v20, v19);
                v60 = v_sub64x4(v59, v6);
                v61 = v_sgt64x2(trunc128_256(v58) ^ u128(0x8000000000000000, 0x8000000000000000), v10);
                v62 = v_truncsats32to16x4(v61);
                v63 = zext256_128(v4 ^ (((uint128_t)v62 << 64) | v62));
                v64 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v63, v63, 1, 1, 1, 1)), v40);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v14 - 48) = trunc16_256(v60);
                }
                v65 = zext256_128(v4 ^ v_shuffle16x8(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6));
                v66 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v65, v65, 1, 1, 1, 1)), v40);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v14 - 32) = extract16_256(v60, 64);
                }
                v67 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v58, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v40);
                v68 = concat256_128(v_truncsats32to16x8(xor256(v6, v_shuffle64x4(v67, v67, 0, 2, 1, 3))), v40);
                v69 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 128));
                if (__builtin_expect(!!(((uint8_t)(v69 >> 48) & 1) != 0), 1)) {
                    *(uint16_u *)(v14 - 16) = extract16_256(v60, 128);
                }
                if (((uint8_t)(v69 >> 56) & 1) != 0) {
                    *(uint16_u *)v14 = extract16_256(v60, 192);
                }
                v11 = v11 + 16;
                v70 = v_add64x4(v26, v256(0x10, 0x10, 0x10, 0x10));
                v71 = v_add64x4(v35, v256(0x10, 0x10, 0x10, 0x10));
                v72 = v_add64x4(v48, v256(0x10, 0x10, 0x10, 0x10));
                v73 = v_add64x4(v59, v256(0x10, 0x10, 0x10, 0x10));
                v12 = trunc128_256(v70);
                v13 = extract128_256(v70, 128);
                v14 = v14 + 256;
                v15 = trunc128_256(v71);
                v16 = extract128_256(v71, 128);
                v17 = trunc128_256(v72);
                v18 = extract128_256(v72, 128);
                v19 = trunc128_256(v73);
                v20 = extract128_256(v73, 128);
            } while (v7 != v11);
        }
    }
    if (*(uint64_u *)&g_149c3e110 != 0) {
        if (__builtin_expect(!!(*(uint32_u *)&g_14929cf18 == 0), 0)) {
            return;
        }
        __trap("bp");
    }
    v74 = (void *)sub_144f97130(9728);
    *(ptr_u *)&g_1492a7f50 = v74;
    memset(v74, 0, 9728);
    *(ptr_u *)&g_149c3e110 = v74;
    v75 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v76 = u128(0x1, 0x0);
    v77 = v74 + 304;
    v78 = u128(0x3, 0x2);
    v79 = 64;
    do {
        v80 = v_sgt64x2(v76 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000003e, 0x800000000000003e));
        if (((uint8_t)~(uint32_t)v80 & 1) != 0) {
            *(ptr_u *)(v77 - 304) = v77 - 152;
        }
        if (((uint8_t)((v_shuffle32x4(v80, v80, 2, 2, 2, 2) ^ v75) >> 32) & 1) != 0) {
            *(ptr_u *)(v77 - 152) = v77;
        }
        v81 = (uint64_t)v78;
        if (((uint8_t)((v_sgt64x2(v_shuffle64x2(v81, v81, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000003e, 0x800000000000003e)) ^ v75) >> 64) & 1) != 0) {
            *(ptr_u *)v77 = v77 + 152;
        }
        v82 = v_sgt64x2(v78 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000003e, 0x800000000000003e));
        if (((uint8_t)((v_shuffle32x4(v82, v82, 2, 2, 2, 2) ^ v75) >> 96) & 1) != 0) {
            *(ptr_u *)(v77 + 152) = v77 + 304;
        }
        v83 = v_add64x4(concat256_128(v78, v76), v256(0x4, 0x4, 0x4, 0x4));
        v76 = trunc128_256(v83);
        v77 = v77 + 608;
        v78 = extract128_256(v83, 128);
        v79 = v79 - 4;
    } while (v79 != 0);
    *(uint32_u *)&g_149c3e1b0 = 0x8000;
    *(uint64_u *)&g_149c3e1a0 = sub_144f97130(0x80000);
    *(uint64_u *)&g_149c3e1a8 = 0;
    if (*(uint32_u *)&g_14929cf18 == 0) {
        return;
    }
    __trap("bp");
}

void sub_143bde340(void)
{
    uint64_t v1, v4, v8, v13, v14, v15, v16, v17, v18, v19;
    struct s_143bde340_32 *v2;
    uint32_t v3, v6, v9, v10, v11;
    void *v5;
    struct s_143bde340_33 *v7;
    struct s_143bde340_34 *v12;

    sub_1443c4fc0();
    if (*(uint32_u *)&g_14929cf18 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(g_14929cf20 + (v1 << 3));
            v3 = v2->f0x20_32;
            if (v3 == 0) goto continue_b7;
            v4 = 0;
            v5 = *(ptr_u *)&g_149c3e108;
            v6 = v3;
            do {
                v7 = *(ptr_u *)(v5 + ((uint32_t)*(uint16_u *)(v2->f0x0_64 + (v4 << 3) + 6) << 4));
                if (v7 != NULL) {
                    v7->f0x18_64 = 0;
                    sub_144fb0380(v7);
                    v5 = *(ptr_u *)&g_149c3e108;
                    v6 = v2->f0x20_32;
                }
                v4 = v4 + 1;
            } while (v4 < v6);
        continue_b7:
            sub_143bddc10(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_14929cf18);
    }
    v8 = *(uint64_u *)&g_149c3e108;
    *(uint32_u *)&g_14929cf18 = 0;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = *(uint32_u *)&g_14929ff20;
    *(uint64_u *)&g_149c3e108 = 0;
    v10 = v9;
    while (v10 != 0) {
        v11 = v10 - 1;
        v12 = *(ptr_u *)(g_14929d720 + ((uint64_t)v11 << 3));
        *(uint32_u *)&g_14929ff20 = v11;
        if (v12 == NULL) {
            v10 = v11;
            continue;
        }
        v13 = v12->f0x0_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v14 = v12->f0x8_64;
        if (v14 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 24);
        v10 = *(uint32_u *)&g_14929ff20;
    }
    v15 = *(uint64_u *)&g_1492a7f50;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = *(uint64_u *)&g_149c3e1a0;
    *(uint64_u *)&g_1492a7f50 = 0;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint64_u *)&g_149c3e1a0 = 0;
    v17 = 0;
    do {
        v18 = v17 + (uint64_t)g_14929ff30;
        v19 = *(uint64_u *)v18;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        *(uint64_u *)v18 = 0;
        v17 = v17 + 8;
    } while (v17 != 0x8000);
    return;
}
