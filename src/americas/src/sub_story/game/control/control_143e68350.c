#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e68350.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"
#include "americas/src/sub_story/game/audio/audio_1406f6ad0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"

int32_t sub_143e68350(void *a1)
{
    uint64_t rdi;
    struct s_143e68350_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143e68350_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143e68350_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143e68350_35 *v27;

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
    v3 = (struct s_143e68350_34 *)v1->f0x138_64;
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
        v9 = (struct s_143e68350_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143e685e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143e68350_36 *)v1->f0xe0_64;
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
                    sub_143e686e0(v1, v17);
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
                    sub_143e686e0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143e68350_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143e685e0(struct s_143e685e0_0 *a1, struct s_143e685e0_1 *a2)
{
    struct s_143e685e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143e685e0_32 *)a1->f0x8_64;
    sub_143e688e0(v1, a2->f0x20_32);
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
                    sub_143e688e0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143e686e0(struct s_143e686e0_0 *a1, int32_t a2)
{
    int32_t v1, v3, v26;
    bool v2;
    uint64_t v4, v9, v12, v16, v24;
    uint16_t v5, v8;
    uint32_t v6, v7;
    uint8_t v10, v14, v17, v18, v19, v20, v21, v22, v23;
    void *v11, *v13;
    struct s_1406f6ad0_0 *v15;
    struct s_144e7eea0_0 *v25, *v27;
    uint8_t local_47;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = a1->f0x110_32;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v2 ? 0 : v1)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    *(uint32_u *)&local_46[2] = v3;
    local_47 = v3 < 5;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v6 << 1));
            v9 = *(uint64_u *)&g_1499aad80;
            *(uint16_u *)local_46 = v8;
            if ((~*(uint32_u *)(*(uint64_u *)(v9 + 40) + ((uint64_t)v8 << 2)) & *(uint32_u *)(v9 + 48)) != 0) {
                v10 = local_47;
            } else {
                v11 = *(ptr_u *)v9;
                if (v11 == NULL) {
                    v10 = local_47;
                } else {
                    v12 = *(uint32_u *)(v9 + 8) * v8;
                    v13 = *(ptr_u *)(v11 + v12 + 48);
                    if (v13 != NULL) {
                        v12 = sub_144db7870(v13);
                        v14 = *(uint8_t *)(v12 + *(uint8_t *)&g_14ab7f600 + 192);
                        if (v14 != 255) {
                            v15 = *(ptr_u *)(v12 + ((uint64_t)v14 << 3) + 16);
                            if (v15 != NULL) {
                                v12 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                                v16 = (uint64_t)v13 + v12;
                                v17 = *(uint8_t *)(v16 + 24);
                                if (v17 != 30) {
                                    v18 = v17;
                                } else {
                                    v19 = *(uint8_t *)(v16 + 25);
                                    if (v19 != 30) {
                                        v18 = v19;
                                    } else {
                                        v20 = *(uint8_t *)(v16 + 26);
                                        if (v20 != 30) {
                                            v18 = v20;
                                        } else {
                                            v21 = *(uint8_t *)(v16 + 27);
                                            if (v21 != 30) {
                                                v18 = v21;
                                            } else {
                                                v22 = *(uint8_t *)(v16 + 28);
                                                if (v22 != 30) {
                                                    v18 = v22;
                                                } else {
                                                    v23 = *(uint8_t *)(v16 + 29);
                                                    if (v23 == 30) goto L_b15;
                                                    v18 = v23;
                                                }
                                            }
                                        }
                                    }
                                }
                                v12 = *(uint64_u *)(v13 + ((uint64_t)v18 << 3) + 160);
                                if (v12 != 0) {
                                    ((void (*)(FD_ANYARGS))sub_1406f6ad0)(v15, *(uint8_t *)(v12 + 152), __noarg,   &v12);
                                }
                            }
                        }
                    }
                L_b15:
                    if (v1 <= a2) {
                        v10 = local_47;
                    } else {
                        v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v8 >> 5) << 2);
                        *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v8 & 0x1f);
                        sub_1450036f0(a1, v8);
                        v10 = 0;
                        v6 = v6 - 1;
                        v7 = v7 - 1;
                    }
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if ((((v25 == NULL) | v10) & 1) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v6 + 1;
            v6 = v26;
        } while ((int32_t)v6 < (int32_t)v7);
        v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (v27 != NULL && *(int32_u *)&local_46[2] <= 4 && v7 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v7);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143e688e0(struct s_143e688e0_0 *a1, int32_t a2)
{
    uint16_t v1, v3, v7;
    uint64_t v2, v5, v6, v8, v11, v14, v15, v23;
    int32_t v4;
    void *v9, *v10;
    uint8_t v12, v16, v17, v18, v19, v20, v21, v22, v25;
    struct s_1406f6ad0_0 *v13;
    struct s_144e7eea0_0 *v24, *v26;
    int64_t v27;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    *(uint32_u *)&local_4a[2] = v1;
    v2 = *(uint64_u *)(v1 > a2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(a2 - (v1 <= a2 ? (uint32_t)v1 : 0)) << 5);
    v3 = *(uint16_u *)(v2 + 8);
    if (v3 != 0) {
        v4 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v3;
        v5 = 0;
        v6 = v1;
        do {
            v7 = *(uint16_u *)(*(uint64_u *)v2 + (v5 << 1));
            v8 = *(uint64_u *)&g_1499aad80;
            *(uint16_u *)local_4a = v7;
            if ((~*(uint32_u *)(*(uint64_u *)(v8 + 40) + ((uint64_t)v7 << 2)) & *(uint32_u *)(v8 + 48)) == 0) {
                v9 = *(ptr_u *)v8;
                if (v9 != NULL) {
                    v10 = *(ptr_u *)(v9 + *(uint32_u *)(v8 + 8) * v7 + 48);
                    if (v10 != NULL) {
                        v11 = sub_144db7870(v10);
                        v12 = *(uint8_t *)(v11 + *(uint8_t *)&g_14ab7f600 + 192);
                        if (v12 == 255) {
                            v6 = __clobbered_r8;
                        } else {
                            v13 = *(ptr_u *)(v11 + ((uint64_t)v12 << 3) + 16);
                            if (v13 == NULL) {
                                v6 = __clobbered_r8;
                            } else {
                                v14 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                                v15 = (uint64_t)v10 + v14;
                                v16 = *(uint8_t *)(v15 + 24);
                                if (v16 != 30) {
                                    v17 = v16;
                                } else {
                                    v18 = *(uint8_t *)(v15 + 25);
                                    if (v18 != 30) {
                                        v17 = v18;
                                    } else {
                                        v19 = *(uint8_t *)(v15 + 26);
                                        if (v19 != 30) {
                                            v17 = v19;
                                        } else {
                                            v20 = *(uint8_t *)(v15 + 27);
                                            if (v20 != 30) {
                                                v17 = v20;
                                            } else {
                                                v21 = *(uint8_t *)(v15 + 28);
                                                if (v21 != 30) {
                                                    v17 = v21;
                                                } else {
                                                    v22 = *(uint8_t *)(v15 + 29);
                                                    if (v22 == 30) {
                                                        v6 = __clobbered_r8;
                                                        goto L_b15;
                                                    }
                                                    v17 = v22;
                                                }
                                            }
                                        }
                                    }
                                }
                                v23 = *(uint64_u *)(v10 + ((uint64_t)v17 << 3) + 160);
                                if (v23 == 0) {
                                    v6 = __clobbered_r8;
                                } else {
                                    sub_1406f6ad0(v13, *(uint8_t *)(v23 + 152), __noarg);
                                    v6 = __clobbered_r8;
                                }
                            }
                        }
                    }
                L_b15:
                    if (*(int32_u *)&local_4a[2] > a2) {
                        sub_140054d50(a1, v7, (v6 & 0xffffffffffffff00) | 4);
                        v6 = __clobbered_r8;
                    }
                }
            }
            v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            v25 = v4 < 5;
            if (((v24 == NULL) | v25) == 0) {
                sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                v6 = __clobbered_r8;
            }
            v5 = v5 + 1;
        } while (v3 != v5);
        v26 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v27 = *(uint32_u *)&local_4a[6];
        if (((v26 != NULL) & v25) != 0) {
            sub_144e7eea0(v26, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v2, v27);
        }
    }
    if (*(int32_u *)&local_4a[2] <= a2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
