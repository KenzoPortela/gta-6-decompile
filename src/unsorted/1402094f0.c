#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402094f0.h"
#include "unsorted/140006180.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140323580.h"
#include "unsorted/1455d4110.h"

int32_t sub_1402094f0(void *a1, struct s_1402094f0_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_1402094f0_32 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_50;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_14a9ecef0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14a9ecef0;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9ecef0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            local_48 = *(uint128_t *)a1;
            v4 = (struct s_1402094f0_32 *)sub_1455d4110(&local_48, 5, 0, 0, 0xbf800000);
            if (v4 != NULL) {
                a2->f0x0_32 = v4->f0x0_32;
                *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)((void *)v4 + 16);
                *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)((void *)v4 + 32);
                a2->f0x30_8 = v4->f0x30_8;
            }
            sub_140323580(&g_14a9ecef0);
            return ((uint64_t)&g_14a9ecef8 & 0xffffffffffffff00) | (uint8_t)(v4 != NULL);
        }
        v5 = v1;
        v6 = *(uint32_u *)&g_14a9ecef0;
        v7 = v1 == v6;
        *(uint32_u *)&g_14a9ecef0 = v7 ? v1 + 256 : v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14a9ecef8 >> 7) & 0xffffff;
        v9 = *(uint64_u *)&g_14a9ecef8;
        v10 = v8;
        while (v10 != 0) {
            if (v9 < 4294967296) {
                pause();
                v9 = *(uint64_u *)&g_14a9ecef8;
            } else {
                v11 = *(uint64_u *)&g_14a9ecef8;
                v12 = v9 == v11;
                *(uint64_u *)&g_14a9ecef8 = v12 ? v9 + -4294967296 : v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b17;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = *(uint64_u *)&g_14a9ecef8;
        do {
            local_50 = v14;
            for (; v14 <= 4294967295; v14 = local_50) {
                if ((uint8_t)sub_140006180(&g_14a9ecef8, 1, &local_50) != 0) goto L_b17;
            }
            v15 = *(uint64_u *)&g_14a9ecef8;
            v16 = v14 == v15;
            *(uint64_u *)&g_14a9ecef8 = v16 ? v14 + -4294967296 : v15;
            v14 = v16 ? v14 : v15;
        } while (local_50 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}
