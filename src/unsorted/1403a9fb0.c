#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403a9fb0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/144ed1440.h"

uint64_t sub_1403a9fb0(uint32_t a1)
{
    uint32_t v1, v8, v19;
    uint16_t v2, v4, v13, v15;
    void *v3, *v5, *v6, *v14, *v16, *v17;
    uint64_t v7, v9, v10, v12, v18, v20, v21;
    bool v11, v22;
    uint16_t local_10;
    uint16_t local_e;
    uint32_t local_c;

    local_e = 0;
    local_10 = 0;
    sub_144ed1670(a1, &local_e, &local_10, &local_c);
    v1 = local_c;
    if (v1 != 0) {
        if (v1 != 1) {
            return v1;
        }
        v2 = local_10;
        if (v2 == 0) {
            return v1;
        }
        v3 = *(ptr_u *)&g_14a92ea30;
        v4 = local_e;
        if (*(uint16_u *)(v3 + ((uint64_t)v4 << 1)) != v2) {
            return v4;
        }
        v5 = v3 + ((uint64_t)((uint32_t)v4 >> 6) << 3);
        if (!((*(uint64_u *)(v5 + 1088) >> ((uint64_t)v4 & 0x3f)) & 1)) {
            return v4;
        }
        v6 = v5 + 1152;
        v7 = (uint64_t)1 << ((uint8_t)v4 & 0x3f);
        if ((*(uint64_u *)v6 & v7) != 0) {
            return v4;
        }
        v8 = 2048;
        do {
            v9 = *(uint64_u *)v6;
            v10 = *(uint64_u *)v6;
            v11 = v9 == v10;
            *(uint64_u *)v6 = v11 ? v9 | v7 : v10;
            v12 = v11 ? v9 : v10;
            if (v9 == v10) {
                return v12;
            }
            v8 = v8 - 1;
        } while (v8 != 0);
    } else {
        v13 = local_10;
        if (v13 == 0) {
            return v1;
        }
        v14 = *(ptr_u *)&g_14a92ea28;
        v15 = local_e;
        if (*(uint16_u *)(v14 + ((uint64_t)v15 << 1)) != v13) {
            return v15;
        }
        v16 = v14 + ((uint64_t)((uint32_t)v15 >> 6) << 3);
        if (!((*(uint64_u *)(v16 + 2176) >> ((uint64_t)v15 & 0x3f)) & 1)) {
            return v15;
        }
        v17 = v16 + 2304;
        v18 = (uint64_t)1 << ((uint8_t)v15 & 0x3f);
        if ((*(uint64_u *)v17 & v18) != 0) {
            return v15;
        }
        v19 = 2048;
        do {
            v20 = *(uint64_u *)v17;
            v21 = *(uint64_u *)v17;
            v22 = v20 == v21;
            *(uint64_u *)v17 = v22 ? v20 | v18 : v21;
            v12 = v22 ? v20 : v21;
            if (v22) {
                return v12;
            }
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    return v12;
}
