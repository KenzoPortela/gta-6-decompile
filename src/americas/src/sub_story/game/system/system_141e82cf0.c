#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e82cf0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"

void sub_141e82cf0(struct s_141e82cf0_0 *a1, struct s_141e82cf0_1 *a2)
{
    uint128_t xmm7;
    uint64_t r10;
    uint128_t v1, v29, v37;
    uint32_t v2, v4, v5, v6, v7, v10, v13, v17, v19, v20, v21, v22, v23, v47, v49, v55, v57, v58;
    uint64_t v3, v8, v9, v12, v14, v24, v26, v31, v35, v36, v39, v41, v42, v45, v48, v50, v54, v56;
    void *v11, *v15, *v18, *v32, *v46, *v52, *v53, *v59;
    bool v16, v61;
    v256_t v25, v27, v28, v30, v33, v34, v38, v40, v43, v44;
    struct s_141e82cf0_32 *v51;
    int32_t v60, v62;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[52];

    if (a2->f0x10_16 == 0) {
        return;
    }
    v1 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)&local_cc[20] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v2 = 0;
    do {
        v3 = a2->f0x8_64 + ((uint64_t)v2 << 3);
        v4 = *(uint32_u *)(v3 + 4);
        if (v4 == 0) goto continue_b57;
        v5 = *(uint32_u *)v3;
        if (v5 == 0) goto continue_b57;
        v6 = a1->f0x0_32;
        if (v6 != 0) {
            v7 = v6 - 1;
            v8 = a1->f0x8_64;
            v9 = v7 & v5;
            v10 = *(uint32_u *)(v8 + (v9 << 5));
            r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
            if (v10 != 0 && v10 != v5) {
                v11 = (void *)(v8 + 32);
                do {
                    v9 = (uint32_t)(((v9 << 5) + (uint64_t)v11 - v8) >> 5) & v7;
                    v12 = v9 << 5;
                    v13 = *(uint32_u *)(v8 + v12);
                    r10 = (v12 & 0xffffffffffffff00) | (uint8_t)(v13 != 0);
                } while (v13 != 0 && v13 != v5);
            }
            if ((uint8_t)r10 != 0) goto continue_b57;
        }
        *(uint64_u *)local_cc = 0xfffffff;
        *(uint64_u *)&local_cc[12] = 0;
        local_d8 = (uint64_t)a2;
        local_d0 = v4;
        v14 = v6;
        for (;;) {
            v15 = (void *)a1->f0x8_64;
            v16 = (uint32_t)v14 == 0;
            if (!v16) {
                v17 = v14 - 1;
                v18 = v15 + ((uint64_t)(v17 & v5) << 5);
                v19 = *(uint32_u *)v18;
                if (v19 == v5) {
                    sub_144fefc30(local_cc);
                    a2 = (struct s_141e82cf0_1 *)local_d8;
                    r10 = __clobbered_r10;
                    goto continue_b57;
                }
                v20 = v19;
                while (v20 != 0) {
                    v18 = v15 + ((uint64_t)((uint32_t)(((uint64_t)v18 - (uint64_t)v15 + 32) >> 5) & v17) << 5);
                    v21 = *(uint32_u *)v18;
                    if (v21 == v5) {
                        sub_144fefc30(local_cc);
                        a2 = (struct s_141e82cf0_1 *)local_d8;
                        r10 = __clobbered_r10;
                        goto continue_b57;
                    }
                    v20 = v21;
                }
                if (a1->f0x4_32 != (uint32_t)v14 * 75 / 100) break;
            }
            v22 = v14 << 1;
            v23 = v22 < 33 ? 32 : v22;
            v24 = sub_144d9c140(8, (uint64_t)v23 << 5);
            v25 = *(v256_u *)&local_cc[20];
            a1->f0x8_64 = v24;
            a1->f0x0_32 = v23;
            v26 = ((uint64_t)v23 + 7) & 0xfffffffffffffff8;
            v27 = zext256_64((uint64_t)v23 - 1);
            v28 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
            v29 = trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000);
            v30 = xor256(v25, v28);
            v31 = 0;
            v32 = (void *)(v24 + 224);
            do {
                v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
                v34 = or256(v33, v256(0x3, 0x2, 0x1, 0x0));
                v35 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v29));
                v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v1);
                if (((uint8_t)v36 & 1) != 0) {
                    *(uint32_u *)(v32 - 224) = 0;
                }
                if (((uint8_t)(v36 >> 16) & 1) != 0) {
                    *(uint32_u *)(v32 - 192) = 0;
                }
                v37 = v_truncsats32to16x8(zext256_128(v29));
                v38 = concat256_128(v37, v_truncsats32to16x8(v_sgt64x4(xor256(v25, v34), v30)));
                v39 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v1);
                if (((uint8_t)v39 & 1) != 0) {
                    *(uint32_u *)(v32 - 160) = 0;
                }
                if (((uint8_t)(v39 >> 16) & 1) != 0) {
                    *(uint32_u *)(v32 - 128) = 0;
                }
                v40 = or256(v33, v256(0x7, 0x6, 0x5, 0x4));
                v41 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v40) ^ u128(0x8000000000000000, 0x8000000000000000), v29));
                v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v1);
                if (((uint8_t)(v42 >> 32) & 1) != 0) {
                    *(uint32_u *)(v32 - 96) = 0;
                }
                if (((uint8_t)(v42 >> 48) & 1) != 0) {
                    *(uint32_u *)(v32 - 64) = 0;
                }
                v43 = v_sgt64x4(xor256(v25, v40), v30);
                v44 = concat256_128(v_truncsats32to16x8(v43), v37);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                    *(uint32_u *)(v32 - 32) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v43, v43, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                v31 = v31 + 8;
                v32 = v32 + 256;
            } while (v26 != v31);
            if (!v16) {
                v45 = ((uint64_t)(uint32_t)v14 << 5) + (uint64_t)v15;
                v46 = v15;
                do {
                    v47 = *(uint32_u *)v46;
                    if (v47 == 0) goto continue_b45;
                    v48 = a1->f0x8_64;
                    v49 = a1->f0x0_32 - 1;
                    v50 = v49 & v47;
                    v51 = (struct s_141e82cf0_32 *)(v48 + (v50 << 5));
                    if (v51->f0x0_32 != 0) {
                        v52 = (void *)(v48 + 32);
                        do {
                            v50 = (uint32_t)(((v50 << 5) + (uint64_t)v52 - v48) >> 5) & v49;
                            v51 = (struct s_141e82cf0_32 *)(v48 + (v50 << 5));
                        } while (v51->f0x0_32 != 0);
                    }
                    v51->f0x0_32 = v47;
                    v53 = v46 + 12;
                    v51->f0x8_32 = *(uint32_u *)(v46 + 8);
                    sub_1451fb610((void *)v51 + 12, v53);
                    *(uint128_u *)((void *)v51 + 16) = *(uint128_u *)(v46 + 16);
                    sub_144fefc30(v53);
                    *(uint32_u *)v46 = 0;
                continue_b45:
                    v46 = v46 + 32;
                } while ((uint64_t)v46 != v45);
            }
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
            v14 = a1->f0x0_32;
        }
        *(uint32_u *)v18 = v5;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v54 = a1->f0x8_64;
        v55 = a1->f0x0_32;
        v56 = (uint64_t)v18 - v54;
        v57 = v56 >> 5;
        if (v55 != (uint32_t)(v56 >> 5)) {
            for (;;) {
                if (*(uint32_u *)(v54 + ((uint64_t)v57 << 5)) != 0) break;
                v58 = v57 + 1;
                if (v55 == v58) {
                    v57 = v55;
                    break;
                }
                v57 = v58;
            }
        }
        v59 = (void *)(v54 + ((uint64_t)v57 << 5));
        *(uint32_u *)(v59 + 8) = local_d0;
        sub_1454b5ec0(v59 + 12, local_cc);
        *(uint128_u *)(v59 + 16) = *(uint128_u *)&local_cc[4];
        sub_144fefc30(local_cc);
        a2 = (struct s_141e82cf0_1 *)local_d8;
        r10 = __clobbered_r10;
    continue_b57:
        v60 = v2 + 1;
        v61 = v60 >= a2->f0x10_16;
        v62 = v61 ? 0 : v60;
        a2 = v61 ? NULL : a2;
        v2 = v62;
    } while (((a2 != NULL) | (v2 != 0)) != 0);
    return;
}
