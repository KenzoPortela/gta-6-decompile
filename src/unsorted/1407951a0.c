#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407951a0.h"
#include "unsorted/14005b600.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14213a750.h"
#include "unsorted/14213a810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145e8adc0.h"
#include "unsorted/145e8ae40.h"
#include "unsorted/145e8aec0.h"

void sub_1407951a0(uint32_t a1)
{
    uint32_t v1, v5, v8, v10, v14, v18;
    void *v2, *v3, *v4, *v7, *v13, *v17;
    uint64_t v6, v9, v11, v12, v15, v16, v19;
    uint128_t local_48;

    if (a1 != 32) {
        if (a1 == 2) {
            sub_145e8ae40();
            sub_145e8adc0(); return;
        }
        return;
    }
    local_48 = 0;
    sub_14213a750(&local_48);
    v1 = *(uint32_u *)(*(uint64_u *)&g_14a04ec10 + 12);
    v2 = (void *)sub_144f97130(v1);
    *(ptr_u *)&g_14a15a2c0 = v2;
    memset(v2, 0, v1);
    v3 = (void *)sub_144f97130(v1);
    *(ptr_u *)&g_14a15a2c8 = v3;
    memset(v3, 0, v1);
    if (*(uint32_u *)&g_14a15a2d4 < v1) {
        if (*(uint32_u *)&g_14a15a2d0 < v1) {
            v4 = (void *)sub_144d9c140(16, (uint64_t)v1 << 4);
            v5 = *(uint32_u *)&g_14a15a2d4;
            if (v5 != 0) {
                memcpy(v4, *(uint64_u *)&g_14a15a2d8, (uint64_t)v5 << 4);
            }
            v6 = *(uint64_u *)&g_14a15a2d8;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(ptr_u *)&g_14a15a2d8 = v4;
            *(uint32_u *)&g_14a15a2d0 = v1;
        }
    }
    *(uint32_u *)&g_14a15a2d4 = v1;
    if (*(uint32_u *)&g_14a15a2e4 < v1) {
        if (*(uint32_u *)&g_14a15a2e0 < v1) {
            v7 = (void *)sub_144d9c140(16, (uint64_t)v1 << 4);
            v8 = *(uint32_u *)&g_14a15a2e4;
            if (v8 != 0) {
                memcpy(v7, *(uint64_u *)&g_14a15a2e8, (uint64_t)v8 << 4);
            }
            v9 = *(uint64_u *)&g_14a15a2e8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(ptr_u *)&g_14a15a2e8 = v7;
            *(uint32_u *)&g_14a15a2e0 = v1;
        }
    }
    *(uint32_u *)&g_14a15a2e4 = v1;
    v10 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v1 * 0.0625f));
    v11 = 0;
    do {
        v12 = v11 + (uint64_t)g_14a15aab0;
        if (*(uint32_u *)v12 >= v10) goto continue_b20;
        v13 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v14 = *(uint32_u *)(g_14a15aab4 + v11);
        if (v14 != 0) {
            memcpy(v13, *(uint64_u *)(g_14a15aab8 + v11), (uint64_t)v14 << 2);
        }
        v15 = v11 + (uint64_t)g_14a15aab8;
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(ptr_u *)v15 = v13;
        *(uint32_u *)v12 = v10;
    continue_b20:
        v11 = v11 + 16;
    } while (v11 != 256);
    if (*(uint32_u *)&g_14a15abb0 <= 2) {
        v17 = (void *)sub_144d9c140(4, 12);
        v18 = *(uint32_u *)&g_14a15abb4;
        if (v18 != 0) {
            memcpy(v17, *(uint64_u *)&g_14a15abb8, (uint64_t)v18 << 2);
        }
        v19 = *(uint64_u *)&g_14a15abb8;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        *(ptr_u *)&g_14a15abb8 = v17;
        *(uint32_u *)&g_14a15abb0 = 3;
    }
    if (*(uint32_u *)&g_14a15abe0 * 1392 / 100 < v1) {
        sub_14213a810(v1);
    }
    *(uint8_t *)&g_14a1519f1 = 1;
    sub_145e8aec0(); return;
}
