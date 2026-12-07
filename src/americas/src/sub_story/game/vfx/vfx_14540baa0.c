#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14540baa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14038e8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406128c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140612aa0.h"
#include "americas/src/sub_story/game/system/system_1408b35d0.h"
#include "americas/src/sub_story/game/audio/audio_1408b3780.h"
#include "americas/src/sub_story/game/system/system_1408b3b60.h"
#include "americas/src/sub_story/game/system/system_1408b3fd0.h"
#include "americas/src/sub_story/game/system/system_1408b6a90.h"
#include "americas/src/sub_story/game/physics/physics_1408b6dc0.h"
#include "americas/src/sub_story/game/peds/peds_140de2fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_1439919f0.h"
#include "americas/src/sub_story/game/peds/peds_143991b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_14540baa0(struct s_14540baa0_0 *a1)
{
    void *v1, *v2, *v13, *v18, *v28, *v33, *v36, *v41;
    uint64_t v3, v11, v17, v22, v23, v24, v43, v44, v45, v47;
    uint8_t v4, v5, v8, v12, v15;
    struct s_14540baa0_32 *v6;
    uint32_t v7, v19, v20, v21, v25, v27, v29, v31, v32, v35, v37, v38, v39, v40, v42, v46;
    struct s_1439919f0_0 *v9;
    struct s_14540baa0_33 *v10;
    struct s_14540baa0_34 *v14;
    struct s_14540baa0_35 *v16;
    struct s_1401ef860_0 *v26;
    uint128_t v30, v34;
    uint8_t local_145;
    uint8_t local_144[20];
    uint8_t local_130[17];
    uint8_t local_118[24];
    uint8_t local_f8[96];

    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = class_1462e6510__vf36((struct class_1462e6510 *)v2);
    if (v3 == 0) {
        return;
    }
    sub_144f97b70(v1, &local_145);
    v4 = local_145;
    if ((uint32_t)((uint64_t)v4 - 2) > 1) {
        if (v4 != 4) goto L_b4;
    } else {
        v5 = *(uint8_t *)(v2 + 48);
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1) goto L_b4;
    }
    if (a1->f0x640_8 != 1) {
        return;
    }
    v8 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v8 != 255) {
        v9 = *(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 16);
        if (v9 != NULL) {
            sub_1439919f0(v9);
        }
    }
    a1->f0x640_8 = 0;
    return;
L_b4:
    v10 = (struct s_14540baa0_33 *)a1->f0x5f0_64;
    if (v10 == NULL) {
        return;
    }
    if ((uint8_t)sub_144dacd70() != 0) {
        *(ptr_u *)&local_118[16] = local_f8;
        *(uint64_u *)local_118 = 2;
        *(uint64_u *)local_f8 = 0x8080808080808080;
        *(uint64_u *)&local_f8[8] = 0x8080808080808080;
        *(uint64_u *)&local_f8[80] = 0x8080808080808080;
        *(uint64_u *)&local_f8[88] = 0x8080808080808080;
        sub_140612aa0(a1, local_118);
        if (*(uint32_u *)&local_118[4] == 0 && a1->f0x5f0_64 == 0) {
            sub_143991b40(local_118);
            return;
        }
        sub_1406128c0(v2, v1, v2 + 64, local_118, v10, 0);
        sub_140de2fc0(local_118);
        v11 = *(uint64_u *)&local_118[16];
        if (((v11 == 0) | ((uint64_t)local_f8 == v11)) == 0) {
            sub_144d9c130(v11);
        }
    }
    v12 = 1;
    if (v10->f0xd62_8 == 0 && v10->f0xd63_8 == 0) {
        v12 = v10->f0xd61_8;
    }
    v13 = (void *)a1->f0x30_64;
    if (v13 != NULL) {
        if ((uint8_t)sub_144f12550(v13, 0) != 0) {
            v14 = (struct s_14540baa0_34 *)sub_144f124c0(v13, 0);
            if ((v12 | ((uint32_t)sub_14540bfc0(v14->f0x310_32, v14->f0x314_32) != 1)) == 0) {
                v15 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
                if (v15 != 255) {
                    v16 = *(ptr_u *)(v3 + ((uint64_t)v15 << 3) + 16);
                    if (v16 != NULL) {
                        v17 = v16->f0x20_64;
                        *(uint64_u *)&local_144[12] = v17;
                        if (v17 != 0) {
                            *(ptr_u *)&local_118[16] = local_f8;
                            *(uint64_u *)local_118 = 2;
                            *(uint64_u *)local_f8 = 0x8080808080808080;
                            *(uint64_u *)&local_f8[8] = 0x8080808080808080;
                            *(uint64_u *)&local_f8[80] = 0x8080808080808080;
                            *(uint64_u *)&local_f8[88] = 0x8080808080808080;
                            sub_1408b6dc0(a1, local_118);
                            v18 = *(ptr_u *)&local_118[16];
                            v19 = *(uint32_u *)local_118 << 4;
                            if (v19 == 0) {
                                v20 = 0;
                            } else {
                                v20 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v20 >> 4) * 80 + (v20 & 0xf)))) break;
                                    v21 = v20 + 1;
                                    if (v19 == v21) {
                                        v20 = v19;
                                        break;
                                    }
                                    v20 = v21;
                                }
                            }
                            v22 = (uint64_t)v19 * 5;
                            v23 = (uint64_t)(v20 >> 4) * 80 + ((uint64_t)(v20 & 0xf) << 2);
                            if (v23 != v22) {
                                *(uint64_u *)&local_144[4] = v22 + 16;
                                v24 = v23 + 16;
                                for (;;) {
                                    v25 = *(uint32_u *)(v18 + v24);
                                    v26 = *(ptr_u *)&local_144[12];
                                    *(uint32_u *)local_144 = v25;
                                    if (sub_1401ef860(v26, local_144) != 0) {
                                        v27 = v10->f0x0_32;
                                        if (v27 != 0) {
                                            v28 = (void *)v10->f0x10_64;
                                            v29 = v27 - 1;
                                            v30 = (uint8_t)v25 & 0x7f;
                                            v31 = v25 >> 7;
                                            for (;;) {
                                                v32 = v31 & v29;
                                                v33 = v28 + (uint64_t)v32 * 528;
                                                v34 = *(uint128_t *)v33;
                                                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v35 != 0) {
                                                    v36 = v33 + 16;
                                                    v37 = (uint16_t)v35;
                                                    do {
                                                        v38 = ctz32(v37);
                                                        if (*(uint32_u *)(v36 + (v38 << 5)) != v25) goto continue_14540be1a;
                                                        if ((v38 | (v32 << 4)) == -1) goto break_b39;
                                                        goto L_b42;
                                                    continue_14540be1a:
                                                        v39 = (v37 - 1) & v37;
                                                        v37 = v39;
                                                    } while (v37 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                                                v31 = v32 + 1;
                                            }
                                        }
                                    break_b39:
                                        sub_1408b6a90(v10, local_130, local_144);
                                        v40 = *(uint32_u *)&local_130[12];
                                        v41 = *(ptr_u *)local_130;
                                        v42 = v40 & 0xf;
                                        v43 = v40 >> 4;
                                        if (*(uint8_t *)&local_130[16] == 1) {
                                            v44 = (v42 << 5) + (v43 * 528 + (uint64_t)v41);
                                            *(uint32_u *)(v44 + 16) = v25;
                                            *(uint32_u *)(v44 + 20) = 0x40a00000;
                                            *(uint64_u *)(v44 + 24) = 0x3f8000003dcccccd;
                                            *(uint32_u *)(v44 + 32) = 0x40e00000;
                                            *(uint16_u *)(v44 + 36) = 0;
                                            *(uint32_u *)(v44 + 40) = 0;
                                            *(uint16_u *)(v44 + 44) = 0;
                                        }
                                        v45 = (v42 << 5) + ((uint64_t)v41 + v43 * 528);
                                        *(uint16_u *)(v45 + 44) = 0;
                                        *(uint16_u *)(v45 + 36) = 257;
                                        *(uint32_u *)(v45 + 40) = 0;
                                    }
                                L_b42:
                                    if (v20 == v19) {
                                        v46 = v19;
                                    } else {
                                        v46 = v20 + 1;
                                        for (;;) {
                                            if (v46 >= v19) {
                                                if (v46 == v19) {
                                                    v46 = v19;
                                                    break;
                                                }
                                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v46 >> 4) * 80 + (v46 & 0xf)))) break;
                                            v46 = v46 + 1;
                                        }
                                    }
                                    v24 = (uint64_t)(v46 >> 4) * 80 + ((uint64_t)(v46 & 0xf) << 2) + 16;
                                    if (v24 == *(uint64_u *)&local_144[4]) break;
                                    v20 = v46;
                                }
                            }
                            sub_140de2fc0(local_118);
                            v47 = *(uint64_u *)&local_118[16];
                            if (((v47 == 0) | ((uint64_t)local_f8 == v47)) == 0) {
                                sub_144d9c130(v47);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14540bfd0(v2, v1, v10, 0, 1);
    return;
}

int32_t sub_14540bfc0(uint32_t a1, uint32_t a2)
{
    return a2 == 2 ? a2 : a1;
}

int32_t sub_14540bfd0(struct s_14540bfd0_0 *a1, void *a2, struct s_14540bfd0_2 *a3, struct s_14540bfd0_3 *a4, uint8_t a5)
{
    uint64_t v1, v19, v20, v22, v23, v26, v27;
    uint8_t v2, v5, v44;
    struct s_14540bfd0_32 *v3;
    struct s_14540bfd0_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    v256_t v18;
    uint32_t v21, v25;
    void *v24, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43;
    uint8_t local_169;
    uint8_t local_168[64];
    uint8_t local_128[24];
    uint8_t local_108[96];

    v1 = class_1462e6510__vf36((struct class_1462e6510 *)a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e72530(a1->f0x9c_32) != 0) {
        v4 = (struct s_14540bfd0_33 *)a1->f0x20_64;
        if (v4 == NULL) {
            return 0;
        }
        if (a2 == NULL) {
            return 0;
        }
        if (v4->f0x1c8_32 == 0) {
            return 0;
        }
    } else if (a2 == NULL) {
        return 0;
    }
    v5 = a5;
    if (a4 != NULL) {
        v6 = *(uint128_t *)a4;
        v7 = a4->f0xc_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_fadd32x4(v6, v6);
        v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v8));
        v15 = v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v10, v9));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_168 = v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3);
        v17 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)((void *)a4 + 32));
        *(uint128_t *)&local_168[16] = v_shuffle32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v17, 0, 1, 2, 4);
        *(uint128_t *)&local_168[32] = v_shuffle32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v17, 0, 1, 2, 6);
        *(uint128_t *)&local_168[48] = *(uint128_t *)((void *)a4 + 16);
    } else {
        v18 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_168[32] = *(v256_u *)((void *)a1 + 96);
        *(v256_u *)local_168 = v18;
    }
    *(ptr_u *)&local_128[16] = local_108;
    *(uint64_u *)local_128 = 2;
    *(uint64_u *)local_108 = 0x8080808080808080;
    *(uint64_u *)&local_108[8] = 0x8080808080808080;
    *(uint64_u *)&local_108[80] = 0x8080808080808080;
    *(uint64_u *)&local_108[88] = 0x8080808080808080;
    sub_1408b35d0(v3->f0x20_64, local_128);
    v19 = sub_1408b3fd0(a1, a2, v3, a3, local_128, local_168, v5);
    v20 = sub_1408b3780(a1, v3, a3, local_128);
    v21 = *(uint32_u *)local_128;
    v22 = *(uint64_u *)&local_128[16];
    local_169 = v20;
    v23 = ((uint64_t (*)(FD_ANYARGS))sub_1408b3b60)(a1, a2, v3, a3->f0x0_32, a3->f0x10_64, v21, v22, v5);
    v24 = *(ptr_u *)&local_128[16];
    v25 = *(uint32_u *)local_128;
    if (v25 != 0) {
        v26 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 6);
        v27 = 0;
        do {
            v28 = v24 + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v28 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v28 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v28 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v28 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v28 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v28 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v28 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v28 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v28 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v28 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v28 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v28 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v28 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v28 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v28 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v27 = v27 + 80;
        } while (v26 != v27);
        v24 = *(ptr_u *)&local_128[16];
    }
    v44 = (uint8_t)v19 & local_169;
    *(uint32_u *)&local_128[4] = 0;
    if (((v24 == NULL) | ((void *)local_108 == v24)) == 0) {
        sub_144d9c130(v24);
    }
    return ((uint64_t)(uint32_t)v19 & 0xffffffffffffff00) | (v44 & (uint8_t)v23);
}
