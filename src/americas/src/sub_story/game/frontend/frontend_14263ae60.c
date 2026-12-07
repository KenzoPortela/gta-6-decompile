#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14263ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"

int32_t sub_14263ae60(struct s_14263ae60_0 *a1, struct s_14263ae60_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    struct s_14263ae60_32 *v4, *v7;
    uint64_t v5, v6;

    v1 = a2->f0x38_32;
    if (v1 != *(uint32_u *)&g_1498f78f0 || a2->f0x18_64 != *(uint64_u *)&g_1498f78d0 || a2->f0x10_64 != *(uint64_u *)&g_1498f78c8 || a2->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
        v2 = (void *)a1->f0x0_64;
        if (*(uint32_u *)v2 == 0) {
            if (*(uint128_u *)(a1->f0x10_64 + 16) == *(uint128_u *)a2) {
                *(uint32_u *)v2 = v1;
            }
        }
        v3 = (void *)a1->f0x8_64;
        if (*(uint32_u *)v3 == 0) {
            v4 = (struct s_14263ae60_32 *)a1->f0x18_64;
            if (v4->f0x38_32 != *(uint32_u *)&g_1498f78f0) {
                v5 = v4->f0x18_64;
                v6 = v4->f0x10_64;
            } else {
                v6 = v4->f0x10_64;
                v5 = v4->f0x18_64;
                if (v5 == *(uint64_u *)&g_1498f78d0 && v6 == *(uint64_u *)&g_1498f78c8 && v4->f0x3c_32 == *(uint32_u *)&g_1498f78f4) goto L_b17;
            }
            if (a2->f0x8_64 == v5 && a2->f0x0_64 == v6) {
                *(uint32_u *)v3 = a2->f0x38_32;
            }
        }
    }
L_b17:
    if (*(uint32_u *)a1->f0x0_64 == 0) {
        return 1;
    }
    if (*(uint32_u *)a1->f0x8_64 == 0) {
        v7 = (struct s_14263ae60_32 *)a1->f0x18_64;
        if (__builtin_expect(!!(v7->f0x10_64 != 0 && v7->f0x18_64 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
