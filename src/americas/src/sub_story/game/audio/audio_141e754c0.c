#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e754c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/audio/audio_143b6f810.h"
#include "americas/src/sub_story/game/audio/audio_143b6fb90.h"
#include "americas/src/sub_story/game/audio/audio_143b6fc10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3cd70.h"

uint64_t sub_141e754c0(void)
{
    uint128_t xmm8;
    struct s_141e754c0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8, v26, v27, v28, v32, v35, v39, v41, v42, v48, v49;
    struct s_141e754c0_33 *v5;
    void *v6, *v14, *v15, *v17, *v18, *v20, *v23, *v24, *v36, *v40, *v43, *v46, *v50, *v52, *v54;
    struct s_141e754c0_34 *v9;
    uint16_t v10, v16, v19, v21, v22, v25, v47, v51;
    int64_t v11, v12;
    struct s_141e754c0_35 *v13;
    v256_t v29, v30, v31, v33, v34, v37, v38, v44, v45, v53;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[64];

    sub_145b3cd70();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_a8, 0, 0);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[37] = 1;
    *(uint8_t *)&local_a8[41] = 1;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[16] = 0xffffffff0000015d;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 349) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_a8,   &v8);
    if (v5->f0x94_32 != -1) {
        v8 = sub_143b6fe00(*(uint64_u *)&g_14abcd240, v5, *(uint64_u *)&g_149276cf0);
    }
    v9 = *(ptr_u *)&g_149276cf0;
    v10 = v9->f0x8_16;
    if (v10 != 0) {
        *(v256_u *)local_148 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v11 = v10;
        for (;;) {
            v12 = v11 - 1;
            v8 = sub_143b6fad0((v12 << 5) + *(uint64_u *)*(uint64_u *)&g_149276cf0);
            if ((uint8_t)v8 != 0) goto continue_b21;
            v13 = *(ptr_u *)&g_149276cf0;
            v14 = (void *)v13->f0x0_64;
            v15 = v14 + ((uint32_t)(uint16_t)v12 << 5);
            v16 = v13->f0x8_32 - 1;
            v13->f0x8_16 = v16;
            v17 = v14 + ((uint32_t)v16 << 5);
            *(uint8_t *)(v15 + 4) = *(uint8_t *)(v17 + 4);
            *(uint32_u *)v15 = *(uint32_u *)v17;
            if ((uint16_t)v12 == v16) {
                v8 = *(uint64_u *)(v17 + 24);
                *(uint64_u *)(v15 + 24) = v8;
            } else {
                v18 = v15 + 16;
                v19 = *(uint16_u *)v18;
                v20 = v17 + 16;
                v21 = *(uint16_u *)v20;
                if (v19 == v21) {
                    v22 = v19;
                    v23 = *(ptr_u *)(v15 + 8);
                } else {
                    v24 = v15 + 18;
                    if (*(uint16_u *)v24 == 0) {
                        v22 = v19;
                        v25 = v21;
                    } else {
                        v26 = *(uint64_u *)(v15 + 8);
                        if (v26 == 0) {
                            v22 = v19;
                            v25 = v21;
                        } else {
                            sub_144d9c130(v26);
                            v22 = *(uint16_u *)v18;
                            v25 = *(uint16_u *)v20;
                        }
                    }
                    if (v22 != v25) {
                        *(uint16_u *)v18 = v25;
                        *(uint16_u *)v24 = v25;
                        if (v25 == 0) {
                            *(uint64_u *)(v15 + 8) = 0;
                            v8 = *(uint64_u *)(v17 + 24);
                            *(uint64_u *)(v15 + 24) = v8;
                            goto continue_b21;
                        }
                        v27 = (uint64_t)((uint32_t)v25 << 4) * 5;
                        v23 = (void *)sub_144d9c140(16, v27);
                        v28 = v27 - 80;
                        v29 = concat256_128(__clobbered_ymm8h, xmm8);
                        v30 = v_eq32x8(v29, v29);
                        v31 = *(v256_u *)local_148;
                        v32 = (v28 / 80 + 4) & 0xfffffffffffffffc;
                        v33 = zext256_64(mulhi_u64(v28, 0xcccccccccccccccd));
                        v34 = or256(v_lshr64x4(v_shuffle64x4(v33, v33, 0, 0, 0, 0), 6), v31);
                        v35 = 0;
                        v36 = v23;
                        do {
                            v37 = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)v36), zext256_64((uint64_t)v36), 0, 0, 0, 0), v256(0xf0, 0xa0, 0x50, 0x0));
                            v38 = xor256(v30, or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v31), v34), v_eq64x4(v37, v256(0, 0, 0, 0))));
                            if ((trunc8_256(v38) & 1) != 0) {
                                *(uint64_u *)(trunc64_256(v37) + 64) = 0;
                            }
                            v39 = v_truncsats32to16x4(extract128_256(v38, 128));
                            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v38)) >> 32) & 1) != 0) {
                                *(uint64_u *)(extract64_256(v37, 64) + 64) = 0;
                            }
                            if (((uint8_t)v39 & 1) != 0) {
                                *(uint64_u *)(extract64_256(v37, 128) + 64) = 0;
                            }
                            if (((uint8_t)(v39 >> 32) & 1) != 0) {
                                *(uint64_u *)(extract64_256(v37, 192) + 64) = 0;
                            }
                            v35 = v35 + 4;
                            v36 = v36 + 320;
                        } while (v32 != v35);
                        *(ptr_u *)(v15 + 8) = v23;
                        v22 = *(uint16_u *)v18;
                        xmm8 = trunc128_256(v30);
                    } else {
                        v23 = *(ptr_u *)(v15 + 8);
                    }
                }
                if (v22 == 0) {
                    v8 = *(uint64_u *)(v17 + 24);
                    *(uint64_u *)(v15 + 24) = v8;
                } else {
                    v40 = *(ptr_u *)(v17 + 8);
                    v41 = (uint64_t)((uint32_t)v22 << 4) * 5;
                    v42 = 0;
                    do {
                        v43 = v40 + v42;
                        v44 = *(v256_u *)v43;
                        v45 = *(v256_u *)(v43 + 32);
                        v46 = v23 + v42;
                        *(v256_u *)(v46 + 48) = *(v256_u *)(v43 + 48);
                        *(v256_u *)(v46 + 32) = v45;
                        *(v256_u *)v46 = v44;
                        v42 = v42 + 80;
                    } while (v41 != v42);
                    v8 = *(uint64_u *)(v17 + 24);
                    *(uint64_u *)(v15 + 24) = v8;
                }
            }
        continue_b21:
            if (v11 > 1) {
                v11 = v12;
            } else {
                break;
            }
        }
        v9 = *(ptr_u *)&g_149276cf0;
    }
    v47 = v9->f0x18_16;
    if (v47 == 0) {
        return v8;
    }
    v48 = (uint64_t)((uint32_t)((uint64_t)v47 * 3) << 4) - 48;
    v49 = (uint64_t)v47 + 1;
    do {
        v8 = sub_143b6fb90(v9->f0x10_64 + v48);
        if ((uint8_t)v8 == 0) {
            v50 = (void *)v9->f0x10_64;
            v8 = (uint32_t)((uint64_t)(uint16_t)(v49 - 2) * 3) << 4;
            v51 = v9->f0x18_32 - 1;
            v9->f0x18_16 = v51;
            v52 = v50 + ((uint32_t)((uint64_t)v51 * 3) << 4);
            v53 = *(v256_u *)v52;
            v54 = v50 + v8;
            *(v256_u *)(v54 + 16) = *(v256_u *)(v52 + 16);
            *(v256_u *)v54 = v53;
        }
        v49 = v49 - 1;
        v48 = v48 - 48;
    } while (v49 > 1);
    return v8;
}
