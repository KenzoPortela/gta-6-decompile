#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142b97230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a340.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/audio/audio_142b96fe0.h"

void sub_142b97230(struct s_142b97230_0 *a1, void *a2, struct s_142b97230_2 *a3)
{
    uint64_t r11;
    uint8_t v1, v6, v11, v20, v26, v32, v33, v46;
    uint64_t v2, v8, v9, v15, v18, v22, v23, v34, v35, v36, v37;
    uint128_t v3, v4;
    float v5, v12, v16, v17, v19, v27, v30, v31, v42, v43;
    uint32_t v7, v10, v13, v21, v24, v28, v38, v39, v40, v41, v44;
    bool v14, v25, v29, v45;
    uint8_t local_48[24];

    v1 = *(uint8_t *)(a2 + 15);
    v2 = (uint64_t)v1 * 20;
    v3 = *(uint128_u *)(g_149251b80 + v2);
    if (*(uint8_t *)(a2 + 8) == 1) {
        v4 = v_fmul32x4(v3, *(uint128_u *)(g_149251bd0 + v2));
        v5 = a3->f0x64_f32;
        *(uint32_u *)local_48 = 0;
        *(uint128_u *)&local_48[4] = v4;
        *(uint32_u *)&local_48[20] = 0x7f7fffff;
        v6 = a3->f0x78_8;
        v7 = (r11 & 0xffffffffffffff00) | v6;
        v8 = 5;
        for (;;) {
            v9 = v8 - 1;
            if (v8 == 1 || !(*(float_u *)(local_48 + (v8 << 2) - 4) >= v5)) {
                break;
            } else {
                v8 = v9;
            }
        }
        v10 = (uint8_t)v9 < 4 ? (uint32_t)v9 : 4;
        if ((*(uint32_u *)&g_149251cd0 & 0xfffffffe) == 2) {
            v11 = v10;
        } else if ((a1->f0xd8_8 & 1) != 0) {
            v11 = v10;
        } else {
            v13 = (uint8_t)v10;
            v12 = *(float_u *)&g_149251cc4;
            if (__builtin_expect(!!((uint32_t)((uint64_t)v6 + 1) != v13), 0)) {
                if ((uint32_t)v6 - 1 != v13) {
                    v11 = v10;
                    goto L_b12;
                }
                v14 = !(v5 > *(float_u *)(local_48 + ((uint64_t)v6 << 2)) - v12);
            } else {
                v14 = !(v12 + *(float_u *)(local_48 + ((uint64_t)(uint8_t)v10 << 2)) > v5);
            }
            if (v14) {
                v11 = v10;
            } else {
                v11 = v7;
            }
        }
    L_b12:
        a3->f0x79_8 = v6;
        a3->f0x7a_8 = v11;
        a3->f0x78_8 = v11;
        a3->f0x7b_8 = v11;
        v15 = (uint64_t)local_48 + ((uint64_t)v11 << 2);
        v16 = *(float_u *)v15;
        v17 = (v5 - v16) / (*(float_u *)(v15 + 4) - v16);
        a3->f0x80_32 = (uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17));
    }
    if (*(uint8_t *)(a2 + 9) != 1) {
        sub_142b97520(*(uint8_t *)(a2 + 12), v1, a3); return;
    }
    v18 = v2 + (uint64_t)g_149251c20;
    *(uint32_u *)local_48 = 0;
    *(uint128_u *)&local_48[4] = v_fmul32x4(v3, *(uint128_u *)v18);
    *(uint32_u *)&local_48[20] = 0x7f7fffff;
    v19 = a3->f0x68_f32;
    v20 = a3->f0x84_8;
    v21 = (v18 & 0xffffffffffffff00) | v20;
    v22 = 5;
    for (;;) {
        v23 = v22 - 1;
        if (v22 == 1 || !(*(float_u *)(local_48 + (v22 << 2) - 4) >= v19)) {
            break;
        } else {
            v22 = v23;
        }
    }
    v24 = (uint8_t)v23 < 4 ? (uint32_t)v23 : 4;
    v25 = ((((*(uint32_u *)&g_149251cd0 & 0xfffffffe) == 2) | a1->f0xd8_8) & 1) != 0;
    if (v25) {
        v26 = v24;
    } else {
        v27 = *(float_u *)&g_149251cc4;
        v28 = (uint8_t)v24;
        if ((uint32_t)((uint64_t)v20 + 1) != v28) {
            if ((uint32_t)v20 - 1 != v28) {
                v26 = v24;
                goto L_b24;
            }
            v29 = !(v19 > *(float_u *)(local_48 + ((uint64_t)v20 << 2)) - v27);
        } else {
            v29 = !(v27 + *(float_u *)(local_48 + ((uint64_t)(uint8_t)v24 << 2)) > v19);
        }
        if (v29) {
            v26 = v24;
        } else {
            v26 = v21;
        }
    }
L_b24:
    v30 = a3->f0x70_f32;
    v31 = a3->f0x74_f32;
    v32 = a3->f0x87_8;
    v33 = v32;
    v34 = 5;
    for (;;) {
        v35 = v34 - 1;
        if (v34 == 1 || !(*(float_u *)(local_48 + (v34 << 2) - 4) >= v30)) {
            break;
        } else {
            v34 = v35;
        }
    }
    v36 = 5;
    for (;;) {
        v37 = v36 - 1;
        if (v36 == 1 || !(*(float_u *)(local_48 + (v36 << 2) - 4) >= v31)) {
            break;
        } else {
            v36 = v37;
        }
    }
    v38 = a1->f0x88_32;
    v39 = (uint8_t)v37 <= (uint8_t)v38 ? v38 : (uint32_t)v37;
    v40 = (uint8_t)v35 >= (uint8_t)v39 ? v39 : (uint32_t)v35;
    v41 = (uint8_t)v40 < 4 ? v40 : 4;
    if (__builtin_expect(!!(v25), 0)) {
        v33 = v41;
    } else {
        v42 = f32_min_x86(v30, v31);
        v43 = *(float_u *)&g_149251cc4;
        v44 = (uint8_t)v41;
        if ((uint32_t)((uint64_t)v32 + 1) != v44) {
            if ((uint32_t)v32 - 1 != v44) {
                v33 = v41;
                goto L_b37;
            }
            v45 = !(v42 > *(float_u *)(local_48 + ((uint64_t)v32 << 2)) - v43);
        } else {
            v45 = !(v43 + *(float_u *)(local_48 + ((uint64_t)(uint8_t)v41 << 2)) > v42);
        }
        if (__builtin_expect(!!(v45), 0)) {
            v33 = v41;
        }
    }
L_b37:
    v46 = a3->f0xcc_8 & 2;
    a3->f0x85_8 = v20;
    a3->f0x86_8 = v26;
    a3->f0x84_8 = v26;
    a3->f0x87_8 = v46 != 0 ? 0 : (uint32_t)v33;
    a3->f0x88_8 = v32;
    sub_142b97520(*(uint8_t *)(a2 + 12), v1, a3); return;
}

void sub_142b97520(uint8_t a1, uint8_t a2, struct s_142b97520_2 *a3)
{
    uint8_t v1, v2, v8;
    int8_t v3;
    uint32_t v4, v14, v20, v22, v23, v27;
    float v5, v7, v9, v10, v11, v16, v17, v18, v26, v29;
    uint64_t v6, v12, v13, v15, v19;
    struct s_142b97520_32 *v21;
    void *v24;
    uint16_t v25;
    int32_t v28, v30;
    uint8_t local_38[16];

    v1 = a3->f0x78_8;
    a3->f0x89_8 = v1;
    v2 = v1;
    a3->f0x8c_32 = a3->f0x80_32;
    if ((a1 & 1) != 0) {
        v3 = a3->f0xcb_8;
        if ((v3 & 0x40) != 0) {
            v4 = a3->f0x0_32;
            v5 = *(float_u *)(g_146162580 + ((uint64_t)(v4 == 1) << 2)) * a3->f0x94_f32;
            *(uint32_u *)local_38 = 0;
            *(uint32_u *)&local_38[12] = 0x7f7fffff;
            v6 = (uint64_t)a2 * 20;
            v7 = v5 * *(float_u *)(g_149251b84 + v6) * *(float_u *)(g_149251bd4 + v6);
            v8 = a3->f0xcc_8;
            v9 = v7 * 0.5f;
            if (__builtin_expect(!!((v8 & 6) == 0), 0)) {
                if ((int8_t)v8 < 0) {
                    v10 = *(float_u *)&g_149251c74;
                } else if ((a3->f0xcd_8 & 1) != 0) {
                    v10 = *(float_u *)&g_149251c7c;
                } else {
                    v10 = 1.0f;
                }
            } else {
                v10 = *(float_u *)(g_149251c70 + ((uint64_t)(v8 >> 7) << 3));
            }
            *(float_u *)&local_38[4] = v10 * v9;
            *(float_u *)&local_38[8] = v10 * v7;
            if (v3 < 0) {
                v11 = a3->f0x4c_f32 * 0.75f;
            } else {
                v11 = as_f32(a3->f0x60_32);
            }
            v12 = 3;
            for (;;) {
                v13 = v12 - 1;
                if (v12 == 1 || !(*(float_u *)(local_38 + (v12 << 2) - 4) >= v11)) {
                    break;
                } else {
                    v12 = v13;
                }
            }
            v14 = (uint8_t)v13 < 2 ? (uint32_t)v13 : 2;
            a3->f0x89_8 = v14;
            v15 = (uint64_t)local_38 + ((uint64_t)(uint8_t)v14 << 2);
            v16 = *(float_u *)v15;
            v17 = (v11 - v16) / (*(float_u *)(v15 + 4) - v16);
            v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
            a3->f0x8c_f32 = v18;
            if (v4 != 3) {
                v19 = v4;
                v2 = v14;
            } else {
                v20 = a3->f0x48_32;
                v19 = (uint64_t)v20 & 0x1ffff;
                if (v19 == 0x1ffff) {
                    v2 = v14;
                } else {
                    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                    if (v21 == NULL) {
                        v2 = v14;
                    } else {
                        v22 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
                        if (((v22 >> 17) & 0x3ff) != v20 >> 22 || (v23 = v21->f0x30_32, (v22 & v23) != v23)) {
                            v2 = v14;
                        } else {
                            v24 = (void *)v21->f0x0_64;
                            if (v24 == NULL) {
                                v2 = v14;
                            } else {
                                v25 = *(uint16_u *)(v24 + (uint32_t)v19 * v21->f0x8_32 + 136);
                                v26 = (float)(int32_t)(uint32_t)v25 + 10.0f;
                                if (!(v26 > v11)) {
                                    v27 = ((uint64_t)v25 & 0xffffffffffffff00) | 2;
                                    goto L_b23;
                                }
                                if (((v13 < 2) | ((v3 & 0x20) == 0)) != 0) {
                                    v2 = v14;
                                } else {
                                    a3->f0x89_8 = 1;
                                    a3->f0x8c_32 = 0x3f7d70a4;
                                    v2 = 1;
                                    v18 = 0.99f;
                                }
                                v28 = (int8_t)v2;
                                v29 = (v11 + v11) / v26;
                                if (!(v29 > v18 + (float)v28)) {
                                    v19 = (uint32_t)v28;
                                } else {
                                    v30 = f32_to_i32_trunc(v29);
                                    a3->f0x89_8 = v30;
                                    a3->f0x8c_f32 = v29 - f32_round_trunc(v29);
                                    v19 = (uint32_t)v28;
                                    v2 = v30;
                                }
                            }
                        }
                    }
                }
            }
            if ((v8 & 0x10) == 0) goto L_b24;
            if (v2 != 0) goto L_b24;
            v27 = (v19 & 0xffffffffffffff00) | 1;
        L_b23:
            a3->f0x89_8 = v27;
            a3->f0x8c_32 = 0;
            v2 = v27;
        }
    }
L_b24:
    if (v2 <= 1) {
        if (((v1 > 2) & (a3->f0x0_32 == 1)) != 1) {
            return;
        }
    }
    a3->f0x89_8 = 2;
    a3->f0x8c_32 = 0;
    return;
}
