#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd0890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c3470.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/vfx/vfx_1412668b0.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a2e50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141bd0890(struct s_141bd0890_0 *a1, struct s_141bd0890_1 *a2)
{
    uint32_t v1, v3, v4, v10, v13, v14, v24, v27, v28;
    struct s_141bd0890_33 *v2;
    void *v5, *v15, *v29;
    uint64_t v6, v11, v16, v25, v30;
    struct s_141bd0890_34 *v7, *v8, *v9;
    struct s_141bd0890_35 *v12;
    struct s_141bd0890_36 *v17, *v18, *v19, *v20, *v21, *v22, *v23;
    struct s_141bd0890_37 *v26;
    struct s_141bd0890_38 *v31, *v32, *v33;
    uint8_t local_2c[4];

    v1 = a2->f0x100_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)), 0)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = sub_141bd1290(a1->f0x10_32, a1->f0x18_64, v5 + v3 * v2->f0x8_32);
                if (v6 != 0) {
                    v7 = *(ptr_u *)v6;
                    if (v7 == NULL) {
                        v7 = (struct s_141bd0890_34 *)sub_141551060();
                        if (v7 != NULL) {
                            v7->f0x0_64 = 0xffffffffffffffff;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                v7->f0x8_32 = 0;
                            }
                            v7->f0xc_64 = 0x1ffff0001ffff;
                            v7->f0x14_32 = 0x1ffff;
                            v7->f0x18_8 = v7->f0x18_8 & 0xfc;
                        }
                        *(ptr_u *)v6 = v7;
                    }
                    sub_1452a2e50(v7, 0);
                    v8 = *(ptr_u *)v6;
                    if (v8 == NULL) {
                        v8 = (struct s_141bd0890_34 *)sub_141551060();
                        if (v8 != NULL) {
                            v8->f0x0_64 = 0xffffffffffffffff;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                v8->f0x8_32 = 0;
                            }
                            v8->f0xc_64 = 0x1ffff0001ffff;
                            v8->f0x14_32 = 0x1ffff;
                            v8->f0x18_8 = v8->f0x18_8 & 0xfc;
                        }
                        *(ptr_u *)v6 = v8;
                    }
                    sub_1452a2e50(v8, 9);
                    v9 = *(ptr_u *)v6;
                    if (v9 == NULL) {
                        v9 = (struct s_141bd0890_34 *)sub_141551060();
                        if (v9 != NULL) {
                            v9->f0x0_64 = 0xffffffffffffffff;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                v9->f0x8_32 = 0;
                            }
                            v9->f0xc_64 = 0x1ffff0001ffff;
                            v9->f0x14_32 = 0x1ffff;
                            v9->f0x18_8 = v9->f0x18_8 & 0xfc;
                        }
                        *(ptr_u *)v6 = v9;
                    }
                    sub_1452a2e50(v9, 10);
                }
            }
        }
    }
    v10 = a2->f0x118_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (__builtin_expect(!!(((v13 >> 17) & 0x3ff) == v10 >> 22 && (v14 = v12->f0x30_32, (v13 & v14) == v14)), 0)) {
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    v16 = sub_141bd1290(a1->f0x10_32, a1->f0x18_64, v15 + (uint32_t)v11 * v12->f0x8_32);
                    if (v16 != 0) {
                        sub_1412668b0(a2->f0x150_64, local_2c);
                        if (__builtin_expect(!!(*(int8_t *)local_2c <= -1), 0)) {
                            if ((a2->f0x178_32 & 0x80) == 0) {
                                v17 = *(ptr_u *)v16;
                                if (v17 == NULL) {
                                    v17 = (struct s_141bd0890_36 *)sub_141551060();
                                    if (v17 != NULL) {
                                        v17->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v17->f0x8_32 = 0;
                                        }
                                        v17->f0xc_64 = 0x1ffff0001ffff;
                                        v17->f0x14_32 = 0x1ffff;
                                        v17->f0x18_8 = v17->f0x18_8 & 0xfc;
                                    }
                                    *(ptr_u *)v16 = v17;
                                }
                                sub_1452a2e50(v17, 6);
                            }
                        }
                        sub_1412668b0(a2->f0x150_64, local_2c);
                        if (__builtin_expect(!!((*(uint8_t *)local_2c & 8) != 0), 0)) {
                            if ((a2->f0x178_32 & 8) == 0) {
                                v18 = *(ptr_u *)v16;
                                if (v18 == NULL) {
                                    v18 = (struct s_141bd0890_36 *)sub_141551060();
                                    if (v18 != NULL) {
                                        v18->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v18->f0x8_32 = 0;
                                        }
                                        v18->f0xc_64 = 0x1ffff0001ffff;
                                        v18->f0x14_32 = 0x1ffff;
                                        v18->f0x18_8 = v18->f0x18_8 & 0xfc;
                                    }
                                    *(ptr_u *)v16 = v18;
                                }
                                sub_1452a2e50(v18, 3);
                                v19 = *(ptr_u *)v16;
                                if (v19 == NULL) {
                                    v19 = (struct s_141bd0890_36 *)sub_141551060();
                                    if (v19 != NULL) {
                                        v19->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v19->f0x8_32 = 0;
                                        }
                                        v19->f0xc_64 = 0x1ffff0001ffff;
                                        v19->f0x14_32 = 0x1ffff;
                                        v19->f0x18_8 = v19->f0x18_8 & 0xfc;
                                    }
                                    *(ptr_u *)v16 = v19;
                                }
                                sub_1452a2e50(v19, 4);
                                v20 = *(ptr_u *)v16;
                                if (v20 == NULL) {
                                    v20 = (struct s_141bd0890_36 *)sub_141551060();
                                    if (v20 != NULL) {
                                        v20->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v20->f0x8_32 = 0;
                                        }
                                        v20->f0xc_64 = 0x1ffff0001ffff;
                                        v20->f0x14_32 = 0x1ffff;
                                        v20->f0x18_8 = v20->f0x18_8 & 0xfc;
                                    }
                                    *(ptr_u *)v16 = v20;
                                }
                                sub_1452a2e50(v20, 5);
                            }
                        }
                        sub_1412668b0(a2->f0x150_64, local_2c);
                        if (__builtin_expect(!!((*(uint32_u *)local_2c >> 8) & 1), 0)) {
                            if ((a2->f0x178_32 & 0x100) == 0) {
                                v21 = *(ptr_u *)v16;
                                if (v21 == NULL) {
                                    v21 = (struct s_141bd0890_36 *)sub_141551060();
                                    if (v21 != NULL) {
                                        v21->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v21->f0x8_32 = 0;
                                        }
                                        v21->f0xc_64 = 0x1ffff0001ffff;
                                        v21->f0x14_32 = 0x1ffff;
                                        v21->f0x18_8 = v21->f0x18_8 & 0xfc;
                                    }
                                    *(ptr_u *)v16 = v21;
                                }
                                sub_1452a2e50(v21, 2);
                            }
                        }
                        sub_1412668b0(a2->f0x150_64, local_2c);
                        if ((*(uint8_t *)local_2c & 0x10) != 0) {
                            if ((a2->f0x178_32 & 0x10) == 0) {
                                v22 = *(ptr_u *)v16;
                                if (__builtin_expect(!!(v22 == NULL), 0)) {
                                    v22 = (struct s_141bd0890_36 *)sub_141551060();
                                    if (v22 != NULL) {
                                        v22->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v22->f0x8_32 = 0;
                                        }
                                        v22->f0xc_64 = 0x1ffff0001ffff;
                                        v22->f0x14_32 = 0x1ffff;
                                        v22->f0x18_8 = v22->f0x18_8 & 0xfc;
                                    }
                                    *(ptr_u *)v16 = v22;
                                }
                                sub_1452a2e50(v22, 1);
                                v23 = *(ptr_u *)v16;
                                if (__builtin_expect(!!(v23 == NULL), 0)) {
                                    v23 = (struct s_141bd0890_36 *)sub_141551060();
                                    if (v23 != NULL) {
                                        v23->f0x0_64 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            v23->f0x8_32 = 0;
                                        }
                                        v23->f0xc_64 = 0x1ffff0001ffff;
                                        v23->f0x14_32 = 0x1ffff;
                                        v23->f0x18_8 = v23->f0x18_8 & 0xfc;
                                    }
                                    *(ptr_u *)v16 = v23;
                                }
                                sub_1452a2e50(v23, 4);
                            }
                        }
                    }
                }
            }
        }
    }
    v24 = a2->f0x130_32;
    v25 = (uint64_t)v24 & 0x1ffff;
    if (__builtin_expect(!!(v25 == 0x1ffff), 1)) {
        a2->f0xe0_8 = a2->f0xe0_8 | 1;
        return;
    }
    v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
    if (__builtin_expect(!!(v26 == NULL), 1)) {
        a2->f0xe0_8 = a2->f0xe0_8 | 1;
        return;
    }
    v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
    if (((v27 >> 17) & 0x3ff) != v24 >> 22 || (v28 = v26->f0x30_32, (v27 & v28) != v28)) {
        a2->f0xe0_8 = a2->f0xe0_8 | 1;
        return;
    }
    v29 = (void *)v26->f0x0_64;
    if (v29 == NULL) {
        a2->f0xe0_8 = a2->f0xe0_8 | 1;
        return;
    }
    v30 = sub_141bd1290(a1->f0x10_32, a1->f0x18_64, v29 + (uint32_t)v25 * v26->f0x8_32);
    if (v30 == 0) {
        a2->f0xe0_8 = a2->f0xe0_8 | 1;
        return;
    }
    sub_1412668b0(a2->f0x150_64, local_2c);
    if (__builtin_expect(!!((*(uint8_t *)local_2c & 0x40) != 0), 0)) {
        if ((a2->f0x178_32 & 0x40) == 0) {
            v31 = *(ptr_u *)v30;
            if (__builtin_expect(!!(v31 == NULL), 0)) {
                v31 = (struct s_141bd0890_38 *)sub_141551060();
                if (v31 != NULL) {
                    v31->f0x0_64 = 0xffffffffffffffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        v31->f0x8_32 = 0;
                    }
                    v31->f0xc_64 = 0x1ffff0001ffff;
                    v31->f0x14_32 = 0x1ffff;
                    v31->f0x18_8 = v31->f0x18_8 & 0xfc;
                }
                *(ptr_u *)v30 = v31;
            }
            sub_1452a2e50(v31, 9);
            v32 = *(ptr_u *)v30;
            if (v32 == NULL) {
                v32 = (struct s_141bd0890_38 *)sub_141551060();
                if (v32 != NULL) {
                    v32->f0x0_64 = 0xffffffffffffffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        v32->f0x8_32 = 0;
                    }
                    v32->f0xc_64 = 0x1ffff0001ffff;
                    v32->f0x14_32 = 0x1ffff;
                    v32->f0x18_8 = v32->f0x18_8 & 0xfc;
                }
                *(ptr_u *)v30 = v32;
            }
            sub_1452a2e50(v32, 10);
        }
    }
    sub_1412668b0(a2->f0x150_64, local_2c);
    if (*(int8_t *)local_2c > -1) {
        a2->f0xe0_8 = a2->f0xe0_8 | 1;
        return;
    }
    if ((a2->f0x178_32 & 0x80) != 0) {
        a2->f0xe0_8 = a2->f0xe0_8 | 1;
        return;
    }
    v33 = *(ptr_u *)v30;
    if (__builtin_expect(!!(v33 == NULL), 0)) {
        v33 = (struct s_141bd0890_38 *)sub_141551060();
        if (v33 != NULL) {
            v33->f0x0_64 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v33->f0x8_32 = 0;
            }
            v33->f0xc_64 = 0x1ffff0001ffff;
            v33->f0x14_32 = 0x1ffff;
            v33->f0x18_8 = v33->f0x18_8 & 0xfc;
        }
        *(ptr_u *)v30 = v33;
    }
    sub_1452a2e50(v33, 6);
    a2->f0xe0_8 = a2->f0xe0_8 | 1;
    return;
}

void *sub_141bd1290(uint32_t a1, void *a2, struct s_141bd1290_2 *a3)
{
    uint8_t v1;
    struct s_141bd1290_32 *v2;
    int32_t v3, v4, v6, v7, v8, v9, v10, v11, v13, v14, v17, v19, v20, v21;
    bool v5;
    uint128_t v12, v16;
    void *v15, *v18;

    v1 = a3->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
    if (a1 == 0) {
        v4 = 0xffffffff;
        v5 = v4 == -1;
        return (void *)(v5 ? 0 : (v5 ? 0 : ((v4 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v4 >> 4) * 272) + 16) + 8);
    }
    v6 = v3 & 0x1ffff;
    v7 = a1 - 1;
    v8 = (((uint32_t)v1 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (uint8_t)v11 & 0x7f;
    v13 = v11 >> 7;
    for (;;) {
        v14 = v13 & v7;
        v15 = a2 + (uint64_t)v14 * 272;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = v15 + 16;
            v19 = (uint16_t)v17;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v18 + (v20 << 4)) == v8) {
                    v4 = v20 | (v14 << 4);
                    v5 = v4 == -1;
                    return (void *)(v5 ? 0 : (v5 ? 0 : ((v4 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v4 >> 4) * 272) + 16) + 8);
                }
                v21 = (v19 - 1) & v19;
                v19 = v21;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            v4 = 0xffffffff;
            break;
        }
        v13 = v14 + 1;
    }
    v5 = v4 == -1;
    return (void *)(v5 ? 0 : (v5 ? 0 : ((v4 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v4 >> 4) * 272) + 16) + 8);
}
