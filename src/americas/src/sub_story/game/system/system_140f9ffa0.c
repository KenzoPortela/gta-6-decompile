#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9ffa0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/system/system_1413f60f0.h"
#include "americas/src/sub_story/game/system/system_141f760a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void sub_140f9ffa0(void *a1)
{
    void *v1, *v3, *v6, *v8, *v17, *v27, *v30, *v33, *v34, *v38, *v39, *v52;
    uint64_t v2, v5, v10, v11, v15, v22, v23, v28, v31, v35, v36, v46, v50;
    uint32_t v4, v7, v9, v12, v13, v14, v16, v18, v20, v24, v25, v26, v32, v37, v40, v42, v44, v45, v47,
        v48, v49, v51, v53;
    bool v19, v21, v54;
    uint16_t v29, v55;
    struct s_140fa0580_0 *v41;
    struct s_140f9ffa0_32 *v43;
    uint8_t local_84[28];
    uint8_t local_68[40];

    if (*(uint16_u *)a1 == 0) {
        return;
    }
    v1 = a1 + 8;
    v2 = 0;
    do {
        v3 = v1 + v2 * 24;
        v4 = ((uint32_t)*(uint8_t *)v3 >> 4) & 3;
        if (v4 == 2) goto continue_b19;
        v5 = v4 << 4;
        v6 = (void *)g_1475c7268 + v5;
        v7 = *(uint32_u *)v6;
        *(ptr_u *)&local_84[12] = (void *)g_1475c72a8 + v5;
        v8 = v3 + 16;
        v9 = *(uint32_u *)v8;
        if (v7 == 0 || v9 == 0) {
            v10 = v7;
            v11 = *(uint64_u *)(g_1475c7270 + v5);
        } else {
            v11 = *(uint64_u *)(g_1475c7270 + v5);
            v12 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = v7 - 1;
            v15 = ((v13 >> 16) ^ v13) & v14;
            v16 = *(uint32_u *)(v11 + (v15 << 3));
            if (v16 == 0 || v16 == v9) {
                if (v16 == 0) {
                    v10 = v7;
                    goto L_b22;
                }
            } else {
                v17 = (void *)(v11 + 8);
                do {
                    v15 = (uint32_t)(((uint64_t)v17 + (v15 << 3) - v11) >> 3) & v14;
                    v18 = *(uint32_u *)(v11 + (v15 << 3));
                    v19 = v18 == 0;
                } while (!v19 && v18 != v9);
                if (v19) {
                    v10 = v7;
                    goto L_b22;
                }
            }
            v20 = v15;
            for (;;) {
                v21 = v7 == v20;
                if (v21) {
                    v10 = v7;
                    break;
                }
                v10 = v20;
                if (*(uint32_u *)(v11 + (v10 << 3)) != 0) {
                    if (v21) break;
                    goto L_b15;
                }
                v20 = v20 + 1;
            }
        }
    L_b22:
        v22 = v4 << 1;
        v23 = v22 + (uint64_t)g_1475b3258;
        v24 = (uint32_t)*(uint16_u *)v23 + 1;
        *(uint16_u *)v23 = v24;
        if ((uint16_t)v24 >= *(uint16_u *)(g_1461e0240 + v22)) {
            __trap("bp");
        }
        v25 = *(uint8_t *)(v3 + 5);
        *(uint32_u *)local_84 = v9;
        v26 = (v25 >> 6) + ((uint64_t)v24 << 2);
        ((void (*)(FD_ANYARGS))sub_140fa0580)(v6, local_68, local_84, g_1461e0240);
        v27 = *(ptr_u *)local_68;
        v28 = *(uint32_u *)&local_68[12];
        *(uint32_u *)&local_84[24] = v26;
        *(uint16_u *)(v27 + (v28 << 3) + 4) = v26;
        v29 = *(uint16_u *)(v3 + 8);
        if (v29 != 0) {
            v30 = v3 + v29;
            v31 = strlen(v30);
            v32 = *(uint8_t *)v3;
            v33 = *(ptr_u *)&g_1475c7260;
            *(uint64_u *)&local_84[4] = v31;
            *(ptr_u *)&local_68[32] = v33;
            v34 = (void *)&g_1475b3260 + (uint64_t)v33;
            *(ptr_u *)(g_1475c72e8 + (uint64_t)((v32 >> 4) & 3) * 0x3980 + ((uint64_t)(v24 & 0x3fff) << 3)) = v34;
            memcpy(v34, v30, v31 + 1);
            v35 = *(uint64_u *)&local_68[32] + *(uint64_u *)&local_84[4] + 1;
        } else {
            sub_1400b8000(local_68, "%x", *(uint32_u *)v8);
            v36 = strlen(local_68);
            v37 = *(uint8_t *)v3;
            *(uint64_u *)&local_84[4] = v36;
            v38 = *(ptr_u *)&g_1475c7260;
            v39 = (void *)&g_1475b3260 + (uint64_t)v38;
            *(ptr_u *)(g_1475c72e8 + (uint64_t)((v37 >> 4) & 3) * 0x3980 + ((uint64_t)(v24 & 0x3fff) << 3)) = v39;
            memcpy(v39, local_68, v36 + 1);
            v35 = (uint64_t)v38 + *(uint64_u *)&local_84[4] + 1;
        }
        *(uint64_u *)&g_1475c7260 = v35;
        v40 = *(uint32_u *)(v3 + 20);
        if (v40 != 0) {
            if (v40 != *(uint32_u *)v8) {
                v41 = *(ptr_u *)&local_84[12];
                *(uint32_u *)local_84 = v40;
                sub_140fa0580(v41, local_68, local_84);
                *(uint16_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 3) + 4) = *(uint32_u *)&local_84[24];
            }
        }
    L_b15:
        v42 = *(uint32_u *)(v3 + 20);
        if (v42 != 0 && v42 != *(uint32_u *)v8) {
            v43 = *(ptr_u *)&local_84[12];
            v44 = v43->f0x0_32;
            if (v44 == 0) {
                v45 = 0;
            } else {
                v46 = v43->f0x8_64;
                v47 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
                v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                v49 = v44 - 1;
                v50 = ((v48 >> 16) ^ v48) & v49;
                v51 = *(uint32_u *)(v46 + (v50 << 3));
                if (v51 == 0 || v51 == v42) {
                    if (v51 == 0) goto L_b42;
                } else {
                    v52 = (void *)(v46 + 8);
                    do {
                        v50 = (uint32_t)(((uint64_t)v52 + (v50 << 3) - v46) >> 3) & v49;
                        v53 = *(uint32_u *)(v46 + (v50 << 3));
                        v54 = v53 == 0;
                    } while (!v54 && v53 != v42);
                    if (v54) goto L_b42;
                }
                v45 = v50;
                for (;;) {
                    if (v44 == v45) goto L_b42;
                    if (*(uint32_u *)(v46 + ((uint64_t)v45 << 3)) != 0) break;
                    v45 = v45 + 1;
                }
            }
            if (v45 != v44) goto L_b17;
        L_b42:
            v55 = *(uint16_u *)(v11 + (v10 << 3) + 4);
            *(uint32_u *)local_84 = v42;
            sub_140fa0580(*(uint64_u *)&local_84[12], local_68, local_84);
            *(uint16_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 3) + 4) = v55;
        }
    L_b17:
        if ((uint32_t)sub_144f42210(v3, 0x8715d53b, 0) == 0) {
            sub_140fa03f0(v3);
        }
    continue_b19:
        v2 = v2 + 1;
    } while (v2 < *(uint16_u *)a1);
    return;
}

void sub_140fa03f0(struct s_140fa03f0_0 *a1)
{
    uint64_t v1, v8, v9, v14, v22;
    void *v2, *v10, *v13, *v18;
    uint32_t v3, v4, v5, v6, v7, v11, v15, v17, v20, v21, v23, v24;
    uint8_t v12, v16;
    struct s_140fa03f0_32 *v19;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = (uint32_t)a1->f0x0_8 & 0x30;
    v2 = (void *)g_1475b31d8 + v1;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = a1->f0x10_32;
        if (v4 != 0) {
            v5 = v3 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = *(uint64_u *)(g_1475b31e0 + v1);
            v9 = ((v7 >> 16) ^ v7) & v5;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint32_u *)v10;
            v12 = v11 != 0;
            if (((v11 == v4) | (v11 == 0)) == 0) {
                v13 = (void *)(v8 + 16);
                do {
                    v9 = (uint32_t)(((v9 << 4) + (uint64_t)v13 - v8) >> 4) & v5;
                    v14 = v9 << 4;
                    v10 = (void *)(v8 + v14);
                    v15 = *(uint32_u *)v10;
                    v16 = v15 != 0;
                } while ((v16 & (v15 != v4)) != 0);
                v12 = v16;
            }
            if (v12 != 0) {
                v17 = ((uint64_t)v10 - v8) >> 4;
                for (;;) {
                    if (v3 == v17) break;
                    v18 = (void *)(v8 + ((uint64_t)v17 << 4));
                    if (*(uint32_u *)v18 == 0) goto continue_140fa04d3;
                    if (v17 == v3) break;
                    v19 = *(ptr_u *)(v18 + 8);
                    v20 = a1->f0xc_32;
                    v21 = v19->f0x14_32;
                    v19->f0x14_16 = (uint16_t)v21 > (uint16_t)v20 ? v21 : v20;
                    v19->f0xd_8 = v19->f0xd_8 | (a1->f0x5_8 & 0x3f);
                    return;
                continue_140fa04d3:
                    v17 = v17 + 1;
                }
            }
        }
    }
    v22 = sub_1413f60f0(a1);
    local_44 = a1->f0x10_32;
    sub_141f760a0(v2, local_40, &local_44);
    *(uint64_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v22;
    v23 = a1->f0x14_32;
    if (v23 == 0) {
        return;
    }
    v24 = a1->f0x0_8;
    local_44 = v23;
    sub_141f760a0((void *)&g_1475b3218 + (v24 & 0x30), local_40, &local_44);
    *(uint64_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v22;
    return;
}

void sub_140fa0580(struct s_140fa0580_0 *a1, struct s_140fa0580_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v26, v33;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v43, v45, v46, v47;
    struct s_140fa0580_32 *v3, *v22, *v42, *v44;
    uint64_t v8, v16, v23, v28, v31, v32, v35, v37, v38, v48;
    void *v9, *v41, *v49, *v50;
    uint8_t v15;
    v256_t v24, v25, v27, v29, v30, v34, v36, v39, v40;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_140fa0580_32 *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint32_u *)a3;
            v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = v2 - 1;
            v8 = ((v6 >> 16) ^ v6) & v7;
            v9 = (void *)v3 + (v8 << 3);
            v10 = *(uint32_u *)v9;
            if (v10 != v4) {
                v11 = v10;
                while (v11 != 0) {
                    v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 8) >> 3) & v7;
                    v9 = (void *)v3 + (v8 << 3);
                    v12 = *(uint32_u *)v9;
                    if (v12 == v4) goto L_b43;
                    v11 = v12;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v13 = v2;
                    goto L_b42;
                }
                *(uint32_u *)v9 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v3 = (struct s_140fa0580_32 *)a1->f0x8_64;
                v14 = a1->f0x0_32;
                v15 = 1;
                v16 = (uint64_t)v9 - (uint64_t)v3;
                v8 = v16 >> 3;
                if (v14 == (uint32_t)(v16 >> 3)) {
                    v17 = (uint32_t)(v16 >> 3);
                    break;
                }
                for (;;) {
                    if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v8 << 3)) != 0) {
                        v17 = v14;
                        goto break_b38;
                    }
                    v18 = (uint32_t)v8 + 1;
                    if (v14 == v18) {
                        v17 = v14;
                        v8 = v17;
                        goto break_b38;
                    }
                    v8 = v18;
                }
            }
        L_b43:
            if (v2 == (uint32_t)v8) {
                v17 = v2;
                v15 = 0;
                v8 = v17;
                break;
            }
            do {
                if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v8 << 3)) != 0) {
                    v17 = v2;
                    v15 = 0;
                    goto break_b38;
                }
                v19 = (uint32_t)v8 + 1;
                v8 = v19;
            } while (v2 != v19);
            v17 = v2;
            v15 = 0;
            v8 = v17;
            break;
        }
        v13 = 0;
    L_b42:
        v20 = v2 << 1;
        v21 = v20 > 32 ? v20 : 32;
        v22 = (struct s_140fa0580_32 *)sub_144d9c140(4, (uint64_t)v21 << 3);
        a1->f0x8_64 = (uint64_t)v22;
        a1->f0x0_32 = v21;
        v23 = ((uint64_t)v21 + 7) & 0xfffffffffffffff8;
        v24 = zext256_64((uint64_t)v21 - 1);
        v25 = v_shuffle64x4(v24, v24, 0, 0, 0, 0);
        v26 = trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000);
        v27 = xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = 0;
        do {
            v29 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
            v30 = or256(v29, v256(0x3, 0x2, 0x1, 0x0));
            v31 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v26));
            v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v1);
            if (((uint8_t)v32 & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v28 << 3)) = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v28 << 3) + 8) = 0;
            }
            v33 = v_truncsats32to16x8(zext256_128(v26));
            v34 = concat256_128(v33, v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)));
            v35 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v28 << 3) + 16) = 0;
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v28 << 3) + 24) = 0;
            }
            v36 = or256(v29, v256(0x7, 0x6, 0x5, 0x4));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v26));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v1);
            if (((uint8_t)(v38 >> 32) & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v28 << 3) + 32) = 0;
            }
            if (((uint8_t)(v38 >> 48) & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v28 << 3) + 40) = 0;
            }
            v39 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v40 = concat256_128(v_truncsats32to16x8(v39), v33);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v28 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)((void *)v22 + (v28 << 3) + 56) = 0;
            }
            v28 = v28 + 8;
        } while (v23 != v28);
        if (v13 != 0) {
            v41 = (void *)v3 + ((uint64_t)v13 << 3);
            v42 = v3;
            do {
                v43 = v42->f0x0_32;
                if (v43 == 0) goto continue_140fa06a8;
                v44 = (struct s_140fa0580_32 *)a1->f0x8_64;
                v45 = ((v43 >> 16) ^ v43) * 0x85ebca6b;
                v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
                v47 = a1->f0x0_32 - 1;
                v48 = ((v46 >> 16) ^ v46) & v47;
                if (*(uint32_u *)((void *)v44 + (v48 << 3)) != 0) {
                    v49 = (void *)v44 + 8;
                    for (;;) {
                        v48 = (uint32_t)(((uint64_t)v49 + (v48 << 3) - (uint64_t)v44) >> 3) & v47;
                        if (*(uint32_u *)((void *)v44 + (v48 << 3)) == 0) break;
                    }
                }
                v50 = (void *)v44 + (v48 << 3);
                *(uint32_u *)v50 = v43;
                *(uint16_u *)(v50 + 4) = v42->f0x4_16;
                v42->f0x0_32 = 0;
            continue_140fa06a8:
                v42 = (void *)v42 + 8;
            } while (v42 != v41);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b38:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v17;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v15;
    return;
}
