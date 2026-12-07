#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141239570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/camera/camera_1405f3290.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8260.h"
#include "americas/src/sub_story/game/peds/peds_145316770.h"
#include "americas/src/sub_story/game/peds/peds_1453167c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141239570(struct s_141239570_0 *a1)
{
    uint64_t r12;
    uint32_t v1, v3, v4, v9, v10, v18, v20, v21, v22, v23, v26, v27, v28, v29, v32, v36, v37, v44, v47,
        v52, v56, v58;
    struct s_141239570_33 *v2;
    uint64_t v5, v6, v7, v12, v13, v16, v17, v19, v24, v31, v33, v34, v38, v40, v41, v50, v53, v55, v57;
    struct s_141239570_34 *v8;
    float v11, v14, v15;
    int32_t v25, v48, v49, v54;
    void *v30, *v45, *v59;
    struct s_141239570_38 *v35;
    uint8_t v39, v42, v51;
    struct s_141239570_37 *v43;
    uint128_t v46;
    uint8_t local_378[76];
    uint8_t local_328[12];
    uint8_t local_318[256];
    uint8_t local_218[40];
    uint8_t local_1f0[40];
    uint8_t local_1c8[40];
    uint8_t local_1a0[40];
    uint8_t local_178[256];

    a1->f0x2fa5c_32 = 0;
    a1->f0x2fb64_32 = 0;
    v1 = a1->f0x4_32;
    v2 = (struct s_141239570_33 *)sub_1405f3390((void *)a1 + 0x16950, 0x330e34ff);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x8_32;
        v3 = v4 < v1 ? v4 : v1;
    }
    *(ptr_u *)local_328 = (void *)a1 + 16;
    *(uint32_u *)&local_328[8] = v3;
    v5 = sub_141239a60(local_178, 32, local_328);
    *(v256_u *)&local_318[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_318 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!((uint32_t)v5 == 0), 1)) {
        return;
    }
    v6 = 0;
    v7 = (uint32_t)v5;
    for (;;) {
        if (a1->f0x2fa5c_32 == a1->f0x2fa58_32) break;
        if (a1->f0x2fb64_32 == a1->f0x2fb60_32) break;
        v8 = *(ptr_u *)(local_378 + (v6 << 3) + 512);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_144ff6bf0(local_218);
            sub_144ff6bf0(local_1f0);
            sub_144ff6bf0(local_1c8);
            sub_144ff6bf0(local_1a0);
            if (__builtin_expect(!!((uint8_t)sub_14123a1a0(local_218, v8) != 0), 1)) {
                *(uint64_u *)&local_378[48] = v7;
                v9 = (uint32_t)sub_141239e30(local_318, 16, local_218);
                if (v9 == 0) {
                    v7 = *(uint64_u *)&local_378[48];
                } else {
                    v10 = v9 - 1;
                    if (v10 < 2) {
                        v11 = 0.0f;
                    } else {
                        v12 = (uint64_t)&local_318[24];
                        v13 = (uint64_t)v10 - 1;
                        v14 = 0.0f;
                        do {
                            v14 = f32_max_x86(*(float_u *)v12, v14);
                            v12 = v12 + 16;
                            v13 = v13 - 1;
                        } while (v13 != 0);
                        v11 = v14;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v15 = v11 + -0.12f;
                    v16 = (uint64_t)&local_318[8];
                    v17 = 0;
                    v18 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0 ? 0 : (uint32_t)r12;
                    do {
                        v20 = (((uint32_t)1 << ((uint8_t)v17 & 0xf)) & (((uint32_t)!(*(float_u *)v16 >= v15) - 1) ^ v18)) ^ v18;
                        v19 = v17 + 1;
                        v16 = v16 + 16;
                        v17 = v19;
                        v18 = v20;
                    } while (v9 != v17);
                    v21 = 0;
                    for (;;) {
                        if ((v20 >> (v21 & 0xf)) & 1) break;
                        v22 = v21 + 1;
                        if (v9 == v22) {
                            v21 = v9;
                            break;
                        }
                        v21 = v22;
                    }
                    if ((int32_t)v10 < 1) {
                        v23 = v10;
                    } else {
                        v24 = v9;
                        for (;;) {
                            v25 = (uint32_t)v24 - 1;
                            if ((v20 >> ((uint32_t)(uint8_t)(v24 - 1) & 0xf)) & 1) break;
                            if (v25 <= 1) {
                                v23 = 0;
                                goto L_b25;
                            }
                            v24 = (uint32_t)v25;
                        }
                        v23 = v25;
                    }
                L_b25:
                    if (v21 == 0) {
                        if (v23 >= v10) {
                            r12 = v20;
                            v7 = *(uint64_u *)&local_378[48];
                            goto L_b35;
                        }
                        if (v23 == 0) {
                            r12 = v20;
                            v7 = *(uint64_u *)&local_378[48];
                            goto L_b35;
                        }
                        v26 = 0;
                        *(uint32_u *)(local_378 + ((uint64_t)v26 << 2) + 72) = v23;
                        v27 = v26 + 1;
                    } else {
                        *(uint32_u *)&local_378[72] = v21;
                        if (__builtin_expect(!!(v23 >= v10 || v23 == v21), 0)) {
                            v27 = 1;
                        } else {
                            v28 = 1;
                            *(uint32_u *)(local_378 + ((uint64_t)v28 << 2) + 72) = v23;
                            v27 = v28 + 1;
                        }
                    }
                    v29 = a1->f0x2fb64_32;
                    if (__builtin_expect(!!(v29 != 0), 1)) {
                        v30 = (void *)a1 + 0x2fb68;
                        *(ptr_u *)&local_378[56] = v30;
                        v31 = (uint64_t)v29 << 2;
                        for (;;) {
                            v32 = *(uint32_u *)v30;
                            v33 = (uint64_t)v32 & 0x1ffff;
                            if (__builtin_expect(!!(v33 == 0x1ffff), 0)) {
                                v34 = 0;
                            } else {
                                v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
                                if (v35 == NULL) {
                                    v34 = 0;
                                } else {
                                    v36 = *(uint32_u *)(v35->f0x28_64 + (v33 << 2));
                                    *(uint32_u *)&local_378[44] = (v36 >> 17) & 0x3ff;
                                    v37 = v35->f0x30_32;
                                    v34 = (((v32 >> 22) ^ *(uint32_u *)&local_378[44]) | ((v36 & v37) ^ v37)) != 0 ? 0 : v35->f0x8_32 * (uint32_t)v33 + v35->f0x0_64;
                                }
                            }
                            if (v34 == (uint64_t)v8) {
                                v38 = (uint64_t)v30 - *(uint64_u *)&local_378[56];
                                v39 = v38 >> 2;
                                if ((int32_t)(uint32_t)(v38 >> 2) < 0) break;
                                goto L_b31;
                            }
                            v30 = v30 + 4;
                            v40 = v31 - 4;
                            if (v31 == 4) break;
                            v31 = v40;
                        }
                    }
                    a1->f0x2fb64_32 = v29 + 1;
                    v41 = (uint64_t)a1 + ((uint64_t)v29 << 2) + 0x2fb68;
                    *(uint32_u *)v41 = 0x1ffff;
                    v42 = v8->f0x30_8;
                    v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v42 << 3));
                    v44 = (uint32_t)(((uint64_t)v8 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
                    *(uint32_u *)v41 = (((uint32_t)v42 & 0x1f) << 17) | v44 | ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) << 5) & 0xffc00000);
                    v39 = v29;
                L_b31:
                    v45 = (void *)a1 + 0x2fa60;
                    v46 = sub_141239c20(local_218);
                    v47 = a1->f0x2fa58_32;
                    v48 = f32_to_i32_trunc(v11 * 64.0f);
                    v49 = v48 > 127 ? 128 : v48;
                    v50 = v27 << 1;
                    v51 = ~(v49 >> 31) & v49;
                    v52 = a1->f0x2fa5c_32;
                    v53 = 0;
                    v54 = 1;
                    for (;;) {
                        if (v47 == v52) {
                            r12 = v20;
                            break;
                        }
                        v55 = *(uint32_u *)(local_378 + (v53 << 1) + 72);
                        v56 = v52 + 1;
                        v53 = v53 + 2;
                        a1->f0x2fa5c_32 = v56;
                        v57 = (uint64_t)local_378 + (v55 << 4);
                        v58 = *(uint32_u *)(v57 + 96);
                        v59 = v45 + ((uint64_t)v52 << 4);
                        *(float_u *)v59 = (float)v54 * *(float_u *)(v57 + 100);
                        *(uint32_u *)(v59 + 4) = v58;
                        *(uint32_u *)(v59 + 8) = v46;
                        *(uint8_t *)(v59 + 12) = v39;
                        *(uint8_t *)(v59 + 13) = v51;
                        if (v50 == v53) {
                            r12 = v20;
                            v7 = *(uint64_u *)&local_378[48];
                            goto L_b35;
                        }
                        v52 = v56;
                        v54 = v54 - 2;
                    }
                    v7 = *(uint64_u *)&local_378[48];
                }
            }
        }
    L_b35:
        v6 = v6 + 1;
        if (v6 == v7) break;
    }
    return;
}

int32_t sub_141239a60(void *a1, uint32_t a2, struct s_141239a60_2 *a3)
{
    uint32_t v1, v4, v5, v6, v7, v10, v11;
    uint64_t v2, v8, v12, v13, v14;
    void *v3;
    struct s_141239a60_32 *v9;

    v1 = a3->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = (void *)a3->f0x0_64;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint32_u *)(v3 + v2 * 272 + 156);
        if (__builtin_expect(!!((uint8_t)sub_141239b90(v6, 0) != 0), 0)) {
            v7 = v6 & 0x1ffff;
            if (v7 == 0x1ffff) {
                v8 = 0;
            } else {
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v9 == NULL) {
                    v8 = 0;
                } else {
                    v10 = v9->f0x30_32;
                    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v7 << 2));
                    v8 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) != 0 ? 0 : v7 * v9->f0x8_32 + v9->f0x0_64;
                }
            }
            v12 = v4;
            if (v4 == 0) {
                *(uint64_u *)(a1 + (v12 << 3)) = v8;
                v5 = a3->f0x8_32;
                v4 = v4 + 1;
                v3 = (void *)a3->f0x0_64;
            } else {
                v13 = v12 << 3;
                v14 = 0;
                while (*(uint64_u *)(a1 + v14) != v8) {
                    v14 = v14 + 8;
                    if (v13 == v14) {
                        *(uint64_u *)(a1 + (v12 << 3)) = v8;
                        v5 = a3->f0x8_32;
                        v3 = (void *)a3->f0x0_64;
                        v4 = v4 + 1;
                        break;
                    }
                }
            }
        }
        v2 = v2 + 1;
        if (v2 >= v5) {
            return v4;
        }
    } while (v4 != a2);
    return v4;
}

int8_t sub_141239b90(uint32_t a1, int32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_141239b90_32 *v2;
    void *v5, *v6;
    uint8_t v7;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = v5 + v1 * v2->f0x8_32;
        if (*(uint8_t *)(v6 + 48) == 2) {
            v7 = 1;
            if (a2 < 0 || *(uint8_t *)(v6 + 250) == 0) {
                return v7;
            }
        }
    }
    return 0;
}

float sub_141239c20(struct s_141239c20_0 *a1)
{
    int32_t v1;
    float v2;
    uint32_t v3, v6, v7, v8, v11, v12, v13, v16, v17, v18, v21, v22;
    uint64_t v4, v9, v14, v19;
    struct s_141239c20_32 *v5;
    struct s_141239c20_34 *v10;
    struct s_141239c20_36 *v15;
    struct s_141239c20_38 *v20;

    if (a1->f0x0_64 == 0) {
        v1 = 0;
        v2 = 0.0f;
    } else {
        v3 = a1->f0x10_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
            v2 = *(float_u *)(*(uint64_u *)sub_144eae720(a1) + 64);
            v1 = 1;
        } else {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 == NULL) {
                v1 = 0;
                v2 = 0.0f;
            } else {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
                    v1 = 0;
                    v2 = 0.0f;
                } else {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) != v7 || v5->f0x0_64 == 0) {
                        v1 = 0;
                        v2 = 0.0f;
                    } else {
                        v2 = *(float_u *)(*(uint64_u *)sub_144eae720(a1) + 64);
                        v1 = 1;
                    }
                }
            }
        }
    }
    if (a1->f0x28_64 != 0) {
        v8 = a1->f0x38_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (__builtin_expect(!!(v9 == 0x1ffff), 0)) {
            v2 = v2 + *(float_u *)(*(uint64_u *)sub_144eae720((void *)a1 + 40) + 64);
            v1 = v1 + 1;
        } else {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) == v12 && v10->f0x0_64 != 0) {
                        v2 = v2 + *(float_u *)(*(uint64_u *)sub_144eae720((void *)a1 + 40) + 64);
                        v1 = v1 + 1;
                    }
                }
            }
        }
    }
    if (a1->f0x50_64 != 0) {
        v13 = a1->f0x60_32;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (__builtin_expect(!!(v14 == 0x1ffff), 0)) {
            v2 = v2 + *(float_u *)(*(uint64_u *)sub_144eae720((void *)a1 + 80) + 64);
            v1 = v1 + 1;
        } else {
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
            if (v15 != NULL) {
                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                    v17 = v15->f0x30_32;
                    if ((v16 & v17) == v17 && v15->f0x0_64 != 0) {
                        v2 = v2 + *(float_u *)(*(uint64_u *)sub_144eae720((void *)a1 + 80) + 64);
                        v1 = v1 + 1;
                    }
                }
            }
        }
    }
    if (a1->f0x78_64 == 0) {
        return v2 / f32_max_x86((float)v1, 0.001f);
    }
    v18 = a1->f0x88_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (__builtin_expect(!!(v19 == 0x1ffff), 0)) {
        v2 = v2 + *(float_u *)(*(uint64_u *)sub_144eae720((void *)a1 + 120) + 64);
        return v2 / f32_max_x86((float)(v1 + 1), 0.001f);
    }
    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
    if (v20 == NULL) {
        return v2 / f32_max_x86((float)v1, 0.001f);
    }
    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
    if (((v21 >> 17) & 0x3ff) != v18 >> 22) {
        return v2 / f32_max_x86((float)v1, 0.001f);
    }
    v22 = v20->f0x30_32;
    if ((v21 & v22) != v22 || v20->f0x0_64 == 0) {
        return v2 / f32_max_x86((float)v1, 0.001f);
    }
    v2 = v2 + *(float_u *)(*(uint64_u *)sub_144eae720((void *)a1 + 120) + 64);
    return v2 / f32_max_x86((float)(v1 + 1), 0.001f);
}

int32_t sub_141239e30(void *a1, uint32_t a2, struct s_144eae720_0 *a3)
{
    uint64_t v1, v2, v5, v8, v12, v14, v30, v31;
    struct s_141239e30_32 *v3;
    struct s_141239e30_33 *v4;
    uint32_t v6, v7, v10, v11, v13, v16, v17;
    struct s_141239e30_34 *v9;
    struct s_141239e30_35 *v15;
    struct s_141239e30_36 *v18;
    struct s_141239e30_37 *v19;
    float v20, v21, v22, v24, v26;
    bool v23;
    uint128_t v25, v27, v29, v32;
    void *v28;
    uint8_t local_118[40];
    uint8_t local_f0[24];
    uint8_t local_d8[24];
    uint8_t local_c0[24];
    uint8_t local_a8[20];

    *(uint32_u *)&local_118[36] = a2;
    v1 = sub_144eae720((void *)a3 + 80);
    v2 = sub_144eae720(a3);
    v3 = (struct s_141239e30_32 *)sub_144eae720((void *)a3 + 120);
    *(uint128_t *)local_d8 = *(uint128_u *)v3;
    *(uint64_u *)&local_d8[16] = v3->f0x10_64;
    v4 = (struct s_141239e30_33 *)sub_144eae720((void *)a3 + 40);
    *(uint128_u *)local_c0 = *(uint128_u *)v4;
    *(uint64_u *)&local_c0[16] = v4->f0x10_64;
    v5 = *(uint64_u *)local_d8;
    if (v5 == 0) {
        return 0;
    }
    v6 = 0;
    do {
        v7 = *(uint32_u *)&local_d8[16];
        v8 = (uint64_t)v7 & 0x1ffff;
        if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                return v6;
            }
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
                return v6;
            }
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11 || v9->f0x0_64 == 0) {
                return v6;
            }
        }
        v12 = *(uint64_u *)local_c0;
        if (v12 == 0) {
            return v6;
        }
        v13 = *(uint32_u *)&local_c0[16];
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) {
            if (*(uint32_u *)&local_118[36] == v6) {
                return *(uint32_u *)&local_118[36];
            }
        } else {
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
            if (v15 == NULL) {
                return v6;
            }
            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            if (((v16 >> 17) & 0x3ff) != v13 >> 22) {
                return v6;
            }
            v17 = v15->f0x30_32;
            if ((v16 & v17) != v17 || v15->f0x0_64 == 0 || *(uint32_u *)&local_118[36] == v6) {
                return v6;
            }
        }
        if ((v1 != 0 && v5 == *(uint64_u *)v1) || (v2 != 0 && v12 == *(uint64_u *)v2)) {
            return v6;
        }
        sub_145316770(local_d8, local_a8);
        v18 = *(ptr_u *)local_a8;
        sub_1453167c0(local_c0, local_f0);
        if ((uint64_t)v18 == *(uint64_u *)v1) {
            return v6;
        }
        v19 = *(ptr_u *)local_f0;
        if (v19 == NULL || v18 == NULL || (uint64_t)v19 == *(uint64_u *)v2) {
            return v6;
        }
        v20 = v18->f0x3c_f32;
        v21 = v18->f0x38_f32;
        *(float_u *)&local_a8[4] = v20;
        v22 = v19->f0x3c_f32;
        *(float_u *)&local_a8[16] = v22;
        v23 = v20 > v22;
        if (v23) {
            v24 = v20 - v22;
        } else {
            v24 = v22 - v20;
        }
        v25 = (uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000);
        v26 = f32_min_x86(v18->f0x4c_f32, v19->f0x4c_f32);
        v27 = v_fmax_x86_32x4(v_shuffle32x4(insert128(v25, as_u32(f32_max_x86(as_f32((uint32_t)v25), v21) + -0.45000002f), 0, 32), (uint128_t)v18->f0x48_32, 0, 4, 2, 3), v_shuffle32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), (uint128_t)v19->f0x48_32, 0, 4, 2, 3));
        v28 = a1 + ((uint64_t)v6 << 4);
        *(uint32_u *)v28 = *(uint32_u *)(local_118 + (((uint64_t)v23 << 2) + ((uint64_t)v23 << 3)) + 116);
        *(uint64_u *)(v28 + 4) = v27;
        *(float_u *)(v28 + 12) = v26;
        if (__builtin_expect(!!(0.025f > v24), 0)) {
            sub_145316770(local_d8, local_f0);
            v29 = *(uint128_u *)local_f0;
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_f0[16];
            *(uint128_t *)local_d8 = v29;
            sub_1453167c0(local_c0, local_f0);
            v30 = *(uint64_u *)&local_f0[16];
            v31 = (uint64_t)local_c0;
            v32 = *(uint128_u *)local_f0;
        } else {
            v31 = (uint64_t)local_118 + (uint64_t)v23 * 24 + 64;
            sub_145316770(v31, local_f0);
            v30 = *(uint64_u *)&local_f0[16];
            v32 = *(uint128_u *)local_f0;
        }
        *(uint64_u *)(v31 + 16) = v30;
        *(uint128_u *)v31 = v32;
        v6 = v6 + 1;
        v5 = *(uint64_u *)local_d8;
    } while (v5 != 0);
    return v6;
}

int32_t sub_14123a1a0(struct s_14123a1a0_0 *a1, struct s_14123a1a0_1 *a2)
{
    struct s_14123a1a0_32 *v1;
    uint16_t v2;
    uint64_t v3, v8, v9, v12, v15, v16, v19, v22, v25, v26, v27, v32, v35, v40, v44, v47;
    uint32_t v4, v5, v6, v7, v10, v11, v17, v18, v23, v24, v41, v43, v48, v49, v50, v51, v52, v53, v54,
        v55, v56;
    uint8_t v13, v20, v28, v29;
    struct s_14123a1a0_33 *v14;
    struct s_14123a1a0_34 *v21;
    struct s_14123a1a0_35 *v30;
    struct s_14123a1a0_36 *v31;
    uint128_t v33, v34, v36, v37, v38;
    int64_t v39;
    uint32_t v42;
    float v45, v46;
    uint8_t local_228[80];
    uint8_t local_1d8[56];
    uint8_t local_1a0[80];
    uint8_t local_90[40];

    *(uint32_u *)&local_1d8[48] = 12;
    *(uint32_u *)&local_1a0[24] = 25;
    *(uint32_u *)&local_1a0[64] = 25;
    v1 = (struct s_14123a1a0_32 *)sub_144eae8c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    *(uint32_u *)&local_1a0[68] = 1;
    *(uint64_u *)&local_1a0[72] = 0;
    *(uint32_u *)&local_1a0[28] = 1;
    *(uint8_t *)&local_1a0[32] = 0;
    v2 = v1->f0xf8_16;
    if (v2 == 0) {
        return 0;
    }
    *(ptr_u *)&local_228[40] = a2;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)&local_1a0[68];
        if (v7 == *(uint32_u *)&local_1a0[64]) break;
        v8 = v1->f0xf0_64 + v3 * 160;
        if ((*(uint8_t *)(v8 + 129) & 1) != 0) goto continue_b9;
        if (__builtin_expect(!!((*(uint8_t *)(v8 + 139) & 0x20) != 0 || (*(uint8_t *)(v8 + 138) & 1) != 0), 0)) {
            v9 = v4;
            if (v4 != 0) {
                v10 = *(uint32_u *)(v8 + 40);
                v11 = *(uint32_u *)(v8 + 44);
                v12 = 0;
                do {
                    v13 = *(uint8_t *)(local_228 + (v12 << 1) + 137);
                    if (v13 == 0 || v7 <= v13) goto continue_14123a2eb;
                    v14 = *(ptr_u *)(local_228 + ((uint64_t)v13 << 3) + 208);
                    if (__builtin_expect(!!(v14->f0x8_32 == v10 && v14->f0xc_32 == v11 && v14->f0x0_64 == *(uint64_u *)(v8 + 32)), 1)) {
                        *(uint8_t *)(local_228 + ((uint64_t)(uint32_t)v12 << 1) + 136) = v7;
                        goto L_b34;
                    }
                continue_14123a2eb:
                    v12 = v12 + 1;
                } while (v9 != v12);
                if (v4 == 12) goto continue_b9;
            }
            v15 = (uint64_t)local_228 + (v9 << 1);
            *(uint8_t *)(v15 + 137) = 0;
            *(uint8_t *)(v15 + 136) = v7;
            v4 = v4 + 1;
            v5 = v4;
            v6 = v5;
        } else {
            if ((*(uint8_t *)(v8 + 123) & 0x20) == 0 && (*(uint8_t *)(v8 + 122) & 1) == 0) goto continue_b9;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v16 = v4;
            } else {
                v17 = *(uint32_u *)(v8 + 24);
                v18 = *(uint32_u *)(v8 + 28);
                v16 = v4;
                v19 = 0;
                do {
                    v20 = *(uint8_t *)(local_228 + (v19 << 1) + 136);
                    if (v20 == 0 || v7 <= v20) goto continue_14123a34a;
                    v21 = *(ptr_u *)(local_228 + ((uint64_t)v20 << 3) + 208);
                    if (v21->f0x8_32 == v17 && v21->f0xc_32 == v18 && v21->f0x0_64 == *(uint64_u *)(v8 + 16)) {
                        *(uint8_t *)(local_228 + ((uint64_t)(uint32_t)v19 << 1) + 137) = v7;
                        goto L_b34;
                    }
                continue_14123a34a:
                    v19 = v19 + 1;
                } while (v16 != v19);
                if (v4 == 12) goto continue_b9;
            }
            v22 = (uint64_t)local_228 + (v16 << 1);
            *(uint8_t *)(v22 + 136) = 0;
            *(uint8_t *)(v22 + 137) = v7;
            v4 = v4 + 1;
            v5 = v4;
            v6 = v5;
        }
    L_b34:
        v23 = *(uint32_u *)&local_1a0[68];
        *(uint32_u *)&local_1a0[68] = v23 + 1;
        *(uint64_u *)(local_228 + ((uint64_t)v23 << 3) + 208) = v8;
        v24 = *(uint32_u *)&local_1a0[28];
        *(uint32_u *)&local_1a0[28] = v24 + 1;
        *(uint8_t *)(local_228 + v24 + 168) = v3;
    continue_b9:
        v3 = v3 + 1;
        if (v3 == v2) break;
    }
    *(uint32_u *)&local_1d8[52] = v5;
    *(v256_u *)&local_228[48] = v256(0, 0, 0, 0);
    if (v6 == 0) {
        return 0;
    }
    v26 = (uint64_t)local_1a0;
    v27 = v6;
    v25 = *(uint64_u *)&local_228[40];
    do {
        v28 = *(uint8_t *)v26;
        if (v28 == 0) goto continue_b43;
        v29 = *(uint8_t *)(v26 + 1);
        if (v29 == 0) goto continue_b43;
        v30 = *(ptr_u *)(local_228 + ((uint64_t)v28 << 3) + 208);
        v31 = *(ptr_u *)(local_228 + ((uint64_t)v29 << 3) + 208);
        v32 = v30->f0x3c_64;
        v33 = v30->f0x38_32;
        v34 = v_shuffle32x4(insert128(v33, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7);
        *(uint128_t *)local_1d8 = v_shuffle32x4(v34, v33, 0, 1, 2, 4);
        v35 = v31->f0x3c_64;
        v36 = v31->f0x38_32;
        v37 = v_shuffle32x4(insert128(v36, v35, 64, 64), (uint128_t)v35, 0, 2, 5, 7);
        *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v37, v36, 0, 1, 2, 4);
        v38 = v_fmul32x4(v_fadd32x4(v37, v34), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v39 = f32_to_i64_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v38) <= 0.0f) & 0x3f800000));
        v40 = (uint32_t)v39;
        v41 = f32_to_i64_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3)) <= 0.0f) & 0x3f800000));
        if (v41 == 0) {
            v42 = v40;
        } else {
            v43 = v39 + 1;
            v42 = v43 - ((uint32_t)(v39 + (uint64_t)(v43 >> 31) + 1) & 0xfffffffe);
        }
        v44 = v42;
        v45 = *(float_u *)(local_228 + (v44 << 4) + 80);
        v46 = f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45);
        v47 = (uint64_t)local_228 + (v40 << 4) + 48 + ((uint64_t)v41 << 2);
        if (v46 > *(float_u *)v47) {
            v48 = *(uint8_t *)(v26 + v44);
            *(float_u *)v47 = v46;
            *(uint32_u *)(v47 + 8) = v48;
        }
    continue_b43:
        v26 = v26 + 2;
        v27 = v27 - 1;
    } while (v27 != 0);
    v49 = *(uint32_u *)&local_228[56];
    if (v49 == 0) {
        return 0;
    }
    v50 = *(uint32_u *)&local_228[60];
    if (v50 != 0) {
        v51 = *(uint8_t *)(local_228 + v49 + 168);
        *(uint64_u *)local_90 = *(uint64_u *)(local_228 + ((uint64_t)v49 << 3) + 208);
        *(uint64_u *)&local_90[8] = v25;
        *(ptr_u *)&local_90[16] = v1;
        *(uint32_u *)&local_90[24] = v51;
        *(uint16_u *)&local_90[28] = 0;
        *(uint64_u *)&local_90[32] = 0;
        sub_1451d8260(local_1d8, local_90);
        a1->f0x20_64 = *(uint64_u *)&local_1d8[32];
        *(v256_u *)a1 = *(v256_u *)local_1d8;
        v52 = *(uint8_t *)(local_228 + v50 + 168);
        *(uint64_u *)local_90 = *(uint64_u *)(local_228 + ((uint64_t)v50 << 3) + 208);
        *(uint64_u *)&local_90[8] = v25;
        *(ptr_u *)&local_90[16] = v1;
        *(uint32_u *)&local_90[24] = v52;
        *(uint16_u *)&local_90[28] = 0;
        *(uint64_u *)&local_90[32] = 0;
        sub_1451d8260(local_1d8, local_90);
        a1->f0x48_64 = *(uint64_u *)&local_1d8[32];
        *(v256_u *)((void *)a1 + 40) = *(v256_u *)local_1d8;
        v53 = *(uint32_u *)&local_228[72];
        if (v53 == 0) {
            return 0;
        }
        v54 = *(uint32_u *)&local_228[76];
        if (v54 != 0) {
            v55 = *(uint8_t *)(local_228 + v53 + 168);
            *(uint64_u *)local_90 = *(uint64_u *)(local_228 + ((uint64_t)v53 << 3) + 208);
            *(uint64_u *)&local_90[8] = v25;
            *(ptr_u *)&local_90[16] = v1;
            *(uint32_u *)&local_90[24] = v55;
            *(uint16_u *)&local_90[28] = 0;
            *(uint64_u *)&local_90[32] = 0;
            sub_1451d8260(local_1d8, local_90);
            a1->f0x70_64 = *(uint64_u *)&local_1d8[32];
            *(v256_u *)((void *)a1 + 80) = *(v256_u *)local_1d8;
            v56 = *(uint8_t *)(local_228 + v54 + 168);
            *(uint64_u *)local_90 = *(uint64_u *)(local_228 + ((uint64_t)v54 << 3) + 208);
            *(uint64_u *)&local_90[8] = v25;
            *(ptr_u *)&local_90[16] = v1;
            *(uint32_u *)&local_90[24] = v56;
            *(uint16_u *)&local_90[28] = 0;
            *(uint64_u *)&local_90[32] = 0;
            sub_1451d8260(local_1d8, local_90);
            *(v256_u *)((void *)a1 + 120) = *(v256_u *)local_1d8;
            a1->f0x98_64 = *(uint64_u *)&local_1d8[32];
            return ((uint64_t)local_90 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
