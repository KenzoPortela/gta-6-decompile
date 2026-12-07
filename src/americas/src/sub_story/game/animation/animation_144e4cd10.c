#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/frontend/frontend_140613db0.h"
#include "americas/src/sub_story/game/audio/audio_1409e8380.h"
#include "americas/src/sub_story/game/audio/audio_1418c32c0.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/network/network_141b66940.h"
#include "americas/src/sub_story/game/audio/audio_144787000.h"
#include "americas/src/sub_story/game/physics/physics_144791ad0.h"
#include "americas/src/sub_story/game/scene/scene_144da2cd0.h"
#include "americas/src/sub_story/game/scene/scene_144da2d90.h"
#include "americas/src/sub_story/game/scene/scene_144da2e30.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/peds/peds_145296530.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"

uint64_t sub_144e4cd10(struct s_144e4cd10_0 *a1)
{
    uint64_t v1;
    struct s_144e4cd10_32 *v2;

    v1 = sub_144e4cd50(a1);
    v2 = (struct s_144e4cd10_32 *)a1->f0x218_64;
    while (v2 != NULL) {
        v1 = sub_144e4cd50(v2);
        v2 = (struct s_144e4cd10_32 *)v2->f0x210_64;
    }
    return v1;
}

uint64_t sub_144e4cd50(struct s_144e4cd50_0 *a1)
{
    struct s_144e4cd50_32 *v1, *v23;
    uint64_t v2, v7, v8, v15;
    struct s_144e4cd50_34 *v3;
    struct s_144e4cd50_33 *v4, *v13;
    uint32_t v5, v11;
    uint8_t v6;
    struct s_144e4cd50_35 *v9;
    uint32_t v10, v12, v16, v17;
    void *v14, *v22;
    struct s_14003bdc0_0 *v18, *v19, *v20, *v21;
    uint8_t local_78[62];

    v1 = (struct s_144e4cd50_32 *)a1->f0x8_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 8);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144791ad0), 0)) {
        if (v2 != (uint64_t)class_14633ce90__vf1) {
            v3 = (struct s_144e4cd50_34 *)((fn_t)v2)(v1);
            v1 = (struct s_144e4cd50_32 *)a1->f0x8_64;
        } else {
            v4 = (struct s_144e4cd50_33 *)v1->f0x710_64;
            if (v4 == NULL) goto L_b16;
            v5 = v4->f0x18_32;
            v6 = v4->f0x15_8;
            v7 = *(uint64_u *)&g_149fe5f78;
            v8 = *(uint64_u *)&g_149fe64f0;
            v9 = (struct s_144e4cd50_35 *)((v5 < 0 ? v8 : v7) + ((uint32_t)v5 & 0x7fffffff));
            if (v6 != 0) {
                v10 = v6;
                for (;;) {
                    v11 = v9->f0x1c_32;
                    v9 = (struct s_144e4cd50_35 *)((v11 < 0 ? v8 : v7) + ((uint32_t)v11 & 0x7fffffff));
                    v12 = v10 - 1;
                    if (v10 == 1) break;
                    v10 = v12;
                }
            }
            v3 = (struct s_144e4cd50_34 *)v9->f0x28_64;
        }
    } else {
        v13 = (struct s_144e4cd50_33 *)v1->f0x710_64;
        if (v13 == NULL) goto L_b16;
        v3 = (struct s_144e4cd50_34 *)v13->f0x28_64;
    }
    if (v3 != NULL) {
        v14 = (void *)v1->f0x6e0_64;
        v15 = v3->f0x10_64;
        v16 = v1->f0x648_32;
        v17 = *(uint32_u *)v14;
        *(uint32_u *)&local_78[24] = 0;
        *(uint16_u *)&local_78[28] = 0;
        *(uint64_u *)&local_78[32] = 0;
        *(uint128_t *)local_78 = 0;
        *(uint32_u *)&local_78[16] = 0;
        *(uint32_u *)&local_78[40] = 0xffffffff;
        *(uint64_u *)&local_78[48] = v15;
        *(uint32_u *)&local_78[56] = 0;
        *(uint16_u *)&local_78[60] = 0;
        sub_144e4d300(local_78);
        if (*(uint32_u *)&local_78[40] != -1 || *(uint64_u *)&local_78[32] != 0) {
            v18 = v14 + (~v17 & 1) * 48 + 8;
            v19 = (void *)v1 + (~v16 & 1) * 48 + 1616;
            for (;;) {
                if (__builtin_expect(!!(*(uint8_t *)&local_78[28] == 26), 0)) {
                    if (*(uint32_u *)&local_78[24] != 0x687ad00d) {
                        v20 = v18;
                        sub_144e4d5d0(local_78, v20, 1.0f);
                    }
                } else {
                    sub_144e4d5d0(local_78, v18, 1.0f);
                    v21 = v19;
                    sub_144e4d5d0(local_78, v21, 1.0f);
                }
                sub_144e4cff0(local_78);
                if (*(uint32_u *)&local_78[40] != -1) continue;
                if (*(uint64_u *)&local_78[32] == 0) break;
            }
            v1 = (struct s_144e4cd50_32 *)a1->f0x8_64;
        }
    }
L_b16:
    v22 = (void *)v1->f0x6e0_64;
    sub_144e4cfa0(v22 + (~*(uint32_u *)v22 & 1) * 48 + 8);
    v23 = (struct s_144e4cd50_32 *)a1->f0x8_64;
    sub_144e4cf80((void *)v23 + (uint64_t)v23->f0x648_32 * 48 + 1616);
    return sub_144dd1c50(a1->f0x8_64, 0);
}

void sub_144e4cf80(void *a1)
{
    sub_144dd1c20(*(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_144e4cfa0(struct s_144e4cfa0_0 *a1)
{
    uint16_t v1, v2;
    struct s_144e4e4c0_1 *v3;

    v1 = a1->f0x24_16;
    if (v1 <= 32) {
        return;
    }
    if (__builtin_expect(!!(v1 > 64), 0)) {
        sub_145296600(a1);
        v2 = a1->f0x24_16;
    } else {
        v2 = v1;
    }
    v3 = (struct s_144e4e4c0_1 *)sub_144e4d2c0(v2);
    a1->f0x0_64 = (uint64_t)v3;
    sub_144e4e4c0(a1, v3, 0); return;
}

void sub_144e4cff0(struct s_144e4cff0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v11, v12, v14;
    struct s_144e4cff0_33 *v4, *v13, *v25;
    uint64_t v6, v8, v9, v15, v16, v18, v20, v23, v24, v27, v29;
    void *v7, *v17, *v28;
    int8_t v10, v22;
    int32_t v19;
    struct s_144e4cff0_32 *v21;
    uint16_t v26;

    v1 = a1->f0x38_32;
    if (__builtin_expect(!!(a1->f0x3c_8 != 0), 0)) {
        if (v1 != 0) {
            if (a1->f0x3d_8 == 1 && a1->f0x1c_8 == 26) {
                v2 = a1->f0x10_32;
                v3 = v2 + 1;
                a1->f0x10_32 = v3;
                v4 = (struct s_144e4cff0_33 *)a1->f0x8_64;
                if (v4 != NULL) {
                    v5 = v4->f0x10_16;
                    if (__builtin_expect(!!(v3 < v5), 0)) {
                        v6 = -v5;
                        v7 = (void *)(((uint64_t)v3 << 5) + v4->f0x0_64 + 24);
                        v8 = v3;
                        v9 = v2 + 2;
                        while (*(uint64_u *)v7 == 0) {
                            a1->f0x10_32 = v9;
                            if ((uint32_t)(v6 + v9 + 1) == 1) goto L_b19;
                            v7 = v7 + 32;
                            v8 = v8 + 1;
                            v9 = (uint32_t)v9 + 1;
                        }
                    } else {
                        v8 = v3;
                    }
                    if ((uint32_t)v8 < v5) {
                        return;
                    }
                }
            }
        L_b19:
            a1->f0x20_64 = 0;
            a1->f0x28_32 = 0xffffffff;
            *(v256_u *)a1 = v256(0, 0, 0, 0);
            return;
        }
    } else if (v1 == 0) {
        if (a1->f0x3d_8 != 0) {
            v10 = a1->f0x1c_8 == 26;
        } else {
            v10 = 0;
        }
        if (v10 != 0) {
            v11 = a1->f0x10_32;
            v12 = v11 + 1;
            a1->f0x10_32 = v12;
            v13 = (struct s_144e4cff0_33 *)a1->f0x8_64;
            if (v13 != NULL) {
                v14 = v13->f0x10_16;
                if (v12 >= v14) {
                    v15 = v12;
                } else {
                    v16 = -v14;
                    v17 = (void *)(((uint64_t)v12 << 5) + v13->f0x0_64 + 24);
                    v15 = v12;
                    v18 = v11 + 2;
                    while (*(uint64_u *)v17 == 0) {
                        a1->f0x10_32 = v18;
                        if ((uint32_t)(v16 + v18 + 1) == 1) goto L_b5;
                        v17 = v17 + 32;
                        v15 = v15 + 1;
                        v18 = (uint32_t)v18 + 1;
                    }
                }
                if ((uint32_t)v15 < v14) {
                    return;
                }
            }
        }
    L_b5:
        v19 = a1->f0x28_32 + 1;
        a1->f0x28_32 = v19;
        if (v19 >= (int32_t)(*(uint32_u *)(a1->f0x20_64 + 20) & 0x7fff)) {
            a1->f0x20_64 = 0;
            a1->f0x28_32 = 0xffffffff;
        }
        sub_144e4d210(a1);
    }
    v20 = (int32_t)a1->f0x28_32;
    v21 = (struct s_144e4cff0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!((~v20 | (uint64_t)v21) == 0), 0)) {
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        return;
    }
    v23 = v21->f0x0_64 + (v20 << 5);
    v22 = a1->f0x3d_8;
    v24 = *(uint64_u *)(v23 + 24);
    if (__builtin_expect(!!((((uint8_t)(v24 >> 32) != 26) | (v22 ^ 1)) == 0), 0)) {
        v25 = *(ptr_u *)(v23 + 16);
        v26 = v25->f0x10_16;
        v27 = (uint16_t)(v26 + (uint32_t)(v26 == 0));
        v28 = (void *)(v25->f0x0_64 + 24);
        v29 = 0;
        while (*(uint64_u *)v28 == 0) {
            v29 = v29 + 1;
            if (v27 == v29) {
                v29 = v27;
                break;
            }
            v28 = v28 + 32;
        }
        v23 = (uint32_t)v29 >= v26 ? 0 : v23;
    } else {
        v25 = NULL;
        v29 = 0;
    }
    a1->f0x8_64 = (uint64_t)v25;
    a1->f0x0_64 = v23;
    a1->f0x18_32 = v24;
    a1->f0x10_32 = v29;
    a1->f0x1c_8 = (uint8_t)(v24 >> 32);
    a1->f0x1d_8 = v22;
    return;
}

void sub_144e4d210(struct s_144e4d210_0 *a1)
{
    uint32_t v1;
    struct s_144e4d210_32 *v2;
    int32_t v3, v9;
    struct s_144e4d210_33 *v4;
    uint16_t v5;
    uint64_t v6, v8;
    void *v7;

    v1 = a1->f0x28_32;
    v2 = (struct s_144e4d210_32 *)a1->f0x20_64;
    if (((v1 == -1) & (v2 == NULL)) != 0) {
        return;
    }
    v3 = v1;
    do {
        v4 = *(ptr_u *)(v2->f0x0_64 + ((int64_t)v3 << 5) + 16);
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x10_16;
        v6 = (uint16_t)(v5 + (uint32_t)(v5 == 0));
        v7 = (void *)(v4->f0x0_64 + 24);
        v8 = 0;
        while (*(uint64_u *)v7 == 0) {
            v8 = v8 + 1;
            if (__builtin_expect(!!(v6 == v8), 0)) {
                v8 = v6;
                break;
            }
            v7 = v7 + 32;
        }
        if ((uint32_t)v8 < v5) {
            return;
        }
        v9 = v3 + 1;
        a1->f0x28_32 = v9;
        if (__builtin_expect(!!(v9 >= (int32_t)(v2->f0x14_32 & 0x7fff)), 0)) {
            a1->f0x20_64 = 0;
            a1->f0x28_32 = 0xffffffff;
            v3 = 0xffffffff;
            v2 = NULL;
        } else {
            v3 = v9;
        }
    } while (((v2 != NULL) | (v3 != -1)) != 0);
    return;
}

struct s_144e4e9d0_0 *sub_144e4d2c0(uint16_t a1)
{
    struct s_144e4e9d0_0 *v1;

    v1 = (struct s_144e4e9d0_0 *)sub_1401379f0((uint32_t)sub_144e4d2f0(a1));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_144e4e9d0(v1, a1);
    }
    return v1;
}

uint64_t sub_144e4d2f0(uint16_t a1)
{
    return (uint64_t)a1 * 24 + 504;
}

void sub_144e4d300(struct s_144e4d300_0 *a1)
{
    uint8_t v1, v33;
    uint32_t v2, v5, v29, v30;
    struct s_144e4d300_32 *v3, *v13, *v28, *v32;
    uint64_t v4, v7, v8, v10, v12, v14, v17, v18, v20, v22, v25, v27, v31, v34, v35, v38, v40;
    struct s_144e4d300_33 *v6, *v9, *v16, *v19;
    void *v11, *v21, *v26, *v39;
    int32_t v15;
    struct s_144e4d300_35 *v23;
    uint16_t v24, v37;
    struct s_144e4d300_34 *v36;

    v1 = a1->f0x3c_8;
    v2 = a1->f0x38_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 != 26), 0)) {
            if (v2 != 0) {
                v3 = (struct s_144e4d300_32 *)a1->f0x30_64;
                v4 = (uint64_t)v3->f0x14_32 & 0x7fff;
                if (v4 == 0) {
                    v3 = NULL;
                    v5 = 0xffffffff;
                } else if ((v3->f0x8_64 >> ((uint64_t)v1 & 0x3f)) & 1) {
                    if ((v3->f0x10_32 >> (v2 & 0x1f)) & 1) {
                        v6 = (struct s_144e4d300_33 *)v3->f0x0_64;
                        v7 = ((uint64_t)v1 << 32) | v2;
                        v8 = v4;
                        v9 = v6;
                        do {
                            v10 = v8 >> 1;
                            v11 = (void *)v9 + (v10 << 5);
                            v12 = *(uint64_u *)(v11 + 24);
                            v8 = v12 >= v7 ? v10 : ~v10 + v8;
                            v9 = (struct s_144e4d300_33 *)(v12 < v7 ? (uint64_t)v11 + 32 : (uint64_t)v9);
                        } while ((int64_t)v8 > 0);
                        if ((uint64_t)v9 == ((uint32_t)v4 << 5) + (uint64_t)v6) {
                            v3 = NULL;
                            v5 = 0xffffffff;
                        } else if (v9->f0x18_64 != v7) {
                            v3 = NULL;
                            v5 = 0xffffffff;
                        } else {
                            v5 = (uint32_t)(((uint64_t)v9 - (uint64_t)v6) >> 5);
                        }
                    } else {
                        v3 = NULL;
                        v5 = 0xffffffff;
                    }
                } else {
                    v3 = NULL;
                    v5 = 0xffffffff;
                }
                a1->f0x20_64 = (uint64_t)v3;
                a1->f0x28_32 = v5;
            }
        } else if (v2 != 0) {
            v13 = (struct s_144e4d300_32 *)a1->f0x30_64;
            v14 = (uint64_t)v13->f0x14_32 & 0x7fff;
            if (v14 == 0) {
                v15 = 0xffffffff;
                v13 = NULL;
            } else if ((v13->f0xb_8 & 4) == 0) {
                v15 = 0xffffffff;
                v13 = NULL;
            } else if ((v13->f0x10_32 >> (v2 & 0x1f)) & 1) {
                v17 = (uint64_t)v2 | 0x1a00000000;
                v16 = (struct s_144e4d300_33 *)v13->f0x0_64;
                v18 = v14;
                v19 = v16;
                do {
                    v20 = v18 >> 1;
                    v21 = (void *)v19 + (v20 << 5);
                    v22 = *(uint64_u *)(v21 + 24);
                    v18 = v22 >= v17 ? v20 : ~v20 + v18;
                    v19 = (struct s_144e4d300_33 *)(v22 < v17 ? (uint64_t)v21 + 32 : (uint64_t)v19);
                } while ((int64_t)v18 > 0);
                if ((uint64_t)v19 == ((uint32_t)v14 << 5) + (uint64_t)v16) {
                    v15 = 0xffffffff;
                    v13 = NULL;
                } else if (v19->f0x18_64 != v17) {
                    v15 = 0xffffffff;
                    v13 = NULL;
                } else {
                    v15 = (uint32_t)(((uint64_t)v19 - (uint64_t)v16) >> 5);
                }
            } else {
                v15 = 0xffffffff;
                v13 = NULL;
            }
            a1->f0x20_64 = (uint64_t)v13;
            a1->f0x28_32 = v15;
            if (__builtin_expect(!!(((v15 == -1) & (v13 == NULL)) == 0), 0)) {
                v23 = *(ptr_u *)(v13->f0x0_64 + ((int64_t)v15 << 5) + 16);
                v24 = v23->f0x10_16;
                v25 = (uint16_t)(v24 + (uint32_t)(v24 == 0));
                v26 = (void *)(v23->f0x0_64 + 24);
                v27 = 0;
                while (*(uint64_u *)v26 == 0) {
                    v27 = v27 + 1;
                    if (v25 == v27) {
                        v27 = v25;
                        break;
                    }
                    v26 = v26 + 32;
                }
                if ((uint32_t)v27 >= v24) {
                    a1->f0x20_64 = 0;
                    a1->f0x28_32 = 0xffffffff;
                }
            }
        }
    } else if (v2 == 0) {
        v28 = (struct s_144e4d300_32 *)a1->f0x30_64;
        v29 = v28->f0x14_32 & 0x7fff;
        a1->f0x20_64 = v29 != 0 ? (uint64_t)v28 : 0;
        v30 = -(int32_t)(v29 == 0);
        a1->f0x28_32 = v30;
        ((void (*)(FD_ANYARGS))sub_144e4d210)(a1, (uint8_t)v30);
    }
    v31 = (int32_t)a1->f0x28_32;
    v32 = (struct s_144e4d300_32 *)a1->f0x20_64;
    if (__builtin_expect(!!((~v31 | (uint64_t)v32) == 0), 1)) {
        return;
    }
    v33 = a1->f0x3d_8;
    v34 = v32->f0x0_64 + (v31 << 5);
    v35 = *(uint64_u *)(v34 + 24);
    if ((((uint8_t)(v35 >> 32) != 26) | (v33 ^ 1)) == 0) {
        v36 = *(ptr_u *)(v34 + 16);
        v37 = v36->f0x10_16;
        v38 = (uint16_t)(v37 + (uint32_t)(v37 == 0));
        v39 = (void *)(v36->f0x0_64 + 24);
        v40 = 0;
        while (*(uint64_u *)v39 == 0) {
            v40 = v40 + 1;
            if (v38 == v40) {
                v40 = v38;
                break;
            }
            v39 = v39 + 32;
        }
        v34 = (uint32_t)v40 >= v37 ? 0 : v34;
    } else {
        v36 = NULL;
        v40 = 0;
    }
    a1->f0x0_64 = v34;
    a1->f0x8_64 = (uint64_t)v36;
    a1->f0x10_32 = v40;
    a1->f0x18_32 = v35;
    a1->f0x1c_8 = (uint8_t)(v35 >> 32);
    a1->f0x1d_8 = v33;
    return;
}

void sub_144e4d5d0(struct s_144e4d5d0_0 *a1, struct s_14003bdc0_0 *a2, float a3)
{
    int32_t v1, v4, v15;
    uint64_t v2, v9, v10, v11;
    struct s_144e4e010_3 *v3;
    float v5, v6, v13, v14;
    struct s_144e4d5d0_32 *v7;
    struct s_144e4d5d0_33 *v8;
    struct s_144e4e010_3 *v12;
    uint8_t local_98[20];
    uint8_t local_80[20];

    v1 = (uint32_t)a1->f0x1c_8 - 1;
    if (__builtin_expect(!!(v1 > 35), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_141b2fb80(a2, a1->f0x18_32, *(uint32_u *)a1->f0x0_64); return;
    case 1:
        sub_144e4e150(a2, a1->f0x18_32, *(uint8_t *)a1->f0x0_64); return;
    case 2:
        sub_144ffb0b0(a2, a1->f0x18_32, *(uint8_t *)a1->f0x0_64); return;
    case 3:
        sub_144e4df00(a2, a1->f0x18_32, *(uint32_u *)a1->f0x0_64); return;
    case 4:
        sub_144e4e110(a2, a1->f0x18_32, *(uint32_u *)a1->f0x0_64); return;
    case 5:
        sub_144f99290(a2, a1->f0x18_32, *(uint32_u *)a1->f0x0_64); return;
    case 6: case 17:
        break;
    case 7:
        sub_144787000(a2, a1->f0x18_32, *(uint32_u *)a1->f0x0_64); return;
    case 8:
        sub_144fe4850(a2, a1->f0x18_32, a1->f0x0_64); return;
    case 9:
        sub_144ff7ca0(a2, a1->f0x18_32); return;
    case 10:
        sub_144fe4690(a2, a1->f0x18_32, a1->f0x0_64); return;
    case 11:
        sub_144e4e490(a2, a1->f0x18_32, a1->f0x0_64); return;
    case 12:
        sub_144e4e190(a2, a1->f0x18_32, *(uint8_t *)a1->f0x0_64); return;
    case 13:
        sub_144787020(a2, a1->f0x18_32, *(uint32_u *)a1->f0x0_64); return;
    case 14:
        sub_14003bda0(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 15:
        sub_144787040(a2, a1->f0x18_32, *(uint32_u *)a1->f0x0_64); return;
    case 16:
        sub_144e4e170(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 18:
        sub_1453de320(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 19:
        sub_144ffb190(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64, 1); return;
    case 20:
        sub_144787060(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 21:
        sub_14003bd80(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 22:
        sub_144787080(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 23:
        sub_140212a60(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 24:
        sub_1447870a0(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 25:
        if (__builtin_expect(!!(a1->f0x1d_8 != 0), 0)) {
            v2 = *(uint64_u *)a1->f0x8_64 + ((uint64_t)a1->f0x10_32 << 5);
            v3 = *(ptr_u *)(v2 + 24);
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v2 + 8);
                v5 = *(float_u *)(v2 + 12);
                v6 = a3 * *(float_u *)(v2 + 16);
                *(uint64_u *)local_80 = *(uint64_u *)v2;
                *(uint32_u *)&local_80[8] = v4;
                *(uint32_u *)&local_80[12] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), (uint128_t)as_u32(v5) | u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                *(float_u *)&local_80[16] = v6;
                sub_144e4df30(a2, a1->f0x18_32, v3, local_80);
            }
        } else {
            v7 = (struct s_144e4d5d0_32 *)a1->f0x0_64;
            v8 = (struct s_144e4d5d0_33 *)v7->f0x10_64;
            if (v8->f0x10_16 == 0) {
                return;
            }
            v9 = 24;
            v10 = 0;
            do {
                v11 = v8->f0x0_64 + v9;
                v12 = *(ptr_u *)v11;
                if (v12 != NULL) {
                    v13 = *(float_u *)(v11 - 12);
                    v14 = a3 * *(float_u *)(v11 - 8);
                    v15 = *(uint32_u *)(v11 - 16);
                    *(uint64_u *)local_98 = *(uint64_u *)(v11 - 24);
                    *(uint32_u *)&local_98[8] = v15;
                    *(uint32_u *)&local_98[12] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f), (uint128_t)as_u32(v13) | u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    *(float_u *)&local_98[16] = v14;
                    sub_144e4df30(a2, a1->f0x18_32, v12, local_98);
                    v7 = (struct s_144e4d5d0_32 *)a1->f0x0_64;
                }
                v8 = (struct s_144e4d5d0_33 *)v7->f0x10_64;
                v10 = v10 + 1;
                v9 = v9 + 32;
            } while (v10 < v8->f0x10_16);
        }
        break;
    case 26:
        sub_1409e8380(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 27:
        sub_144e4e130(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 28:
        sub_145296530(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 29:
        sub_14046a8a0(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 30:
        sub_140613db0(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 31:
        sub_141b66940(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 32:
        sub_1447870c0(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 33:
        sub_1418c32c0(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 34:
        sub_144da2cd0(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    case 35:
        sub_144e4e470(a2, a1->f0x18_32, *(uint64_u *)a1->f0x0_64); return;
    default:
        __unreachable();
    }
    return;
}

uint64_t sub_144e4df00(struct s_144e4df70_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t local_8;

    local_8 = 0;
    return sub_144e4df70(a1, a2, &local_8, a3);
}

void sub_144e4df30(struct s_144e4e010_0 *a1, uint32_t a2, struct s_144e4e010_3 *a3, struct s_144e4df30_3 *a4)
{
    struct s_144e4df30_32 *v1;
    uint64_t local_10;

    local_10 = 0;
    v1 = (struct s_144e4df30_32 *)sub_144e4e010(a1, a2, &local_10, a3);
    *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)a4;
    v1->f0x20_32 = a4->f0x10_32;
    return;
}

uint64_t sub_144e4df70(struct s_144e4df70_0 *a1, uint32_t a2, struct s_144e4df70_2 *a3, float a4)
{
    struct s_144e4df70_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_144e4df70_32 *)sub_144da2d90(a1, a2, 4, 4);
    v1->f0x10_32 = as_u32(a4);
    v2 = a3->f0x4_32;
    v3 = a3->f0x0_32;
    v1->f0x0_32 = v3;
    v1->f0x4_32 = v2;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2 != 0;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v5 = sub_144da2ee0(v1);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        v5 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = v5;
    }
    return v5;
}

struct s_144e4e010_16 *sub_144e4e010(struct s_144e4e010_0 *a1, uint32_t a2, struct s_144e4e010_2 *a3, struct s_144e4e010_3 *a4)
{
    struct s_144e4e010_16 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_144e4e010_16 *)sub_144da2d90(a1, a2, 26, 32);
    v1->f0x10_64 = 0;
    v1->f0x20_32 = 0x3f800000;
    v1->f0x28_64 = (uint64_t)a4;
    v1->f0x18_64 = 0x8000000000000000;
    if (a4 != NULL) {
        sub_144e4e0f0(*(uint64_u *)(a4->f0x30_64 + 16));
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v2 = a3->f0x4_32;
    v3 = a3->f0x0_32;
    v1->f0x0_32 = v3;
    v1->f0x4_32 = v2;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2 != 0;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v5 = sub_144da2ee0(v1);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    }
    return v1;
}

void sub_144e4e0f0(struct s_144e4e0f0_0 *a1)
{
    uint32_t v1, v3;
    struct s_144e4e0f0_32 *v2;

    if (a1 != NULL) {
        v1 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
        v2 = (struct s_144e4e0f0_32 *)a1->f0x18_64;
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        }
    }
    return;
}

uint64_t sub_144e4e110(struct s_144e4e1b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t local_8;

    local_8 = 0;
    return sub_144e4e1b0(a1, a2, &local_8, a3);
}

void sub_144e4e130(struct s_144e4e300_0 *a1, uint32_t a2, struct s_144e4e300_3 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_144e4e300(a1, a2, &local_8, a3);
    return;
}

uint64_t sub_144e4e150(struct s_144e4e250_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t local_8;

    local_8 = 0;
    return sub_144e4e250(a1, a2, &local_8, a3);
}

uint64_t sub_144e4e170(struct s_144e4e3b0_0 *a1, uint32_t a2, struct s_144e4e3b0_3 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    return sub_144e4e3b0(a1, a2, &local_8, a3);
}

uint64_t sub_144e4e190(struct s_144e4e7d0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t local_8;

    local_8 = 0;
    return sub_144e4e7d0(a1, a2, &local_8, a3);
}

uint64_t sub_144e4e1b0(struct s_144e4e1b0_0 *a1, uint32_t a2, struct s_144e4e1b0_2 *a3, uint32_t a4)
{
    struct s_144e4e1b0_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_144e4e1b0_32 *)sub_144da2d90(a1, a2, 5, 4);
    v1->f0x10_32 = a4;
    v2 = a3->f0x4_32;
    v3 = a3->f0x0_32;
    v1->f0x0_32 = v3;
    v1->f0x4_32 = v2;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2 != 0;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v5 = sub_144da2ee0(v1);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        v5 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = v5;
    }
    return v5;
}

uint64_t sub_144e4e250(struct s_144e4e250_0 *a1, uint32_t a2, struct s_144e4e250_2 *a3, uint8_t a4)
{
    struct s_144e4e250_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_144e4e250_32 *)sub_144da2d90(a1, a2, 2, 0);
    v1->f0xc_16 = (v1->f0xc_32 & 0xffffdfff) | ((uint32_t)a4 << 13);
    v2 = a3->f0x4_32;
    v3 = a3->f0x0_32;
    v1->f0x0_32 = v3;
    v1->f0x4_32 = v2;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2 != 0;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v5 = sub_144da2ee0(v1);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        v5 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = v5;
    }
    return v5;
}

void sub_144e4e300(struct s_144e4e300_0 *a1, uint32_t a2, struct s_144e4e300_2 *a3, struct s_144e4e300_3 *a4)
{
    struct s_144e4e300_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t v5;
    uint64_t v6, v7, v8;

    v1 = (struct s_144e4e300_32 *)sub_144da2d90(a1, a2, 28, 8);
    v1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        v2 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v3 = a3->f0x4_32;
    v4 = a3->f0x0_32;
    v1->f0x0_32 = v4;
    v1->f0x4_32 = v3;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = v3 != 0;
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v6 = sub_144da2ee0(v1);
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
        v8 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v8 >> 47) ^ v8) * 0x9ddfea08eb382d69;
    }
    return;
}

uint64_t sub_144e4e3b0(struct s_144e4e3b0_0 *a1, uint32_t a2, struct s_144e4e3b0_2 *a3, struct s_144e4e3b0_3 *a4)
{
    struct s_144e4e3b0_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_144e4e3b0_33 *v3;
    uint8_t v7;
    uint64_t v8, v9, v10;

    v1 = (struct s_144e4e3b0_32 *)sub_144da2d90(a1, a2, 17, 8);
    v1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        v2 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
        v3 = (struct s_144e4e3b0_33 *)a4->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v5 = a3->f0x4_32;
    v6 = a3->f0x0_32;
    v1->f0x0_32 = v6;
    v1->f0x4_32 = v5;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = v5 != 0;
    } else {
        v7 = 0;
    }
    if (v7 != 0) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v8 = sub_144da2ee0(v1);
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
        v10 = ((v9 >> 47) ^ (v8 ^ v9)) * 0x9ddfea08eb382d69;
        v8 = ((v10 >> 47) ^ v10) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = v8;
    }
    return v8;
}

void sub_144e4e470(struct s_144e4e920_0 *a1, uint32_t a2, struct s_144e4e920_3 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_144e4e920(a1, a2, &local_8, a3);
    return;
}

uint64_t sub_144e4e490(struct s_144e4e880_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    local_18 = v1;
    local_20 = 0;
    return sub_144e4e880(a1, a2, &local_20, &local_18);
}

void sub_144e4e4c0(struct s_144e4e4c0_0 *a1, struct s_144e4e4c0_1 *a2, uint8_t a3)
{
    uint16_t v1;
    uint64_t v2;
    struct s_144e4e4c0_32 *v3;
    uint32_t v4, v5;
    uint8_t v6, v7, v8, v9;

    v1 = a1->f0x24_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x26_16;
    v3 = (struct s_144e4e4c0_32 *)(a1->f0x28_16 + a1->f0x8_64 - v2);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v4 = v1;
    } else {
        v5 = v1;
        for (;;) {
            v6 = v3->f0xf_8;
            if (v6 == 0) goto continue_b3;
            if (v3->f0x0_32 != 0) {
                v7 = v3->f0x4_32 != 0;
            } else {
                v7 = 0;
            }
            if (v7 != 0) goto continue_b3;
            if (sub_144e4e5c0(a2->f0x1c0_64, a2->f0x1c8_32, v3->f0x8_32, v6) == 0) {
                sub_144e4e610(a2, v3);
            }
        continue_b3:
            v2 = v3->f0xe_8;
            if (v5 == 1) {
                return;
            }
            v3 = (void *)v3 + v2;
            v5 = v5 - 1;
        }
    }
    do {
        v8 = v3->f0xf_8;
        if (v8 == 0) goto continue_b11;
        if (v3->f0x0_32 != 0) {
            v9 = v3->f0x4_32 != 0;
        } else {
            v9 = 0;
        }
        if (v9 != 0) goto continue_b11;
        if (__builtin_expect(!!(sub_144e4e5c0(a2->f0x1c0_64, a2->f0x1c8_32, v3->f0x8_32, v8) == 0), 0)) {
            sub_144e4e610(a2, v3);
        } else if (v8 != 26) {
            sub_144e4e790(v3);
        }
    continue_b11:
        v2 = v3->f0xe_8;
        v3 = (void *)v3 + v2;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}

void *sub_144e4e5c0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    struct s_144e4e5c0_32 *v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return NULL;
    }
    v1 = a3 | ((uint64_t)a4 << 32);
    v2 = *(ptr_u *)(a1 + ((v1 % a2) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v1 != v2->f0x0_64) {
        v2 = (struct s_144e4e5c0_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2->f0x8_64;
}

void sub_144e4e610(struct s_144e4e610_0 *a1, struct s_144e4e610_1 *a2)
{
    uint64_t v1, v3, v5, v6, v7, v9, v12, v18, v19;
    int32_t v2, v4, v8, v11;
    void *v10, *v15, *v17, *v20;
    struct s_144e4e610_32 *v13, *v14;
    uint16_t v16;

    v1 = a2->f0x8_32;
    v2 = a1->f0x1c8_32;
    v3 = (uint64_t)a2->f0xf_8 << 32;
    if (v2 == 0) {
        v4 = (uint32_t)sub_1400f6200(10);
        a1->f0x1c8_32 = v4;
        a1->f0x1c0_64 = a1->f0x1e8_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = 0;
            do {
                *(uint64_u *)(a1->f0x1c0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while (v4 != v5);
        }
        a1->f0x1f0_8 = 1;
        v6 = v4;
    } else {
        v6 = v2;
    }
    v7 = v3 | v1;
    v8 = a1->f0x1d0_32 + 1;
    a1->f0x1d0_32 = v8;
    if (__builtin_expect(!!(v8 == (uint32_t)v6 && a1->f0x1f0_8 != 0), 0)) {
        v9 = sub_1400f6200((uint32_t)v6);
        v10 = (void *)a1->f0x1e8_64;
        v6 = (uint32_t)v9;
        memset(v10, 0, v6 << 3);
        v11 = a1->f0x1c8_32;
        if (v11 != 0) {
            v12 = 0;
            do {
                v13 = *(ptr_u *)(a1->f0x1c0_64 + (v12 << 3));
                while (v13 != NULL) {
                    v14 = (struct s_144e4e610_32 *)v13->f0x10_64;
                    v15 = v10 + ((v13->f0x0_64 % v6) << 3);
                    v13->f0x10_64 = *(uint64_u *)v15;
                    *(ptr_u *)v15 = v13;
                    v13 = v14;
                }
                v12 = v12 + 1;
            } while (v12 != v11);
        }
        a1->f0x1c8_32 = v9;
        a1->f0x1c0_64 = (uint64_t)v10;
    }
    v16 = a1->f0x1d8_16;
    v17 = (void *)a1->f0x1e0_64;
    v18 = a1->f0x1c0_64 + ((v7 % (uint32_t)v6) << 3);
    v19 = *(uint64_u *)v18;
    a1->f0x1d8_16 = v16 + 1;
    if (v17 == NULL) {
        v20 = NULL;
    } else {
        v20 = v17 + (uint64_t)v16 * 24;
        *(uint64_u *)v20 = v7;
        *(ptr_u *)(v20 + 8) = a2;
        *(uint64_u *)(v20 + 16) = v19;
    }
    *(ptr_u *)v18 = v20;
    return;
}

void sub_144e4e790(struct s_144e4e790_0 *a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a1->f0xc_16;
    if (__builtin_expect(!!(((uint32_t)v1 & 0x1000) != 0), 0)) {
        sub_144dd1ca0(a1);
        v2 = a1->f0xc_16;
    } else {
        v2 = v1;
    }
    a1->f0x8_32 = 0;
    a1->f0xf_8 = 0;
    a1->f0xc_16 = v2 & 0xefff;
    return;
}

uint64_t sub_144e4e7d0(struct s_144e4e7d0_0 *a1, uint32_t a2, struct s_144e4e7d0_2 *a3, uint8_t a4)
{
    struct s_144e4e7d0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_144e4e7d0_32 *)sub_144da2d90(a1, a2, 13, 0);
    v1->f0xc_16 = (v1->f0xc_32 & 0xffffdfff) | ((uint32_t)a4 << 13);
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v1->f0x0_32 = v2;
    v1->f0x4_32 = v3;
    if (__builtin_expect(!!(((v3 != 0) & (v2 != 0)) == 1), 0)) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v4 = sub_144da2ee0(v1);
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v6 = ((v5 >> 47) ^ (v4 ^ v5)) * 0x9ddfea08eb382d69;
        v4 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = v4;
    }
    return v4;
}

uint64_t sub_144e4e880(struct s_144e4e880_0 *a1, uint32_t a2, struct s_144e4e880_2 *a3, void *a4)
{
    struct s_144e4e880_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_144e4e880_32 *)sub_144da2d90(a1, a2, 12, 16);
    *(uint128_u *)((void *)v1 + 16) = *(uint128_t *)a4;
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v1->f0x0_32 = v2;
    v1->f0x4_32 = v3;
    if (__builtin_expect(!!(((v3 != 0) & (v2 != 0)) == 1), 0)) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v4 = sub_144da2ee0(v1);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v6 = ((v5 >> 47) ^ (v4 ^ v5)) * 0x9ddfea08eb382d69;
        v4 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = v4;
    }
    return v4;
}

void sub_144e4e920(struct s_144e4e920_0 *a1, uint32_t a2, struct s_144e4e920_2 *a3, struct s_144e4e920_3 *a4)
{
    struct s_144e4e920_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_144e4e920_32 *)sub_144da2d90(a1, a2, 36, 8);
    v1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        v2 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v1->f0x0_32 = v3;
    v1->f0x4_32 = v4;
    if (__builtin_expect(!!(((v4 != 0) & (v3 != 0)) == 1), 0)) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v5 = sub_144da2ee0(v1);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    }
    return;
}

struct s_144e4e9d0_0 *sub_144e4e9d0(struct s_144e4e9d0_0 *a1, uint16_t a2)
{
    uint64_t v1;

    a1->f0x1a8_16 = 0;
    a1->f0x1aa_16 = a2;
    a1->f0x1b0_64 = (uint64_t)a1 + 504;
    a1->f0x1b8_64 = (uint64_t)a1;
    a1->f0x1d8_16 = a1->f0x1a8_16;
    a1->f0x1da_16 = a1->f0x1aa_16;
    a1->f0x1dc_32 = a1->f0x1ac_32;
    v1 = a1->f0x1b0_64;
    a1->f0x1e8_64 = (uint64_t)a1;
    a1->f0x1e0_64 = v1;
    a1->f0x1c8_64 = 0;
    a1->f0x1d0_32 = 0;
    a1->f0x1c8_32 = 53;
    a1->f0x1c0_64 = (uint64_t)a1;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_64 = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 56) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 64) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 72) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 80) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 88) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 96) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 104) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 112) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 120) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 128) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 136) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 144) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 152) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 160) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 168) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 176) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 184) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 192) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 200) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 208) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 216) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 224) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 232) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 240) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 248) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 256) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 264) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 272) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 280) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 288) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 296) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 304) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 312) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 320) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 328) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 336) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 344) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 352) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 360) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 368) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 376) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 384) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 392) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 400) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 408) = 0;
    *(uint64_u *)(a1->f0x1c0_64 + 416) = 0;
    a1->f0x1f0_8 = 0;
    return a1;
}
