#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036e160.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/1400f25f0.h"
#include "unsorted/1407e5c60.h"
#include "unsorted/140c95450.h"
#include "unsorted/141800a80.h"
#include "unsorted/141e396a0.h"
#include "unsorted/141f96920.h"
#include "unsorted/14269dbb0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/145647140.h"

uint64_t sub_14036e160(struct s_14036e160_0 *a1, struct s_14036e160_1 *a2, uint8_t a3)
{
    struct s_14036e160_32 *v1;
    struct s_14036e160_33 *v2;
    uint64_t v3, v4, v5, v6, v12, v13, v23;
    struct s_14036e160_35 *v7;
    uint32_t v8, v10, v14, v15, v16, v18, v19, v24;
    bool v9, v11, v17, v22, v25, v26, v29;
    int64_t v20, v21, v27, v28;
    uint8_t local_168[64];
    uint8_t local_128[56];
    uint8_t local_f0[112];
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint8_t local_60[16];
    uint64_t local_48;

    if (a1->f0x2c_8 != 0) {
        return a1->f0x8_64;
    }
    if (a1->f0x10_64 == 0) {
        return a1->f0x8_64;
    }
    v1 = (struct s_14036e160_32 *)a2->f0x20_64;
    v2 = (struct s_14036e160_33 *)sub_144e4c850(v1->f0x58_32, v1->f0x84_8);
    if (v2 == NULL) {
        a1->f0x2c_8 = 1;
        return a1->f0x8_64;
    }
    ((struct class_146208630 *)((struct class_146208630 *)local_128))->ctor();
    v3 = a1->f0x18_64;
    v4 = v3 == 0 ? (uint64_t)local_128 : v3;
    sub_14269dbb0(((struct s_14269dbb0_0 *)(local_f0)), ((struct s_14269dbb0_1 *)(v4)), *(uint32_u *)(v2->f0x20_64 + 8));
    __chkstk();
    *(uint64_u *)local_168 = 0x3f800000;
    *(uint64_u *)&local_168[8] = 0;
    *(uint64_u *)&local_168[16] = 0x3f80000000000000;
    *(uint64_u *)&local_168[24] = 0;
    *(uint64_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[40] = 0x3f800000;
    *(uint128_t *)&local_168[48] = 0;
    if (a3 == 0) {
        v5 = VCALL(a2, 22)(a2, v4);
        v6 = a1->f0x10_64;
        *(ptr_u *)local_70 = local_168;
        *(uint32_u *)&local_70[8] = 1;
        a1->f0x8_64 = sub_1407e5c60(v2, local_70, ((struct s_14036e160_34 *)(local_f0)), 0, v6, 0, v5, 1);
    } else {
        sub_140c95450(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_140c95450_1 *)(local_60)), ((uint64_t)(v2)));
        v7 = ((struct s_1400f25f0_32 *)(*(ptr_u *)&local_60[8]));
        v8 = v7->f0x0_32;
        for (;;) {
            v9 = (v8 & 0x1ff0000) != 0;
            if (v9) break;
            v10 = v7->f0x0_32;
            v11 = v8 == v10;
            v7->f0x0_32 = v11 ? v8 + 1 : v10;
            if (v8 != v10) {
                v8 = v11 ? (uint64_t)v8 : (uint64_t)v10;
            } else {
                break;
            }
        }
        v12 = VCALL(a2, 22)(a2);
        v13 = a1->f0x10_64;
        *(ptr_u *)local_80 = local_168;
        *(uint32_u *)&local_80[8] = 1;
        a1->f0x8_64 = sub_1407e5c60(v2, local_80, ((struct s_14036e160_34 *)(local_f0)), 0, v13, 0, v12, 1);
        if (!v9) {
            v14 = v7->f0x0_32 - 1;
            v7->f0x0_32 = v14;
            if ((uint8_t)v14 == 0) {
                if ((v14 & 0xff0000) == 0) {
                    if ((v14 & 0xff00) != 0) {
                        v15 = v7->f0x0_32;
                        for (;;) {
                            v16 = v7->f0x0_32;
                            v17 = v15 == v16;
                            v7->f0x0_32 = v17 ? v15 & 0xffff00ff : v16;
                            v18 = v17 ? (uint64_t)v15 : (uint64_t)v16;
                            if (v15 != v16) {
                                v15 = v18;
                            } else {
                                break;
                            }
                        }
                        v19 = (v18 >> 8) & 0xff;
                        if (v19 != 0) {
                            v20 = v7->f0x8_64;
                            local_48 = v20;
                            for (;;) {
                                if (v20 < 0) {
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v7)) + 8, v19, &local_48) != 0) break;
                                    v20 = local_48;
                                } else {
                                    v21 = v7->f0x8_64;
                                    v22 = v20 == v21;
                                    v7->f0x8_64 = v22 ? v20 + ((uint64_t)v19 << 32) : (uint64_t)v21;
                                    v20 = v22 ? v20 : v21;
                                    if (local_48 == (uint64_t)v20) break;
                                    local_48 = v20;
                                }
                            }
                        }
                    }
                } else {
                    v23 = v14;
                    for (;;) {
                        if (((uint32_t)v23 & 0xff0000) == 0) break;
                        v24 = v7->f0x0_32;
                        v25 = (uint32_t)v23 == v24;
                        v7->f0x0_32 = v25 ? (uint32_t)(v23 - 0x10000) : v24;
                        v26 = (uint32_t)v23 != v24;
                        if (v26) {
                            v23 = v25 ? (uint64_t)(uint32_t)v23 : (uint64_t)v24;
                        } else {
                            v27 = v7->f0x10_64;
                            for (;;) {
                                local_48 = v27;
                                for (;;) {
                                    if (v27 > -1) {
                                        v28 = v7->f0x10_64;
                                        v29 = v27 == v28;
                                        v7->f0x10_64 = v29 ? v27 + 4294967296 : v28;
                                        v27 = v29 ? v27 : v28;
                                        if (local_48 == (uint64_t)v27) goto break_b25;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v7)) + 16, 1, &local_48) != 0) goto break_b25;
                                    v27 = local_48;
                                }
                            }
                        }
                    break_b25:
                        if (!v26) break;
                    }
                }
            }
        }
        sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_60)));
    }
    a1->f0x2c_8 = 1;
    return a1->f0x8_64;
}
