#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143f9dd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"

int32_t sub_143f9dd00(void *a1)
{
    uint64_t rdi;
    struct s_143f9dd00_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143f9dd00_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143f9dd00_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143f9dd00_35 *v27;

    v1 = *(ptr_u *)a1;
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143f9dd00_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143f9dd00_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143f9df90;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143f9dd00_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143f9e090(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143f9e090(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143f9dd00_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143f9df90(struct s_143f9df90_0 *a1, struct s_143f9df90_1 *a2, uint64_t a3)
{
    struct s_143f9df90_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143f9df90_32 *)a1->f0x8_64;
    sub_143f9e330(v1, a2->f0x20_32, a3);
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143f9e330(v1, v12, v3);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143f9e090(struct s_143f9e090_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v17, v24, v26;
    uint64_t v2, v6, v16, v33;
    void *v3, *v4, *v9, *v10, *v12, *v18, *v19, *v21, *v29, *v30, *v32;
    struct s_143f9e090_34 *v7;
    int8_t v11, v20, v31;
    struct s_144e7eea0_0 *v13, *v34, *v36;
    int32_t v14, v35;
    struct s_143f9e090_33 *v15;
    uint32_t v22, v23, v25;
    struct s_143f9e090_32 *v27;
    uint8_t v28;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = v3 + (v2 << 5);
        v5 = *(uint16_u *)(v4 + 8);
        if (v5 == 0) {
            *(uint16_u *)(v3 + (v2 << 5) + 8) = 0;
            return;
        }
        if ((int32_t)a1->f0x110_32 > 4) {
            v6 = 0;
            for (;;) {
                v7 = *(ptr_u *)&g_1499ab140;
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v8 * v7->f0x8_32;
                        v11 = *(uint8_t *)(v10 + 4112);
                        if (v11 != -1) {
                            v12 = *(ptr_u *)(v10 + ((int64_t)v11 << 3) + 4080);
                            if (v12 != NULL) {
                                VCALL(v12, 1)(v12, v7);
                            }
                        }
                    }
                }
                v13 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v14 = v1;
                    goto L_b37;
                }
            }
        }
        v15 = *(ptr_u *)&g_1499ab140;
        v16 = 0;
        do {
            v17 = *(uint16_u *)(*(uint64_u *)v4 + (v16 << 1));
            if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2)) & v15->f0x30_32) != 0) goto continue_b22;
            v18 = (void *)v15->f0x0_64;
            if (v18 == NULL) goto continue_b22;
            v19 = v18 + v17 * v15->f0x8_32;
            v20 = *(uint8_t *)(v19 + 4112);
            if (v20 == -1) goto continue_b22;
            v21 = *(ptr_u *)(v19 + ((int64_t)v20 << 3) + 4080);
            if (v21 != NULL) {
                VCALL(v21, 1)(v21, v19);
                v15 = *(ptr_u *)&g_1499ab140;
            }
        continue_b22:
            v16 = v16 + 1;
        } while (v5 != v16);
        v22 = (r13 & 0xffffffffffffff00) | 1;
        v23 = v5;
        v14 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v24 = *(uint16_u *)(v4 + 8);
        v22 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v24 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v25 = 0;
        v23 = v24;
        do {
            v26 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v25 << 1));
            v27 = *(ptr_u *)&g_1499ab140;
            *(uint16_u *)local_46 = v26;
            if ((~*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v26 << 2)) & v27->f0x30_32) != 0) {
                v28 = v22;
            } else {
                v29 = (void *)v27->f0x0_64;
                if (v29 == NULL) {
                    v28 = v22;
                } else {
                    v30 = v29 + v27->f0x8_32 * v26;
                    v31 = *(uint8_t *)(v30 + 4112);
                    if (v31 != -1) {
                        v32 = *(ptr_u *)(v30 + ((int64_t)v31 << 3) + 4080);
                        if (v32 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 1))(v32)   != 0) {
                                v28 = v22;
                                goto L_b10;
                            }
                        }
                    }
                    v33 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v26 >> 5) << 2);
                    *(uint32_u *)v33 = *(uint32_u *)v33 & rol32(0xfffffffe, (uint8_t)v26 & 0x1f);
                    sub_1450036f0(a1, v26);
                    v28 = 0;
                    v25 = v25 - 1;
                    v23 = v23 - 1;
                }
            }
        L_b10:
            v34 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v34 == NULL) | v28) == 0) {
                sub_144e7eea0(v34, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v35 = v25 + 1;
            v25 = v35;
        } while ((int32_t)v25 < (int32_t)v23);
        v14 = *(uint32_u *)&local_46[2];
    }
    v36 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v36 != NULL && (uint8_t)v22 != 0) {
        if (v23 != 0) {
            sub_144e7eea0(v36, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v23);
        }
    }
L_b37:
    if (a2 < v14) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(v3 + (v2 << 5) + 8) = 0;
    return;
}

void sub_143f9e330(struct s_143f9e330_0 *a1, int32_t a2, uint64_t a3)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v15, v19, v23, v26, v32;
    uint16_t v5, v9, v17, v27, v34;
    struct s_143f9e330_35 *v8;
    void *v10, *v11, *v13, *v20, *v22, *v28, *v29, *v31, *v36, *v38;
    int8_t v12, v21, v30, v37;
    struct s_144e7eea0_0 *v14, *v24, *v39;
    struct s_143f9e330_34 *v16;
    struct s_143f9e330_33 *v18, *v25, *v35;
    struct s_143f9e330_32 *v33;
    int64_t v40;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = *(ptr_u *)&g_1499ab140;
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = v10 + v9 * v8->f0x8_32;
                            v12 = *(uint8_t *)(v11 + 4112);
                            if (v12 != -1) {
                                v13 = *(ptr_u *)(v11 + ((int64_t)v12 << 3) + 4080);
                                if (v13 != NULL) {
                                    VCALL(v13, 1)(v13, v8);
                                }
                            }
                        }
                    }
                    v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v14 != NULL) {
                        sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v15 = 0;
                do {
                    v16 = *(ptr_u *)&g_1499ab140;
                    v17 = *(uint16_u *)(*(uint64_u *)v4 + (v15 << 1));
                    *(uint16_u *)local_4a = v17;
                    if ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & v16->f0x30_32) == 0) {
                        v18 = (struct s_143f9e330_33 *)v16->f0x0_64;
                        if (v18 != NULL) {
                            v19 = v17 * v16->f0x8_32;
                            v20 = (void *)v18 + v19;
                            v21 = *(uint8_t *)(v20 + 4112);
                            if (v21 == -1) {
                                sub_140054d50(a1, v17, (a3 & 0xffffffffffffff00) | 4);
                                a3 = __clobbered_r8;
                            } else {
                                v22 = *(ptr_u *)(v20 + ((int64_t)v21 << 3) + 4080);
                                if (v22 == NULL) {
                                    sub_140054d50(a1, v17, (a3 & 0xffffffffffffff00) | 4);
                                    a3 = __clobbered_r8;
                                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 1))(v22, v19)   != 0) {
                                    a3 = __clobbered_r8;
                                } else {
                                    v23 = __clobbered_r8;
                                    sub_140054d50(a1, v17, (v23 & 0xffffffffffffff00) | 4);
                                    a3 = __clobbered_r8;
                                }
                            }
                        }
                    }
                    v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v24 != NULL) {
                        sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                        a3 = __clobbered_r8;
                    }
                    v15 = v15 + 1;
                } while (v5 != v15);
            }
        } else if (v3) {
            v25 = *(ptr_u *)&g_1499ab140;
            v26 = 0;
            do {
                v27 = *(uint16_u *)(*(uint64_u *)v4 + (v26 << 1));
                if ((~*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v27 << 2)) & v25->f0x30_32) != 0) goto continue_b38;
                v28 = (void *)v25->f0x0_64;
                if (v28 == NULL) goto continue_b38;
                v29 = v28 + v27 * v25->f0x8_32;
                v30 = *(uint8_t *)(v29 + 4112);
                if (v30 == -1) goto continue_b38;
                v31 = *(ptr_u *)(v29 + ((int64_t)v30 << 3) + 4080);
                if (v31 != NULL) {
                    VCALL(v31, 1)(v31, v29);
                    v25 = *(ptr_u *)&g_1499ab140;
                }
            continue_b38:
                v26 = v26 + 1;
            } while (v5 != v26);
        } else {
            v32 = 0;
            do {
                v33 = *(ptr_u *)&g_1499ab140;
                v34 = *(uint16_u *)(*(uint64_u *)v4 + (v32 << 1));
                if ((~*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & v33->f0x30_32) != 0) goto continue_b10;
                v35 = (struct s_143f9e330_33 *)v33->f0x0_64;
                if (v35 == NULL) goto continue_b10;
                v36 = (void *)v35 + v33->f0x8_32 * v34;
                v37 = *(uint8_t *)(v36 + 4112);
                if (v37 != -1) {
                    v38 = *(ptr_u *)(v36 + ((int64_t)v37 << 3) + 4080);
                    if (v38 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 1))(v38)   != 0) {
                            a3 = __clobbered_r8;
                            goto continue_b10;
                        }
                        a3 = __clobbered_r8;
                    }
                }
                sub_140054d50(a1, v34, (a3 & 0xffffffffffffff00) | 4);
                a3 = __clobbered_r8;
            continue_b10:
                v32 = v32 + 1;
            } while (v5 != v32);
        }
        v39 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v40 = *(uint32_u *)&local_4a[6];
        if (((v39 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v39, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v40);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
