#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e0c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde840.h"
#include "americas/src/sub_story/game/peds/peds_140e49d00.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/script/script_144f61ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/network/network_14553f430.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145a93050.h"

int8_t sub_1410e0c50(void)
{
    sub_1410e0c60();
    return 1;
}

void sub_1410e0c60(void)
{
    void *v1, *v12;
    struct s_1410e0c60_32 *v2;
    uint128_t v3, v13, v19, v20, v21, v22, v23, v24, v31, v35;
    uint32_t v4, v5, v10, v25, v26, v28, v29, v53, v54, v55;
    uint64_t v6, v7, v9, v14, v15, v17, v18, v27, v30, v32, v33, v37, v40, v41, v43, v45, v46, v50, v51,
        v52;
    struct s_1410e0c60_33 *v8;
    struct s_1410e0c60_34 *v11;
    struct s_1410e0c60_35 *v16;
    v256_t v34, v36, v38, v39, v42, v44, v47, v48;
    struct s_1410e0c60_36 *v49;
    uint8_t local_100f8[32];
    uint128_t local_100d8;
    uint128_t local_100c8;
    uint8_t local_100b8[24];
    uint8_t local_10098[65536];

    __chkstk();
    if ((uint8_t)sub_144f862d0() != 0) {
        return;
    }
    if ((uint8_t)sub_144f61ce0() == 0) {
        return;
    }
    if (*(uint32_u *)&g_14840557c == 0) {
        sub_145a93050();
    }
    v1 = (void *)sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    sub_144f2b0e0(&local_100c8);
    v2 = *(ptr_u *)&g_14957f178;
    v3 = local_100c8;
    *(uint64_u *)&local_100b8[16] = 2048;
    v4 = v2->f0x18_32;
    v5 = v2->f0x1c_32;
    if (v4 == v5) {
        v6 = 0;
    } else {
        v7 = ((uint64_t)v5 << 5) + 0x14940bff0;
        v8 = (struct s_1410e0c60_33 *)(((uint64_t)v4 << 5) + 0x14940bff0);
        v9 = 0;
        v10 = 0;
        do {
            if ((*(uint64_u *)&g_1498e6410 & (v8->f0x10_64 >> 8)) == 0) goto continue_b22;
            v11 = (struct s_1410e0c60_34 *)v8->f0x0_64;
            if (((v11 == NULL) | ((v8->f0xc_8 & 1) == 0)) != 0 || v11->f0x30_8 != 12) goto continue_b22;
            v12 = (void *)v11->f0x20_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 16))(v12, &g_148405590)   == 0) goto continue_b22;
            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v11,   &v13);
            v14 = 0;
            v15 = 32;
            for (;;) {
                v16 = (struct s_1410e0c60_35 *)v11->f0x110_64;
                if (v16 == NULL) {
                    v17 = 0;
                } else {
                    v17 = v16->f0x98_16;
                }
                if (v14 >= v17) break;
                v18 = v16->f0x90_64 + v15;
                v19 = *(uint32_u *)(v18 - 4);
                v20 = v_shuffle32x4(*(uint128_t *)v18, *(uint128_u *)(v18 - 32), 3, 0, 7, 4);
                v21 = v_shuffle32x4(v_shuffle32x4(v20, v20, 2, 0, 6, 7), v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0, 4, 1, 5);
                v22 = v_fsub32x4(v21, v3);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 90000.0f)) {
                    local_100d8 = v_shuffle32x4(v21, v13, 0, 1, 2, 4);
                    if ((uint32_t)sub_144e3bfd0(v1, &local_100d8) != 0) {
                        if ((uint8_t)sub_140057810(v11, (uint32_t)v14) == 0) {
                            if ((uint32_t)v9 == 2048) {
                                v25 = 2048;
                                goto continue_b18;
                            }
                            v26 = v9 + 1;
                            *(uint32_u *)&local_100b8[20] = v26;
                            v27 = (uint64_t)local_10098 + ((uint64_t)(uint32_t)v9 << 5);
                            *(ptr_u *)v27 = v11;
                            *(uint32_u *)(v27 + 8) = v14;
                            *(uint128_t *)(v27 + 16) = v21;
                            v25 = v26;
                            v10 = v26;
                            goto continue_b18;
                        }
                    }
                }
                v25 = v9;
            continue_b18:
                v14 = v14 + 1;
                v15 = v15 + 64;
                v9 = v25;
            }
        continue_b22:
            v8 = (void *)v8 + 32;
        } while ((uint64_t)v8 != v7);
        v6 = v10;
    }
    *(uint128_t *)local_100b8 = v3;
    sub_14553f430(local_10098, local_100f8 + (v6 << 5) + 96, v6, local_100b8);
    v28 = *(uint32_u *)&local_100b8[20];
    v29 = v28 < 128 ? v28 : 128;
    *(uint32_u *)&local_100b8[20] = v29;
    if (v28 == 0) {
        *(uint32_u *)&g_148405174 = v29;
    } else {
        v30 = v29 << 3;
        v31 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v32 = v30 - 8;
        v33 = ((v32 >> 3) + 8) & 0xfffffffffffffff8;
        v34 = v_lshr64x4(v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0), 3);
        v35 = trunc128_256(v34) | u128(0x8000000000000000, 0x8000000000000000);
        v36 = or256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v37 = 0;
        do {
            v38 = v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0);
            v39 = or256(v38, v256(0x3, 0x2, 0x1, 0x0));
            v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v35));
            v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v31);
            if (((uint8_t)v41 & 1) != 0) {
                *(uint32_u *)(g_148405178 + (v37 << 3)) = 0x1ffff;
            }
            if (((uint8_t)(v41 >> 16) & 1) != 0) {
                *(uint32_u *)(g_148405180 + (v37 << 3)) = 0x1ffff;
            }
            v42 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
            v43 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) ^ v31);
            if (((uint8_t)v43 & 1) != 0) {
                *(uint32_u *)(g_148405188 + (v37 << 3)) = 0x1ffff;
            }
            if (((uint8_t)(v43 >> 16) & 1) != 0) {
                *(uint32_u *)(g_148405190 + (v37 << 3)) = 0x1ffff;
            }
            v44 = or256(v38, v256(0x7, 0x6, 0x5, 0x4));
            v45 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v35));
            v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v31);
            if (((uint8_t)(v46 >> 32) & 1) != 0) {
                *(uint32_u *)(g_148405198 + (v37 << 3)) = 0x1ffff;
            }
            if (((uint8_t)(v46 >> 48) & 1) != 0) {
                *(uint32_u *)(g_1484051a0 + (v37 << 3)) = 0x1ffff;
            }
            v47 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36);
            v48 = concat256_128(v_truncsats32to16x8(v47), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) ^ v31) >> 32) & 1) != 0) {
                *(uint32_u *)(g_1484051a8 + (v37 << 3)) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v47, v47, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v31) >> 48) & 1) != 0) {
                *(uint32_u *)(g_1484051b0 + (v37 << 3)) = 0x1ffff;
            }
            v37 = v37 + 8;
        } while (v33 != v37);
        v49 = *(ptr_u *)&g_14a9ec948;
        *(uint32_u *)&g_148405174 = v29;
        v50 = 0;
        do {
            v51 = (uint64_t)local_100f8 + (v50 << 2);
            v52 = *(uint64_u *)(v51 + 96);
            if (v52 == 0) {
                v53 = 0x1ffff;
            } else {
                v54 = (uint32_t)((v52 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
                v53 = (*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
            }
            v55 = *(uint32_u *)(v51 + 104);
            *(uint32_u *)(g_148405178 + v50) = v53;
            *(uint32_u *)(g_14840517c + v50) = v55;
            v50 = v50 + 8;
        } while (v30 != v50);
    }
    return;
}
