#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e3fef0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/audio/audio_14157edc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145821620.h"

void sub_141e3fef0(void)
{
    uint16_t v1, v3, v6, v27, v51;
    uint64_t v2, v4, v15, v16, v22, v29, v30, v37, v38, v44, v54, v56;
    struct s_141e3fef0_32 *v5;
    void *v7, *v8, *v17, *v24, *v26, *v28, *v39, *v46, *v48, *v49, *v50, *v52, *v53, *v55;
    uint32_t v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v23, v25, v31, v32, v33, v34, v35, v36,
        v40, v41, v42, v43, v45, v47;

    sub_145821730();
    v1 = *(uint16_u *)&g_14ab76120;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint64_u *)&g_14ab76118 + v2 * 48;
        v5 = *(ptr_u *)v4;
        v6 = v5->f0x10_16;
        if (v6 == 0) goto continue_b3;
        v7 = (void *)v5->f0x8_64;
        v8 = v7 + ((uint64_t)v6 << 2);
        do {
            v9 = *(uint32_u *)v7;
            if (v9 == 0) goto continue_b33;
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            for (;;) {
                v13 = *(uint32_u *)&g_14ab76138;
                if (v13 == 0) goto continue_b43;
                v14 = v13 - 1;
                v15 = *(uint64_u *)&g_14ab76140;
                v16 = v14 & v12;
                v17 = (void *)(v15 + v16 * 24);
                v18 = *(uint32_u *)v17;
                v19 = v18;
                while (v19 != v9) {
                    if (v19 != 0) goto continue_141e40001;
                    if (*(uint32_u *)&g_14ab7613c == v13 * 75 / 100) goto continue_b43;
                    *(uint32_u *)v17 = v9;
                    *(uint32_u *)&g_14ab7613c = *(uint32_u *)&g_14ab7613c + 1;
                    v15 = *(uint64_u *)&g_14ab76140;
                    v20 = (uint32_t)(((uint64_t)v17 - v15) >> 3) * 0xaaaaaaab;
                    v21 = *(uint32_u *)&g_14ab76138;
                    if (v21 == v20) {
                        v22 = v20;
                    } else {
                        v22 = v20;
                        for (;;) {
                            if (*(uint32_u *)(v15 + (uint64_t)(uint32_t)v22 * 24) != 0) break;
                            v23 = (uint32_t)v22 + 1;
                            if (v21 == v23) {
                                v22 = v21;
                                break;
                            }
                            v22 = v23;
                        }
                    }
                    v24 = (void *)(v15 + (uint64_t)(uint32_t)v22 * 24);
                    *(uint64_u *)(v24 + 8) = 0;
                    *(uint32_u *)(v24 + 16) = 0;
                    goto break_b18;
                continue_141e40001:
                    v16 = ((uint32_t)(((uint64_t)v17 - v15 + 24) >> 3) * 0xaaaaaaab) & v14;
                    v17 = (void *)(v15 + v16 * 24);
                    v25 = *(uint32_u *)v17;
                    v19 = v25;
                }
                for (;;) {
                    if (v13 == (uint32_t)v16) {
                        v22 = v13;
                        goto break_b18;
                    }
                    v22 = (uint32_t)v16;
                    if (*(uint32_u *)(v15 + v22 * 24) != 0) goto break_b18;
                    v16 = (uint32_t)v16 + 1;
                }
            continue_b43:
                sub_141e40290(v13 << 1);
            }
        break_b18:
            v26 = (void *)(v15 + (uint64_t)(uint32_t)v22 * 24);
            v27 = *(uint16_u *)(v26 + 16);
            if (v27 != 0) {
                v28 = *(ptr_u *)(v26 + 8);
                v29 = (uint32_t)v27 << 3;
                v30 = 0;
                do {
                    if (*(uint64_u *)(v28 + v30) == v4) goto continue_b33;
                    v30 = v30 + 8;
                } while (v29 != v30);
            }
            v31 = *(uint32_u *)v7;
            v32 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
            v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
            v34 = (v33 >> 16) ^ v33;
            for (;;) {
                v35 = *(uint32_u *)&g_14ab76138;
                if (v35 == 0) goto continue_b44;
                v36 = v35 - 1;
                v37 = *(uint64_u *)&g_14ab76140;
                v38 = v36 & v34;
                v39 = (void *)(v37 + v38 * 24);
                v40 = *(uint32_u *)v39;
                v41 = v40;
                while (v41 != v31) {
                    if (v41 != 0) goto continue_141e400c9;
                    if (*(uint32_u *)&g_14ab7613c == v35 * 75 / 100) goto continue_b44;
                    *(uint32_u *)v39 = v31;
                    *(uint32_u *)&g_14ab7613c = *(uint32_u *)&g_14ab7613c + 1;
                    v37 = *(uint64_u *)&g_14ab76140;
                    v42 = (uint32_t)(((uint64_t)v39 - v37) >> 3) * 0xaaaaaaab;
                    v43 = *(uint32_u *)&g_14ab76138;
                    if (v43 == v42) {
                        v44 = v42;
                    } else {
                        v44 = v42;
                        for (;;) {
                            if (*(uint32_u *)(v37 + (uint64_t)(uint32_t)v44 * 24) != 0) break;
                            v45 = (uint32_t)v44 + 1;
                            if (v43 == v45) {
                                v44 = v43;
                                break;
                            }
                            v44 = v45;
                        }
                    }
                    v46 = (void *)(v37 + (uint64_t)(uint32_t)v44 * 24);
                    *(uint64_u *)(v46 + 8) = 0;
                    *(uint32_u *)(v46 + 16) = 0;
                    goto break_b31;
                continue_141e400c9:
                    v38 = ((uint32_t)(((uint64_t)v39 - v37 + 24) >> 3) * 0xaaaaaaab) & v36;
                    v39 = (void *)(v37 + v38 * 24);
                    v47 = *(uint32_u *)v39;
                    v41 = v47;
                }
                for (;;) {
                    if (v35 == (uint32_t)v38) {
                        v44 = v35;
                        goto break_b31;
                    }
                    v44 = (uint32_t)v38;
                    if (*(uint32_u *)(v37 + v44 * 24) != 0) goto break_b31;
                    v38 = (uint32_t)v38 + 1;
                }
            continue_b44:
                sub_141e40290(v35 << 1);
            }
        break_b31:
            v48 = (void *)(v37 + (uint64_t)(uint32_t)v44 * 24);
            v49 = v48 + 8;
            v50 = v48 + 16;
            v51 = *(uint16_u *)v50;
            v52 = *(ptr_u *)v49;
            v53 = v48 + 18;
            if (v51 == *(uint16_u *)v53) {
                v54 = (uint64_t)v51 << 3;
                v55 = (void *)sub_144d9c140(8, v54 + 128);
                memcpy(v55, v52, v54);
                if (v52 != NULL) {
                    sub_144d9c130(v52);
                }
                *(uint16_u *)v53 = v51 + 16;
                *(ptr_u *)v49 = v55;
                v56 = *(uint16_u *)v50;
            } else {
                v56 = v51;
                v55 = v52;
            }
            *(uint16_u *)v50 = v56 + 1;
            *(uint64_u *)(v55 + ((uint64_t)(uint16_t)v56 << 3)) = v4;
        continue_b33:
            v7 = v7 + 4;
        } while (v7 != v8);
        v3 = *(uint16_u *)&g_14ab76120;
    continue_b3:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_141e40290(uint32_t a1)
{
    struct s_141e40290_32 *v1, *v24;
    uint32_t v2, v3, v25, v27, v28, v29;
    void *v4, *v23, *v32;
    uint128_t v5, v9;
    uint64_t v6, v11, v14, v15, v17, v19, v20, v26, v30;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;
    struct s_141e40290_33 *v31;

    v1 = *(ptr_u *)&g_14ab76140;
    v2 = *(uint32_u *)&g_14ab76138;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_14ab76140 = v4;
    *(uint32_u *)&g_14ab76138 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)v4 = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 24) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v4 + 48) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 72) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 96) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 120) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 144) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 168) = 0;
        }
        v11 = v11 + 8;
        v4 = v4 + 192;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = (void *)v1 + (uint64_t)v2 * 24;
    v24 = v1;
    do {
        v25 = v24->f0x0_32;
        if (v25 == 0) goto continue_b27;
        v26 = *(uint64_u *)&g_14ab76140;
        v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
        v29 = *(uint32_u *)&g_14ab76138 - 1;
        v30 = ((v28 >> 16) ^ v28) & v29;
        v31 = (struct s_141e40290_33 *)(v26 + v30 * 24);
        if (v31->f0x0_32 != 0) {
            v32 = (void *)(v26 + 24);
            for (;;) {
                v30 = ((uint32_t)(((uint64_t)v32 + v30 * 24 - v26) >> 3) * 0xaaaaaaab) & v29;
                v31 = (struct s_141e40290_33 *)(v26 + v30 * 24);
                if (v31->f0x0_32 == 0) break;
            }
        }
        v31->f0x0_32 = v25;
        v31->f0x8_64 = v24->f0x8_64;
        v31->f0x10_32 = v24->f0x10_32;
        v24->f0x8_64 = 0;
        v24->f0x10_32 = 0;
        v24->f0x0_32 = 0;
    continue_b27:
        v24 = (void *)v24 + 24;
    } while (v24 != v23);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
