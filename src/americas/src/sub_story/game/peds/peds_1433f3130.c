#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1433f3130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132c240.h"
#include "americas/src/sub_story/game/frontend/frontend_141b976b0.h"
#include "americas/src/sub_story/game/peds/peds_141fa8c10.h"
#include "americas/src/sub_story/game/task/ai_14201b4c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1433f3130(struct s_1433f3130_0 *a1, uint64_t a2, struct s_1433f3440_2 *a3, uint64_t a4, uint32_t a5)
{
    float v1, v10, v15;
    uint32_t v2, v3, v5, v16, v18, v19, v21, v23, v25;
    bool v4, v22, v27, v31;
    uint64_t v6, v8, v9, v20;
    void *v7;
    struct s_1433f3130_32 *v11;
    uint128_t v12, v13, v14;
    struct s_1433f3130_33 *v17;
    int64_t v24, v26, v28, v29, v30;
    uint8_t local_a8[32];

    v1 = as_f32(a5);
    *(uint64_u *)&local_a8[24] = a4;
    v2 = a1->f0x78_32;
    for (;;) {
    continue_b1:
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x78_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x34_32;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v7 = (void *)a1->f0x38_64;
                v8 = (uint64_t)v5 << 3;
                v9 = 0;
                v10 = -1.0f;
                v6 = 0;
                do {
                    v11 = *(ptr_u *)(v7 + v9);
                    if ((uint8_t)sub_1433f3360(v11, a2, a3) == 0) goto continue_b29;
                    sub_144f92060(v11->f0x0_64, local_a8);
                    v12 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)*(uint64_u *)&local_a8[24]);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                    if (!(v1 >= v15) || (!(0.0f > v10) && !(v10 > v15))) goto continue_b29;
                    v16 = v11->f0x10_32;
                    if (v16 == 0x1ffff) {
                        v6 = 0;
                        v10 = v15;
                    } else {
                        v17 = *(ptr_u *)&g_14abbe2e8;
                        v18 = v16 & 0x1ffff;
                        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                        if ((~v19 & v17->f0x30_32) != 0) {
                            v6 = 0;
                        } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                            v6 = 0;
                        } else {
                            v6 = v18 * v17->f0x8_32 + v17->f0x0_64;
                        }
                        v10 = v15;
                    }
                continue_b29:
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            sub_140323580((void *)a1 + 120);
            return v6;
        }
        v20 = v2;
        v21 = atomic_cas32((uint64_t)&a1->f0x78_32, v2, v2 + 256);
        v22 = v2 == v21;
        if (v2 != v21) {
            v2 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
        v24 = a1->f0x80_64;
        v25 = v23;
        while (v25 != 0) {
            if (v24 < 4294967296) {
                pause();
                v24 = a1->f0x80_64;
            } else {
                v26 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                v27 = v24 == v26;
                v28 = v27 ? v24 : v26;
                if (v24 == v28) {
                    v2 = v20;
                    goto continue_b1;
                }
                v24 = v28;
            }
            v25 = v25 - 1;
        }
        v29 = a1->f0x80_64;
        do {
            *(uint64_u *)local_a8 = v29;
            for (; v29 <= 4294967295; v29 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180((void *)a1 + 128, 1, local_a8) != 0) {
                    v2 = v20;
                    goto continue_b1;
                }
            }
            v30 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (*(uint64_u *)local_a8 != (uint64_t)v29);
        v2 = v20;
    }
}

int32_t sub_1433f3360(struct s_1433f3360_0 *a1, uint64_t a2, struct s_1433f3440_2 *a3)
{
    struct s_1433f3360_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1433f3360_33 *v3;
    void *v6, *v7;
    struct s_1433f3360_34 *v8;
    struct s_1433f3360_35 *v9;
    uint64_t v10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1433f3360_32 *)sub_141b976b0(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x4c_8 != 0) {
        return 0;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    if (!(((uint32_t)28 >> (*(uint32_u *)(v7 + 48) & 0x1f)) & 1)) {
        return 0;
    }
    if (sub_141314150(v7) == 0) {
        return 0;
    }
    v8 = (struct s_1433f3360_34 *)sub_140b07760(v7);
    if (v8 != NULL && v8->f0x509_8 != 0) {
        return 0;
    }
    v9 = *(ptr_u *)(v7 + 32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = v9->f0x60_64;
    }
    return sub_1433f3440(v10, a2, a3);
}

int32_t sub_1433f3440(uint64_t a1, uint64_t a2, struct s_1433f3440_2 *a3)
{
    uint64_t rdi;
    struct s_140a35100_0 *v1;
    void *v2, *v7, *v9, *v10, *v18;
    uint32_t v3, v4, v5, v6, v13, v14, v15, v16, v19, v21;
    uint64_t v8, v12, v17, v23, v24;
    uint128_t v11;
    uint8_t v20, v22;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[24];

    if (a1 == a2) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v1 = *(ptr_u *)&g_14ab7f988;
    local_60 = 0;
    local_64 = 0;
    if ((uint8_t)sub_140a35100(v1, &local_60, a1, 0, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140a35100(v1, &local_64, a2, 0, 0) == 0) {
        return 0;
    }
    if (local_60 != local_64) {
        return 0;
    }
    local_5c = 0x3fffff;
    v2 = (void *)sub_1400bf810(a1, &local_5c, 0);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    v3 = a3->f0x4_32;
    if (v3 == 0) {
        v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2, local_58);
        return v4;
    }
    v5 = *(uint32_u *)&g_14999e788;
    v6 = v5 - 1;
    if (v5 != 0) {
        v7 = (void *)a3->f0x8_64;
        v8 = *(uint64_u *)&g_14999e790;
        v9 = v7 + ((uint64_t)v3 << 2);
        v10 = (void *)(v8 + 48);
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(uint32_u *)v7;
            if (v13 != 0) {
                v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                v15 = (v14 >> 13) ^ v14;
                v16 = v15 * 0xc2b2ae35;
                v17 = ((v16 >> 16) ^ v16) & v6;
                v18 = (void *)(v8 + v17 * 48);
                v19 = *(uint32_u *)v18;
                v20 = v19 != 0;
                if (v19 != 0 && v19 != v13) {
                    do {
                        v17 = v6 & ((uint32_t)((v17 * 48 + (uint64_t)v10 - v8) >> 4) * 0xaaaaaaab);
                        v18 = (void *)(v8 + v17 * 48);
                        v21 = *(uint32_u *)v18;
                        v22 = v21 != 0;
                        v20 = v22;
                    } while ((v22 & (v21 != v13)) != 0);
                }
                if (v20 != 0) goto continue_b18;
            }
            v18 = NULL;
        continue_b18:
            v23 = v18 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v18 + 16;
            v7 = v7 + 4;
            v11 = v11 | *(uint128_u *)v23;
            v12 = v12 | *(uint64_u *)(v23 + 16);
            *(uint64_u *)&local_58[16] = v12;
        } while (v7 != v9);
        *(uint128_t *)local_58 = v11;
    } else {
        v24 = *(uint64_u *)&g_14aad4070;
        *(uint128_t *)local_58 = *(uint128_t *)&g_14aad4060;
        *(uint64_u *)&local_58[16] = v24;
    }
    v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2, local_58);
    return v4;
}

uint64_t sub_1433f3660(struct s_1433f3660_0 *a1, uint64_t a2, struct s_1433f3440_2 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2, v4, v15, v17, v18, v20, v22, v24;
    bool v3, v21, v26, v30;
    void *v5, *v10;
    uint64_t v6, v7, v19;
    float v8;
    struct s_1433f3660_32 *v9;
    uint128_t v11, v12, v13, v14;
    struct s_1433f3660_33 *v16;
    int64_t v23, v25, v27, v28, v29;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[16];

    *(uint64_u *)&local_a8[24] = a4;
    v1 = a1->f0x78_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x34_32;
            if (v4 == 0) {
                local_b0 = 0;
            } else {
                v5 = (void *)a1->f0x38_64;
                v6 = (uint64_t)v4 << 3;
                local_b0 = 0;
                v7 = 0;
                v8 = -1.0f;
                do {
                    v9 = *(ptr_u *)(v5 + v7);
                    if (v9 == NULL) goto continue_b31;
                    if ((uint8_t)sub_1433f3360(v9, a2, a3) == 0) goto continue_b31;
                    sub_144f92060(v9->f0x0_64, local_88);
                    v10 = (void *)a5;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 22))(v10, local_88)   != 0) {
                        sub_144f92060(v9->f0x0_64, local_a8);
                        v11 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)*(uint64_u *)&local_a8[24]);
                        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                        if (!(0.0f > v8) && !(v8 > as_f32((uint32_t)v14))) goto continue_b31;
                        v15 = v9->f0x10_32;
                        if (v15 == 0x1ffff) {
                            local_b0 = 0;
                            v8 = as_f32((uint32_t)v14);
                        } else {
                            v16 = *(ptr_u *)&g_14abbe2e8;
                            v17 = v15 & 0x1ffff;
                            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                            if ((~v18 & v16->f0x30_32) != 0) {
                                local_b0 = 0;
                            } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                                local_b0 = 0;
                            } else {
                                local_b0 = v17 * v16->f0x8_32 + v16->f0x0_64;
                            }
                            v8 = as_f32((uint32_t)v14);
                        }
                    }
                continue_b31:
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            sub_140323580((void *)a1 + 120);
            return local_b0;
        }
        v19 = v1;
        v20 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 256);
        v21 = v1 == v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
        v23 = a1->f0x80_64;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = a1->f0x80_64;
            } else {
                v25 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                v26 = v23 == v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) {
                    v1 = v19;
                    goto continue_b1;
                }
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = a1->f0x80_64;
        do {
            *(uint64_u *)local_a8 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180((void *)a1 + 128, 1, local_a8) != 0) {
                    v1 = v19;
                    goto continue_b1;
                }
            }
            v29 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_a8 != (uint64_t)v28);
        v1 = v19;
    }
}
