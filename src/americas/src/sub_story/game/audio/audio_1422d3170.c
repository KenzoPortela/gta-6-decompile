#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422d3170.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c9c180.h"

int32_t sub_1422d3170(struct s_1422d3170_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v3, *v8, *v10, *v14, *v19;
    uint32_t v2, v5, v7, v15, v16, v17, v21;
    uint64_t v4, v9, v11, v12, v13, v18, v20;
    uint16_t v6;
    uint8_t local_41[1];

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    v2 = a1->f0x2c_32;
    v3 = (void *)a1->f0x30_64;
    v4 = sub_1422d32d0(v2, v3, a3, local_41);
    if ((uint8_t)v4 != 0) {
        v5 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        sub_144d9dab0(v1);
        return v5;
    }
    v6 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v6 == 0) {
            v7 = 0xffffffff;
        } else {
            v8 = (void *)a1->f0x8_64;
            v9 = 0;
            for (;;) {
                if (*(uint32_u *)(v8 + (v9 << 3)) == a3) {
                    v7 = v9;
                    break;
                }
                v9 = v9 + 1;
                if (v6 == v9) {
                    v7 = 0xffffffff;
                    break;
                }
            }
        }
    } else if (v6 == 0) {
        v7 = 0xffffffff;
    } else {
        v10 = (void *)a1->f0x8_64;
        v11 = v6;
        v12 = (uint64_t)v10;
        do {
            v13 = v11 >> 1;
            v14 = (void *)(v12 + (v13 << 3));
            v15 = *(uint32_u *)v14;
            v11 = v15 >= a3 ? v13 : ~v13 + v11;
            v12 = v15 < a3 ? (uint64_t)v14 + 8 : v12;
        } while ((int64_t)v11 > 0);
        if (v12 == (uint64_t)v10 + ((uint64_t)v6 << 3) || *(uint32_u *)v12 != a3) {
            v7 = 0xffffffff;
        } else {
            v16 = (v12 - (uint64_t)v10) >> 3;
            v7 = v16;
        }
    }
    if (v2 == a1->f0x28_32) {
        v17 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_145c9c180)((void *)a1 + 40, (v2 > 1 ? v17 : 1) + v2, (uint8_t)v17);
        v18 = a1->f0x2c_32;
        v3 = (void *)a1->f0x30_64;
        v4 = (uint32_t)v4;
    } else {
        v18 = v2;
    }
    a1->f0x2c_32 = v18 + 1;
    if (v3 != NULL) {
        v19 = v3 + (uint64_t)(uint32_t)v18 * 12;
        *(uint32_u *)v19 = a2;
        *(uint32_u *)(v19 + 4) = a3;
        *(uint16_u *)(v19 + 8) = v7;
        *(uint8_t *)(v19 + 10) = a4;
    }
    v20 = a1->f0x8_64 + ((uint64_t)v7 << 3) + 4;
    v21 = atomic_add32(v20, 1);
    v5 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    sub_144d9dab0(v1);
    return v5;
}

int8_t sub_1422d32d0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3;
    void *v4;

    *(uint8_t *)a4 = 0;
    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 3);
    v3 = 0;
    do {
        v4 = a2 + v3;
        if (*(uint32_u *)(v4 + 4) != a3) goto continue_1422d32f6;
        *(uint8_t *)a4 = 1;
        if (*(uint8_t *)(v4 + 10) != 0) {
            return 1;
        }
    continue_1422d32f6:
        v3 = v3 + 12;
    } while (v2 != v3);
    return 0;
}
