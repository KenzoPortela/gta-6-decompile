#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141234fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a0480.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a0530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_145744a60.h"

void sub_141234fa0(struct s_141234fa0_0 *a1, struct s_141234fa0_1 *a2)
{
    uint64_t v1, v13, v17, v23, v30, v31, v36, v41, v42;
    uint8_t v2, v3, v4, v5, v6, v9, v14, v25, v37;
    float v7;
    bool v8;
    void *v10, *v12, *v22, *v29, *v34, *v35, *v40;
    struct s_1437a0530_0 *v11, *v16;
    struct s_141234fa0_32 *v15;
    v256_t v18;
    struct s_1450caf90_0 *v19;
    struct s_1450cb0e0_0 *v20;
    uint16_t v21, v28, v33;
    uint32_t v24, v26, v27, v32, v38, v39, v43;
    uint8_t local_8d[1];
    uint32_t local_8c;
    uint8_t local_88[48];
    uint8_t local_58[9];

    v1 = a1->f0x160_64;
    if (__builtin_expect(!!(v1 != a2->f0x160_64), 1)) {
        return;
    }
    v2 = a1->f0x170_8;
    v3 = v2;
    if ((v2 & 1) == 0) {
        if (__builtin_expect(!!((a2->f0x170_8 & 1) != 0), 0)) {
            v4 = v2 | 1;
            a1->f0x170_8 = v4;
            v5 = (v4 & 0xfd) | (a2->f0x170_8 & 2);
            a1->f0x170_8 = v5;
            v3 = v5;
        }
    }
    if ((v3 & 4) == 0) {
        if (__builtin_expect(!!((a2->f0x170_8 & 4) != 0), 0)) {
            v6 = v3 | 4;
            a1->f0x170_8 = (v6 & 0xfd) | ((a2->f0x170_8 >> 2) & 2);
            a1->f0x170_8 = v6;
        }
    }
    v7 = a1->f0x168_f32;
    v8 = f32_unordered(v7, -1.0f);
    if (!f32_lessgreater(v7, -1.0f) && !v8) {
        a1->f0x168_32 = a2->f0x168_32;
    }
    if (a1->f0x16c_32 == 0) {
        a1->f0x16c_32 = a2->f0x16c_32;
    }
    v9 = a2->f0x1_8;
    if (v9 != 0) {
        v10 = (void *)a2->f0x8_64;
        v11 = (struct s_1437a0530_0 *)(uint64_t)((uint32_t)v9 << 3);
        v12 = NULL;
        for (;;) {
            v13 = *(uint64_u *)(v10 + (uint64_t)v12);
            *(uint64_u *)local_88 = v13;
            if (sub_140a256c0(a1->f0x1_8, a1->f0x8_64, v13) == 0) {
                sub_1437a0480(a1, local_88);
            }
            v12 = v12 + 8;
            if (v11 == v12) break;
        }
    }
    v14 = a2->f0x11_8;
    if (v14 != 0) {
        v15 = (struct s_141234fa0_32 *)a2->f0x18_64;
        v16 = (void *)a1 + 16;
        v17 = ((uint32_t)v14 << 6) + (uint64_t)v15;
        for (;;) {
            v18 = *(v256_u *)v15;
            *(v256_u *)&local_88[16] = *(v256_u *)((void *)v15 + 16);
            *(v256_u *)local_88 = v18;
            v19 = (struct s_1450caf90_0 *)v15->f0x30_64;
            *(ptr_u *)local_58 = v19;
            if (v19 != NULL) {
                sub_1450caf90(v19, local_58);
            }
            *(uint8_t *)&local_58[8] = v15->f0x38_8;
            if (sub_140a257d0(a1->f0x11_8, a1->f0x18_64, *(uint32_u *)local_88) == 0) {
                sub_1437a0530(v16, local_88);
            }
            v20 = *(ptr_u *)local_58;
            if (v20 != NULL) {
                sub_1450cb0e0(v20, local_58);
            }
            v15 = (void *)v15 + 64;
            if ((uint64_t)v15 == v17) break;
        }
    }
    v21 = a2->f0x20_16;
    v22 = (void *)a2->f0x28_64;
    if (v21 == 0) {
        v23 = 0;
    } else {
        v23 = 0;
        while (*(uint32_u *)(v22 + (v23 << 3)) == 0) {
            v23 = v23 + 1;
            if (v21 == v23) goto L_b15;
        }
    }
    if ((uint16_t)v23 != v21) {
        v24 = *(uint32_u *)(v22 + ((uint64_t)(uint16_t)v23 << 3));
        for (;;) {
            v25 = *(uint8_t *)(v22 + ((uint64_t)(uint16_t)v23 << 3) + 4);
            if ((uint8_t)sub_140a226f0(a1->f0x20_16, a1->f0x28_64, v24, local_8d) == 0) {
                sub_1412353f0(a1, v24, v25);
            }
            for (;;) {
                v26 = (uint32_t)v23 + 1;
                if ((uint16_t)v26 >= v21) {
                    if ((uint16_t)v26 == v21) goto L_b15;
                    v23 = v26;
                } else {
                    v27 = *(uint32_u *)(v22 + ((uint64_t)(uint16_t)v26 << 3));
                    if (v27 != 0) {
                        v23 = v26;
                        v24 = v27;
                        break;
                    }
                    v23 = v26;
                }
            }
        }
    }
L_b15:
    v28 = a2->f0x130_16;
    v29 = (void *)a2->f0x138_64;
    if (v28 != 0) {
        v30 = 0;
        while (*(uint32_u *)(v29 + (v30 << 3)) == 0) {
            v30 = v30 + 1;
            if (v28 == v30) goto L_b17;
        }
    } else {
        v30 = 0;
    }
    if ((uint16_t)v30 != v28) {
        for (;;) {
            v31 = *(uint64_u *)(v29 + ((uint64_t)(uint16_t)v30 << 3));
            *(uint64_u *)local_88 = v31;
            sub_140a23fe0(a1->f0x130_16, a1->f0x138_64, &local_8c, v31);
            if (local_8c == 0) {
                sub_140a27990(a1, local_88, &local_88[4]);
            }
            for (;;) {
                v32 = (uint32_t)v30 + 1;
                if ((uint16_t)v32 >= v28) {
                    if ((uint16_t)v32 == v28) goto L_b17;
                    v30 = v32;
                } else {
                    if (*(uint32_u *)(v29 + ((uint64_t)(uint16_t)v32 << 3)) != 0) break;
                    v30 = v32;
                }
            }
            v30 = v32;
        }
    }
L_b17:
    v33 = a2->f0x140_16;
    v34 = (void *)a2->f0x148_64;
    if (v33 != 0) {
        v35 = v34;
        v36 = 0;
        while (*(uint32_u *)v35 == 0) {
            v36 = v36 + 1;
            v35 = v35 + 16;
            if (v33 == v36) goto L_b19;
        }
    } else {
        v36 = 0;
    }
    if ((uint16_t)v36 != v33) {
        for (;;) {
            *(uint128_t *)local_88 = *(uint128_u *)(v34 + ((uint32_t)(uint16_t)v36 << 4));
            v37 = *(uint8_t *)&local_88[12];
            if ((v37 & 1) != 0) {
                sub_14378a5a0(a1, local_88, *(uint32_u *)&local_88[4]);
            }
            if ((v37 & 2) != 0) {
                sub_14378ab80(a1, local_88, *(uint32_u *)&local_88[8]);
            }
            for (;;) {
                v38 = (uint32_t)v36 + 1;
                if (__builtin_expect(!!((uint16_t)v38 >= v33), 1)) {
                    if ((uint16_t)v38 == v33) goto L_b19;
                    v36 = v38;
                } else {
                    if (*(uint32_u *)(v34 + ((uint32_t)(uint16_t)v38 << 4)) != 0) break;
                    v36 = v38;
                }
            }
            v36 = v38;
        }
    }
L_b19:
    v39 = a2->f0x150_32;
    v40 = (void *)a2->f0x158_64;
    if (v39 != 0) {
        v41 = 0;
        while (*(uint32_u *)(v40 + (v41 << 3)) == 0) {
            v41 = v41 + 1;
            if (v39 == v41) {
                return;
            }
        }
    } else {
        v41 = 0;
    }
    if ((uint32_t)v41 == v39) {
        return;
    }
    for (;;) {
        v42 = *(uint64_u *)(v40 + ((uint64_t)(uint32_t)v41 << 3));
        *(uint64_u *)local_88 = v42;
        if ((uint8_t)sub_141235800(a1->f0x150_32, a1->f0x158_64, (uint32_t)v42, &local_8c) == 0) {
            sub_145744a60(a1, local_88, (uint8_t)((uint32_t)(v42 >> 32) & 1));
        }
        for (;;) {
            v43 = (uint32_t)v41 + 1;
            if (v43 >= v39) {
                if (v43 == v39) {
                    return;
                }
                v41 = v43;
            } else {
                if (*(uint32_u *)(v40 + ((uint64_t)v43 << 3)) != 0) break;
                v41 = v43;
            }
        }
        v41 = v43;
    }
}

void sub_1412353f0(struct s_1412353f0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t r12;
    uint128_t xmm7;
    struct s_1412353f0_32 *v1, *v4, *v6, *v7, *v17, *v40, *v42;
    uint128_t v2, v25, v32;
    int16_t v3, v18;
    bool v5, v15;
    uint64_t v8, v9, v22, v27, v30, v31, v34, v36, v37, v43, v44;
    void *v10, *v45, *v46;
    uint32_t v11, v12, v13, v14, v16, v19, v20, v21, v41;
    v256_t v23, v24, v26, v28, v29, v33, v35, v38, v39;

    v1 = (void *)a1 + 48;
    v2 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v3 = a1->f0x20_16;
        v4 = (struct s_1412353f0_32 *)a1->f0x28_64;
        v5 = v3 == 0;
        if (v5) {
            r12 = (r12 & 0xffffffffffff0000) | 32;
            v6 = v4;
            v7 = v1;
        } else {
            v8 = (uint64_t)v3 - 1;
            v9 = (uint32_t)v8 & (uint16_t)a2;
            v10 = (void *)v4 + (v9 << 3);
            v11 = *(uint32_u *)v10;
            if (v11 != a2) {
                v12 = v11;
                for (;;) {
                    if (v12 == 0) break;
                    v9 = ((int64_t)((uint64_t)v10 - (uint64_t)v4 + 8) >> 3) & v8;
                    v10 = (void *)v4 + (v9 << 3);
                    v13 = *(uint32_u *)v10;
                    if (v13 == a2) goto L_b39;
                    v12 = v13;
                }
                if (a1->f0x22_16 == (uint16_t)(((uint64_t)((uint32_t)v3 * 75) * 0x28f5c29) >> 32)) {
                    v14 = (uint64_t)v3 << 1;
                    v6 = (void *)v4 + ((uint64_t)v3 << 3);
                    v15 = (uint16_t)v14 < 33;
                    v16 = v15 ? 32 : v14;
                    if (v15) {
                        r12 = v16;
                        v7 = v1;
                        goto L_b12;
                    }
                    v7 = (struct s_1412353f0_32 *)sub_144d9c140(4, (uint32_t)(uint16_t)v16 << 3);
                    r12 = v16;
                    goto L_b12;
                }
                *(uint32_u *)v10 = a2;
                a1->f0x22_16 = a1->f0x22_16 + 1;
                v17 = (struct s_1412353f0_32 *)a1->f0x28_64;
                v18 = a1->f0x20_16;
                v19 = (uint32_t)(uint64_t)v10 - (uint32_t)(uint64_t)v17;
                v20 = v19 >> 3;
                if (v18 != (uint16_t)(v19 >> 3)) {
                    do {
                        if (*(uint32_u *)((void *)v17 + ((uint64_t)(uint16_t)v20 << 3)) != 0) {
                            *(uint8_t *)((void *)v17 + ((uint64_t)(uint16_t)v20 << 3) + 4) = a3;
                            return;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v18 != (uint16_t)v20);
                    v20 = v18;
                }
                *(uint8_t *)((void *)v17 + ((uint64_t)(uint16_t)v20 << 3) + 4) = a3;
                return;
            }
        L_b39:
            if (v3 == (uint16_t)v9) break;
            for (;;) {
                if (__builtin_expect(!!(*(uint32_u *)((void *)v4 + ((uint64_t)(uint16_t)v9 << 3)) != 0), 0)) {
                    return;
                }
                if ((uint16_t)(v3 - 1) == (uint16_t)v9) {
                    return;
                }
                v9 = (uint32_t)(v9 + 1);
            }
        }
    L_b12:
        a1->f0x28_64 = (uint64_t)v7;
        a1->f0x20_16 = r12;
        v22 = ((uint32_t)(uint16_t)r12 + 7) & 0xfffffff8;
        v23 = zext256_64((uint64_t)(uint16_t)r12 - 1);
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        do {
            v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            v29 = or256(v28, v256(0x3, 0x2, 0x1, 0x0));
            v30 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v2);
            if (((uint8_t)v31 & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v27 << 3)) = 0;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v27 << 3) + 8) = 0;
            }
            v32 = v_truncsats32to16x8(zext256_128(v25));
            v33 = concat256_128(v32, v_truncsats32to16x8(v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v34 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v34 & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v27 << 3) + 16) = 0;
            }
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v27 << 3) + 24) = 0;
            }
            v35 = or256(v28, v256(0x7, 0x6, 0x5, 0x4));
            v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v2);
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v27 << 3) + 32) = 0;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v27 << 3) + 40) = 0;
            }
            v38 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v39 = concat256_128(v_truncsats32to16x8(v38), v32);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v27 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)((void *)v7 + (v27 << 3) + 56) = 0;
            }
            v27 = v27 + 8;
        } while (v22 != v27);
        if (!v5) {
            v40 = v4;
            do {
                v41 = v40->f0x0_32;
                if (v41 == 0) goto continue_b36;
                v42 = (struct s_1412353f0_32 *)a1->f0x28_64;
                v43 = (uint64_t)a1->f0x20_16 - 1;
                v44 = v41 & (uint32_t)v43;
                v45 = (void *)v42 + 8;
                while (*(uint32_u *)((void *)v42 + (v44 << 3)) != 0) {
                    v44 = ((int64_t)((uint64_t)v45 + (v44 << 3) - (uint64_t)v42) >> 3) & v43;
                }
                v46 = (void *)v42 + (v44 << 3);
                *(uint32_u *)v46 = v41;
                *(uint8_t *)(v46 + 4) = v40->f0x4_8;
                v40->f0x0_32 = 0;
            continue_b36:
                v40 = (void *)v40 + 8;
            } while (v40 != v6);
        }
        if (((v4 == NULL) | (v1 == v4)) == 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

int8_t sub_141235800(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v5, v8;
    uint64_t v4;
    uint8_t v6, v9, v10;
    void *v7;

    if (a1 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = *(uint32_u *)(a2 + (v4 << 3));
    v6 = v5 != 0;
    if (__builtin_expect(!!(((v5 == a3) | (v5 == 0)) == 0), 0)) {
        v7 = a2 + 8;
        for (;;) {
            v4 = (uint32_t)(((uint64_t)v7 + (v4 << 3) - (uint64_t)a2) >> 3) & v1;
            v8 = *(uint32_u *)(a2 + (v4 << 3));
            v9 = v8 != 0;
            v6 = v9;
            if ((v9 & (v8 != a3)) == 0) break;
        }
    }
    if (v6 == 0) {
        v10 = 0;
    } else {
        *(uint8_t *)a4 = *(uint8_t *)(a2 + (v4 << 3) + 4);
        v10 = 1;
    }
    return v10;
}
