#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14032fec0.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140300240.h"
#include "unsorted/143d43980.h"
#include "unsorted/144ece550.h"

uint64_t sub_14032fec0(struct s_14032fec0_0 *a1)
{
    struct s_14032fec0_33 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v7, v9, v11, v12, v14, v16, v17, v19;
    struct s_14032fec0_34 *v8;
    uint8_t v10;
    int32_t v13;
    uint16_t v15;
    void *v18, *v20;

    v1 = *(ptr_u *)(sub_144ece580(a1->f0x8_64) + 32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)&g_1492e32f8;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14032fec0_33 *)v1->f0x60_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v2 - 1;
    v4 = (((uint64_t)v1 >> 33) ^ (uint64_t)v1) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = *(uint64_u *)&g_1492e3300;
    v7 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v3;
    v8 = (struct s_14032fec0_34 *)(v6 + (v7 << 5));
    v9 = *(uint64_u *)v8;
    v10 = v9 != 0;
    if (v9 != 0 && v9 != (uint64_t)v1) {
        for (;;) {
            v7 = (uint32_t)(((v7 << 5) + (v6 + 32) - v6) >> 5) & v3;
            v11 = v7 << 5;
            v8 = (struct s_14032fec0_34 *)(v6 + v11);
            v12 = *(uint64_u *)v8;
            v10 = v12 != 0;
            if (v12 == 0 || v12 == (uint64_t)v1) break;
        }
    }
    if (v10 == 0) {
        return (uint64_t)v1;
    }
    v13 = v8->f0x18_32;
    if (v13 == 0) {
        return (uint64_t)v1;
    }
    v14 = 0;
    do {
        v15 = a1->f0x4a0_16;
        v16 = *(uint32_u *)((void *)v8 + v14 + 8);
        if (v15 != a1->f0x4a2_16) {
            v17 = v15;
        } else {
            sub_143d43980((void *)a1 + 1176, (uint64_t)v15 + 16, v15);
            v17 = a1->f0x4a0_16;
        }
        v18 = (void *)a1->f0x498_64;
        v19 = (uint16_t)v17;
        v14 = v14 + 4;
        a1->f0x4a0_16 = v17 + 1;
        v20 = v18 + v19 * 12;
        *(uint64_u *)v20 = v16;
        *(uint16_u *)(v20 + 8) = 0xffff;
    } while ((uint64_t)((int64_t)v13 << 2) != v14);
    return v19 * 3;
}
