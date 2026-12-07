#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546bf30.h"
#include "americas/src/sub_story/game/audio/audio_141f8bb40.h"
#include "americas/src/sub_story/game/script/script_142893130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14546bf30(struct s_14546bf30_0 *a1, struct s_14546bf30_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v12, v14, v15, v19, v22, v23;
    void *v6, *v9, *v10, *v11, *v13, *v16, *v17, *v21;
    uint16_t v18, v20;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 != a1->f0x20_32), 0)) {
        v2 = v1;
        v3 = a1->f0x28_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x24_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)a1->f0x28_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint64_u *)v9 = *(uint64_u *)v10;
                    v11 = v10 + 8;
                    *(uint32_u *)(v9 + 8) = *(uint32_u *)v11;
                    *(uint64_u *)v10 = 0;
                    *(uint32_u *)v11 = 0;
                    *(uint8_t *)(v9 + 20) = *(uint8_t *)(v10 + 20);
                    *(uint32_u *)(v9 + 16) = *(uint32_u *)(v10 + 16);
                }
                v8 = v8 + 24;
            } while (v7 != v8);
            v12 = 0;
            do {
                v13 = v6 + v12;
                if (*(uint16_u *)(v13 + 10) == 0) goto continue_b20;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            continue_b20:
                v12 = v12 + 24;
            } while (v7 != v12);
        }
        v15 = a1->f0x28_64;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            sub_144d9c130(v15);
        }
        a1->f0x28_64 = v3;
        a1->f0x20_32 = v4;
        v2 = a1->f0x24_32;
    }
    a1->f0x24_32 = v2 + 1;
    if (v3 == 0) {
        return;
    }
    v16 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 24);
    *(uint64_u *)v16 = 0;
    v17 = v16 + 8;
    *(uint32_u *)v17 = 0;
    v18 = a2->f0x8_16;
    if (v18 != 0) {
        *(uint16_u *)v17 = v18;
        *(uint16_u *)(v16 + 10) = v18;
        v19 = sub_144d9c140(4, (uint32_t)v18 << 2);
        *(uint64_u *)v16 = v19;
        v20 = *(uint16_u *)v17;
        if (v20 != 0) {
            v21 = (void *)a2->f0x0_64;
            v22 = (uint32_t)v20 << 2;
            v23 = 0;
            do {
                *(uint32_u *)(v19 + v23) = *(uint32_u *)(v21 + v23);
                v23 = v23 + 4;
            } while (v22 != v23);
        }
    }
    *(uint8_t *)(v16 + 20) = a2->f0x14_8;
    *(uint32_u *)(v16 + 16) = a2->f0x10_32;
    return;
}
