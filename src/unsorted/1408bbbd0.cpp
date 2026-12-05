#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408bbbd0.h"
#include "unsorted/140013790.h"
#include "unsorted/140013840.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140034db0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/1414d23f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd5810.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144faf710.h"

void sub_1408bbbd0(struct s_1408bbbd0_0 *a1)
{
    uint32_t v1, v6, v16, v17, v18, v23;
    uint64_t v2, v7, v11, v19, v22, v24, v27, v28;
    void *v3, *v10, *v13, *v20, *v21, *v25, *v26;
    struct s_1408bbbd0_0 *v4, *v9;
    struct s_1408bbbd0_32 *v5, *v8, *v12;
    struct s_1408bbbd0_33 *v14;
    struct s_1408bbbd0_34 *v15;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0xc44_32;
    local_60 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = (uint64_t)a1 + (uint64_t)v1 * 1056 + 3152;
        local_58 = v2;
        v3 = ((char *)((void *)a1)) + 3152;
        v4 = a1;
        v5 = ((struct class_14669e990 *)(((char *)((void *)a1)) + 3192));
        do {
            v6 = *(uint32_u *)v3;
            if (v6 == 0) goto continue_b10;
            v7 = (uint64_t)v3 + (uint64_t)v6 * 1040 + 16;
            local_50 = v7;
            local_48 = (uint64_t)v5;
            v8 = v5;
            v9 = v4;
            v10 = ((char *)(v3)) + 16;
            do {
                v11 = 3168;
                v12 = v8;
                do {
                    v13 = ((char *)((void *)v9)) + v11;
                    if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b6;
                    *(uint8_t *)v13 = 128;
                    v12->f0x0_64 = (uint64_t)&g_14669e990;
                    ((struct class_14669e990 *)((struct class_14669e990 *)v12))->vf3();
                    v12->f0x0_64 = (uint64_t)&g_14669e9b0;
                    v14 = (struct s_1408bbbd0_33 *)v12->f0x28_64;
                    if (v14 != NULL) {
                        v15 = (struct s_1408bbbd0_34 *)v14->f0x18_64;
                        local_68 = (uint64_t)v15;
                        v16 = v14->f0x10_32;
                        v14->f0x10_32 = v16 - 1;
                        if (v16 == 1) {
                            VCALL(v14, 0)(v14, 1);
                        }
                        if (v15 != NULL) {
                            v17 = v15->f0x10_32;
                            v15->f0x10_32 = v17 - 1;
                            if (v17 == 1) {
                                VCALL(v15, 0)(v15, 1);
                            }
                        }
                    }
                    v12->f0x0_64 = (uint64_t)&g_146209118;
                    sub_144faf870(((struct class_146209118 *)(v12)));
                continue_b6:
                    v11 = v11 + 1;
                    v12 = ((struct class_14669e990 *)(((char *)((void *)v12)) + 64));
                } while (v11 != 3184);
                v10 = ((char *)(v10)) + 1040;
                v8 = ((struct class_14669e990 *)(((char *)((void *)v8)) + 1040));
                v9 = ((struct s_1408bbbd0_0 *)(((char *)((void *)v9)) + 1040));
            } while ((uint64_t)v10 != v7);
        continue_b10:
            *(uint64_u *)v3 = 1;
            v3 = ((char *)(v3)) + 1056;
            v4 = ((struct s_1408bbbd0_0 *)(((char *)((void *)v4)) + 1056));
            v5 = ((struct class_14669e990 *)(((char *)((void *)v5)) + 1056));
        } while ((uint64_t)v3 != v2);
    }
    a1->f0xc40_64 = 4;
    v18 = a1->f0xbfc_32;
    if (v18 != 0) {
        v19 = 0;
        do {
            v20 = ((char *)((void *)a1)) + v19;
            *(uint32_u *)(((char *)(v20)) + 3076) = 0;
            v21 = ((char *)(v20)) + 3080;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(((char *)(v20)) + 3072) = 0;
            *(uint64_u *)v21 = 0;
            v19 = v19 + 16;
        } while ((uint64_t)v18 << 4 != v19);
    }
    a1->f0xbf8_64 = 4;
    v23 = a1->f0xbb4_32;
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = ((char *)((void *)a1)) + v24;
            *(uint32_u *)(((char *)(v25)) + 3004) = 0;
            v26 = ((char *)(v25)) + 3008;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(((char *)(v25)) + 3000) = 0;
            *(uint64_u *)v26 = 0;
            v24 = v24 + 16;
        } while ((uint64_t)v23 << 4 != v24);
    }
    a1->f0xbb0_64 = 4;
    if (a1->f0xbaa_16 != 0) {
        v28 = a1->f0xba0_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    a1->f0xaf0_64 = 4;
    sub_1408bbea0(((struct s_1408bbea0_0 *)(a1))); return;
}

void class_14669e990::vf3()
{
    struct s_1408bbe30_32 *v1;
    struct s_1408bbe30_33 *v2;
    uint32_t v3, v4;

    sub_144dd5ae0(((void *)(this->f0x30_64)));
    this->f0x30_64 = 0;
    this->f0x20_64 = 0;
    v1 = (struct s_1408bbe30_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1408bbe30_33 *)v1->f0x18_64;
    v3 = v1->f0x10_32;
    v1->f0x10_32 = v3 - 1;
    if (v3 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v2 != NULL) {
        v4 = v2->f0x10_32;
        v2->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    this->f0x28_64 = 0;
    return;
}

void sub_1408bbea0(struct s_1408bbea0_0 *a1)
{
    void *v1, *v10, *v13, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40;
    uint32_t v2, v6, v16, v17, v18, v21, v22;
    uint64_t v3, v4, v5, v7, v11, v19, v23;
    struct s_1408bbea0_32 *v8, *v12;
    struct s_1408bbea0_0 *v9;
    struct s_1408bbea0_33 *v14;
    struct s_1408bbea0_35 *v15;
    struct s_1408bbea0_34 *v20;
    uint64_t local_50;
    uint64_t local_48;

    sub_140993d40(((struct class_146699e40 *)(((char *)((void *)a1)) + 2312)));
    sub_140993d40(((struct class_146699e40 *)(((char *)((void *)a1)) + 1832)));
    a1->f0x580_64 = (uint64_t)&g_14669d5a8;
    v1 = (void *)a1->f0x670_64;
    a1->f0x664_32 = 0;
    if (((v1 == NULL) | ((uint64_t)a1 + 1664 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x660_32 = 2;
    a1->f0x670_64 = 0;
    a1->f0x600_64 = 2;
    a1->f0x5e0_64 = 2;
    v2 = a1->f0x5a4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_1414d36a0(((struct s_140034e90_1 *)(*(uint64_u *)(((char *)((void *)a1)) + v3 + 1448))));
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
    }
    a1->f0x5a0_64 = 2;
    a1->f0x580_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)a1)) + 1408)));
    a1->f0x574_32 = 0;
    v4 = a1->f0x578_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x570_32 = 0;
    a1->f0x578_64 = 0;
    a1->f0x564_32 = 0;
    v5 = a1->f0x568_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x560_32 = 0;
    a1->f0x568_64 = 0;
    v6 = a1->f0x140_32;
    if (v6 != 0) {
        v7 = (uint64_t)a1 + (uint64_t)v6 * 1040 + 336;
        local_48 = v7;
        v8 = ((struct class_14669e990 *)(((char *)((void *)a1)) + 360));
        v9 = a1;
        v10 = ((char *)((void *)a1)) + 336;
        do {
            v11 = 336;
            v12 = v8;
            do {
                v13 = ((char *)((void *)v9)) + v11;
                if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b13;
                *(uint8_t *)v13 = 128;
                v12->f0x0_64 = (uint64_t)&g_14669e990;
                ((struct class_14669e990 *)((struct class_14669e990 *)v12))->vf3();
                v12->f0x0_64 = (uint64_t)&g_14669e9b0;
                v14 = (struct s_1408bbea0_33 *)v12->f0x28_64;
                if (v14 != NULL) {
                    v15 = (struct s_1408bbea0_35 *)v14->f0x18_64;
                    local_50 = (uint64_t)v15;
                    v16 = v14->f0x10_32;
                    v14->f0x10_32 = v16 - 1;
                    if (v16 == 1) {
                        VCALL(v14, 0)(v14, 1);
                    }
                    if (v15 != NULL) {
                        v17 = v15->f0x10_32;
                        v15->f0x10_32 = v17 - 1;
                        if (v17 == 1) {
                            VCALL(v15, 0)(v15, 1);
                        }
                    }
                }
                v12->f0x0_64 = (uint64_t)&g_146209118;
                sub_144faf870(((struct class_146209118 *)(v12)));
            continue_b13:
                v11 = v11 + 1;
                v12 = ((struct class_14669e990 *)(((char *)((void *)v12)) + 64));
            } while (v11 != 352);
            v10 = ((char *)(v10)) + 1040;
            v8 = ((struct class_14669e990 *)(((char *)((void *)v8)) + 1040));
            v9 = ((struct s_1408bbea0_0 *)(((char *)((void *)v9)) + 1040));
        } while ((uint64_t)v10 != v7);
    }
    a1->f0x140_64 = 1;
    a1->f0xc8_64 = 2;
    v18 = a1->f0xb4_32;
    if (v18 != 0) {
        v19 = 0;
        do {
            v20 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)((void *)a1)) + v19 + 184)));
            if (v20 == NULL) goto continue_b21;
            v21 = v20->f0x30_32;
            v20->f0x30_32 = v21 - 1;
            if (v21 == 1) {
                sub_144e3f350(v20);
                sub_144d9c130(((uint64_t)(v20)));
            }
        continue_b21:
            v19 = v19 + 8;
        } while ((uint64_t)v18 << 3 != v19);
    }
    a1->f0xb0_64 = 2;
    v22 = a1->f0x0_32;
    if (v22 == 0) {
        a1->f0x0_64 = 2;
        return;
    }
    v23 = 0;
    for (;;) {
        v24 = ((char *)((void *)a1)) + v23;
        v25 = ((char *)(v24)) + 16;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v24)) + 17;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v24)) + 18;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v24)) + 19;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v24)) + 20;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v24)) + 21;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v24)) + 22;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v24)) + 23;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v24)) + 24;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v24)) + 25;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v24)) + 26;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v24)) + 27;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = ((char *)(v24)) + 28;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = ((char *)(v24)) + 29;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = ((char *)(v24)) + 30;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = ((char *)(v24)) + 31;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v23 = v23 + 80;
        if (((uint64_t)v22 << 4) + ((uint64_t)v22 << 6) == v23) break;
    }
    a1->f0x0_64 = 2;
    return;
}
