#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f31100.h"
#include "unsorted/140001000.h"
#include "unsorted/140080b90.h"
#include "unsorted/1400f1800.h"
#include "unsorted/1401e8110.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/143bfe220.h"
#include "unsorted/143c60840.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/1452617d0.h"
#include "unsorted/1454b9f30.h"

int8_t sub_140f31100(struct s_140f31100_0 *a1, struct s_140f31100_1 *a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    struct s_140f31100_32 *v5;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_145264770(v1, 3) == 0) {
        return 0;
    }
    v2 = sub_140f311e0(a1, v1);
    if ((uint8_t)v2 != 0) {
        return 0;
    }
    if (a1->f0x4c_32 != 0) {
        sub_140f31190(&local_1c, a2);
        v3 = local_1c;
        if (v3 != a1->f0x4c_32) {
            return 0;
        }
        v2 = v3;
    }
    v4 = a1->f0xa0_32;
    if (v4 != 0) {
        v5 = (struct s_140f31100_32 *)sub_144ef6110(a2->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        ((void * (*)(FD_ANYARGS))sub_1400f1800)(v5->f0x128_32, &local_20,   &v2);
        if (local_20 != v4) {
            return 0;
        }
    }
    return 1;
}

void sub_140f31190(void *a1, struct s_140f31190_1 *a2)
{
    struct s_140f31190_32 *v1;

    v1 = (struct s_140f31190_32 *)sub_144fc04a0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_143bfe230(v1->f0x40_64, v1->f0x50_64, a1);
        if (*(uint32_u *)a1 != 0) {
            return;
        }
    }
    sub_143c60ad0(a1, a2); return;
}

int32_t sub_140f311e0(struct s_140f311e0_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint16_t v1, v5;
    uint32_t v2, v3, v6, v7, v13, v15, v16, v20;
    uint64_t v4, v11, v18, v21;
    uint8_t v8, v9, v19;
    struct s_140f311e0_32 *v10, *v12;
    void *v14, *v17;
    uint8_t local_4b;
    uint16_t local_4a;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x78_16;
    v2 = a1->f0x64_32;
    v3 = a1->f0x68_32;
    local_48 = v3;
    if (((v3 != 0) | (v2 != 0) | (v1 != 0)) == 0) {
        v4 = (rdi & 0xffffffffffffff00) | (uint8_t)(a1->f0x6c_32 != 0);
    } else {
        v4 = (rdi & 0xffffffffffffff00) | 1;
    }
    v5 = a1->f0x98_16;
    v6 = a1->f0x80_32;
    v7 = a1->f0x84_32;
    local_44 = v7;
    if (((v7 != 0) | (v6 != 0) | (v5 != 0)) == 0) {
        v8 = a1->f0x88_32 != 0;
        if (((uint8_t)v4 | v8) != 1) {
            return 0;
        }
        v9 = v8;
    } else {
        v9 = 1;
    }
    v10 = (struct s_140f311e0_32 *)sub_1454b9f30(a2);
    if (v10 == NULL) {
        return v4;
    }
    local_4b = v9;
    local_4a = v5;
    v11 = (v4 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 == 0) {
        v12 = v10;
    } else {
        v13 = v10->f0x20_32;
        v14 = (void *)v10->f0x30_64;
        v12 = (struct s_140f311e0_32 *)sub_140f313e0(v13, v14, a1->f0x70_64, v1);
        if ((uint8_t)(uint64_t)v12 == 0) {
            if (v2 != 0) {
                v12 = (struct s_140f311e0_32 *)sub_1401e8110(v13, v14, v2);
                if ((uint8_t)(uint64_t)v12 != 0) goto L_b7;
            }
            if (v3 != 0) {
                v12 = (struct s_140f311e0_32 *)sub_1401e8110(v13, v14, v3);
                if ((uint8_t)(uint64_t)v12 != 0) goto L_b7;
            }
            v15 = a1->f0x6c_32;
            if (v15 != 0) {
                v12 = (struct s_140f311e0_32 *)sub_1401e8110(v13, v14, v15);
                v11 = (uint32_t)(uint64_t)v12;
            } else {
                v11 = 0;
            }
        }
    }
L_b7:
    if (v9 != 0) {
        v16 = v10->f0x20_32;
        v17 = (void *)v10->f0x30_64;
        v18 = sub_140f313e0(v16, v17, a1->f0x90_64, v5);
        if ((uint8_t)v18 != 0) {
            v19 = 0;
            return (v11 & 0xffffffffffffff00) | (((uint8_t)v11 & v19) ^ 1);
        }
        if (v6 != 0) {
            v18 = sub_1401e8110(v16, v17, v6);
            if ((uint8_t)v18 != 0) {
                v19 = 0;
                return (v11 & 0xffffffffffffff00) | (((uint8_t)v11 & v19) ^ 1);
            }
        }
        if (v7 != 0) {
            v18 = sub_1401e8110(v16, v17, v7);
            if ((uint8_t)v18 != 0) {
                v19 = 0;
                return (v11 & 0xffffffffffffff00) | (((uint8_t)v11 & v19) ^ 1);
            }
        }
        v20 = a1->f0x88_32;
        if (v20 != 0) {
            v21 = sub_1401e8110(v16, v17, v20);
            v19 = (uint8_t)v21 ^ 1;
        } else {
            v19 = 1;
        }
        return (v11 & 0xffffffffffffff00) | (((uint8_t)v11 & v19) ^ 1);
    }
    v19 = 1;
    return (v11 & 0xffffffffffffff00) | (((uint8_t)v11 & v19) ^ 1);
}

int8_t sub_140f313e0(uint32_t a1, void *a2, void *a3, uint16_t a4)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a4 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a3 + v1);
        if (v2 == 0) goto continue_b4;
        v3 = sub_1401e8110(a1, a2, v2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    continue_b4:
        v1 = v1 + 4;
    } while ((uint32_t)a4 << 2 != v1);
    return 0;
}
