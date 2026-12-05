#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411396e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140074070.h"
#include "unsorted/1400b1dd0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/140531240.h"
#include "unsorted/140545e30.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/140830720.h"
#include "unsorted/141137480.h"
#include "unsorted/141a84eb0.h"
#include "unsorted/141d86450.h"
#include "unsorted/141f842d0.h"
#include "unsorted/1425318d0.h"
#include "unsorted/1425318f0.h"
#include "unsorted/1432edf20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fc2ca0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/145315c50.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1411396e0(void *a1, struct s_1411396e0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1411396e0_34 *v1;
    struct s_1411396e0_35 *v2;
    uint32_t v3, v6, v15, v20, v23, v26, v28, v39, v40, v43;
    struct s_1411396e0_36 *v4;
    uint64_t v5, v7, v8, v10, v12, v13, v14, v16, v17, v18, v30, v31, v33, v34, v36, v38, v44, v45, v46,
        v48, v49;
    struct s_1411396e0_38 *v9;
    struct s_1411396e0_41 *v11;
    struct s_1432edf20_1 *v19;
    struct s_1411396e0_44 *v21;
    struct s_1411396e0_45 *v22;
    struct s_140545e30_1 *v24, *v29;
    struct s_1411396e0_46 *v25;
    struct s_1411396e0_49 *v27;
    void *v32, *v35, *v42, *v47;
    struct s_1411396e0_47 *v37;
    struct s_1411396e0_39 *v41;
    uint8_t local_1f8[8];
    uint8_t local_1f0[24];
    uint8_t local_1d8[16];
    uint8_t local_1c8[64];
    uint8_t local_188[288];
    uint8_t local_68[32];

    v1 = (struct s_1411396e0_34 *)a7;
    v2 = (struct s_1411396e0_35 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8));
    v3 = (uint32_t)sub_1425318d0(v1->f0x28_32);
    v4 = (struct s_1411396e0_36 *)sub_1450ab0d0(v2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if (sub_141138160(a2, v4->f0x10_64) == 0) {
        return 0;
    }
    if (((v3 == 1) | (a3 != 2)) != 0) {
        v5 = v3;
        v6 = a3;
    } else {
        *(uint32_u *)local_1f8 = a3;
        *(uint64_u *)local_1c8 = 0x300000002;
        *(uint32_u *)&local_1c8[8] = 0;
        *(uint8_t *)&local_1c8[12] = 0;
        *(uint16_u *)&local_1c8[13] = 257;
        *(uint32_u *)&local_1c8[15] = 0;
        *(uint16_u *)&local_1c8[19] = 0;
        *(v256_u *)&local_1c8[24] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_1c8[56] = local_188;
        *(uint32_u *)&local_1c8[48] = 4;
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        v7 = sub_1411380f0(v2, a2, local_68, local_1c8);
        *(uint32_u *)&local_1c8[52] = 0;
        v8 = *(uint64_u *)&local_1c8[56];
        if ((uint64_t)local_188 != v8 && v8 != 0) {
            sub_144d9c130(v8);
            v7 = (uint32_t)v7;
        }
        v1 = (struct s_1411396e0_34 *)a7;
        v5 = (uint8_t)sub_141a84eb0(*(uint64_u *)a1, a2, (uint32_t)v7, v1) != 0 ? 1 : v3;
        v6 = *(uint32_u *)local_1f8;
    }
    *(uint32_u *)local_1f0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v10 = v9->f0x1448_64;
    *(ptr_u *)local_1f8 = v9;
    if (v10 == 0) {
        *(uint32_u *)&local_1f0[4] = 0;
    }
    *(uint64_u *)&local_1f0[8] = 0;
    *(v256_u *)local_1c8 = *(v256_u *)v1;
    *(uint32_u *)&local_1c8[32] = v1->f0x20_32;
    *(uint32_u *)&local_1c8[44] = v1->f0x2c_32;
    *(uint64_u *)&local_1c8[36] = v1->f0x24_64;
    *(ptr_u *)&local_1c8[56] = local_188;
    *(uint64_u *)&local_1c8[48] = 4;
    if ((uint32_t)(v5 - 1) > 1) {
        v11 = (struct s_1411396e0_41 *)a8;
        *(uint64_u *)&local_1f0[16] = a4;
        v12 = a5;
        if (v11->f0x0_64 == 0 || v11->f0x8_64 == 0) {
            v13 = sub_144fc2ca0(*(uint32_u *)(a8 + 16));
            v11 = (struct s_1411396e0_41 *)a8;
            if ((uint8_t)v13 != 0) {
                v11->f0x10_64 = a2->f0x10_64;
                *(uint128_u *)v11 = *(uint128_u *)a2;
                v11->f0x164_32 = v1->f0x4_32;
                v11->f0x168_8 = v1->f0xf_8;
                v11->f0x169_8 = v1->f0x10_8;
                v11->f0x16a_8 = v1->f0x12_8;
                v14 = sub_141f842d0(*(uint64_u *)(*(uint64_u *)a1 + 8));
                v15 = *(uint32_u *)(a8 + 352);
                v11 = (struct s_1411396e0_41 *)a8;
                v11->f0x160_32 = (((-((uint32_t)v1->f0xe_8 ^ 1) ^ v15) & 0x10) | (((-(uint32_t)v1->f0x11_8 ^ v15) & 8) | (((-((uint32_t)v1->f0xd_8 ^ 1) ^ v15) & 4) | ((uint32_t)((uint8_t)v15 ^ (uint8_t)v14) & 1)))) ^ v15;
            }
        }
        v16 = v6;
        sub_141d86450(a1, local_1d8, a2, v16, v12, v11, v1->f0x2c_32);
        v17 = *(uint64_u *)local_1d8;
        v18 = *(uint64_u *)&local_1d8[8];
        *(uint64_u *)local_1f0 = v17;
        *(uint64_u *)&local_1f0[8] = v18;
        if ((uint32_t)v17 != 0) {
            v19 = (struct s_1432edf20_1 *)sub_144f3f020(v2->f0x9c_32);
            if (v19 != NULL) {
                sub_1432edf20(a8, v19, (uint32_t)v17);
            }
            v20 = *(uint64_u *)&local_1f0[16];
            sub_140534a00(a1, local_1c8, a2, v16, v20, local_1f0, (uint32_t)v5, 0);
            v21 = (struct s_1411396e0_44 *)sub_140532c90(*(uint64_u *)a1 + 88, a2, 0);
            if (v6 == 0 || (uint32_t)v17 == v21->f0x10_32) goto L_b11;
            v22 = (struct s_1411396e0_45 *)a8;
            v23 = v22->f0x1c_32;
            v24 = (struct s_140545e30_1 *)v22->f0x20_64;
            if ((uint8_t)sub_140545e30(v23, v24, a2) == 0) {
                v25 = (struct s_1411396e0_46 *)a8;
                if (v23 == v25->f0x18_32) {
                    v26 = (v23 > 1 ? v23 >> 1 : 1) + v23;
                    if (v26 < 7) {
                        v27 = (struct s_1411396e0_49 *)a8;
                        v28 = v23;
                        v29 = (void *)v27 + 40;
                    } else {
                        v29 = (struct s_140545e30_1 *)sub_144d9c140(8, ((uint64_t)v26 << 3) + ((uint64_t)v26 << 4));
                        v27 = (struct s_1411396e0_49 *)a8;
                        v28 = v27->f0x1c_32;
                        v24 = (struct s_140545e30_1 *)v27->f0x20_64;
                    }
                    if (v28 != 0) {
                        v30 = v28;
                        v31 = 0;
                        do {
                            v32 = (void *)v29 + v31;
                            if (v32 != NULL) {
                                v33 = (uint64_t)v24 + 16 + v31;
                                *(uint128_u *)v32 = *(uint128_u *)(v33 - 16);
                                *(uint32_u *)(v32 + 16) = *(uint32_u *)v33;
                            }
                            v31 = v31 + 24;
                        } while ((v30 << 3) + (v30 << 4) != v31);
                        v27 = (struct s_1411396e0_49 *)a8;
                        v24 = (struct s_140545e30_1 *)v27->f0x20_64;
                    }
                    if (((v24 == NULL) | ((uint64_t)v27 + 40 == (uint64_t)v24)) == 0) {
                        sub_144d9c130(v24);
                    }
                    v25 = (struct s_1411396e0_46 *)a8;
                    v25->f0x20_64 = (uint64_t)v29;
                    v25->f0x18_32 = v26;
                    v34 = v25->f0x1c_32;
                    v24 = v29;
                    v20 = *(uint64_u *)&local_1f0[16];
                } else {
                    v34 = v23;
                }
                v25->f0x1c_32 = v34 + 1;
                if (v24 != NULL) {
                    v35 = (void *)v24 + (uint64_t)(uint32_t)v34 * 24;
                    *(uint128_u *)v35 = *(uint128_u *)a2;
                    *(uint32_u *)(v35 + 16) = a2->f0x10_32;
                }
            }
            v36 = sub_144f3f020(v2->f0x9c_32);
            if (v36 == 0) goto L_b11;
            if ((uint8_t)sub_1425318f0(a1, v36, local_1f0, local_1c8, a8, a7, 0) != 0) {
                if (v6 != 1) goto L_b11;
                if ((int32_t)v20 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v20 & 0x3f)) & 1) == 0) {
                    v37 = (struct s_1411396e0_47 *)&g_14ab6c948;
                } else {
                    v37 = (struct s_1411396e0_47 *)(*(uint64_u *)a1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)v20 << 2)) * 40 + 136);
                }
                if ((uint8_t)sub_145315c50(v37->f0x8_64) == 0) goto L_b11;
                v38 = a7;
                *(uint32_u *)local_1d8 = v37->f0x10_32;
                if ((uint8_t)sub_1425318f0(a1, v36, local_1d8, local_1c8, a8, v38, 0) != 0) goto L_b11;
            }
        }
        v39 = 0;
        goto L_b47;
    }
    sub_140534a00(a1, local_1c8, a2, v6, a4, local_1f0, (uint32_t)v5, 0);
L_b11:
    v40 = *(uint32_u *)&local_1c8[52];
    if (v40 != 0) {
        v41 = (struct s_1411396e0_39 *)a6;
        v42 = *(ptr_u *)&local_1c8[56];
        v43 = v41->f0x34_32 + v40;
        if (v43 > v41->f0x30_32) {
            sub_142531d70((void *)v41 + 48, v43);
        }
        v44 = *(uint64_u *)local_1f8 + 5192;
        v45 = (uint64_t)v41->f0x34_32 * 72 + v41->f0x38_64;
        v46 = 0;
        do {
            v47 = (void *)(v45 + v46);
            if (v47 == NULL) goto continue_b44;
            v48 = (uint64_t)v42 + 64 + v46;
            *(uint128_u *)v47 = *(uint128_u *)(v48 - 64);
            *(uint32_u *)(v47 + 16) = *(uint32_u *)(v48 - 48);
            *(uint64_u *)(v47 + 40) = *(uint64_u *)(v48 - 24);
            *(uint128_u *)(v47 + 24) = *(uint128_u *)(v48 - 40);
            *(uint32_u *)(v47 + 48) = *(uint32_u *)(v48 - 16);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v44 == 0) {
                *(uint32_u *)(v47 + 52) = 0;
            }
            *(uint32_u *)(v47 + 52) = *(uint32_u *)(v48 - 12);
            *(uint64_u *)(v47 + 56) = *(uint64_u *)(v48 - 8);
            *(uint32_u *)(v47 + 64) = *(uint32_u *)v48;
            *(uint16_u *)(v47 + 68) = *(uint16_u *)(v48 + 4);
        continue_b44:
            v46 = v46 + 72;
        } while (((uint64_t)v40 << 3) + ((uint64_t)v40 << 6) != v46);
        v41->f0x34_32 = v41->f0x34_32 + v40;
    }
    v39 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
L_b47:
    *(uint32_u *)&local_1c8[52] = 0;
    v49 = *(uint64_u *)&local_1c8[56];
    if ((uint64_t)local_188 != v49 && v49 != 0) {
        sub_144d9c130(v49);
    }
    return v39;
}
