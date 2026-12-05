#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140094460.h"
#include "unsorted/1400049b0.h"
#include "unsorted/140056f60.h"
#include "unsorted/140073760.h"
#include "unsorted/14010e0b0.h"
#include "unsorted/14010e250.h"
#include "unsorted/144e89c50.h"
#include "unsorted/144fb3ab0.h"
#include "unsorted/1455ac2f0.h"

int32_t sub_140094460(struct s_140094460_0 *a1, void *a2, struct s_140094460_2 *a3)
{
    void *v1, *v2, *v8, *v10, *v12, *v17;
    uint64_t v3, v5, v7, v16;
    uint32_t v4, v6, v9, v15, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v31, v32, v33, v34,
        v35, v36, v37;
    struct s_140094460_32 *v11;
    uint8_t v13;
    struct s_14010e250_0 *v14;
    bool v24, v30, v38;
    uint128_t local_48;

    v1 = (void *)a1 - 352;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = (void *)((uint64_t)a1 + 0xfffffffffffedd00);
    sub_144e89d70(v2);
    if (a1->f0x48_64 == 0) {
        a1->f0x8_64 = 0;
    } else {
        sub_14010e0b0(a1);
        v3 = a1->f0x90_64;
        v4 = a1->f0x98_32;
        v5 = a1->f0x10_64;
        v6 = (uint32_t)v3 & 0x7f;
        v7 = v6 < v4 ? (uint64_t)v6 : (uint64_t)v4;
        a1->f0x90_64 = v3 - v7;
        a1->f0x98_32 = v4 - (uint32_t)v7;
        if (v5 != a1->f0x88_64) {
            a1->f0x8_64 = 0;
        }
    }
    sub_144fb3be0(a1);
    v8 = (void *)a1 - 248;
    v9 = *(uint32_u *)v8;
    *(uint64_u *)((void *)a1 - 256) = 0;
    *(uint32_u *)v8 = 0;
    v10 = (void *)a1 - 272;
    v11 = *(ptr_u *)v10;
    v11->f0x10_8 = 1;
    v11->f0x8_64 = sub_1455ac2f0((void *)a1 - 336);
    v12 = (void *)a3 + 0x47160;
    v13 = a3->f0x12300_8;
    v14 = *(ptr_u *)&g_1475e7088;
    v15 = *(uint32_u *)(a3->f0x12198_64 + 4);
    local_48 = *(uint128_t *)v12;
    sub_14010e250(v14, a2, v15, v13, v11, g_1475df050 + ((uint64_t)v13 << 3), __unset(stack_38), __unset(stack_40));
    *(uint128_t *)v12 = 0;
    v16 = sub_144e89cf0(v2);
    *(uint64_u *)v10 = v16;
    a1->f0x58_64 = v16 + 88;
    v17 = *(ptr_u *)((void *)a1 - 360);
    if ((void *)v17 == &g_1475a4828) {
        v18 = *(uint32_u *)&g_1475a4828;
        v19 = (v18 >> 16) & 0xff;
        if (v19 == 0) {
            *(uint32_u *)&g_1475a4828 = *(uint32_u *)&g_1475a4828 & 0xffff00ff;
            v20 = v19;
        } else {
            v21 = (uint8_t)v18;
            v22 = v19 < v21 ? v19 : v21;
            v23 = *(uint32_u *)&g_1475a4828;
            v24 = v18 == v23;
            *(uint32_u *)&g_1475a4828 = v24 ? (v18 & 0xffff00ff) - ((v22 << 16) | v22) : v23;
            v20 = v24 ? (uint64_t)v18 : (uint64_t)v23;
            if (v18 == v20) {
                v25 = v22;
            } else {
                for (;;) {
                    v26 = (v20 >> 16) & 0xff;
                    v27 = (uint8_t)v20;
                    v28 = v26 < v27 ? v26 : v27;
                    v29 = *(uint32_u *)&g_1475a4828;
                    v30 = v20 == v29;
                    *(uint32_u *)&g_1475a4828 = v30 ? (v20 & 0xffff00ff) - ((v28 << 16) | v28) : v29;
                    v31 = v30 ? (uint64_t)v20 : (uint64_t)v29;
                    if (v20 != v31) {
                        v20 = v31;
                    } else {
                        v25 = v28;
                        v20 = v31;
                        break;
                    }
                }
            }
            *(uint32_u *)&g_149c3d7ec = *(uint32_u *)&g_149c3d7ec + v25;
        }
    } else {
        v32 = (uint8_t)(*(uint32_u *)v17 >> 8) - v9;
        v33 = *(uint32_u *)v17;
        for (;;) {
            v34 = (v33 >> 16) & 0xff;
            v35 = (uint8_t)v33 - v32;
            v36 = v34 < v35 ? v34 : v35;
            v37 = *(uint32_u *)v17;
            v38 = v33 == v37;
            *(uint32_u *)v17 = v38 ? (v33 & 0xffff00ff) + (v32 << 8) - ((v36 << 16) | v36) : v37;
            v20 = v38 ? (uint64_t)v33 : (uint64_t)v37;
            if (v33 != v20) {
                v33 = v20;
            } else {
                break;
            }
        }
        *(uint32_u *)&g_149c3d7ec = *(uint32_u *)&g_149c3d7ec + v36;
    }
    return v20;
}
