#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b64080.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_14011a030.h"
#include "americas/src/sub_story/game/network/network_14011a500.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/task/ai_141cf6e50.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_141b64080(struct s_141b64080_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint128_t xmm6;
    struct s_141b64080_32 *v1;
    uint128_t v2, v27, v28, v36, v71, v77;
    uint16_t v3, v8, v40, v41, v42, v72;
    void *v4, *v6, *v10, *v18, *v29, *v30, *v31, *v33, *v34, *v44, *v58, *v61, *v65, *v70, *v75;
    uint64_t v5, v7, v9, v13, v14, v17, v32, v35, v43, v45, v46, v54, v60, v62, v67, v68, v73, v74, v76,
        v78, v79, v80, v81;
    v256_t v11, v12, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_141b64080_33 *v37;
    uint32_t v38, v39, v48, v52, v55, v57, v66;
    uint8_t v47, v50, v51, v56;
    struct s_141b64080_34 *v49;
    int32_t v53, v59;
    struct s_141b64080_35 *v63, *v64;
    struct s_141b64080_36 *v69;
    uint8_t local_178[28];
    uint8_t local_158[40];
    uint64_t local_130;
    uint8_t local_128[76];
    uint128_t local_d8;
    uint128_t local_c8;

    *(uint64_u *)a2 = 0;
    if (a1->f0x38_8 != 1) {
        return;
    }
    v1 = (struct s_141b64080_32 *)sub_142a7fa70(a1->f0x28_64, a1->f0x30_16, a3);
    if (v1 == NULL) {
        return;
    }
    if (a8 != 0 && v1->f0x15_8 == 0) {
        return;
    }
    v2 = *(uint128_u *)v1;
    *(uint128_u *)&local_178[12] = *(uint128_u *)((void *)v1 + 12);
    *(uint128_t *)local_178 = v2;
    *(uint64_u *)local_158 = 0;
    *(uint32_u *)&local_158[8] = 0;
    v3 = v1->f0x28_16;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        *(uint16_u *)&local_158[8] = v3;
        *(uint16_u *)&local_158[10] = v3;
        v5 = (uint32_t)v3 << 2;
        v4 = (void *)sub_144d9c140(4, v5);
        *(ptr_u *)local_158 = v4;
        v6 = (void *)v1->f0x20_64;
        v7 = 0;
        do {
            *(uint32_u *)(v4 + v7) = *(uint32_u *)(v6 + v7);
            v7 = v7 + 4;
        } while (v5 != v7);
    }
    *(uint64_u *)&local_158[16] = 0;
    *(uint32_u *)&local_158[24] = 0;
    v8 = v1->f0x38_16;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 3;
        *(uint16_u *)&local_158[24] = v8;
        *(uint16_u *)&local_158[26] = v8;
        *(uint64_u *)&local_158[32] = v9;
        v10 = (void *)sub_144d9c140(4, v9 + ((uint64_t)v8 << 4));
        v11 = concat256_128(__clobbered_ymm6h, xmm6);
        v12 = v_eq32x8(v11, v11);
        v13 = *(uint64_u *)&local_158[32] * 3 - 24;
        v14 = (v13 / 24 + 8) & 0xfffffffffffffff8;
        v15 = zext256_64(mulhi_u64(v13, 0xaaaaaaaaaaaaaaab));
        v16 = or256(v_lshr64x4(v_shuffle64x4(v15, v15, 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = 0;
        v18 = v10;
        do {
            v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
            v20 = v_shuffle64x4(zext256_64((uint64_t)v18), zext256_64((uint64_t)v18), 0, 0, 0, 0);
            v21 = v_add64x4(v20, v256(0x48, 0x30, 0x18, 0x0));
            v22 = v_add64x4(v20, v256(0xa8, 0x90, 0x78, 0x60));
            v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v12);
            v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(v22, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v21, v256(0, 0, 0, 0))));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v12);
            v27 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
            if (((uint8_t)v27 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v21) + 16) = 0;
            }
            v28 = v_shuffle32x4(v27, v27, 0, 2, 1, 3);
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v21, 64) + 16) = 0;
            }
            if (((uint8_t)(v28 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v21, 128) + 16) = 0;
            }
            if (((uint8_t)(v28 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v21, 192) + 16) = 0;
            }
            if (((uint8_t)(v28 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v22) + 16) = 0;
            }
            if (((uint8_t)(v28 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v22, 64) + 16) = 0;
            }
            if (((uint8_t)(v28 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v22, 128) + 16) = 0;
            }
            if (((uint8_t)(v28 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v22, 192) + 16) = 0;
            }
            v17 = v17 + 8;
            v18 = v18 + 192;
        } while (v14 != v17);
        *(ptr_u *)&local_158[16] = v10;
        v29 = (void *)a5;
        v30 = (void *)v1->f0x30_64;
        v31 = v30 + (uint64_t)v8 * 24;
        v32 = 0;
        for (;;) {
            v33 = v30 + v32;
            v34 = v10 + v32;
            *(uint64_u *)v34 = *(uint64_u *)v33;
            *(uint32_u *)(v34 + 8) = *(uint32_u *)(v33 + 8);
            *(uint64_u *)(v34 + 12) = *(uint64_u *)(v33 + 12);
            *(uint32_u *)(v34 + 20) = *(uint32_u *)(v33 + 20);
            v32 = v32 + 24;
            if ((uint64_t)v33 + 24 == (uint64_t)v31) break;
        }
    } else {
        v29 = (void *)a5;
    }
    v35 = *(uint64_u *)local_178;
    v36 = *(uint128_t *)v29;
    *(uint64_u *)a2 = v35;
    v37 = (struct s_141b64080_33 *)sub_142a7fad0(a1->f0x10_64, a1->f0x18_16, a3);
    if (v37 == NULL) {
        v38 = a4;
        v39 = a6;
    } else {
        v36 = *(uint128_t *)((void *)v37 + 32);
        v39 = v37->f0x30_32;
        *(uint128_t *)local_178 = *(uint128_t *)v37;
        *(uint32_u *)&local_178[16] = v37->f0x10_32;
        if ((void *)local_158 == &v37->f0x38_64) {
            v38 = 0;
        } else {
            v40 = v37->f0x40_16;
            if (((v4 == NULL) | (*(uint16_u *)&local_158[10] == 0) | (v3 == v40)) == 0) {
                sub_144d9c130(v4);
                v41 = *(uint16_u *)&local_158[8];
                v42 = v37->f0x40_16;
            } else {
                v41 = v3;
                v42 = v40;
            }
            if (v41 == v42) {
                v43 = *(uint64_u *)local_158;
            } else {
                *(uint16_u *)&local_158[8] = v42;
                *(uint16_u *)&local_158[10] = v42;
                if (v42 == 0) {
                    *(uint64_u *)local_158 = 0;
                    v38 = 0;
                    goto L_b21;
                }
                v43 = sub_144d9c140(4, (uint32_t)v42 << 2);
                *(uint64_u *)local_158 = v43;
                v42 = *(uint16_u *)&local_158[8];
            }
            if (v42 == 0) {
                v38 = 0;
            } else {
                v44 = (void *)v37->f0x38_64;
                v45 = (uint32_t)v42 << 2;
                v46 = 0;
                do {
                    *(uint32_u *)(v43 + v46) = *(uint32_u *)(v44 + v46);
                    v46 = v46 + 4;
                } while (v45 != v46);
                v38 = 0;
            }
        }
    }
L_b21:
    v47 = a7;
    v48 = a1->f0x68_32;
    if (v48 != 0) {
        v49 = *(ptr_u *)(a1->f0x60_64 + ((v35 % v48) << 3));
        for (; v49 != NULL; v49 = v49->f0x58_64) {
            if (v35 == v49->f0x0_64) {
                v50 = a8;
                local_d8 = v36;
                sub_141cf6e50((void *)v49 + 8, local_178, v38, &local_d8, v39, v50);
                v49->f0x49_8 = v47;
                goto L_b52;
            }
        }
    }
    *(uint64_u *)&local_128[40] = 0;
    *(uint32_u *)&local_128[48] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[32] = 0;
    sub_14011a030(local_128);
    v51 = a8;
    local_c8 = v36;
    sub_141cf6e50(local_128, local_178, v38, &local_c8, v39, v51);
    *(uint8_t *)&local_128[65] = v47;
    v52 = a1->f0x68_32;
    if (v52 == 0) {
        v53 = (uint32_t)sub_1400f6200(10);
        a1->f0x68_32 = v53;
        a1->f0x60_64 = sub_144f97130(v53 > -1 ? (uint64_t)(uint32_t)v53 << 3 : 0xffffffffffffffff);
        if (v53 != 0) {
            v54 = 0;
            do {
                *(uint64_u *)(a1->f0x60_64 + (v54 << 3)) = 0;
                v54 = v54 + 1;
            } while ((uint32_t)v53 != v54);
        }
        a1->f0x77_8 = 1;
        v55 = v53;
        v56 = 0;
    } else {
        v55 = v52;
        v56 = a1->f0x77_8 == 0;
    }
    v57 = a1->f0x70_32 + 1;
    a1->f0x70_32 = v57;
    if (v57 != v55 || v56 != 0) {
        v58 = (void *)a1->f0x60_64;
    } else {
        v59 = (uint32_t)sub_1400f6200(v55);
        v60 = (uint64_t)(uint32_t)v59 << 3;
        v58 = (void *)sub_144f97130(v59 > -1 ? v60 : 0xffffffffffffffff);
        memset(v58, 0, v60);
        v61 = (void *)a1->f0x60_64;
        if (v55 != 0) {
            v62 = 0;
            do {
                v63 = *(ptr_u *)(v61 + (v62 << 3));
                while (v63 != NULL) {
                    v64 = (struct s_141b64080_35 *)v63->f0x58_64;
                    v65 = v58 + ((v63->f0x0_64 % (uint32_t)v59) << 3);
                    v63->f0x58_64 = *(uint64_u *)v65;
                    *(ptr_u *)v65 = v63;
                    v63 = v64;
                }
                v62 = v62 + 1;
            } while (v62 != v55);
        }
        a1->f0x68_32 = v59;
        if (v61 == NULL) {
            v66 = v59;
        } else {
            sub_144d9c130(v61);
            v66 = a1->f0x68_32;
        }
        a1->f0x60_64 = (uint64_t)v58;
        v55 = v66;
    }
    v67 = (v35 % v55) << 3;
    v68 = *(uint64_u *)(v58 + v67);
    v69 = (struct s_141b64080_36 *)sub_144f97130(96);
    if (v69 != NULL) {
        v69->f0x0_64 = v35;
        v70 = (void *)v69 + 8;
        *(uint128_u *)v70 = 0;
        sub_14011ad70(v70, local_128);
        v71 = *(uint128_t *)&local_128[16];
        v72 = *(uint16_u *)&local_128[48];
        v69->f0x28_32 = *(uint32_u *)&local_128[32];
        *(uint128_u *)((void *)v69 + 24) = v71;
        v69->f0x30_64 = 0;
        v69->f0x38_32 = 0;
        if (v72 != 0) {
            v69->f0x38_16 = v72;
            v69->f0x3a_16 = v72;
            v73 = (uint32_t)v72 << 2;
            v74 = sub_144d9c140(4, v73);
            v75 = *(ptr_u *)&local_128[40];
            v69->f0x30_64 = v74;
            v76 = 0;
            do {
                *(uint32_u *)(v74 + v76) = *(uint32_u *)(v75 + v76);
                v76 = v76 + 4;
            } while (v73 != v76);
        }
        v77 = *(uint128_u *)&local_128[56];
        v69->f0x50_32 = *(uint32_u *)&local_128[72];
        *(uint128_u *)((void *)v69 + 64) = v77;
        v69->f0x58_64 = v68;
        v58 = (void *)a1->f0x60_64;
    }
    *(ptr_u *)(v58 + v67) = v69;
    sub_14011a030(local_128);
    if (*(uint16_u *)&local_128[50] != 0) {
        v78 = *(uint64_u *)&local_128[40];
        if (v78 != 0) {
            sub_144d9c130(v78);
        }
    }
    sub_14011a500(local_128);
    v79 = *(uint64_u *)&local_128[8];
    sub_144fc9930(&local_130, 0);
    if (v79 != 0) {
        sub_144d9c130(v79);
    }
    sub_144fd9d80(local_130);
L_b52:
    if (a8 == 0) {
        a1->f0xc8_64 = *(uint64_u *)a2;
        a1->f0xd0_8 = *(uint8_t *)&local_178[20];
        a1->f0xd1_8 = *(uint8_t *)&local_178[23];
        a1->f0xd2_8 = *(uint8_t *)&local_178[22];
    }
    *(uint16_u *)&local_158[8] = 0;
    *(uint128_t *)local_178 = 0;
    *(uint64_u *)&local_178[13] = 0;
    *(uint16_u *)&local_178[21] = 1;
    *(uint8_t *)&local_178[23] = 0;
    v80 = *(uint64_u *)&local_158[16];
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    *(uint64_u *)&local_158[16] = 0;
    *(uint32_u *)&local_158[24] = 0;
    if (*(uint16_u *)&local_158[10] != 0) {
        v81 = *(uint64_u *)local_158;
        if (v81 != 0) {
            sub_144d9c130(v81);
        }
    }
    return;
}
