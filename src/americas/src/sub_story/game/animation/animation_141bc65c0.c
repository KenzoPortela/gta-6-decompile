#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc65c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_14006a9c0.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/animation/animation_141cc2c30.h"
#include "americas/src/sub_story/game/stats/stats_14209e9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145a04180.h"

void sub_141bc65c0(struct s_141bc65c0_0 *a1)
{
    int16_t v1, v2, v3, v10, v15;
    void *v4, *v7, *v8, *v14, *v16, *v17, *v19, *v20, *v21, *v23, *v25;
    uint64_t v5, v6, v9, v11, v12, v13, v18, v24, v26, v27;
    uint32_t v22;

    if ((void *)a1 == &g_14ab567f8) {
        return;
    }
    v1 = a1->f0x8_16;
    if (*(uint16_u *)&g_14ab56800 == v1) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_14ab56802;
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = *(ptr_u *)&g_14ab567f8;
            v5 = (uint64_t)((uint32_t)v3 << 3) * 5;
            v6 = 0;
            do {
                v7 = v4 + v6;
                *(uint32_u *)(v7 + 20) = 0;
                v8 = v7 + 24;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 + 16) = 0;
                *(uint64_u *)v8 = 0;
                v6 = v6 + 40;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2 = a1->f0x8_16;
        }
    }
    v10 = *(uint16_u *)&g_14ab56800;
    if (v10 != v2) {
        *(uint16_u *)&g_14ab56800 = v2;
        *(uint16_u *)&g_14ab56802 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14ab567f8 = 0;
            return;
        }
        v11 = (uint64_t)((uint32_t)v2 << 3) * 5;
        v12 = sub_144d9c140(8, v11);
        v13 = 0;
        do {
            v14 = (void *)(v12 + v13);
            if (v14 != NULL) {
                *(uint32_u *)v14 = 0;
                *(uint32_u *)(v14 + 8) = 0;
                *(uint128_u *)(v14 + 16) = 0;
            }
            v13 = v13 + 40;
        } while (v11 != v13);
        *(uint64_u *)&g_14ab567f8 = v12;
        v15 = *(uint16_u *)&g_14ab56800;
    } else {
        v15 = v10;
        v12 = *(uint64_u *)&g_14ab567f8;
    }
    if (v15 == 0) {
        return;
    }
    v16 = (void *)a1->f0x0_64;
    v17 = v16 + (uint64_t)v15 * 40;
    v18 = 24;
    do {
        v19 = v16 + v18;
        v20 = (void *)(v12 + v18);
        *(uint32_u *)(v20 - 24) = *(uint32_u *)(v19 - 24);
        *(uint32_u *)(v20 - 16) = *(uint32_u *)(v19 - 16);
        if ((uint64_t)v16 == v12) goto continue_b28;
        v21 = v20 - 4;
        *(uint32_u *)v21 = 0;
        v22 = *(uint32_u *)(v19 - 4);
        if (v22 == 0) goto continue_b28;
        v24 = (uint64_t)v22 << 2;
        v23 = *(ptr_u *)v19;
        v25 = v20 - 8;
        if (*(uint32_u *)v25 < v22) {
            v26 = *(uint64_u *)v20;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint64_u *)v20 = 0;
            *(uint32_u *)v25 = 0;
            v27 = sub_144d9c140(4, v24);
            *(uint64_u *)v20 = v27;
            if (__builtin_expect(!!(v27 == 0), 1)) {
                __trap("bp");
            }
            *(uint32_u *)v25 = v22;
        }
        memcpy(*(uint64_u *)v20, v23, v24);
        *(uint32_u *)v21 = v22;
    continue_b28:
        *(uint16_u *)(v20 + 8) = *(uint16_u *)(v19 + 8);
        v18 = v18 + 40;
    } while ((uint64_t)v19 + 16 != (uint64_t)v17);
    return;
}

void sub_141bc67c0(struct s_141bc67c0_0 *a1)
{
    int16_t v1, v2, v3, v7, v12, v13, v18, v21, v22, v24, v29, v30;
    struct s_141bc67c0_32 *v4, *v6;
    uint64_t v5, v9, v10, v14, v16, v20, v23, v26, v27, v31, v32, v35;
    void *v8, *v11, *v17, *v25, *v28, *v33, *v34;
    struct s_141bc67c0_33 *v15;
    struct s_141bc67c0_34 *v19;
    struct s_145a04180_1 *v36;
    struct s_145a04180_0 *v37;

    if ((void *)a1 == &g_14ab567e0) {
        return;
    }
    v1 = a1->f0x8_16;
    if (*(uint16_u *)&g_14ab567e8 == v1) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_14ab567ea;
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = *(ptr_u *)&g_14ab567e0;
            v5 = ((uint32_t)v3 << 5) + (uint64_t)v4;
            v6 = v4;
            do {
                v7 = v6->f0x1a_16;
                if (v7 == 0) goto continue_b11;
                v8 = (void *)v6->f0x10_64;
                v9 = (uint32_t)v7 << 5;
                v10 = 0;
                do {
                    v11 = v8 + v10;
                    v12 = *(uint16_u *)(v11 + 26);
                    if (v12 != 0) {
                        sub_14209e9b0(*(uint64_u *)(v11 + 16), v12);
                    }
                    v10 = v10 + 32;
                } while (v9 != v10);
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
            continue_b11:
                v6 = (void *)v6 + 32;
            } while ((uint64_t)v6 != v5);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2 = a1->f0x8_16;
        }
    }
    v13 = *(uint16_u *)&g_14ab567e8;
    if (v13 != v2) {
        *(uint16_u *)&g_14ab567e8 = v2;
        *(uint16_u *)&g_14ab567ea = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14ab567e0 = 0;
            return;
        }
        v14 = (uint32_t)v2 << 5;
        v15 = (struct s_141bc67c0_33 *)sub_144d9c140(8, v14);
        v16 = 0;
        do {
            v17 = (void *)v15 + v16;
            if (v17 != NULL) {
                *(uint32_u *)v17 = 0;
                *(uint64_u *)(v17 + 16) = 0;
                *(uint32_u *)(v17 + 24) = 0;
                *(uint8_t *)(v17 + 8) = 1;
            }
            v16 = v16 + 32;
        } while (v14 != v16);
        *(ptr_u *)&g_14ab567e0 = v15;
        v18 = *(uint16_u *)&g_14ab567e8;
    } else {
        v18 = v13;
        v15 = *(ptr_u *)&g_14ab567e0;
    }
    if (v18 == 0) {
        return;
    }
    v19 = (struct s_141bc67c0_34 *)a1->f0x0_64;
    v20 = ((uint32_t)v18 << 5) + (uint64_t)v19;
    do {
        v15->f0x0_32 = v19->f0x0_32;
        v15->f0x8_8 = v19->f0x8_8;
        if ((void *)v15 == v19) goto continue_b39;
        v21 = v15->f0x18_16;
        if (v21 == v19->f0x18_16) {
            v22 = v21;
            v23 = v15->f0x10_64;
        } else {
            v24 = v15->f0x1a_16;
            if (v24 != 0) {
                v25 = (void *)v15->f0x10_64;
                v26 = (uint32_t)v24 << 5;
                v27 = 0;
                do {
                    v28 = v25 + v27;
                    v29 = *(uint16_u *)(v28 + 26);
                    if (v29 != 0) {
                        sub_14209e9b0(*(uint64_u *)(v28 + 16), v29);
                    }
                    v27 = v27 + 32;
                } while (v26 != v27);
                if (v25 != NULL) {
                    sub_144d9c130(v25);
                }
            }
            v30 = v19->f0x18_16;
            if (__builtin_expect(!!(v15->f0x18_16 != v30), 0)) {
                v15->f0x18_16 = v30;
                v15->f0x1a_16 = v30;
                if (v30 == 0) {
                    v15->f0x10_64 = 0;
                    goto continue_b39;
                }
                v31 = (uint32_t)v30 << 5;
                v23 = sub_144d9c140(8, v31);
                v32 = 0;
                do {
                    v33 = (void *)(v23 + v32);
                    if (__builtin_expect(!!(v33 != NULL), 0)) {
                        *(uint32_u *)v33 = 0;
                        *(uint64_u *)(v33 + 16) = 0;
                        *(uint32_u *)(v33 + 24) = 0;
                        *(uint8_t *)(v33 + 8) = 1;
                    }
                    v32 = v32 + 32;
                } while (v31 != v32);
                v15->f0x10_64 = v23;
                v22 = v15->f0x18_16;
            } else {
                v22 = v30;
                v23 = v15->f0x10_64;
            }
        }
        if (v22 == 0) goto continue_b39;
        v34 = (void *)v19->f0x10_64;
        v35 = ((uint32_t)v22 << 5) + (uint64_t)v34;
        v36 = v34 + 16;
        v37 = (struct s_145a04180_0 *)(v23 + 16);
        for (;;) {
            *(uint32_u *)((void *)v37 - 16) = *(uint32_u *)((void *)v36 - 16);
            *(uint8_t *)((void *)v37 - 8) = *(uint8_t *)((void *)v36 - 8);
            sub_145a04180(v37, v36);
            if ((uint64_t)v36 + 16 != v35) {
                v36 = (void *)v36 + 32;
                v37 = (void *)v37 + 32;
            } else {
                break;
            }
        }
    continue_b39:
        v15 = (void *)v15 + 32;
        v19 = (void *)v19 + 32;
    } while ((uint64_t)v19 != v20);
    return;
}

void sub_141bc6a40(struct s_141bc6a40_0 *a1)
{
    uint32_t v1, v2, v22, v23, v24, v37, v41, v43, v47;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v34, *v38, *v42, *v45;
    uint64_t v4, v5, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v39, v40, v44, v48;
    uint128_t v46;

    if ((void *)a1 == &g_14ab567c8) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab567c8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab567d0;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 144;
        } while (v4 != v5);
        v2 = *(uint32_u *)&g_14ab567c8;
    }
    *(uint32_u *)&g_14ab567cc = 0;
    v22 = a1->f0x4_32;
    if (v22 <= v2 * 1392 / 100) {
        v23 = v22;
    } else {
        if (v22 < 14) {
            v24 = 1;
        } else {
            v25 = mulhi_u64((uint64_t)v22 * 100 + 86, 0x2f149902f149903) - 1;
            v26 = (v25 >> 1) | v25;
            v27 = (v26 >> 2) | v26;
            v28 = (v27 >> 4) | v27;
            v29 = (v28 >> 8) | v28;
            v30 = (v29 >> 16) | v29;
            v24 = (((v30 >> 32) | v30) + 1) >> 4;
        }
        if (v2 >= v24) {
            v31 = v2;
        } else {
            v32 = *(uint64_u *)&g_14ab567d0;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            v31 = v24;
            *(uint64_u *)&g_14ab567d0 = 0;
            *(uint32_u *)&g_14ab567c8 = 0;
            v33 = sub_144d9c140(16, (v31 << 4) + (v31 << 7));
            *(uint64_u *)&g_14ab567d0 = v33;
            if (v33 == 0) {
                __trap("bp");
            }
            *(uint32_u *)&g_14ab567c8 = v24;
        }
        v34 = *(ptr_u *)&g_14ab567d0;
        v35 = (v31 << 4) + (v31 << 7);
        v36 = 0;
        do {
            *(uint64_u *)(v34 + v36) = 0x8080808080808080;
            *(uint64_u *)(v34 + v36 + 8) = 0x8080808080808080;
            v36 = v36 + 144;
        } while (v35 != v36);
        v23 = a1->f0x4_32;
    }
    if (v23 == 0) {
        v37 = 0;
    } else {
        v38 = (void *)a1->f0x8_64;
        do {
            v39 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v38 + v39))) goto continue_b57;
                v40 = (uint64_t)v38 + (v39 << 3) + 16;
                v41 = *(uint32_u *)v40;
                v42 = *(ptr_u *)&g_14ab567d0;
                v43 = *(uint32_u *)&g_14ab567c8 - 1;
                v44 = (v41 >> 7) & v43;
                for (;;) {
                    v45 = v42 + v44 * 144;
                    v46 = *(uint128_t *)v45;
                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                    if (v47 != 0) break;
                    v44 = ((uint32_t)v44 + 1) & v43;
                }
                v48 = ctz32(v47);
                *(uint8_t *)(v45 + v48) = (uint8_t)v41 & 0x7f;
                *(uint64_u *)(v45 + (v48 << 3) + 16) = *(uint64_u *)v40;
                v23 = v23 - 1;
            continue_b57:
                v39 = v39 + 1;
            } while (v39 != 16);
            v38 = v38 + 144;
        } while (v23 != 0);
        v37 = a1->f0x4_32;
    }
    *(uint32_u *)&g_14ab567cc = v37;
    return;
}
