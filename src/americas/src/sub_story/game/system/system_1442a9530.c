#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442a9530.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e19d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1442a9530(struct s_1442a9530_0 *a1, struct s_1400746e0_0 *a2)
{
    uint32_t v1, v2, v4, v7, v10, v11, v14, v17, v18, v22, v24, v25;
    void *v3, *v5, *v9, *v12, *v16, *v19, *v21, *v26;
    uint64_t v6, v8, v13, v15, v20, v23, v27;
    uint32_t local_2c;

    v1 = a1->f0xd8_32;
    v2 = a1->f0xdc_32;
    a1->f0xdc_32 = 0;
    if (v1 <= 2) {
        v3 = (void *)sub_144d9c140(4, 12);
        v4 = a1->f0xdc_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0xe0_64;
            if (v4 != 1) {
                memcpy(v3, v5, (uint64_t)v4 << 2);
            } else {
                *(uint32_u *)v3 = *(uint32_u *)v5;
            }
        }
        v6 = a1->f0xe0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0xe0_64 = (uint64_t)v3;
        a1->f0xd8_32 = 3;
    }
    if ((uint8_t)sub_1400746e0(a2, 0x9e0fb7af, &local_2c) != 0) {
        v7 = a1->f0xdc_32;
        if (v7 != a1->f0xd8_32) {
            v8 = v7;
            v9 = (void *)a1->f0xe0_64;
        } else {
            v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
            v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v11 = a1->f0xdc_32;
            if (v11 != 0) {
                v12 = (void *)a1->f0xe0_64;
                if (v11 != 1) {
                    memcpy(v9, v12, (uint64_t)v11 << 2);
                } else {
                    *(uint32_u *)v9 = *(uint32_u *)v12;
                }
            }
            v13 = a1->f0xe0_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0xe0_64 = (uint64_t)v9;
            a1->f0xd8_32 = v10;
            v8 = a1->f0xdc_32;
        }
        a1->f0xdc_32 = v8 + 1;
        *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = local_2c;
    }
    if ((uint8_t)sub_1400746e0(a2, 0x2b3fa955, &local_2c) != 0) {
        v14 = a1->f0xdc_32;
        if (v14 != a1->f0xd8_32) {
            v15 = v14;
            v16 = (void *)a1->f0xe0_64;
        } else {
            v17 = (v14 > 1 ? v14 >> 1 : 1) + v14;
            v16 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
            v18 = a1->f0xdc_32;
            if (v18 != 0) {
                v19 = (void *)a1->f0xe0_64;
                if (v18 != 1) {
                    memcpy(v16, v19, (uint64_t)v18 << 2);
                } else {
                    *(uint32_u *)v16 = *(uint32_u *)v19;
                }
            }
            v20 = a1->f0xe0_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            a1->f0xe0_64 = (uint64_t)v16;
            a1->f0xd8_32 = v17;
            v15 = a1->f0xdc_32;
        }
        a1->f0xdc_32 = v15 + 1;
        *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v15 << 2)) = local_2c;
    }
    v21 = (void *)sub_1400746e0(a2, 0xa54d1d66, &local_2c);
    if ((uint8_t)(uint64_t)v21 != 0) {
        v22 = a1->f0xdc_32;
        if (v22 != a1->f0xd8_32) {
            v23 = v22;
            v21 = (void *)a1->f0xe0_64;
        } else {
            v24 = (v22 > 1 ? v22 >> 1 : 1) + v22;
            v21 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
            v25 = a1->f0xdc_32;
            if (v25 != 0) {
                v26 = (void *)a1->f0xe0_64;
                if (v25 != 1) {
                    memcpy(v21, v26, (uint64_t)v25 << 2);
                } else {
                    *(uint32_u *)v21 = *(uint32_u *)v26;
                }
            }
            v27 = a1->f0xe0_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a1->f0xe0_64 = (uint64_t)v21;
            a1->f0xd8_32 = v24;
            v23 = a1->f0xdc_32;
        }
        a1->f0xdc_32 = v23 + 1;
        *(uint32_u *)(v21 + ((uint64_t)(uint32_t)v23 << 2)) = local_2c;
    }
    if (v2 != a1->f0xdc_32) {
        a1->f0x205_8 = a1->f0x205_8 & 0xef;
    }
    return (uint64_t)v21;
}
