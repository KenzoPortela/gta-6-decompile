#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141068c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14095c7d0.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"
#include "americas/src/sub_story/game/system/system_1451fb400.h"

void *sub_141068c00(struct s_141068c00_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v8, *v13;
    uint64_t v2, v5, v10, v12;
    int32_t v3;
    struct s_141068c00_32 *v4;
    uint32_t v7, v9;
    uint16_t v11;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a1->f0x340_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return NULL;
    }
    v4 = *(ptr_u *)&g_149dbbd78;
    v5 = (int64_t)v3 << 1;
    v7 = v4->f0x30_32;
    v6 = (void *)v4->f0x28_64;
    v9 = v4->f0x8_32;
    v8 = (void *)v4->f0x0_64;
    v10 = 0;
    do {
        v11 = *(uint16_u *)((void *)a1 + v10 + 232);
        v12 = v9 * v11 + (uint64_t)v8;
        v13 = (void *)((~*(uint32_u *)(v6 + ((uint64_t)v11 << 2)) & v7) == 0 ? v12 : 0);
        if (*(uint8_t *)(v13 + 684) != 0) goto continue_141068caf;
        if ((uint8_t)sub_141068ce0(v13, a2, a3, a4, v2, 1) != 0) {
            *(uint16_u *)v1 = v11;
            return (void *)v12;
        }
    continue_141068caf:
        v10 = v10 + 2;
    } while (v5 != v10);
    return NULL;
}

int8_t sub_141068ce0(struct s_141068ce0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x40_64;
    if (__builtin_expect(!!((uint8_t)sub_1451fb400(v3, a1->f0x140_64, a2, a3) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v3 != a2), 0)) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            if (__builtin_expect(!!(a1->f0x28_64 != v1), 0)) {
                return 0;
            }
        } else {
            if ((a1->f0x5c_8 & 1) == 0 && a1->f0x28_64 != v1) {
                return 0;
            }
            if (__builtin_expect(!!((a1->f0x15c_8 & 1) != 0), 0)) {
                return 1;
            }
        }
        if (__builtin_expect(!!(a1->f0x128_64 != a4), 0)) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            if (__builtin_expect(!!(a1->f0x28_64 != a4), 0)) {
                return 0;
            }
        } else {
            if ((a1->f0x5c_8 & 1) == 0 && a1->f0x28_64 != a4) {
                return 0;
            }
            if (__builtin_expect(!!((a1->f0x15c_8 & 1) != 0), 0)) {
                return 1;
            }
        }
        if (a1->f0x128_64 != v1) {
            return 0;
        }
    }
    return 1;
}
