#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14123afd0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140164db0.h"
#include "unsorted/14034beb0.h"
#include "unsorted/14047c8a0.h"
#include "unsorted/140688af0.h"
#include "unsorted/1406e9390.h"
#include "unsorted/141309940.h"
#include "unsorted/141647200.h"
#include "unsorted/141647220.h"
#include "unsorted/141647940.h"
#include "unsorted/144f97130.h"
#include "unsorted/1456e7ce0.h"
#include "unsorted/145744e50.h"
#include "unsorted/145746330.h"

uint64_t sub_14123afd0(struct s_14123afd0_0 *a1)
{
    struct s_14123b2d0_0 *v1, *v21;
    struct s_14123afd0_32 *v2, *v17, *v18, *v19, *v20;
    int32_t v3, v4;
    uint64_t v5, v8, v15, v16;
    float v6, v7, v10, v12, v13, v14;
    void *v9;
    uint128_t v11;

    if ((uint8_t)sub_1456e7ce0() == 0) {
        return 0;
    }
    v1 = (struct s_14123b2d0_0 *)sub_144f97130(588);
    if (v1 == NULL) {
        a1->f0x0_64 = 0;
    } else {
        memset(v1, 0, 588);
        a1->f0x0_64 = (uint64_t)v1;
        v2 = (struct s_14123afd0_32 *)sub_144f97130(32);
        if (v2 != NULL) {
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            a1->f0x8_64 = (uint64_t)v2;
            v3 = 0;
            v4 = 0;
            do {
                v5 = v4;
                v6 = 0.33333334f * (float)v3;
                v7 = -1.0f + v6;
                v8 = 0;
                v9 = (void *)v1 + 8 + v5 * 12;
                for (;;) {
                    v10 = f32_fma(0.33333334f, (float)(int32_t)v8, -1.0f);
                    if (v10 * v10 > v7 * v7) {
                        v11 = insert128(0xbf800000, as_u32(v7 * 0.7853982f / v10), 0, 32);
                        v12 = v10;
                    } else {
                        v11 = insert128(0xbf800000, (uint32_t)-(int32_t)(v7 != 0.0f), 0, 32) & insert128(__clobbered_xmm2, as_u32(f32_fma(1.0f / (v6 + -0.9999999f), v10 * -0.7853982f, 1.5707964f)), 0, 32);
                        v12 = v7;
                    }
                    v13 = v12 * as_f32((uint32_t)as_u128(sinf(v11)));
                    v14 = v12 * as_f32((uint32_t)as_u128(cosf(v11)));
                    v15 = v8 + 1;
                    *(float_u *)(v9 - 8) = v14;
                    *(float_u *)(v9 - 4) = v13;
                    *(float_u *)v9 = f32_sqrt(f32_fma(v14, v14, v13 * v13));
                    if ((uint32_t)v15 != 7) {
                        v8 = v15;
                        v9 = v9 + 12;
                    } else {
                        break;
                    }
                }
                v4 = v5 + v8 + 1;
                v3 = v3 + 1;
            } while (v3 != 7);
            v16 = v4;
            sub_14123b2d0(v1, (void *)v1 + v16 * 12, v16);
            *(uint64_u *)a1->f0x8_64 = 0x100000000;
            v17 = (struct s_14123afd0_32 *)a1->f0x8_64;
            v17->f0x8_64 = (uint64_t)(v17->f0x4_32 + v17->f0x0_32) | 0x800000000;
            v18 = (struct s_14123afd0_32 *)a1->f0x8_64;
            v18->f0x10_64 = (uint64_t)(v18->f0xc_32 + v18->f0x8_32) | 0x1000000000;
            v19 = (struct s_14123afd0_32 *)a1->f0x8_64;
            v19->f0x18_64 = (uint64_t)(v19->f0x14_32 + v19->f0x10_32) | 0x1800000000;
            a1->f0x10_32 = 0x3f800000;
            v20 = (struct s_14123afd0_32 *)a1->f0x8_64;
            v21 = (struct s_14123b2d0_0 *)a1->f0x0_64;
            a1->f0x14_f32 = 1.0f / f32_max_x86(*(float_u *)((void *)v21 + (int64_t)(int32_t)v20->f0x8_32 * 12 + 8), 1e-6f);
            a1->f0x18_f32 = 1.0f / f32_max_x86(*(float_u *)((void *)v21 + (int64_t)(int32_t)v20->f0x10_32 * 12 + 8), 1e-6f);
            a1->f0x1c_f32 = 1.0f / f32_max_x86(*(float_u *)((void *)v21 + (int64_t)(int32_t)v20->f0x18_32 * 12 + 8), 1e-6f);
            a1->f0x20_64 = 0x700000031;
            a1->f0x28_32 = 4;
            return 0x700000001;
        }
        a1->f0x8_64 = 0;
    }
    return 0;
}

void sub_14123b2d0(struct s_14123b2d0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v13, v27, v32, v37, v47;
    void *v2, *v3, *v10, *v14, *v15, *v19, *v20, *v21, *v22, *v23, *v24, *v33, *v34, *v35, *v36, *v39,
        *v40, *v41, *v42;
    struct s_14123b2d0_0 *v4, *v43, *v44, *v46, *v48;
    int64_t v7, v8, v9, v12, v18, v26, v28, v29, v30, v31, v38;
    uint32_t v11, v25, v45;
    struct s_14123b2d0_32 *v16;
    struct s_14123b2d0_33 *v17;
    uint64_t local_88;
    uint8_t local_80[40];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 396) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_14123b7a0(local_80, a1, a2);
                v3 = *(ptr_u *)local_80;
                v4 = *(ptr_u *)&local_80[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14123b2d0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_14123b2d0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 395) goto L_b6;
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) * 0xaaaaaaaaaaaaaaab;
        local_88 = v5 >> 1;
        v6 = v5 - 1;
        *(uint64_u *)&local_80[32] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_80[24] = (void *)a1 + v6 * 12;
        *(ptr_u *)&local_80[16] = (void *)a1 + ((v7 + (v6 & 0xfffffffffffffffe)) << 2);
        do {
            v8 = local_88;
            v9 = v8 - 1;
            local_88 = v9;
            v10 = (void *)a1 + v9 * 12;
            *(uint64_u *)local_80 = *(uint64_u *)v10;
            v11 = *(uint32_u *)(v10 + 8);
            if (v8 <= v7) {
                v12 = local_88;
                do {
                    v13 = v12 << 1;
                    v9 = v13 + 1;
                    if ((uint8_t)sub_14130b590(*(uint32_u *)((void *)a1 + v12 * 24 + 32), *(uint32_u *)((void *)a1 + v9 * 12 + 8)) == 0) {
                        v9 = v13 + 2;
                    }
                    v14 = (void *)a1 + v9 * 12;
                    v15 = (void *)a1 + v12 * 12;
                    *(uint64_u *)v15 = *(uint64_u *)v14;
                    *(uint32_u *)(v15 + 8) = *(uint32_u *)(v14 + 8);
                    v12 = v9;
                } while (v12 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v9 == v7) {
                v16 = *(ptr_u *)&local_80[24];
                v17 = *(ptr_u *)&local_80[16];
                v9 = *(uint64_u *)&local_80[32];
                v17->f0x8_32 = v16->f0x8_32;
                v17->f0x0_64 = v16->f0x0_64;
            }
            if (v9 >= v8) {
                for (;;) {
                    v18 = (v9 - 1) >> 1;
                    v19 = (void *)a1 + v18 * 12;
                    v20 = v19 + 8;
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v20, v11) == 0) break;
                    v21 = (void *)a1 + v9 * 12;
                    *(uint32_u *)(v21 + 8) = *(uint32_u *)v20;
                    *(uint64_u *)v21 = *(uint64_u *)v19;
                    if (v18 < v8) {
                        v9 = v18;
                        goto continue_b29;
                    }
                    v9 = v18;
                }
            }
        continue_b29:
            v22 = (void *)a1 + v9 * 12;
            *(uint64_u *)v22 = *(uint64_u *)local_80;
            *(uint32_u *)(v22 + 8) = v11;
        } while (v8 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
            return;
        }
        do {
            v23 = a2 - 12;
            *(uint64_u *)local_80 = *(uint64_u *)v23;
            v24 = a2 - 4;
            v25 = *(uint32_u *)v24;
            *(uint64_u *)v23 = a1->f0x0_64;
            *(uint32_u *)v24 = a1->f0x8_32;
            v26 = (uint64_t)v23 - (uint64_t)a1;
            v27 = (v26 >> 2) * -6148914691236517205;
            v28 = v27 - 1;
            local_88 = v28;
            v29 = v28 >> 1;
            if (v29 < 1) {
                v30 = 0;
            } else {
                v31 = 0;
                do {
                    v32 = v31 << 1;
                    v30 = v32 + 1;
                    if ((uint8_t)sub_14130b590(*(uint32_u *)((void *)a1 + v31 * 24 + 32), *(uint32_u *)((void *)a1 + v30 * 12 + 8)) == 0) {
                        v30 = v32 + 2;
                    }
                    v33 = (void *)a1 + v30 * 12;
                    v34 = (void *)a1 + v31 * 12;
                    *(uint64_u *)v34 = *(uint64_u *)v33;
                    *(uint32_u *)(v34 + 8) = *(uint32_u *)(v33 + 8);
                    v31 = v30;
                } while (v31 < v29);
            }
            if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                v30 = local_88;
                v35 = (void *)a1 + v30 * 12;
                v36 = (void *)a1 + v29 * 12;
                *(uint32_u *)(v36 + 8) = *(uint32_u *)(v35 + 8);
                *(uint64_u *)v36 = *(uint64_u *)v35;
            }
            if (v30 < 1) goto continue_b46;
            for (;;) {
                v37 = v30 - 1;
                v38 = v37 >> 1;
                v39 = (void *)a1 + ((v38 + (v37 & 0xfffffffffffffffe)) << 2);
                v40 = v39 + 8;
                if ((uint8_t)sub_14130b590(*(uint32_u *)v40, v25) == 0) break;
                v41 = (void *)a1 + v30 * 12;
                *(uint32_u *)(v41 + 8) = *(uint32_u *)v40;
                *(uint64_u *)v41 = *(uint64_u *)v39;
                if (v37 <= 1) {
                    v30 = 0;
                    break;
                }
                v30 = v38;
            }
        continue_b46:
            v42 = (void *)a1 + v30 * 12;
            *(uint64_u *)v42 = *(uint64_u *)local_80;
            *(uint32_u *)(v42 + 8) = v25;
            a2 = v23;
        } while (v26 > 12);
        return;
    }
L_b6:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_64 == a2) {
        return;
    }
    v43 = a1;
    v44 = (void *)a1 + 12;
    for (;;) {
        *(uint64_u *)local_80 = v43->f0xc_64;
        v45 = v44->f0x8_32;
        if ((uint8_t)sub_14130b590(v45, a1->f0x8_32) != 0) {
            sub_145744e50(a1, v44, (void *)v43 + 24);
            v46 = a1;
        } else {
            v47 = sub_14130b590(v45, *(uint32_u *)((void *)v44 - 4));
            v48 = v44;
            v46 = v44;
            while ((uint8_t)v47 != 0) {
                v46 = (void *)v48 - 12;
                v48->f0x8_32 = *(uint32_u *)((void *)v48 - 4);
                v48->f0x0_64 = v46->f0x0_64;
                v47 = sub_14130b590(v45, *(uint32_u *)((void *)v48 - 16));
                v48 = v46;
            }
        }
        v46->f0x0_64 = *(uint64_u *)local_80;
        v46->f0x8_32 = v45;
        if ((void *)&v44->f0xc_64 == a2) {
            return;
        }
        v43 = v44;
        v44 = (void *)v44 + 12;
    }
}

struct s_14123b6e0_16 *sub_14123b6e0(struct class_1461e0498 *a1, struct s_14034beb0_1 *a2, void *a3)
{
    struct s_14123b6e0_16 *v1;
    struct s_141647630_2 *v2;
    uint8_t v3;
    uint8_t local_58[28];
    uint64_t local_30;
    uint128_t local_28;

    local_30 = 0;
    local_28 = 0;
    v1 = (struct s_14123b6e0_16 *)sub_141647940(0x9b0089, &local_30, a1, a2, &local_28, 0, 136, 0);
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(ptr_u *)a3;
    *(uint64_u *)local_58 = 2;
    *(uint64_u *)&local_58[8] = 15;
    *(uint32_u *)&local_58[16] = 4095;
    *(uint64_u *)&local_58[20] = 0;
    v3 = v1->f0x13_8;
    if ((v3 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v3 & 0x3f)) & 1) || v3 == 118) {
        *(uint8_t *)&local_58[24] = 1;
    }
    *(uint64_u *)a3 = sub_141647200(v1, local_58, v2);
    return v1;
}

struct s_14123b7a0_1 *sub_14123b7a0(struct s_14123b7a0_0 *a1, struct s_14123b7a0_1 *a2, void *a3)
{
    struct s_14123b7a0_1 *v1, *v2, *v9, *v15, *v18, *v26;
    uint32_t v3, v4, v6, v7, v10, v11, v12, v14, v17, v20, v22, v24, v28, v32, v35;
    struct s_14123b7a0_32 *v5, *v8;
    uint64_t v13, v21, v23, v25, v29, v33, v36;
    void *v16, *v19, *v27, *v30, *v31, *v34, *v37;
    uint64_t local_78;
    uint32_t local_70;

    v1 = (void *)a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2) * -6148914691236517205) >> 1) * 12;
    sub_145746330(a2, v1, a3 - 12);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = *(uint32_u *)((void *)v2 - 4);
        v4 = v2->f0x8_32;
        if ((uint8_t)sub_14130b590(v3, v4) != 0) break;
        if ((uint8_t)sub_14130b590(v4, v3) != 0) break;
        v2 = (void *)v2 - 12;
    }
    v5 = (void *)v1 + 12;
    while ((uint64_t)v5 < (uint64_t)a3) {
        v6 = v5->f0x8_32;
        v7 = v2->f0x8_32;
        if ((uint8_t)sub_14130b590(v6, v7) != 0) break;
        if ((uint8_t)sub_14130b590(v7, v6) != 0) break;
        v5 = (void *)v5 + 12;
    }
    v8 = v5;
    v9 = v2;
    for (;;) {
        if ((uint64_t)v5 < (uint64_t)a3) {
            v10 = v2->f0x8_32;
            v11 = v5->f0x8_32;
            if ((uint8_t)sub_14130b590(v10, v11) == 0) {
                if ((uint8_t)sub_14130b590(v11, v10) != 0) goto L_b10;
                if (v5 != v8) {
                    v12 = v8->f0x8_32;
                    local_70 = v12;
                    v13 = v8->f0x0_64;
                    local_78 = v13;
                    v8->f0x8_32 = v5->f0x8_32;
                    v8->f0x0_64 = v5->f0x0_64;
                    v5->f0x8_32 = v12;
                    v5->f0x0_64 = v13;
                }
                v8 = (void *)v8 + 12;
            }
            v5 = (void *)v5 + 12;
            continue;
        }
    L_b10:
        if ((uint64_t)v9 > (uint64_t)a2) {
            for (;;) {
                v14 = v2->f0x8_32;
                v15 = (void *)v9 - 12;
                v16 = (void *)v9 - 4;
                v17 = *(uint32_u *)v16;
                if ((uint8_t)sub_14130b590(v17, v14) == 0) {
                    if ((uint8_t)sub_14130b590(v14, v17) != 0) break;
                    v18 = (void *)v2 - 12;
                    if (v9 == v2) {
                        v2 = v18;
                    } else {
                        v19 = (void *)v2 - 4;
                        v20 = *(uint32_u *)v19;
                        local_70 = v20;
                        v21 = v18->f0x0_64;
                        local_78 = v21;
                        *(uint32_u *)v19 = *(uint32_u *)v16;
                        v18->f0x0_64 = v15->f0x0_64;
                        *(uint32_u *)v16 = v20;
                        v15->f0x0_64 = v21;
                        v2 = v18;
                    }
                }
                if ((uint64_t)v15 <= (uint64_t)a2) goto L_b20;
                v9 = v15;
            }
        }
        v15 = v9;
    L_b20:
        if (v5 == a3 && v15 == a2) {
            a1->f0x0_64 = (uint64_t)v2;
            a1->f0x8_64 = (uint64_t)v8;
            return v2;
        }
        if (v15 == a2) {
            if (v8 != v5) {
                v22 = v2->f0x8_32;
                v23 = v2->f0x0_64;
                v2->f0x8_32 = v8->f0x8_32;
                v2->f0x0_64 = v8->f0x0_64;
                v8->f0x8_32 = v22;
                v8->f0x0_64 = v23;
            }
            v24 = v2->f0x8_32;
            local_70 = v24;
            v25 = v2->f0x0_64;
            local_78 = v25;
            v2->f0x8_32 = v5->f0x8_32;
            v2->f0x0_64 = v5->f0x0_64;
            v5->f0x8_32 = v24;
            v5->f0x0_64 = v25;
            v5 = (void *)v5 + 12;
            v2 = (void *)v2 + 12;
            v8 = (void *)v8 + 12;
            v9 = a2;
        } else {
            v9 = (void *)v15 - 12;
            if (v5 == a3) {
                v26 = (void *)v2 - 12;
                if (v15 != v2) {
                    v27 = (void *)v15 - 4;
                    v28 = *(uint32_u *)v27;
                    v29 = v9->f0x0_64;
                    v30 = (void *)v2 - 4;
                    *(uint32_u *)v27 = *(uint32_u *)v30;
                    v9->f0x0_64 = v26->f0x0_64;
                    *(uint32_u *)v30 = v28;
                    v26->f0x0_64 = v29;
                }
                v31 = (void *)v2 - 4;
                v32 = *(uint32_u *)v31;
                local_70 = v32;
                v33 = v26->f0x0_64;
                local_78 = v33;
                v34 = (void *)v8 - 4;
                *(uint32_u *)v31 = *(uint32_u *)v34;
                v8 = (void *)v8 - 12;
                v26->f0x0_64 = v8->f0x0_64;
                *(uint32_u *)v34 = v32;
                v8->f0x0_64 = v33;
                v2 = v26;
            } else {
                v35 = v5->f0x8_32;
                local_70 = v35;
                v36 = v5->f0x0_64;
                local_78 = v36;
                v37 = (void *)v15 - 4;
                v5->f0x8_32 = *(uint32_u *)v37;
                v5->f0x0_64 = v9->f0x0_64;
                *(uint32_u *)v37 = v35;
                v9->f0x0_64 = v36;
                v5 = (void *)v5 + 12;
            }
        }
    }
}
