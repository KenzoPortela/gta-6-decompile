#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141e97100.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145b2c8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b2c940.h"

void sub_141e97100(void)
{
    uint128_t xmm7;
    struct s_141e97100_32 *v1;
    uint32_t v2, v4, v9, v11, v15, v17, v18, v19, v21, v22, v28, v29, v32, v35, v36, v37, v39, v41, v42,
        v43, v44, v68, v70, v74, v75;
    uint64_t v3, v7, v10, v14, v33, v38, v40, v45, v47, v52, v56, v57, v60, v62, v63, v66, v69, v71;
    struct s_141e97100_33 *v5;
    void *v6, *v13, *v16, *v20, *v24, *v26, *v34, *v53, *v73;
    struct s_141e97100_34 *v8;
    struct s_141e97100_35 *v12;
    uint16_t v23;
    uint128_t v25, v50, v58;
    struct s_141e97100_36 *v27;
    struct s_141e97100_37 *v30, *v67;
    bool v31;
    v256_t v46, v48, v49, v51, v54, v55, v59, v61, v64, v65;
    struct s_141e97100_38 *v72;
    uint8_t local_180[40];
    uint8_t local_158[128];
    uint8_t local_d8[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_d8, 0, 0);
    *(uint64_u *)&local_d8[29] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[37] = 1;
    *(uint8_t *)&local_d8[41] = 1;
    *(uint64_u *)&local_d8[44] = 0;
    *(uint64_u *)&local_d8[56] = 0;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[16] = 0xffffffff00000271;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 625) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_d8);
    if (v5->f0x94_32 != -1) {
        sub_145b2c8c0(v5);
    }
    v8 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_d8, 0, 0);
    *(uint64_u *)&local_d8[29] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[37] = 1;
    *(uint8_t *)&local_d8[41] = 1;
    *(uint64_u *)&local_d8[44] = 0;
    *(uint64_u *)&local_d8[56] = 0;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[16] = 0xffffffff00000272;
    v9 = v8->f0x4_32 + 1;
    v10 = 0xffffffffffffff40;
    for (;;) {
        v11 = v9 - 1;
        if (v9 == 1) {
            v12 = (void *)v8 + 96;
            break;
        }
        v13 = (void *)v8->f0x8_64;
        v14 = v10 + 192;
        if (*(uint32_u *)(v13 + v10 + 336) == 626) {
            v12 = v13 + v14;
            break;
        }
        v9 = v11;
        v10 = v14;
    }
    sub_1403c9020(local_d8);
    if (v12->f0x94_32 != -1) {
        sub_145b2c940(v12);
    }
    v15 = *(uint32_u *)&g_14a9e8ae4;
    v16 = *(ptr_u *)&g_14a9e8ae8;
    v17 = v15;
    while (v17 != 0) {
        if (*(uint32_u *)v16 != 0) {
            v18 = v17 - 1;
            *(uint32_u *)v16 = 0;
            *(uint32_u *)&g_14a9e8ae4 = v18;
            v17 = v18;
        }
        v16 = v16 + 16;
    }
    v19 = *(uint32_u *)&g_14a9e8b04;
    v20 = *(ptr_u *)&g_14a9e8b08;
    v21 = v19;
    while (v21 != 0) {
        if (*(uint32_u *)v20 != 0) {
            v22 = v21 - 1;
            *(uint32_u *)v20 = 0;
            *(uint32_u *)&g_14a9e8b04 = v22;
            v21 = v22;
        }
        v20 = v20 + 8;
    }
    v23 = *(uint16_u *)&g_14a9e8af8;
    if (v23 == 0) {
        return;
    }
    v24 = *(ptr_u *)&g_14a9e8af0;
    v25 = v_eq32x4(xmm7, xmm7);
    v26 = v24 + ((uint64_t)v23 << 3);
    *(v256_u *)&local_180[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    do {
        v27 = *(ptr_u *)v24;
        if (v27 == NULL) goto continue_b70;
        v28 = v27->f0x38_32;
        for (;;) {
            v29 = *(uint32_u *)&g_14a9e8ae0;
            v30 = *(ptr_u *)&g_14a9e8ae8;
            v31 = v29 == 0;
            if (!v31) {
                v32 = v29 - 1;
                v33 = v28 & v32;
                v34 = (void *)v30 + (v33 << 4);
                v35 = *(uint32_u *)v34;
                if (v35 != v28) {
                    v36 = v35;
                    while (v36 != 0) {
                        v33 = (uint32_t)(((uint64_t)v34 - (uint64_t)v30 + 16) >> 4) & v32;
                        v34 = (void *)v30 + (v33 << 4);
                        v37 = *(uint32_u *)v34;
                        if (v37 == v28) goto L_b63;
                        v36 = v37;
                    }
                    if (*(uint32_u *)&g_14a9e8ae4 == v29 * 75 / 100) goto L_b33;
                    *(uint32_u *)v34 = v28;
                    *(uint32_u *)&g_14a9e8ae4 = *(uint32_u *)&g_14a9e8ae4 + 1;
                    v38 = *(uint64_u *)&g_14a9e8ae8;
                    v39 = *(uint32_u *)&g_14a9e8ae0;
                    v40 = (uint64_t)v34 - v38;
                    v41 = v40 >> 4;
                    if (v39 != (uint32_t)(v40 >> 4)) {
                        for (;;) {
                            if (*(uint32_u *)(v38 + ((uint64_t)v41 << 4)) != 0) break;
                            v42 = v41 + 1;
                            if (v39 == v42) {
                                v41 = v39;
                                break;
                            }
                            v41 = v42;
                        }
                    }
                    *(ptr_u *)(v38 + ((uint64_t)v41 << 4) + 8) = v27;
                    break;
                }
            L_b63:
                if (v29 == (uint32_t)v33) break;
                for (;;) {
                    if (*(uint32_u *)((void *)v30 + ((uint64_t)(uint32_t)v33 << 4)) != 0) goto break_b67;
                    if (v32 == (uint32_t)v33) goto break_b67;
                    v33 = (uint32_t)(v33 + 1);
                }
            }
        L_b33:
            v43 = v29 << 1;
            v44 = v43 < 33 ? 32 : v43;
            v45 = sub_144d9c140(8, (uint64_t)v44 << 4);
            v46 = *(v256_u *)&local_180[8];
            *(uint64_u *)&g_14a9e8ae8 = v45;
            *(uint32_u *)&g_14a9e8ae0 = v44;
            v47 = ((uint64_t)v44 + 7) & 0xfffffffffffffff8;
            v48 = zext256_64((uint64_t)v44 - 1);
            v49 = v_shuffle64x4(v48, v48, 0, 0, 0, 0);
            v50 = trunc128_256(v49) ^ u128(0x8000000000000000, 0x8000000000000000);
            v51 = xor256(v46, v49);
            v52 = 0;
            v53 = (void *)(v45 + 112);
            do {
                v54 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
                v55 = or256(v54, v256(0x3, 0x2, 0x1, 0x0));
                v56 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v55) ^ u128(0x8000000000000000, 0x8000000000000000), v50));
                v57 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ v25);
                if (((uint8_t)v57 & 1) != 0) {
                    *(uint32_u *)(v53 - 112) = 0;
                }
                if (((uint8_t)(v57 >> 16) & 1) != 0) {
                    *(uint32_u *)(v53 - 96) = 0;
                }
                v58 = v_truncsats32to16x8(zext256_128(v50));
                v59 = concat256_128(v58, v_truncsats32to16x8(v_sgt64x4(xor256(v46, v55), v51)));
                v60 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ v25);
                if (((uint8_t)v60 & 1) != 0) {
                    *(uint32_u *)(v53 - 80) = 0;
                }
                if (((uint8_t)(v60 >> 16) & 1) != 0) {
                    *(uint32_u *)(v53 - 64) = 0;
                }
                v61 = or256(v54, v256(0x7, 0x6, 0x5, 0x4));
                v62 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v61) ^ u128(0x8000000000000000, 0x8000000000000000), v50));
                v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v25);
                if (((uint8_t)(v63 >> 32) & 1) != 0) {
                    *(uint32_u *)(v53 - 48) = 0;
                }
                if (((uint8_t)(v63 >> 48) & 1) != 0) {
                    *(uint32_u *)(v53 - 32) = 0;
                }
                v64 = v_sgt64x4(xor256(v46, v61), v51);
                v65 = concat256_128(v_truncsats32to16x8(v64), v58);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 128) ^ v25) >> 32) & 1) != 0) {
                    *(uint32_u *)(v53 - 16) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v25) >> 48) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                v52 = v52 + 8;
                v53 = v53 + 128;
            } while (v47 != v52);
            if (!v31) {
                v66 = ((uint64_t)v29 << 4) + (uint64_t)v30;
                v67 = v30;
                do {
                    v68 = v67->f0x0_32;
                    if (v68 == 0) goto continue_b60;
                    v69 = *(uint64_u *)&g_14a9e8ae8;
                    v70 = *(uint32_u *)&g_14a9e8ae0 - 1;
                    v71 = v70 & v68;
                    v72 = (struct s_141e97100_38 *)(v69 + (v71 << 4));
                    if (v72->f0x0_32 != 0) {
                        v73 = (void *)(v69 + 16);
                        do {
                            v71 = (uint32_t)(((v71 << 4) + (uint64_t)v73 - v69) >> 4) & v70;
                            v72 = (struct s_141e97100_38 *)(v69 + (v71 << 4));
                        } while (v72->f0x0_32 != 0);
                    }
                    v72->f0x0_32 = v68;
                    v72->f0x8_64 = v67->f0x8_64;
                    v67->f0x0_32 = 0;
                continue_b60:
                    v67 = (void *)v67 + 16;
                } while ((uint64_t)v67 != v66);
            }
            if (v30 != NULL) {
                sub_144d9c130(v30);
            }
        }
    break_b67:
        v74 = v27->f0x60_32;
        if (v74 == 0) goto continue_b70;
        *(uint32_u *)local_180 = v74;
        v75 = v27->f0x38_32;
        *(uint32_u *)&local_180[4] = v75;
        sub_14013dc10(&g_14a9e8b00, local_158, local_180);
        if (*(uint8_t *)&local_158[16] == 1) {
            *(uint32_u *)(*(uint64_u *)local_158 + ((uint64_t)*(uint32_u *)&local_158[12] << 3) + 4) = v75;
        }
    continue_b70:
        v24 = v24 + 8;
    } while (v24 != v26);
    return;
}
