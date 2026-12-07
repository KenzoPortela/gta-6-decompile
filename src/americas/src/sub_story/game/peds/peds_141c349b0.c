#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c349b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/network/network_141a4e720.h"
#include "americas/src/sub_story/game/peds/peds_141c34b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c349b0(struct s_141c349b0_0 *a1)
{
    uint16_t v1, v9;
    struct s_141c349b0_32 *v2, *v4, *v10;
    uint64_t v3, v5;
    void *v6, *v8;
    uint32_t v7;
    uint32_t local_2c;
    uint8_t local_28[16];

    local_2c = 0x5c6a2490;
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141c349b0_32 *)a1->f0x10_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 > 0x5c6a248f ? v5 : ~v5 + v3;
        v4 = (struct s_141c349b0_32 *)(v7 < 0x5c6a2490 ? (uint64_t)v6 + 24 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 24 || v4->f0x0_32 != 0x5c6a2490) {
        return;
    }
    a1->f0x3c_32 = 0;
    a1->f0x18_16 = 0;
    a1->f0x8_8 = 1;
    v8 = (void *)sub_144d9c140(4, 4);
    *(ptr_u *)&local_28[8] = v8;
    *(uint64_u *)local_28 = 0x100000001;
    *(uint32_u *)v8 = 0xb2f35c25;
    sub_141a4e720((void *)a1 + 8, &local_2c, local_28);
    if (a1->f0x8_8 != 1) {
        v9 = a1->f0x18_16;
        if (v9 != 0) {
            v10 = (struct s_141c349b0_32 *)a1->f0x10_64;
            sub_141c34b00(v10, (void *)v10 + (uint64_t)v9 * 24, v9);
            v8 = *(ptr_u *)&local_28[8];
            a1->f0x8_8 = 1;
            a1->f0x30_16 = 0;
            a1->f0x20_8 = 1;
            a1->f0x4c_32 = 0;
            *(uint32_u *)&local_28[4] = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
                return;
            }
            return;
        }
        a1->f0x8_8 = 1;
        a1->f0x30_16 = 0;
        a1->f0x20_8 = 1;
    } else {
        a1->f0x30_16 = 0;
        a1->f0x20_8 = 1;
    }
    a1->f0x4c_32 = 0;
    *(uint32_u *)&local_28[4] = 0;
    sub_144d9c130(v8);
    return;
}
