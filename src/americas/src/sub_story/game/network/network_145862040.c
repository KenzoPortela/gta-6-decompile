#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145862040.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"

uint64_t sub_145862040(uint64_t a1, void *a2, void *a3)
{
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    *(v256_u *)local_48 = *(v256_u *)a2;
    return sub_145862070(local_48, local_28);
}

uint64_t sub_145862070(void *a1, void *a2)
{
    struct s_145862070_32 *v1;
    uint64_t v2, v5, v6;
    uint8_t v3;
    struct s_145862070_33 *v4;
    uint8_t local_98[41];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(ptr_u *)&g_147665d18;
    *(ptr_u *)&local_98[8] = v1;
    *(ptr_u *)&local_98[16] = (void *)&g_147665d18;
    *(uint64_u *)&local_98[24] = 0;
    *(ptr_u *)&local_98[32] = (void *)&g_147665d18;
    v2 = *(uint64_u *)&g_147665d30;
    *(uint8_t *)&local_98[40] = 255;
    *(ptr_u *)&g_147665d30 = local_98;
    *(uint64_u *)local_98 = v2;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint64_u *)&g_147665d30 = v2;
        return (uint64_t)v1;
    }
    do {
        *(v256_u *)local_48 = *(v256_u *)a2;
        *(v256_u *)local_68 = *(v256_u *)a1;
        sub_145862170(v1->f0x0_64, v1->f0x8_64, local_68, local_48);
        v3 = *(uint8_t *)&local_98[40];
        if ((v3 & 1) == 0) {
            *(uint8_t *)&local_98[40] = v3 | 1;
            v1 = *(ptr_u *)&local_98[8];
        } else {
            v4 = *(ptr_u *)&local_98[8];
            if (v4 == NULL) {
                v5 = *(uint64_u *)&local_98[16];
                if (((((uint8_t)v5 & 1) == 0) | (v5 < 2)) != 0) {
                    v1 = NULL;
                    continue;
                }
                v6 = v5 & 0xfffffffffffffffe;
                *(uint64_u *)&local_98[16] = v6;
                v1 = *(ptr_u *)v6;
            } else {
                v1 = (struct s_145862070_32 *)v4->f0x10_64;
            }
            *(ptr_u *)&local_98[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_98[24]);
    v1 = *(ptr_u *)&g_147665d30;
    v2 = v1->f0x0_64;
    *(uint64_u *)&g_147665d30 = v2;
    return (uint64_t)v1;
}

void sub_145862170(uint64_t a1, fn_t a2, void *a3, void *a4)
{
    v256_t v1;
    uint8_t local_48[32];
    uint8_t local_28[32];

    if (__builtin_expect(!!(a1 != 0), 1)) {
        *(v256_u *)local_28 = *(v256_u *)a4;
        v1 = *(v256_u *)a3;
        *(v256_u *)local_48 = v1;
        a2(trunc128_256(v1), local_48, local_28);
    } else {
        *(v256_u *)local_48 = *(v256_u *)a3;
        *(v256_u *)local_28 = *(v256_u *)a4;
        a2(local_48, local_28);
    }
    return;
}
