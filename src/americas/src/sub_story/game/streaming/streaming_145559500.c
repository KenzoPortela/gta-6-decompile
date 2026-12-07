#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145559500.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_14157edc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb6f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145559500(void)
{
    uint128_t xmm7;
    uint32_t v1, v3, v4, v8, v11, v12, v14, v15, v16, v18, v20, v21, v22, v23, v45, v47;
    void *v2, *v7, *v9, *v13, *v43, *v44, *v49, *v50;
    uint128_t v5, v28, v35;
    uint64_t v6, v17, v19, v24, v25, v30, v33, v34, v37, v39, v40, v46, v48;
    bool v10;
    v256_t v26, v27, v29, v31, v32, v36, v38, v41, v42;

    v1 = *(uint32_u *)&g_14ab7612c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab76130;
        v3 = v1;
        for (;;) {
            if (*(uint32_u *)v2 != 0) {
                v4 = v3 - 1;
                *(uint32_u *)v2 = 0;
                *(uint32_u *)&g_14ab7612c = v4;
                v3 = v4;
            }
            v2 = v2 + 8;
            if (v3 == 0) break;
        }
    }
    sub_141eb6f80(*(uint16_u *)&g_14ab76120);
    if (*(uint16_u *)&g_14ab76120 == 0) {
        return;
    }
    v5 = v_eq32x4(xmm7, xmm7);
    v6 = 0;
    do {
        v7 = *(ptr_u *)(*(uint64_u *)&g_14ab76118 + v6 * 48);
        for (;;) {
            v8 = *(uint32_u *)&g_14ab76128;
            v9 = *(ptr_u *)&g_14ab76130;
            v10 = v8 == 0;
            if (!v10) {
                v11 = *(uint32_u *)v7;
                v12 = v8 - 1;
                v13 = v9 + ((uint64_t)(v11 & v12) << 3);
                v14 = *(uint32_u *)v13;
                if (v14 == v11) break;
                v15 = v14;
                while (v15 != 0) {
                    v13 = v9 + ((uint64_t)((uint32_t)(((uint64_t)v13 - (uint64_t)v9 + 8) >> 3) & v12) << 3);
                    v16 = *(uint32_u *)v13;
                    if (v16 == v11) goto break_b44;
                    v15 = v16;
                }
                if (*(uint32_u *)&g_14ab7612c != v8 * 75 / 100) {
                    *(uint32_u *)v13 = v11;
                    *(uint32_u *)&g_14ab7612c = *(uint32_u *)&g_14ab7612c + 1;
                    v17 = *(uint64_u *)&g_14ab76130;
                    v18 = *(uint32_u *)&g_14ab76128;
                    v19 = (uint64_t)v13 - v17;
                    v20 = v19 >> 3;
                    if (v18 != (uint32_t)(v19 >> 3)) {
                        for (;;) {
                            if (*(uint32_u *)(v17 + ((uint64_t)v20 << 3)) != 0) break;
                            v21 = v20 + 1;
                            if (v18 == v21) {
                                v20 = v18;
                                break;
                            }
                            v20 = v21;
                        }
                    }
                    *(uint32_u *)(v17 + ((uint64_t)v20 << 3) + 4) = v6;
                    break;
                }
            }
            v22 = v8 << 1;
            v23 = v22 < 33 ? 32 : v22;
            v24 = sub_144d9c140(4, (uint64_t)v23 << 3);
            *(uint64_u *)&g_14ab76130 = v24;
            *(uint32_u *)&g_14ab76128 = v23;
            v25 = ((uint64_t)v23 + 7) & 0xfffffffffffffff8;
            v26 = zext256_64((uint64_t)v23 - 1);
            v27 = v_shuffle64x4(v26, v26, 0, 0, 0, 0);
            v28 = trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000);
            v29 = xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v30 = 0;
            do {
                v31 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
                v32 = or256(v31, v256(0x3, 0x2, 0x1, 0x0));
                v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v28));
                v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v5);
                if (((uint8_t)v34 & 1) != 0) {
                    *(uint32_u *)(v24 + (v30 << 3)) = 0;
                }
                if (((uint8_t)(v34 >> 16) & 1) != 0) {
                    *(uint32_u *)(v24 + (v30 << 3) + 8) = 0;
                }
                v35 = v_truncsats32to16x8(zext256_128(v28));
                v36 = concat256_128(v35, v_truncsats32to16x8(v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
                v37 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v5);
                if (((uint8_t)v37 & 1) != 0) {
                    *(uint32_u *)(v24 + (v30 << 3) + 16) = 0;
                }
                if (((uint8_t)(v37 >> 16) & 1) != 0) {
                    *(uint32_u *)(v24 + (v30 << 3) + 24) = 0;
                }
                v38 = or256(v31, v256(0x7, 0x6, 0x5, 0x4));
                v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v28));
                v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v5);
                if (((uint8_t)(v40 >> 32) & 1) != 0) {
                    *(uint32_u *)(v24 + (v30 << 3) + 32) = 0;
                }
                if (((uint8_t)(v40 >> 48) & 1) != 0) {
                    *(uint32_u *)(v24 + (v30 << 3) + 40) = 0;
                }
                v41 = v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
                v42 = concat256_128(v_truncsats32to16x8(v41), v35);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
                    *(uint32_u *)(v24 + (v30 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v41, v41, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
                    *(uint32_u *)(v24 + (v30 << 3) + 56) = 0;
                }
                v30 = v30 + 8;
            } while (v25 != v30);
            if (!v10) {
                v43 = v9 + ((uint64_t)v8 << 3);
                v44 = v9;
                do {
                    v45 = *(uint32_u *)v44;
                    if (v45 == 0) goto continue_b36;
                    v46 = *(uint64_u *)&g_14ab76130;
                    v47 = *(uint32_u *)&g_14ab76128 - 1;
                    v48 = v47 & v45;
                    v49 = (void *)(v46 + 8);
                    while (*(uint32_u *)(v46 + (v48 << 3)) != 0) {
                        v48 = (uint32_t)(((uint64_t)v49 + (v48 << 3) - v46) >> 3) & v47;
                    }
                    v50 = (void *)(v46 + (v48 << 3));
                    *(uint32_u *)v50 = v45;
                    *(uint32_u *)(v50 + 4) = *(uint32_u *)(v44 + 4);
                    *(uint32_u *)v44 = 0;
                continue_b36:
                    v44 = v44 + 8;
                } while (v44 != v43);
            }
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
        }
    break_b44:
        v6 = v6 + 1;
    } while (v6 < *(uint16_u *)&g_14ab76120);
    return;
}
