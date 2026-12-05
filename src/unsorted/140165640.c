#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140165640.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140253860.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14242de40.h"
#include "unsorted/14242e160.h"
#include "unsorted/14242e420.h"
#include "unsorted/144dd2550.h"
#include "unsorted/144dd2dc0.h"
#include "unsorted/144dd2ec0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd3870.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7de50.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1450499f0.h"
#include "unsorted/145049a70.h"
#include "unsorted/145049d20.h"
#include "unsorted/145122bd0.h"

void sub_140165640(struct s_144dd2b90_0 *a1, struct s_140165640_1 *a2, uint64_t a3)
{
    void *rsi;
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v8, v11, v12, v14, v22, v23, v26, v27, v29, v30;
    uint32_t v6, v18, v19, v20, v31;
    void *v7, *v9, *v10, *v21, *v24, *v25, *v28, *v32;
    struct s_140165640_32 *v13, *v16;
    struct s_140165640_33 *v15;
    struct s_144dd3550_0 *v17;
    uint8_t local_1b5;
    uint8_t local_1b4[12];
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint8_t local_194[28];
    uint8_t local_178[88];
    uint8_t local_118[88];
    uint8_t local_b8[48];

    v1 = a2->f0x56_16;
    *(uint64_u *)&local_194[20] = a3;
    v2 = sub_145021a50(v1);
    v3 = (uint32_t)v2;
    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_b8[24] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    sub_144dd2b90(a1, local_b8);
    v4 = *(uint32_u *)&local_b8[8];
    v5 = a2->f0xa8_64;
    v6 = *(uint32_u *)&local_b8[24];
    v7 = *(ptr_u *)local_b8;
    local_1b5 = v2;
    *(uint64_u *)&local_194[12] = v4;
    *(uint64_u *)&local_1b4[4] = v5;
    if (v6 != 0) {
        if (*(uint64_u *)&local_1b4[4] == 0) {
            return;
        }
        rsi = *(ptr_u *)&local_b8[16];
        v8 = 0;
        do {
            v9 = rsi + v8;
            if (*(uint8_t *)(v9 + 4) != 0) goto continue_b32;
            v10 = v9 + 8;
            *(uint32_u *)local_1b4 = *(uint32_u *)v10;
            if (*(uint32_u *)v9 == 0xf25c40a4) {
                if (a2->f0xa0_32 != 0) {
                    if (a2->f0xbc_32 != 0) {
                        v11 = sub_145021a50(a2->f0x56_16);
                        v12 = sub_145049a70((void *)a2 + 72, (uint32_t)v11, 0xffffffff);
                        if ((uint16_t)sub_14504a830((uint32_t)v12) == 7) {
                            v13 = (struct s_140165640_32 *)sub_14242de40(a2->f0xbc_32, a2->f0xa0_32);
                            v14 = sub_14242e160(a2->f0xbc_32, a2->f0xa0_32);
                            sub_14242e420(local_118, a2->f0xbc_32, a2->f0xa0_32);
                            if (v14 == 0) {
                                v15 = NULL;
                            } else if (*(uint32_u *)local_118 == 0) {
                                v15 = NULL;
                            } else {
                                v15 = (struct s_140165640_33 *)sub_145124a90(v13, v14, *(uint64_u *)local_118);
                            }
                            if (((v13 == NULL) | (v15 != NULL)) == 0) {
                                v16 = (struct s_140165640_32 *)sub_144e7de50(v13, 0xffffffff);
                                if (v16 == NULL) {
                                    v15 = NULL;
                                } else {
                                    if ((uint32_t)sub_144e66270(v16->f0xf0_32) == 0) {
                                        if (v16->f0x198_32 == 0) {
                                            v15 = NULL;
                                            v13 = v16;
                                            goto L_b17;
                                        }
                                        if ((uint32_t)sub_144e66270(v16->f0x19c_32) == 0) {
                                            v15 = NULL;
                                            v13 = v16;
                                            goto L_b17;
                                        }
                                        if ((uint32_t)sub_144e66270(v16->f0x1a0_32) == 0) {
                                            v15 = NULL;
                                            v13 = v16;
                                            goto L_b17;
                                        }
                                        v13 = (struct s_140165640_32 *)(uint64_t)v16->f0x1a0_32;
                                    } else {
                                        v13 = (struct s_140165640_32 *)(uint64_t)v16->f0xf0_32;
                                    }
                                    v17 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                                    sub_144dd3330((uint32_t)(uint64_t)v13, local_178);
                                    v15 = (struct s_140165640_33 *)sub_144dd3550(v17, *(uint32_u *)local_178, 10);
                                }
                            }
                        L_b17:
                            if (v15 != NULL) {
                                v3 = ((uint64_t)v13 & 0xffffffffffffff00) | local_1b5;
                                *(uint32_u *)local_1b4 = v15->f0x170_32;
                                goto L_b30;
                            }
                            v3 = ((uint64_t)v13 & 0xffffffffffffff00) | local_1b5;
                        }
                    }
                }
            }
            v18 = *(uint32_u *)v10;
            v19 = a2->f0x48_32;
            *(uint32_u *)local_194 = v19;
            if (v19 == 2 || v19 == 1) {
                *(uint32_u *)&local_194[4] = a2->f0x4c_32;
            } else if (v19 == 0) {
                *(uint64_u *)&local_194[4] = a2->f0x4c_64;
            }
            if ((uint8_t)sub_1450499f0(*(uint64_u *)&local_1b4[4], *(uint32_u *)v9, (uint32_t)v3, local_194, local_1b4, v18) == 0) goto continue_b32;
        L_b30:
            v20 = *(uint32_u *)v9;
            if (v20 != 0x77930519) {
                v21 = *(ptr_u *)*(uint64_u *)&local_194[20];
                VCALL(v21, 3)(v21, v20, *(uint32_u *)local_1b4);
            }
        continue_b32:
            v8 = v8 + 12;
        } while (((uint64_t)v6 << 2) + ((uint64_t)v6 << 3) != v8);
    }
    if (*(uint64_u *)&local_194[12] == 0 || *(uint64_u *)&local_1b4[4] == 0) {
        return;
    }
    v22 = *(uint64_u *)&local_194[12];
    v23 = 0;
    for (;;) {
        v24 = v7 + v23;
        if (*(uint8_t *)(v24 + 10) != 0) goto continue_b47;
        v25 = v24 + 11;
        if (*(uint8_t *)v25 == 12) goto continue_b47;
        *(uint64_u *)local_118 = 0x3f800000;
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)&local_118[16] = 0x3f80000000000000;
        *(uint64_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[32] = 0;
        *(uint64_u *)&local_118[40] = 0x3f800000;
        *(uint128_t *)&local_118[48] = 0;
        *(uint128_u *)&local_118[72] = 0;
        sub_144dd3330(*(uint32_u *)v24, &local_198);
        v26 = (uint32_t)v3;
        v27 = sub_144dd2dc0(local_198, *(uint64_u *)&local_1b4[4], (uint32_t)v3);
        if (v27 != 0) {
            rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | *(uint8_t *)(v24 + 8));
            sub_144dd3330(*(uint32_u *)v24, &local_19c);
            ((uint64_t (*)(FD_ANYARGS))sub_144dd2ec0)(local_19c, v26, (uint32_t)(uint64_t)rsi, local_118, v27,   &v26);
            v3 = v27;
        }
        *(uint64_u *)local_178 = 0x3f800000;
        *(uint64_u *)&local_178[8] = 0;
        *(uint64_u *)&local_178[16] = 0x3f80000000000000;
        *(uint64_u *)&local_178[24] = 0;
        *(uint64_u *)&local_178[32] = 0;
        *(uint64_u *)&local_178[40] = 0x3f800000;
        *(uint128_t *)&local_178[48] = 0;
        *(uint128_u *)&local_178[72] = 0;
        v28 = v24 + 4;
        sub_144dd3330(*(uint32_u *)v28, &local_1a0);
        v29 = sub_144dd2dc0(local_1a0, *(uint64_u *)&local_1b4[4], (uint32_t)v26);
        if (v29 != 0) {
            rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | *(uint8_t *)(v24 + 9));
            sub_144dd3330(*(uint32_u *)v28, &local_1a4);
            sub_144dd2ec0(local_1a4, (uint32_t)v26, (uint32_t)(uint64_t)rsi, local_178, v29);
            v3 = v29;
        }
        if (*(uint64_u *)&local_118[72] == 0) {
            v3 = (v3 & 0xffffffffffffff00) | local_1b5;
        } else {
            *(uint32_u *)local_1b4 = 0xbf800000;
            v30 = sub_144dd3870(local_118, local_178, *(uint8_t *)v25, *(uint8_t *)(v24 + 8), *(uint8_t *)(v24 + 9), local_1b4, *(uint8_t *)(v24 + 16) != 0, 0);
            v3 = (v3 & 0xffffffffffffff00) | local_1b5;
            if ((uint8_t)v30 == 0) goto continue_b47;
            v31 = *(uint32_u *)(v24 + 20);
            if (v31 != 0x77930519) {
                v32 = *(ptr_u *)*(uint64_u *)&local_194[20];
                VCALL(v32, 3)(v32, v31, *(float_u *)local_1b4 * *(float_u *)(v24 + 12));
            }
        }
    continue_b47:
        v23 = v23 + 24;
        if ((v22 << 3) + (v22 << 4) == v23) {
            return;
        }
    }
}
