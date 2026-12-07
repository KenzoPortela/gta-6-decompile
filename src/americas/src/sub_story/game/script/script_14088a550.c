#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ddd60.h"

uint64_t sub_14088a550(struct s_14088a560_0 *a1, void *a2, uint32_t a3)
{
    return sub_14088a560(a1, a2, a3);
}

uint64_t sub_14088a560(struct s_14088a560_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v9, *v12, *v18, *v19, *v22, *v26, *v28, *v36;
    uint64_t v2, v4, v6, v7, v8, v10, v13, v14, v23, v25, v29, v30, v35, v37, v38, v40;
    uint32_t v3, v5, v16, v20, v27, v31, v33, v34, v39, v41, v42, v43, v44, v45, v46;
    uint8_t v11, v15, v21;
    bool v17;
    struct s_14088a560_32 *v24;
    struct s_14088a560_33 *v32;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    sub_144fc9930(&local_60, 0);
    v1 = (void *)a1 + 8240;
    v2 = a3 | a2;
    sub_140004b40(v1);
    v3 = a1->f0x20_32;
    if (v3 == 0 || v2 == 0) {
        v4 = __clobbered_r8;
    } else {
        v5 = v3 - 1;
        v6 = ((a2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v7 = a1->f0x28_64;
        v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v4 = ((uint32_t)(v8 >> 33) ^ (uint32_t)v8) & v5;
        v9 = (void *)(v7 + (v4 << 4));
        v10 = *(uint64_u *)v9;
        v11 = v10 != 0;
        if (((v10 == v2) | (v10 == 0)) == 0) {
            v12 = (void *)(v7 + 16);
            for (;;) {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v12 - v7) >> 4) & v5;
                v13 = v4 << 4;
                v9 = (void *)(v7 + v13);
                v14 = *(uint64_u *)v9;
                v15 = v14 != 0;
                if ((v15 & (v14 != v2)) == 0) {
                    v11 = v15;
                    break;
                }
            }
        }
        if (v11 != 0) {
            v16 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                v17 = v3 == v16;
                if (v17) break;
                v4 = (uint64_t)v16 << 4;
                v18 = (void *)(v7 + v4);
                if (*(uint64_u *)v18 == 0) goto continue_14088a8cc;
                if (v17) break;
                v19 = *(ptr_u *)(v18 + 8);
                goto L_b10;
            continue_14088a8cc:
                v16 = v16 + 1;
            }
        }
    }
    v20 = a1->f0x4_32;
    if (v20 != 0) {
        v21 = a1->f0x2050_8;
        if (v20 > v21) {
            v22 = (void *)a1->f0x8_64;
            v23 = v21;
            do {
                v24 = *(ptr_u *)(v22 + (v23 << 3));
                if (v24->f0x4_32 != v24->f0x0_32) goto L_b18;
                v23 = v23 + 1;
                a1->f0x2050_8 = v23;
            } while (v20 != v23);
        }
    }
    v24 = (struct s_14088a560_32 *)sub_144f97130(6152);
    if (v24 != NULL) {
        v24->f0x0_64 = 256;
    }
    if (v20 != a1->f0x0_32) {
        v25 = v20;
    } else {
        sub_1456ddd60(a1, (v20 > 1 ? v20 >> 1 : 1) + v20);
        v25 = a1->f0x4_32;
    }
    v26 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v25 + 1;
    *(ptr_u *)(v26 + ((uint64_t)(uint32_t)v25 << 3)) = v24;
    v4 = __clobbered_r8;
L_b18:
    local_68 = (uint64_t)&a1->f0x20_32;
    sub_144debac0(local_58, &g_14abc3f58);
    *(ptr_u *)&local_58[8] = (void *)&g_146554990;
    *(uint64_u *)&local_58[16] = v2;
    v27 = v24->f0x4_32;
    v24->f0x4_32 = v27 + 1;
    v28 = (void *)v24 + (uint64_t)v27 * 24;
    sub_144debac0(v28 + 8, *(uint64_u *)local_58);
    *(ptr_u *)(v28 + 16) = (void *)&g_146554990;
    v29 = ((a2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    *(uint64_u *)(v28 + 24) = *(uint64_u *)&local_58[16];
    v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
    v19 = (void *)v24 + (uint64_t)(v24->f0x4_32 - 1) * 24 + 8;
    v31 = (uint32_t)(v30 >> 33) ^ (uint32_t)v30;
    for (;;) {
        v32 = (struct s_14088a560_33 *)local_68;
        v33 = v32->f0x0_32;
        if (v33 == 0) goto continue_b35;
        v34 = v33 - 1;
        v35 = a1->f0x28_64;
        v4 = v34 & v31;
        v36 = (void *)(v35 + (v4 << 4));
        v37 = *(uint64_u *)v36;
        if (v37 != v2) {
            while (v37 != 0) {
                v4 = (uint32_t)(((uint64_t)v36 - v35 + 16) >> 4) & v34;
                v36 = (void *)(v35 + (v4 << 4));
                v37 = *(uint64_u *)v36;
                if (v37 == v2) goto L_b38;
            }
            if (a1->f0x24_32 == v33 * 75 / 100) goto continue_b35;
            break;
        }
        for (;;) {
        L_b38:
            if (v33 == (uint32_t)v4) break;
            v38 = (uint32_t)v4;
            if (*(uint64_u *)(v35 + (v38 << 4)) == 0) goto continue_14088a8bf;
            *(ptr_u *)(v35 + ((uint64_t)(uint32_t)v38 << 4) + 8) = v19;
            goto L_b10;
        continue_14088a8bf:
            v4 = (uint32_t)v4 + 1;
        }
        v39 = v33;
        *(ptr_u *)(v35 + ((uint64_t)v39 << 4) + 8) = v19;
        goto L_b10;
    continue_b35:
        sub_14088a8f0(v32, v33 << 1, v4, __noarg);
        v4 = __clobbered_r8;
    }
    *(uint64_u *)v36 = v2;
    a1->f0x24_32 = a1->f0x24_32 + 1;
    v40 = a1->f0x28_64;
    v41 = a1->f0x20_32;
    v42 = (uint32_t)(((uint64_t)v36 - v40) >> 4);
    if (v41 == v42) {
        v43 = v42;
        *(ptr_u *)(v40 + ((uint64_t)v43 << 4) + 8) = v19;
    } else {
        v44 = v42;
        do {
            if (*(uint64_u *)(v40 + ((uint64_t)v44 << 4)) != 0) {
                *(ptr_u *)(v40 + ((uint64_t)v44 << 4) + 8) = v19;
                goto L_b10;
            }
            v45 = v44 + 1;
            v44 = v45;
        } while (v41 != v44);
        v46 = v41;
        *(ptr_u *)(v40 + ((uint64_t)v46 << 4) + 8) = v19;
    }
L_b10:
    sub_144d9dab0(v1);
    sub_144fd9d80(local_60);
    return (uint64_t)v19;
}

void sub_14088a8f0(struct s_14088a8f0_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v4, v26;
    void *v2, *v6, *v15, *v21, *v29;
    uint64_t v3, v5, v7, v9, v14, v22, v23, v24, v25, v27;
    uint128_t v8, v12, v18, v20;
    v256_t v10, v11, v13, v16, v17, v19;
    struct s_14088a8f0_32 *v28;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 4;
    v4 = a2 > 32 ? a2 : 32;
    if (a2 < 513) {
        v5 = v4;
        v6 = (void *)a1 + 16;
    } else {
        v6 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = v4;
        a4 = __clobbered_xmm3;
    }
    a1->f0x8_64 = (uint64_t)v6;
    v7 = v3 + (uint64_t)v2;
    v8 = v_eq32x4(a4, a4);
    a1->f0x0_32 = v4;
    v9 = (v5 + 3) & 0xfffffffffffffffc;
    v10 = zext256_64(v5 - 1);
    v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
    v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
    v13 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v14 = 0;
    v15 = v6 + 48;
    do {
        v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v12) & 1) != 0) {
            *(uint64_u *)(v15 - 48) = 0;
        }
        v17 = or256(v16, v256(0x3, 0x2, 0x1, 0x0));
        v18 = v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        if (((uint8_t)((v_shuffle32x4(v18, v18, 2, 2, 2, 2) ^ v8) >> 32) & 1) != 0) {
            *(uint64_u *)(v15 - 32) = 0;
        }
        v19 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
        v20 = extract64_256(v19, 128);
        if (((uint8_t)((v_shuffle64x2(v20, v20, 0, 0) ^ v8) >> 64) & 1) != 0) {
            *(uint64_u *)(v15 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v19, 128), extract128_256(v19, 128), 2, 2, 2, 2) ^ v8) >> 96) & 1) != 0) {
            *(uint64_u *)v15 = 0;
        }
        v14 = v14 + 4;
        v15 = v15 + 64;
    } while (v9 != v14);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) != 0) {
            return;
        }
        sub_144d9c130(v2); return;
    }
    v21 = v2;
    do {
        v22 = *(uint64_u *)v21;
        if (v22 == 0) goto continue_b18;
        v23 = a1->f0x8_64;
        v24 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
        v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
        v26 = a1->f0x0_32 - 1;
        v27 = ((uint32_t)(v25 >> 33) ^ (uint32_t)v25) & v26;
        v28 = (struct s_14088a8f0_32 *)(v23 + (v27 << 4));
        if (v28->f0x0_64 != 0) {
            v29 = (void *)(v23 + 16);
            for (;;) {
                v27 = (uint32_t)(((v27 << 4) + (uint64_t)v29 - v23) >> 4) & v26;
                v28 = (struct s_14088a8f0_32 *)(v23 + (v27 << 4));
                if (v28->f0x0_64 == 0) break;
            }
        }
        v28->f0x0_64 = v22;
        v28->f0x8_64 = *(uint64_u *)(v21 + 8);
        *(uint64_u *)v21 = 0;
    continue_b18:
        v21 = v21 + 16;
    } while ((uint64_t)v21 != v7);
    if (((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) != 0) {
        return;
    }
    sub_144d9c130(v2); return;
}
