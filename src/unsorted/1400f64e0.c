#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f64e0.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145eb1a90.h"

struct s_1400f64e0_0 *sub_1400f64e0(struct s_1400f64e0_0 *a1, struct s_1400f64e0_1 *a2)
{
    uint32_t v1, v6, v11, v16, v18, v20, v25, v30;
    void *v2, *v7, *v12, *v17, *v19, *v21, *v26, *v31;
    uint64_t v3, v4, v5, v8, v9, v10, v13, v14, v15, v22, v23, v24, v27, v28, v29, v32, v33, v34;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        if (a1->f0x0_32 < v1) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(16, v3);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
        }
        memcpy(a1->f0x8_64, v2, v3);
        a1->f0x4_32 = v1;
    }
    a1->f0x14_32 = 0;
    v6 = a2->f0x14_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x18_64;
        v8 = (uint64_t)v6 << 2;
        if (a1->f0x10_32 < v6) {
            v9 = a1->f0x18_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x18_64 = 0;
            a1->f0x10_32 = 0;
            v10 = sub_144d9c140(4, v8);
            a1->f0x18_64 = v10;
            if (v10 == 0) {
                __trap("bp");
            }
            a1->f0x10_32 = v6;
        }
        memcpy(a1->f0x18_64, v7, v8);
        a1->f0x14_32 = v6;
    }
    a1->f0x24_32 = 0;
    v11 = a2->f0x24_32;
    if (v11 != 0) {
        v12 = (void *)a2->f0x28_64;
        v13 = ((uint64_t)v11 << 5) + ((uint64_t)v11 << 7);
        if (a1->f0x20_32 < v11) {
            v14 = a1->f0x28_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x28_64 = 0;
            a1->f0x20_32 = 0;
            v15 = sub_144d9c140(16, v13);
            a1->f0x28_64 = v15;
            if (v15 == 0) {
                __trap("bp");
            }
            a1->f0x20_32 = v11;
        }
        memcpy(a1->f0x28_64, v12, v13);
        a1->f0x24_32 = v11;
    }
    a1->f0x34_32 = 0;
    v16 = a2->f0x34_32;
    if (v16 != 0) {
        v17 = (void *)a2->f0x38_64;
        sub_145eb1a90((void *)a1 + 48, v16);
        memcpy(a1->f0x38_64, v17, (uint64_t)v16 << 4);
        a1->f0x34_32 = v16;
    }
    a1->f0x44_32 = 0;
    v18 = a2->f0x44_32;
    if (v18 != 0) {
        v19 = (void *)a2->f0x48_64;
        sub_1418d8b20((void *)a1 + 64, v18);
        memcpy(a1->f0x48_64, v19, (uint64_t)v18 << 2);
        a1->f0x44_32 = v18;
    }
    a1->f0x54_32 = 0;
    v20 = a2->f0x54_32;
    if (v20 != 0) {
        v21 = (void *)a2->f0x58_64;
        v22 = (uint64_t)v20 << 1;
        if (a1->f0x50_32 < v20) {
            v23 = a1->f0x58_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            a1->f0x58_64 = 0;
            a1->f0x50_32 = 0;
            v24 = sub_144d9c140(2, v22);
            a1->f0x58_64 = v24;
            if (v24 == 0) {
                __trap("bp");
            }
            a1->f0x50_32 = v20;
        }
        memcpy(a1->f0x58_64, v21, v22);
        a1->f0x54_32 = v20;
    }
    a1->f0x64_32 = 0;
    v25 = a2->f0x64_32;
    if (v25 != 0) {
        v26 = (void *)a2->f0x68_64;
        v27 = (uint64_t)v25 << 4;
        if (a1->f0x60_32 < v25) {
            v28 = a1->f0x68_64;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            a1->f0x68_64 = 0;
            a1->f0x60_32 = 0;
            v29 = sub_144d9c140(16, v27);
            a1->f0x68_64 = v29;
            if (v29 == 0) {
                __trap("bp");
            }
            a1->f0x60_32 = v25;
        }
        memcpy(a1->f0x68_64, v26, v27);
        a1->f0x64_32 = v25;
    }
    a1->f0x74_32 = 0;
    v30 = a2->f0x74_32;
    if (v30 == 0) {
        return a1;
    }
    v31 = (void *)a2->f0x78_64;
    v32 = ((uint64_t)v30 << 4) + ((uint64_t)v30 << 5);
    if (a1->f0x70_32 < v30) {
        v33 = a1->f0x78_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        a1->f0x78_64 = 0;
        a1->f0x70_32 = 0;
        v34 = sub_144d9c140(16, v32);
        a1->f0x78_64 = v34;
        if (v34 == 0) {
            __trap("bp");
        }
        a1->f0x70_32 = v30;
    }
    memcpy(a1->f0x78_64, v31, v32);
    a1->f0x74_32 = v30;
    return a1;
}
