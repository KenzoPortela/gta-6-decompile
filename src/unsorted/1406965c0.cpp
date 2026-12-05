#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406965c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14006bd80.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140094f60.h"
#include "unsorted/1400bb520.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14017dc60.h"
#include "unsorted/14027ed50.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/140301860.h"
#include "unsorted/14052bfa0.h"
#include "unsorted/140989c90.h"
#include "unsorted/141589d40.h"
#include "unsorted/1432c8980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450348a0.h"
#include "unsorted/145034960.h"
#include "unsorted/145034ac0.h"
#include "unsorted/14517eba0.h"
#include "unsorted/1453696c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145f29050.h"
#include "unsorted/145f290c0.h"
#include "unsorted/145f29130.h"

uint64_t sub_1406965c0(struct s_1406965c0_0 *a1, uint128_t a2, uint128_t a3, int32_t a4)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v5, v8, v10;
    struct s_1453697b0_0 *v9;
    uint8_t local_78[16];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm7;
    local_48 = xmm6;
    sub_140696700(a1->f0x54_32, ((void *)(a1->f0x58_64)));
    sub_1402b2330(a1, 0);
    if (a4 != -1) {
        v1 = a1->f0x44_8;
        v2 = a4 + 2 < v1 ? v1 : a4;
    } else {
        v2 = a1->f0x44_8;
    }
    v3 = v2 + 4;
    if (v2 == -4) {
        v4 = 0;
    } else {
        __chkstk();
        v4 = (uint64_t)local_78 - ((((uint64_t)v3 << 3) + 15) & 0xfffffffffffffff0);
    }
    *(uint32_u *)&local_78[4] = 0;
    *(uint64_u *)&local_78[8] = v4;
    *(uint32_u *)local_78 = v3;
    sub_140696910(a1, ((struct s_140696910_1 *)(local_78)), a3);
    v5 = *(uint64_u *)&local_78[8];
    v6 = *(uint32_u *)&local_78[4];
    *(uint64_u *)local_68 = v5;
    *(uint32_u *)&local_68[8] = v6;
    sub_140696740(a1, ((struct s_140004ce0_1 *)(local_68)));
    *(uint64_u *)local_58 = v5;
    *(uint32_u *)&local_58[8] = v6;
    sub_140696ff0(a1, ((struct s_140004ce0_1 *)(local_58)), a2);
    sub_140697450(a1);
    v7 = a1->f0x54_32;
    if (v7 == 0) {
        v8 = v7;
    } else {
        v9 = (struct s_1453697b0_0 *)a1->f0x58_64;
        v10 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 5);
        do {
            ((float (*)(FD_ANYARGS))sub_1453697b0)(v9, a1,   &v8);
            v9 = ((struct s_140697a50_32 *)(((char *)((void *)v9)) + 36));
            v10 = v10 - 36;
        } while (v10 != 0);
    }
    return v8;
}

void sub_140696700(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1402b3450_0 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    do {
        v3 = (struct s_1402b3450_0 *)sub_14517ef50(*(uint32_u *)(((char *)(a2)) + v2));
        if (v3 != NULL) {
            sub_1402b3450(v3);
        }
        v2 = v2 + 36;
    } while ((v1 << 2) + (v1 << 5) != v2);
    return;
}

void sub_140696740(struct s_140696740_0 *a1, struct s_140696740_1 *a2)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v7, v8, v11, v14, v15, v16, v18, v19, v20, v22;
    void *v10, *v12, *v13, *v21;
    struct s_140696740_32 *v17;
    uint128_t local_38;

    v1 = a2->f0x8_32;
    v2 = a1->f0x54_32;
    v3 = v1 - 1;
    if (v3 < v2) {
        v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 5);
        v5 = v3;
        for (;;) {
            sub_1402b34b0(((void *)(a1->f0x58_64 + v4)));
            v6 = a1->f0x54_32;
            v5 = v5 + 1;
            if (v5 >= v6) break;
            v4 = v4 + 36;
        }
    } else {
        v6 = v2;
    }
    if ((uint32_t)v6 < v3) {
        if (a1->f0x50_32 >= v3) {
            v7 = v3;
            v8 = a1->f0x58_64;
        } else {
            v8 = sub_144d9c140(4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 5));
            v9 = a1->f0x54_32;
            if (v9 != 0) {
                v10 = (void *)a1->f0x58_64;
                v11 = 0;
                for (;;) {
                    v12 = (void *)(v8 + v11);
                    if (v12 != NULL) {
                        v13 = ((char *)(v10)) + v11;
                        *(uint32_u *)(((char *)(v12)) + 32) = *(uint32_u *)(((char *)(v13)) + 32);
                        *(v256_u *)v12 = *(v256_u *)v13;
                    }
                    v11 = v11 + 36;
                    if (((uint64_t)v9 << 2) + ((uint64_t)v9 << 5) == v11) break;
                }
            }
            v14 = a1->f0x58_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x58_64 = v8;
            a1->f0x50_32 = v3;
            v6 = a1->f0x54_32;
            v7 = v3;
        }
        if ((uint32_t)v6 != v3) {
            v15 = (uint32_t)v6;
            v16 = (v15 << 2) + (v15 << 5);
            v17 = (struct s_140696740_32 *)(v8 + v16);
            v18 = (v7 << 2) + (v7 << 5) - v16;
            do {
                if (v17 != NULL) {
                    v17->f0x0_32 = 0;
                    v17->f0x8_32 = 0xbf800000;
                    v17->f0xc_16 = 0xffff;
                    v17->f0x10_32 = 0xbf800000;
                    v17->f0x14_16 = 0xffff;
                    v17->f0x18_64 = 0x3f8000003f800000;
                    v17->f0x20_32 = 0xbf800000;
                }
                v17 = ((struct s_140696740_32 *)(((char *)((void *)v17)) + 36));
                v18 = v18 - 36;
            } while (v18 != 0);
        }
    }
    a1->f0x54_32 = v3;
    if (v1 != 1) {
        v19 = 0;
        v20 = 0;
        do {
            v21 = (void *)(a1->f0x58_64 + v20);
            v22 = v19 + 1;
            local_38 = *(uint128_u *)(a2->f0x0_64 + (v19 << 3));
            sub_1406968f0(((struct s_1406968f0_0 *)(v21)), ((struct s_140007b80_0 *)(&local_38)));
            v19 = v22;
            v20 = v20 + 36;
        } while (v19 < a1->f0x54_32);
    }
    return;
}

uint64_t sub_1406968f0(struct s_1406968f0_0 *a1, struct s_1406968f0_1 *a2)
{
    uint64_t v1, v2;

    v1 = a2->f0x0_64;
    a1->f0x8_64 = v1;
    v2 = a2->f0x8_64;
    a1->f0x10_64 = v2;
    a1->f0x4_8 = (uint8_t)(v1 >> 32);
    a1->f0x5_8 = (uint8_t)(v2 >> 32) - 1;
    return v1 >> 32;
}

void sub_140696910(struct s_140696910_0 *a1, struct s_140696910_1 *a2, float a3)
{
    uint8_t v1, v3, v34, v38, v42, v46;
    uint64_t v2, v4, v10, v11, v17, v21, v22, v24, v29, v32, v40;
    uint32_t v5, v9, v12, v13, v18, v20, v27, v30, v35, v36, v43, v44;
    struct s_140696910_32 *v6, *v14, *v16, *v19, *v25, *v31, *v33, *v39, *v41;
    float v7, v26;
    void *v8, *v15, *v23, *v28, *v37, *v45;
    uint32_t local_70;

    v1 = a1->f0x44_8;
    if (v1 != 0) {
        if (a3 > 0.0f) {
            v2 = 224;
            v3 = v1;
            v4 = 0;
            for (;;) {
                sub_140696c40(a1, ((struct s_140696c40_1 *)(&local_70)), *(uint64_u *)(a1->f0x48_64 + v2), 0);
                v5 = a2->f0x4_32;
                v6 = (struct s_140696910_32 *)a2->f0x8_64;
                v7 = (1.0f + a3 * 0.1f / (float)(int32_t)(uint32_t)v3) * as_f32(local_70);
                a2->f0x4_32 = v5 + 1;
                v8 = ((char *)((void *)v6)) + ((uint64_t)v5 << 3);
                *(float_u *)v8 = v7;
                *(uint8_t *)(((char *)(v8)) + 4) = 255;
                *(uint8_t *)(((char *)(v8)) + 5) = v4;
                v4 = v4 + 1;
                v9 = a1->f0x44_32;
                if (v4 >= (uint8_t)v9) break;
                v2 = v2 + 288;
                v3 = v9;
            }
        } else {
            v10 = 224;
            v11 = 0;
            do {
                sub_140696c40(a1, ((struct s_140696c40_1 *)(&local_70)), *(uint64_u *)(a1->f0x48_64 + v10), 0);
                v12 = local_70;
                v13 = a2->f0x4_32;
                v14 = (struct s_140696910_32 *)a2->f0x8_64;
                a2->f0x4_32 = v13 + 1;
                v15 = ((char *)((void *)v14)) + ((uint64_t)v13 << 3);
                *(uint32_u *)v15 = v12;
                *(uint8_t *)(((char *)(v15)) + 4) = 255;
                *(uint8_t *)(((char *)(v15)) + 5) = v11;
                v11 = v11 + 1;
                v10 = v10 + 288;
            } while (v11 < a1->f0x44_8);
        }
    }
    v16 = (struct s_140696910_32 *)a2->f0x8_64;
    v17 = a2->f0x4_32;
    sub_140696d10(v16, ((char *)((void *)v16)) + (v17 << 3), v17);
    v18 = a2->f0x4_32;
    v19 = (struct s_140696910_32 *)a2->f0x8_64;
    if (v18 == 0) {
        v20 = 1;
    } else {
        if (!(v19->f0x0_f32 > 0.0f)) {
            v21 = v18;
            goto L_b6;
        }
        v22 = (uint64_t)v18 << 3;
        v23 = ((char *)((void *)v19)) + v22;
        v24 = v22 - 8;
        *(uint64_u *)v23 = *(uint64_u *)(((char *)((void *)v19)) + ((uint64_t)(v18 - 1) << 3));
        memmove(((char *)(v23)) - v24, v19, v24);
        v20 = a2->f0x4_32 + 1;
    }
    a2->f0x4_32 = v20;
    v19->f0x0_32 = 0;
    v19->f0x4_16 = 0xffff;
    v21 = a2->f0x4_32;
L_b6:
    if ((uint32_t)v21 != 1) {
        v25 = (struct s_140696910_32 *)a2->f0x8_64;
        v26 = a1->f0xa0_f32;
        if (!(v26 > *(float_u *)(((char *)((void *)v25)) + ((uint64_t)(uint32_t)(v21 - 1) << 3)))) goto L_b9;
        v27 = as_u32(v26);
    } else {
        v27 = a1->f0xa0_32;
        v25 = (struct s_140696910_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = v21 + 1;
    v28 = ((char *)((void *)v25)) + ((uint64_t)(uint32_t)v21 << 3);
    *(uint32_u *)v28 = v27;
    *(uint16_u *)(((char *)(v28)) + 4) = 0xffff;
    v21 = a2->f0x4_32;
    v25 = (struct s_140696910_32 *)a2->f0x8_64;
L_b9:
    if ((uint32_t)v21 == 0) {
        return;
    }
    v29 = (uint32_t)v21;
    v30 = 254 - (uint32_t)v21;
    if (a3 > 0.0f) {
        v31 = NULL;
        v32 = 0;
        v33 = v25;
        do {
            if (v31 == NULL) {
                v34 = 0;
            } else {
                v35 = f32_to_i64_trunc(a3 * 0.5f * (float)(int64_t)(uint64_t)v30);
                v36 = v30 < v35 ? v30 : v35;
                v34 = (uint8_t)v36 + *(uint8_t *)&v31->f0x4_16 + 1;
                v30 = v30 - v36;
            }
            v37 = ((char *)((void *)v25)) + v32;
            *(uint8_t *)(((char *)(v37)) + 4) = v34;
            v38 = *(uint8_t *)(((char *)(v37)) + 5);
            if (v38 != 255) {
                *(uint64_u *)(a1->f0x48_64 + ((uint32_t)((uint64_t)v38 * 9) << 5) + 248) = *(uint64_u *)v37;
            }
            v32 = v32 + 8;
            v31 = v33;
            v33 = ((struct s_140696910_32 *)(((char *)((void *)v33)) + 8));
        } while (v29 << 3 != v32);
    } else {
        v39 = NULL;
        v40 = 0;
        v41 = v25;
        do {
            if (v39 == NULL) {
                v42 = 0;
            } else {
                v43 = f32_to_i64_trunc((*(float_u *)(((char *)((void *)v25)) + v40) - v39->f0x0_f32) / a1->f0xac_f32);
                v44 = v30 < v43 ? v30 : v43;
                v42 = (uint8_t)v44 + *(uint8_t *)&v39->f0x4_16 + 1;
                v30 = v30 - v44;
            }
            v45 = ((char *)((void *)v25)) + v40;
            *(uint8_t *)(((char *)(v45)) + 4) = v42;
            v46 = *(uint8_t *)(((char *)(v45)) + 5);
            if (v46 != 255) {
                *(uint64_u *)(a1->f0x48_64 + ((uint32_t)((uint64_t)v46 * 9) << 5) + 248) = *(uint64_u *)v45;
            }
            v40 = v40 + 8;
            v39 = v41;
            v41 = ((struct s_140696910_32 *)(((char *)((void *)v41)) + 8));
        } while (v29 << 3 != v40);
    }
    return;
}

uint64_t sub_140696c40(struct s_140696c40_0 *a1, struct s_140696c40_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140696c40_32 *v1;
    uint32_t v2, v5;
    float v3, v4, v6;

    a2->f0x0_64 = 0;
    v1 = (struct s_140696c40_32 *)(a3 >> 32);
    if ((uint8_t)(a3 >> 48) != 2) {
        if ((uint8_t)(a3 >> 48) != 1) {
            if ((uint8_t)(a3 >> 48) != 3) {
                return (uint64_t)v1;
            }
            v1 = (struct s_140696c40_32 *)sub_14158bcf0(a1->f0x44_32, ((void *)(a1->f0x48_64)), ((uint32_t)a3 | ((uint64_t)!((a3 >> 56) & 1) << 32)) + 0x100000000);
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v2 = v1->f0xf8_32;
            a2->f0x0_32 = v2;
            a4 = (uint32_t)a4;
            v1 = (struct s_140696c40_32 *)(uint64_t)v2;
        } else {
            if ((uint16_t)(a3 >> 32) == (uint16_t)a4) {
                v3 = as_f32((uint32_t)a3);
            } else {
                v3 = 1.0f - as_f32((uint32_t)a3);
            }
            v4 = v3 * a1->f0xa0_f32;
            a2->f0x0_32 = as_u32(v4);
        }
    } else if ((uint16_t)(a3 >> 32) == (uint16_t)a4) {
        v5 = a3;
        a2->f0x0_32 = v5;
    } else {
        v6 = a1->f0xa0_f32 - as_f32((uint32_t)a3);
        a2->f0x0_32 = as_u32(v6);
    }
    a2->f0x4_16 = a4;
    a2->f0x6_8 = 2;
    return (uint64_t)v1;
}

void sub_140696d10(struct s_140696d10_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v9, v15, v17, v23, v28;
    void *v2, *v3, *v12, *v14, *v22, *v25;
    struct s_140696d10_0 *v4, *v26, *v27, *v29, *v30;
    int64_t v6, v7, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1432c8980(((struct s_140095400_0 *)(local_58)), a1, a2);
                v3 = *(ptr_u *)local_58;
                v4 = ((struct s_140696910_32 *)(*(ptr_u *)&local_58[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_140696d10(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140696d10(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 4;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = ((char *)((void *)a1)) + (v11 << 4);
                    if (*(float_u *)(((char *)(v12)) + 8) > *(float_u *)(((char *)(v12)) + 16)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v11 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (v10 >= v7) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = ((char *)((void *)a1)) + (v13 << 3);
                    if (!(as_f32((uint32_t)v9) > *(float_u *)v14)) break;
                    *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3)) = *(uint64_u *)v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b31;
                    }
                    v10 = v13;
                }
            }
        continue_b31:
            *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 8;
            v15 = *(uint64_u *)a2;
            *(uint64_u *)a2 = a1->f0x0_64;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 3;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = ((char *)((void *)a1)) + (v21 << 4);
                    if (*(float_u *)(((char *)(v22)) + 8) > *(float_u *)(((char *)(v22)) + 16)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v21 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v17 << 3) - 8);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b50;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = ((char *)((void *)a1)) + (v24 << 3);
                if (!(as_f32((uint32_t)v15) > *(float_u *)v25)) break;
                *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3)) = *(uint64_u *)v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b50:
            *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3)) = v15;
        } while (v16 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v26 = a1;
    v27 = ((struct s_140696910_32 *)(((char *)((void *)a1)) + 8));
    for (;;) {
        v28 = v26->f0x8_64;
        if (a1->f0x0_f32 > as_f32((uint32_t)v28)) {
            sub_140301860(a1, v27, ((char *)((void *)v26)) + 16);
            v29 = a1;
        } else {
            if (!(*(float_u *)(((char *)((void *)v27)) - 8) > as_f32((uint32_t)v28))) {
                v29 = v27;
                goto continue_b6;
            }
            v30 = v27;
            for (;;) {
                v29 = ((struct s_140696910_32 *)(((char *)((void *)v30)) - 8));
                v30->f0x0_64 = v29->f0x0_64;
                if (!(*(float_u *)(((char *)((void *)v30)) - 16) > as_f32((uint32_t)v28))) break;
                v30 = v29;
            }
        }
    continue_b6:
        v29->f0x0_64 = v28;
        if ((void *)&v27->f0x8_64 == a2) {
            return;
        }
        v26 = v27;
        v27 = ((struct s_140696910_32 *)(((char *)((void *)v27)) + 8));
    }
}

void sub_140696ff0(struct s_140696ff0_0 *a1, struct s_140696ff0_1 *a2, float a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    void *r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v5, v9, v11, v22, v31, v39;
    bool v2;
    uint64_t v3, v4, v10, v14, v15, v24, v29, v32, v34, v40;
    void *v6, *v8, *v12, *v25, *v26, *v27, *v28;
    uint8_t v7, v13, v17, v18, v19, v48;
    float v16, v20, v30, v33, v35, v36, v37, v38, v46, v47;
    uint128_t v21, v41, v42, v43, v44, v45;
    struct s_145f29130_0 *v23;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = (uint64_t)r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = a1->f0x14_32;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
        v4 = 0;
    } else {
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        __chkstk();
        v3 = (uint64_t)local_d8 - v4;
    }
    memcpy(((void *)(v3)), ((void *)(a1->f0x18_64)), v4);
    a1->f0x14_32 = 0;
    v5 = a2->f0x8_32;
    v6 = (void *)a2->f0x0_64;
    v7 = *(uint8_t *)(((char *)(v6)) + ((uint64_t)(v5 - 1) << 3) + 4) + 1;
    if (a1->f0x10_32 < v7) {
        v8 = (void *)sub_144d9c140(16, (uint64_t)((uint32_t)v7 << 4) * 5);
        v9 = a1->f0x14_32;
        if (v9 != 0) {
            memcpy(v8, ((void *)(a1->f0x18_64)), ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6));
            r12 = v8;
        }
        v10 = a1->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
            r12 = v8;
        }
        a1->f0x18_64 = (uint64_t)v8;
        a1->f0x10_32 = v7;
        v11 = a2->f0x8_32;
        v6 = (void *)a2->f0x0_64;
    } else {
        v11 = v5;
    }
    if (v11 == 0) {
        return;
    }
    *(ptr_u *)&local_d8[8] = ((char *)((void *)a1)) + 16;
    *(ptr_u *)local_d8 = ((char *)(v6)) + ((uint64_t)v11 << 3);
    v12 = NULL;
    v13 = v7;
    v14 = (r13 & 0xffffffffffffff00) | 1;
    do {
        if (v12 == NULL) {
            *(uint32_u *)&local_d8[28] = 0xffffffff;
            v15 = ((uint64_t)r12 & 0xffffffffffffff00) | 255;
            v16 = 0.0f;
        } else {
            v16 = *(float_u *)v12;
            v17 = *(uint8_t *)(((char *)(v12)) + 4);
            *(uint32_u *)&local_d8[28] = v17;
            v15 = ((uint64_t)r12 & 0xffffffffffffff00) | v17;
        }
        v18 = *(uint8_t *)(((char *)(v6)) + 4);
        v19 = (uint8_t)v15 + 1;
        r12 = (void *)((v15 & 0xffffffffffffff00) | v19);
        if (v19 > v18) {
            v12 = v6;
            goto continue_b29;
        }
        v20 = 1.0f / (float)(int32_t)(v18 - *(uint32_u *)&local_d8[28]);
        do {
            if ((uint8_t)(uint64_t)r12 == v18) {
                v13 = *(uint8_t *)(((char *)(v6)) + 5) != 255;
                v21 = *(uint32_u *)v6;
            } else {
                v13 = 0;
                v21 = (uint128_t)as_u32(f32_fma(v20, (*(float_u *)v6 - v16) * (float)(int32_t)((uint8_t)(uint64_t)r12 - *(uint32_u *)&local_d8[28]), v16));
            }
            v22 = a1->f0x14_32;
            if (v22 == a1->f0x10_32) {
                v23 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_d8[8]));
                *(ptr_u *)&local_d8[16] = v6;
                sub_145f29130(v23, (v22 > 1 ? v22 >> 1 : 1) + v22);
                v24 = a1->f0x14_32;
                v6 = *(ptr_u *)&local_d8[16];
            } else {
                v24 = v22;
            }
            v25 = (void *)a1->f0x18_64;
            a1->f0x14_32 = v24 + 1;
            v26 = ((char *)(v25)) + (uint64_t)(uint32_t)v24 * 80;
            v27 = ((char *)(v26)) + 32;
            *(v256_u *)v27 = v256(0, 0, 0, 0);
            *(v256_u *)v26 = v256(0, 0, 0, 0);
            *(uint8_t *)(((char *)(v26)) + 64) = v13;
            *(uint8_t *)(((char *)(v26)) + 65) = (uint8_t)(uint64_t)r12;
            v28 = ((char *)(v26)) + 68;
            *(uint32_u *)v28 = 0xc61c4000;
            *(uint32_u *)(((char *)(v26)) + 76) = v21;
            if (v13 != 0) {
                sub_14517ece0(a1, ((struct s_1400aff80_0 *)(((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v6)) + 5) * 9) << 5) + a1->f0x48_64)));
                v13 = (uint8_t)(uint64_t)v6;
            } else {
                if (v2) goto continue_b24;
                v29 = (uint8_t)v14;
                if (v1 > (uint8_t)v14) {
                    v30 = as_f32((uint32_t)v21) + a3;
                    v31 = (v14 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v14 + 1);
                    while (v30 >= *(float_u *)(v3 + ((uint32_t)(v29 * 5) << 4) + 76)) {
                        v14 = v31;
                        v29 = (uint8_t)v31;
                        if (v1 <= (uint8_t)v31) break;
                        v31 = v31 + 1;
                    }
                }
                v32 = v3 + (uint64_t)(uint32_t)(v29 - 1) * 80;
                v33 = *(float_u *)(v32 + 76);
                v34 = v1 == (uint32_t)v29 ? v32 : ((uint32_t)((uint64_t)(uint8_t)v14 * 5) << 4) + v3;
                v35 = *(float_u *)(v34 + 76) - v33;
                if (v35 != 0.0f) {
                    v36 = as_f32((uint32_t)v21) + (a3 - v33);
                    v37 = as_f32((uint32_t)(~insert128(v21, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v35, v36))));
                    v38 = v37 / v35;
                    v39 = as_u32(v38);
                    if (!(0.5f > v38)) {
                        v40 = v34;
                    } else {
                        v40 = v32;
                    }
                } else {
                    v40 = v32;
                    v39 = 0;
                }
                *(uint128_t *)(((char *)(v26)) + 48) = *(uint128_t *)(v40 + 48);
                v41 = v39;
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v43 = *(uint128_t *)v32;
                *(uint128_t *)v26 = v_fmuladd32x4(v42, v_fsub32x4(*(uint128_t *)v34, v43), v43);
                v44 = *(uint128_t *)(v32 + 16);
                *(uint128_t *)(((char *)(v26)) + 16) = v_fmuladd32x4(v42, v_fsub32x4(*(uint128_t *)(v34 + 16), v44), v44);
                v45 = *(uint128_t *)(v32 + 32);
                *(uint128_t *)v27 = v_fmuladd32x4(v42, v_fsub32x4(*(uint128_t *)(v34 + 32), v45), v45);
                v46 = *(float_u *)(v32 + 68);
                *(float_u *)v28 = f32_fma(as_f32(v39), *(float_u *)(v34 + 68) - v46, v46);
                v47 = *(float_u *)(v32 + 72);
                *(float_u *)(((char *)(v26)) + 72) = f32_fma(as_f32(v39), *(float_u *)(v34 + 72) - v47, v47);
            }
        continue_b24:
            v48 = (uint8_t)(uint64_t)r12 + 1;
            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | v48);
        } while (v48 <= v18);
        v12 = v6;
    continue_b29:
        v6 = ((char *)(v12)) + 8;
    } while ((uint64_t)v6 != *(uint64_u *)local_d8);
    return;
}

void sub_140697450(struct s_140697450_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r11;
    uint32_t v1, v2, v17, v21, v33, v34, v40, v42, v51, v54, v55, v59;
    uint8_t v3, v5, v14, v16, v22, v43, v52, v53;
    struct s_140697450_34 *v4;
    void *v6, *v7, *v12, *v15, *v32, *v45, *v47, *v56, *v57, *v60;
    uint64_t v8, v9, v11, v25, v26, v27, v28, v29, v30, v35, v36, v37, v38, v39, v44, v46, v49, v50, v58;
    float v10, v13, v41;
    struct s_140697450_35 *v18;
    struct s_140697450_42 *v19;
    uint16_t v20, v24;
    struct s_140697450_38 *v23;
    struct s_140697450_39 *v31;
    struct class_14667b290 *v48;
    v256_t v61;
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a1->f0x164_32;
    v2 = a1->f0x14_32;
    *(ptr_u *)&local_c8[40] = a1;
    if (v1 != 0) {
        v3 = *(uint8_t *)(*(uint64_u *)&local_c8[40] + 52);
        if (v3 != 0) {
            v4 = ((struct s_140697450_34 *)(*(ptr_u *)&local_c8[40]));
            v5 = v2 - 2;
            v6 = (void *)v4->f0x38_64;
            v7 = (void *)v4->f0x168_64;
            v8 = v4->f0x18_64 + 76;
            v9 = 0;
            v10 = 0.0f;
            v11 = (r11 & 0xffffffffffffff00) | 1;
            do {
                v12 = ((char *)(v6)) + (v9 << 3);
                v13 = *(float_u *)v12;
                v14 = *(uint8_t *)(((char *)(v12)) + 7);
                if (v14 == 255) goto continue_b4;
                if ((uint8_t)v11 < (uint8_t)v2) {
                    v11 = (uint8_t)v11;
                    v15 = (void *)(((uint32_t)(v11 * 5) << 4) + v8);
                    while (f32_fma(v13, 0.5f, v10) > *(float_u *)v15) {
                        v11 = v11 + 1;
                        if ((uint8_t)v2 == v11) {
                            v11 = v2;
                            break;
                        }
                        v15 = ((char *)(v15)) + 80;
                    }
                }
                v16 = v11 - 1;
                v17 = v16 >= v5 ? (uint32_t)v5 : (uint32_t)v16;
                *(uint8_t *)(((char *)(v7)) + ((uint32_t)v14 << 6) + 60) = v17;
                rbx = v17;
            continue_b4:
                v9 = v9 + 1;
                v10 = v13 + v10;
            } while (v9 != v3);
        }
    }
    v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
    if (*(uint32_u *)(v18->f0xb0_64 + 16) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
        v19 = ((struct s_140697450_42 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_c8 = 0;
        v20 = v19->f0x1382_16;
        *(uint8_t *)&local_c8[8] = v20 == 0;
        if (v20 != 0) {
            v21 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            *(ptr_u *)local_c8 = (void *)&g_14a95de00;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
            v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
            v21 = 0;
        }
    } else {
        *(uint64_u *)local_c8 = 0;
        *(uint8_t *)&local_c8[8] = 0;
        v21 = (rbx & 0xffffffffffffff00) | 1;
    }
    v22 = (uint8_t)v2 - 1;
    v23 = ((struct s_14002eb40_35 *)(*(ptr_u *)(*(uint64_u *)(v18->f0xb0_64 + 8) + 32)));
    v24 = v23->f0x9a_16;
    if (v24 == 0) {
        v25 = 0;
        v26 = (uint64_t)local_d8;
        v27 = 0;
        v28 = 0;
    } else {
        __chkstk();
        v26 = (uint64_t)local_d8 - ((uint32_t)(((uint64_t)v24 << 3) + 15) & 0xfffffff0);
        v29 = 0;
        do {
            v30 = v29 << 3;
            v31 = ((struct s_14006bd80_33 *)(*(ptr_u *)(v23->f0x70_64 + v30)));
            v28 = v29 + 1;
            v31->f0x3c_32 = v31->f0x3c_32 + 1;
            *(ptr_u *)(v26 + v30) = v31;
            *(uint8_t *)(v26 - 16) = 1;
            sub_1450349c0(v23, v29, 0, 1, __unset(stack_28));
            v25 = v23->f0x9a_16;
            v29 = v28;
        } while (v29 < v25);
        v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
        v27 = v26;
    }
    if ((uint16_t)v25 < (uint16_t)v22) {
        sub_1450348a0(v23);
        sub_145034ac0(v23, v22, 0, 0);
        v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
    }
    v23->f0x9a_16 = v22;
    v18->f0x34_32 = 0;
    *(uint64_u *)&local_c8[32] = v22;
    if (v18->f0x30_32 < v22) {
        v32 = (void *)sub_144d9c140(4, (uint64_t)v22 << 3);
        v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
        v33 = v18->f0x34_32;
        if (v33 != 0) {
            memcpy(v32, ((void *)(v18->f0x38_64)), (uint64_t)v33 << 3);
            v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
            v34 = *(uint64_u *)&local_c8[32];
        } else {
            v34 = v22;
        }
        v35 = v18->f0x38_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
            v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
            v34 = *(uint64_u *)&local_c8[32];
        }
        v18->f0x38_64 = (uint64_t)v32;
        v18->f0x30_32 = v34;
    }
    *(uint64_u *)&local_c8[16] = v27;
    *(uint32_u *)&local_c8[28] = v21;
    if ((uint8_t)v2 != 1) {
        *(ptr_u *)&local_d8[8] = ((char *)((void *)v18)) + 48;
        v36 = 156;
        v37 = 0;
        v38 = 48;
        do {
            v39 = v18->f0x18_64 + v36;
            v40 = *(uint32_u *)(v39 - 92);
            v41 = *(float_u *)v39 - *(float_u *)(v39 - 80);
            v42 = v18->f0x34_32;
            v43 = *(uint8_t *)(v39 - 12) == 0 ? v40 : (uint32_t)(uint8_t)(v40 + 2);
            if (v42 == v18->f0x30_32) {
                sub_145f29050(((struct s_140003fc0_0 *)(*(uint64_u *)&local_d8[8])), (v42 > 1 ? v42 >> 1 : 1) + v42);
                v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
                v44 = v18->f0x34_32;
            } else {
                v44 = v42;
            }
            v45 = (void *)v18->f0x38_64;
            v46 = v37 + 1;
            v18->f0x34_32 = v44 + 1;
            v47 = ((char *)(v45)) + ((uint64_t)(uint32_t)v44 << 3);
            *(float_u *)v47 = v41;
            *(uint8_t *)(((char *)(v47)) + 4) = v37;
            *(uint8_t *)(((char *)(v47)) + 5) = v46;
            *(uint8_t *)(((char *)(v47)) + 6) = v43;
            *(uint8_t *)(((char *)(v47)) + 7) = 255;
            if ((uint32_t)v28 == 0) {
                v48 = (struct class_14667b290 *)sub_144f97130(128);
                if (v48 != NULL) {
                    ((struct class_14667b290 *)(v48))->ctor();
                }
                sub_14517f870(v48, *(uint32_u *)(*(uint64_u *)&local_c8[40] + 196), 0.0);
                v48->vt->vf12(v48, *(uint64_u *)&g_149e44ea8, 0xffffffff);
                v28 = 0;
            } else {
                v28 = (uint32_t)v28 - 1;
                v48 = ((struct class_14667b290 *)(*(ptr_u *)(*(uint64_u *)&local_c8[16] + (v28 << 3))));
            }
            *(uint8_t *)(v26 - 16) = 1;
            sub_1450349c0(v23, (uint16_t)v37, ((struct s_14002eb40_35 *)(v48)), 1, __unset(stack_28));
            v49 = v23->f0x78_64 + v38;
            *(uint64_u *)(v49 - 48) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)(v49 - 48))) + 8) = 0;
            *(uint64_u *)(v49 - 32) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)(v49 - 32))) + 8) = 0;
            *(uint64_u *)(v49 - 16) = 0;
            *(uint64_u *)(((char *)((void *)(v49 - 16))) + 8) = 0x3f800000;
            *(uint128_t *)v49 = 0;
            v23->f0x9c_8 = v23->f0x9c_8 | 4;
            sub_14017dc60(((struct s_14002eb40_35 *)(v48)), 1);
            v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
            v36 = v36 + 80;
            v37 = v46;
            v38 = v38 + 64;
        } while (v37 != *(uint64_u *)&local_c8[32]);
    }
    if ((uint32_t)v28 != 0) {
        v50 = 0;
        for (;;) {
            sub_14017dc60(((struct s_14002eb40_35 *)(*(uint64_u *)(*(uint64_u *)&local_c8[16] + v50))), 1);
            v50 = v50 + 8;
            if ((uint64_t)(uint32_t)v28 << 3 == v50) {
                v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
                break;
            }
        }
    }
    v51 = v18->f0x164_32;
    v52 = *(uint32_u *)&local_c8[28];
    if (v51 != 0) {
        v53 = 0;
        v54 = v51;
        v55 = 0;
        do {
            v56 = (void *)v18->f0x168_64;
            v57 = ((char *)(v56)) + ((uint32_t)v53 << 6);
            v58 = v18->f0x38_64 + ((uint64_t)*(uint8_t *)(((char *)(v57)) + 60) << 3) + 7;
            if (*(uint8_t *)v58 != 255) {
                v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
                v59 = v54 - 1;
                if (v59 != v55) {
                    v60 = ((char *)(v56)) + ((uint64_t)v59 << 6);
                    v61 = *(v256_u *)v60;
                    *(v256_u *)(((char *)(v57)) + 32) = *(v256_u *)(((char *)(v60)) + 32);
                    *(v256_u *)v57 = v61;
                    v55 = v18->f0x164_32 - 1;
                }
                v18->f0x164_32 = v55;
                v54 = v55;
            } else {
                *(uint8_t *)v58 = v53;
                v53 = v53 + 1;
                v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
            }
            v55 = v53;
        } while (v54 > v53);
    }
    if (v52 == 0) {
        sub_14098cf70(local_c8);
        v18 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_c8[40]));
    }
    sub_140697a50(v18);
    sub_14517efb0(v18);
    return;
}

uint64_t sub_140697a50(struct s_140697a50_0 *a1)
{
    uint64_t r15;
    uint32_t v1, v3, v13, v15, v16, v22, v24, v26, v35, v40, v45;
    void *v2, *v20, *v21, *v23, *v38, *v39, *v43, *v44;
    uint64_t v4, v5, v6, v8, v14, v18, v25, v29, v32, v34, v37, v42;
    float v7, v9, v11, v19;
    uint128_t v10, v12, v36, v41;
    uint8_t v17, v30, v31, v33;
    struct s_140697a50_32 *v27, *v28;

    a1->f0x24_32 = 0;
    if (a1->f0xd4_f32 >= 0.0f) {
        if (a1->f0xd8_f32 >= 0.0f) {
            v1 = a1->f0x34_8;
            if (a1->f0x20_32 < v1) {
                v2 = (void *)sub_144d9c140(4, v1 << 4);
                v3 = a1->f0x24_32;
                if (v3 != 0) {
                    memcpy(v2, ((void *)(a1->f0x28_64)), (uint64_t)v3 << 4);
                }
                v4 = a1->f0x28_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                a1->f0x28_64 = (uint64_t)v2;
                a1->f0x20_32 = v1;
            }
            if (a1->f0x14_8 >= 3) {
                v5 = 2;
                v6 = 28;
                do {
                    v7 = 0.017453292f * a1->f0xd4_f32;
                    v8 = a1->f0x38_64 + (v5 << 3);
                    v9 = *(float_u *)(v8 - 8);
                    v10 = cosf(v7);
                    v11 = f32_fma(v9, as_f32((uint32_t)v10), *(float_u *)(v8 - 16));
                    v12 = sinf(v7);
                    v13 = a1->f0xd8_32;
                    v14 = a1->f0x18_64 + (v6 << 3);
                    v15 = *(uint32_u *)(v14 - 160);
                    v16 = a1->f0x24_32;
                    v17 = *(uint8_t *)v14 == 0 ? v15 : (uint32_t)(uint8_t)(v15 + 2);
                    if (v16 == a1->f0x20_32) {
                        sub_145f290c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), (v16 > 1 ? v16 >> 1 : 1) + v16);
                        v18 = a1->f0x24_32;
                    } else {
                        v18 = v16;
                    }
                    v19 = v9 * as_f32((uint32_t)v12);
                    v20 = (void *)a1->f0x28_64;
                    a1->f0x24_32 = v18 + 1;
                    v21 = ((char *)(v20)) + ((uint64_t)(uint32_t)v18 << 4);
                    *(float_u *)v21 = f32_sqrt(f32_fma(v11, v11, v19 * v19));
                    *(uint8_t *)(((char *)(v21)) + 4) = v5 - 2;
                    *(uint8_t *)(((char *)(v21)) + 5) = v5;
                    *(uint8_t *)(((char *)(v21)) + 6) = v17;
                    *(uint8_t *)(((char *)(v21)) + 7) = 255;
                    *(uint32_u *)(((char *)(v21)) + 8) = v13;
                    *(uint32_u *)(((char *)(v21)) + 12) = 0;
                    v5 = v5 + 1;
                    v6 = v6 + 10;
                } while (v5 < a1->f0x14_8);
            }
        }
    }
    v22 = ((uint32_t)(uint8_t)a1->f0x14_32 << 1) + a1->f0x24_32;
    if (a1->f0x20_32 < v22) {
        v23 = (void *)sub_144d9c140(4, (uint64_t)v22 << 4);
        v24 = a1->f0x24_32;
        if (v24 != 0) {
            memcpy(v23, ((void *)(a1->f0x28_64)), (uint64_t)v24 << 4);
        }
        v25 = a1->f0x28_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        a1->f0x28_64 = (uint64_t)v23;
        a1->f0x20_32 = v22;
    }
    v26 = a1->f0x54_32;
    if (v26 == 0) {
        return v26;
    }
    v27 = (struct s_140697a50_32 *)a1->f0x58_64;
    v28 = v27;
    v29 = (uint64_t)v26 * 9;
    do {
        if (v28->f0xd_8 != 255 && v28->f0x15_8 != 255) goto continue_b16;
        v30 = v28->f0xc_8;
        r15 = (r15 & 0xffffffffffffff00) | v30;
        v31 = v28->f0x14_8;
        if (v30 > v31) goto continue_b16;
        v32 = 0;
        do {
            v33 = r15 + v32;
            v34 = a1->f0x18_64 + ((uint32_t)((uint64_t)v33 * 5) << 4);
            if (*(uint8_t *)(v34 + 64) != 0) goto continue_b15;
            if ((uint8_t)v32 != 0) {
                v35 = a1->f0x24_32;
                v36 = (uint128_t)as_u32(*(float_u *)(v34 + 76) - v28->f0x8_f32);
                if (v35 == a1->f0x20_32) {
                    sub_145f290c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), (v35 > 1 ? v35 >> 1 : 1) + v35);
                    v37 = a1->f0x24_32;
                } else {
                    v37 = v35;
                }
                v38 = (void *)a1->f0x28_64;
                a1->f0x24_32 = v37 + 1;
                v39 = ((char *)(v38)) + ((uint64_t)(uint32_t)v37 << 4);
                *(uint32_u *)v39 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                *(uint8_t *)(((char *)(v39)) + 4) = v33;
                *(uint8_t *)(((char *)(v39)) + 5) = v30;
                *(uint16_u *)(((char *)(v39)) + 6) = 0xff02;
                *(uint64_u *)(((char *)(v39)) + 8) = 0x3f00000000000000;
            }
            if ((uint8_t)(v30 - v31 + (uint8_t)v32) == 0) goto continue_b15;
            v40 = a1->f0x24_32;
            v41 = (uint128_t)as_u32(*(float_u *)(v34 + 76) - v28->f0x10_f32);
            if (v40 == a1->f0x20_32) {
                sub_145f290c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), (v40 > 1 ? v40 >> 1 : 1) + v40);
                v42 = a1->f0x24_32;
            } else {
                v42 = v40;
            }
            v43 = (void *)a1->f0x28_64;
            a1->f0x24_32 = v42 + 1;
            v44 = ((char *)(v43)) + ((uint64_t)(uint32_t)v42 << 4);
            *(uint32_u *)v44 = v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint8_t *)(((char *)(v44)) + 4) = v33;
            *(uint8_t *)(((char *)(v44)) + 5) = v31;
            *(uint16_u *)(((char *)(v44)) + 6) = 0xff02;
            *(uint64_u *)(((char *)(v44)) + 8) = 0x3f00000000000000;
        continue_b15:
            v32 = (v32 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v32 + 1);
            v45 = r15 + v32;
        } while ((uint8_t)v45 <= v31);
        v29 = v45;
    continue_b16:
        v28 = ((struct s_140697a50_32 *)(((char *)((void *)v28)) + 36));
    } while ((uint64_t)v28 != (uint64_t)v27 + (uint64_t)v26 * 36);
    return v29;
}
