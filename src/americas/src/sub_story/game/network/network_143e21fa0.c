#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e21fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143e21fa0(void)
{
    uint64_t rcx;
    uint16_t v1, v2, v9, v11, v21;
    uint32_t v3, v12, v14, v19, v22;
    uint64_t v4, v5, v6, v7, v15, v16, v17, v23, v24, v25;
    void *v8, *v10, *v13, *v20;
    bool v18, v26;

    v1 = *(uint16_u *)&g_1498cc272;
    for (;;) {
        if (v1 == 0xffff) {
            v2 = atomic_xchg16((uint64_t)&g_1498cc270, 0xffff);
            v3 = (rcx & 0xffffffffffff0000) | v2;
            if (v2 == 0xffff) {
                *(uint64_u *)&g_1498cc260 = 0;
                v4 = *(uint64_u *)&g_1498cc290;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                *(uint64_u *)&g_1498cc290 = 0;
                v5 = *(uint64_u *)&g_1498cc288;
                if (v5 == 0) {
                    *(uint64_u *)&g_1498cc290 = 0;
                } else {
                    sub_144d9c130(v5);
                    v6 = *(uint64_u *)&g_1498cc290;
                    *(uint64_u *)&g_1498cc288 = 0;
                    if (v6 == 0) {
                        *(uint64_u *)&g_1498cc290 = 0;
                    } else {
                        sub_144d9c130(v6);
                        v7 = *(uint64_u *)&g_1498cc288;
                        *(uint64_u *)&g_1498cc290 = 0;
                        if (v7 != 0) {
                            sub_144d9c130(v7);
                        }
                    }
                }
                *(uint64_u *)&g_1498cc288 = 0;
                *(uint64_u *)&g_1498cc260 = 0;
                return 0;
            }
            v8 = *(ptr_u *)&g_1498cc278;
            v9 = 0xffff;
            for (;;) {
                v10 = v8 + ((uint64_t)(uint16_t)v3 << 1);
                v11 = *(uint16_u *)v10;
                *(uint16_u *)v10 = v9;
                if (v11 != 0xffff) {
                    v9 = v3;
                    v3 = v11;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1498cc272 = v3;
            v12 = *(uint32_u *)&g_1498cc26c;
            v1 = *(uint16_u *)v10;
            v13 = *(ptr_u *)&g_1498cc260;
            v14 = (uint16_t)v3 * v12;
            v15 = (uint64_t)(uint16_t)(v14 / v12) << 32;
            v16 = *(uint64_u *)&g_1498cc258;
            for (;;) {
                *(uint16_u *)(v13 + v14) = (uint16_t)(v16 >> 32);
                v17 = atomic_cas64((uint64_t)&g_1498cc258, v16, (uint32_t)(v16 + 1) | v15 | ((v16 & 0xffff000000000000) + 0x1000000000000));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
                if (v18) {
                    rcx = v14;
                    break;
                }
            }
        } else {
            v19 = *(uint32_u *)&g_1498cc26c;
            v20 = *(ptr_u *)&g_1498cc260;
            v21 = *(uint16_u *)(*(uint64_u *)&g_1498cc278 + ((uint64_t)v1 << 1));
            v22 = v19 * v1;
            v23 = (uint64_t)(uint16_t)(v22 / v19) << 32;
            v24 = *(uint64_u *)&g_1498cc258;
            for (;;) {
                *(uint16_u *)(v20 + v22) = (uint16_t)(v24 >> 32);
                v25 = atomic_cas64((uint64_t)&g_1498cc258, v24, (uint32_t)(v24 + 1) | v23 | ((v24 & 0xffff000000000000) + 0x1000000000000));
                v26 = v24 == v25;
                if (v24 != v25) {
                    v24 = v26 ? v24 : v25;
                } else {
                    v1 = v21;
                    rcx = v22;
                    break;
                }
            }
        }
        *(uint16_u *)&g_1498cc272 = v1;
    }
}
