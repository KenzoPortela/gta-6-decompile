#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14308a4e0(struct s_14308a4e0_0 *a1, struct s_14308a4e0_1 *a2)
{
    uint8_t v1;
    struct s_14308a4e0_32 *v2;
    void *v3, *v7, *v10, *v16, *v17, *v22;
    uint32_t v4, v5, v6, v11, v13, v14, v19, v20;
    uint64_t v8, v9, v12, v15, v18, v21, v23;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (void *)a1->f0xb00_64;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = a1->f0xafc_32;
    v6 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    if (v5 == 0) {
        v7 = v3;
    } else {
        v8 = v5;
        v7 = v3;
        do {
            v9 = v8 >> 1;
            v10 = v7 + (v9 << 2);
            v11 = *(uint32_u *)v10;
            v8 = v11 >= v6 ? v9 : ~v9 + v8;
            v7 = (void *)(v11 < v6 ? (uint64_t)v10 + 4 : (uint64_t)v7);
        } while ((int64_t)v8 > 0);
    }
    if ((uint64_t)v7 == (uint64_t)v3 + ((uint64_t)v5 << 2)) {
        if (v5 != a1->f0xaf8_32) {
            v12 = v5;
        } else {
            v13 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v3 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
            v14 = a1->f0xafc_32;
            if (v14 != 0) {
                memcpy(v3, a1->f0xb00_64, (uint64_t)v14 << 2);
            }
            v15 = a1->f0xb00_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a1->f0xb00_64 = (uint64_t)v3;
            a1->f0xaf8_32 = v13;
            v12 = a1->f0xafc_32;
        }
        a1->f0xafc_32 = (uint32_t)v12 + 1;
        v16 = v3 + (v12 << 2);
    } else {
        if (*(uint32_u *)v7 == v6) {
            return;
        }
        if (v5 != a1->f0xaf8_32) {
            v17 = v3;
            v18 = v5;
        } else {
            v19 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v17 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
            v20 = a1->f0xafc_32;
            if (v20 != 0) {
                memcpy(v17, a1->f0xb00_64, (uint64_t)v20 << 2);
            }
            v21 = a1->f0xb00_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            a1->f0xb00_64 = (uint64_t)v17;
            a1->f0xaf8_32 = v19;
            v18 = a1->f0xafc_32;
        }
        v22 = v17 + (v18 << 2);
        v16 = v17 + (((uint64_t)v7 - (uint64_t)v3) & 0x3fffffffc);
        v23 = (uint64_t)v22 - (uint64_t)v16 - 4;
        *(uint32_u *)v22 = *(uint32_u *)(v17 + ((uint64_t)((uint32_t)v18 - 1) << 2));
        memmove(v22 - v23, v16, v23);
        a1->f0xafc_32 = a1->f0xafc_32 + 1;
    }
    *(uint32_u *)v16 = v6;
    return;
}
