#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bef260.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/network/network_141de9130.h"
#include "americas/src/sub_story/game/network/network_141de9210.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bef260(void *a1)
{
    uint32_t v1, v6, v10, v11, v12, v13, v15;
    uint64_t v2, v3, v4, v5, v8;
    void *v7, *v9, *v14;
    struct s_145bef260_32 *v16;
    uint16_t v17;
    struct s_141de9210_0 *v18;
    uint8_t local_68[32];
    uint32_t local_44;

    v1 = *(uint32_u *)&g_1478a94dc;
    *(ptr_u *)&local_68[16] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_1478a94e0;
    v3 = (uint64_t)v1 << 3;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[24] = v2;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    do {
        v8 = *(uint64_u *)(*(uint64_u *)&local_68[24] + v4);
        if ((uint32_t)v5 != v6) {
            v9 = v7;
        } else {
            v10 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            if (v6 != 0) {
                memcpy(v9, v7, (uint64_t)v6 << 2);
            }
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            *(ptr_u *)&local_68[8] = v9;
            *(uint32_u *)local_68 = v10;
        }
        *(uint32_u *)&local_68[4] = v5 + 1;
        *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v5 << 2)) = (uint32_t)(v8 >> 32);
        v11 = *(uint32_u *)local_68;
        v12 = *(uint32_u *)&local_68[4];
        if (v12 != v11) {
            v7 = *(ptr_u *)&local_68[8];
            v6 = v11;
        } else {
            v13 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v7 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
            v14 = *(ptr_u *)&local_68[8];
            if (v12 != 0) {
                memcpy(v7, v14, (uint64_t)v12 << 2);
            }
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
            *(ptr_u *)&local_68[8] = v7;
            *(uint32_u *)local_68 = v13;
            v6 = v13;
        }
        v15 = v12 + 1;
        v4 = v4 + 8;
        *(uint32_u *)&local_68[4] = v15;
        *(uint32_u *)(v7 + ((uint64_t)v12 << 2)) = v8;
        v5 = v15;
    } while (v3 != v4);
    v16 = *(ptr_u *)&local_68[16];
    local_44 = 0xa08f1b32;
    sub_141de9130((void *)v16 + 48, &local_44, local_68);
    if (v16->f0x30_8 != 1) {
        v17 = v16->f0x40_16;
        if (v17 != 0) {
            v18 = (struct s_141de9210_0 *)v16->f0x38_64;
            sub_141de9210(v18, (void *)v18 + (uint64_t)v17 * 24, v17);
            v7 = *(ptr_u *)&local_68[8];
            v16->f0x30_8 = 1;
            *(uint32_u *)&local_68[4] = 0;
            if (v7 == NULL) {
                return;
            }
            sub_144d9c130(v7);
            return;
        }
        v16->f0x30_8 = 1;
    }
    *(uint32_u *)&local_68[4] = 0;
    sub_144d9c130(v7);
    return;
}
