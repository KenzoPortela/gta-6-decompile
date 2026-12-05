#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ac3f30.h"

void sub_140ac3f30(void)
{
    void *rcx;
    uint64_t r8;
    uint64_t v1, v3, v5, v6, v7, v8, v18, v19, v20, v21;
    uint32_t v2, v4, v12, v16, v17;
    bool v9, v22;
    uint16_t v10, v13, v15;
    void *v11, *v14;

    v1 = *(uint16_u *)&g_1477ad742;
    for (;;) {
        if ((uint16_t)v1 != 0xffff) {
            v2 = *(uint32_u *)&g_1477ad73c;
            v3 = *(uint16_u *)(*(uint64_u *)&g_1477ad748 + ((uint64_t)(uint16_t)v1 << 1));
            v4 = v2 * (uint16_t)v1;
            v5 = *(uint64_u *)&g_1477ad730 + v4;
            rcx = *(ptr_u *)v5;
            v6 = (uint64_t)(uint16_t)(v4 / v2) << 32;
            v7 = *(uint64_u *)&g_1477ad728;
            for (;;) {
                *(uint16_u *)v5 = (uint16_t)(v7 >> 32);
                v8 = *(uint64_u *)&g_1477ad728;
                v9 = v7 == v8;
                *(uint64_u *)&g_1477ad728 = v9 ? (uint32_t)(v7 + 1) | v6 | ((v7 & 0xffff000000000000) + 0x1000000000000) : v8;
                if (v9) {
                    v1 = v3;
                    r8 = v4;
                    break;
                }
                v7 = v9 ? v7 : v8;
            }
        } else {
            v10 = *(uint16_u *)&g_1477ad740;
            *(uint16_u *)&g_1477ad740 = 0xffff;
            if (v10 == 0xffff) {
                return;
            }
            v11 = *(ptr_u *)&g_1477ad748;
            v12 = ((uint64_t)rcx & 0xffffffffffff0000) | v10;
            v13 = 0xffff;
            for (;;) {
                v14 = v11 + ((uint64_t)(uint16_t)v12 << 1);
                v15 = *(uint16_u *)v14;
                *(uint16_u *)v14 = v13;
                if (v15 != 0xffff) {
                    v13 = v12;
                    v12 = v15;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1477ad742 = v12;
            v16 = *(uint32_u *)&g_1477ad73c;
            v1 = *(uint16_u *)v14;
            v17 = (uint16_t)v12 * v16;
            v18 = *(uint64_u *)&g_1477ad730 + v17;
            rcx = *(ptr_u *)v18;
            v19 = (uint64_t)(uint16_t)(v17 / v16) << 32;
            v20 = *(uint64_u *)&g_1477ad728;
            for (;;) {
                *(uint16_u *)v18 = (uint16_t)(v20 >> 32);
                v21 = *(uint64_u *)&g_1477ad728;
                v22 = v20 == v21;
                *(uint64_u *)&g_1477ad728 = v22 ? (uint32_t)(v20 + 1) | v19 | ((v20 & 0xffff000000000000) + 0x1000000000000) : v21;
                if (v20 != v21) {
                    v20 = v22 ? v20 : v21;
                } else {
                    r8 = v17;
                    break;
                }
            }
        }
        *(uint16_u *)&g_1477ad742 = v1;
        if (rcx != NULL) {
            VCALL(rcx, 0)(rcx, 1, r8, v1);
            v1 = *(uint16_u *)&g_1477ad742;
            rcx = (void *)__clobbered_rcx;
            r8 = __clobbered_r8;
        }
    }
}
