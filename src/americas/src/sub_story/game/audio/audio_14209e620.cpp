#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14209e620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/network/network_141bc5a80.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145822ad0.h"

void class_14655bc60::vf0(struct s_14209e620_1 *a2, struct s_14209e620_2 *a3, uint8_t a4)
{
    uint32_t v1, v5, v6, v7, v8, v11, v13, v15, v16, v17, v18, v19, v20;
    void *v2, *v14, *v21;
    bool v3, v10;
    uint64_t v4, v22, v23, v24;
    struct s_14209e620_34 *v9;
    struct s_14209e620_1 *v12;
    uint16_t v25, v26, v27, v28;
    uint8_t local_98[32];
    uint8_t local_78[20];
    uint8_t local_60[32];

    a3->f0x0_32 = a2->f0x0_32;
    a3->f0x4_32 = 0;
    a3->f0x48_32 = a2->f0x48_32;
    a3->f0x4c_32 = a2->f0x4c_32;
    *(uint128_t *)local_98 = 0;
    v1 = a2->f0x3c_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 3);
        *(ptr_u *)&local_98[8] = v2;
        *(uint32_u *)local_98 = v1;
    }
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_60[8] = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(uint32_u *)&local_60[16] = 0;
    *(uint8_t *)local_78 = 1;
    *(uint8_t *)local_60 = 1;
    v3 = a4 != 0;
    if (v3) {
        *(ptr_u *)&local_98[24] = a2;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&local_98[24] + 60);
            if (v5 != 0) {
                v6 = v4 + v5;
                *(uint64_u *)&local_60[24] = *(uint64_u *)(*(uint64_u *)&local_98[24] + 64);
                if (v6 > *(uint32_u *)local_98) {
                    sub_145822ad0(((struct s_140003fc0_0 *)(local_98)), v6);
                    v7 = *(uint32_u *)&local_98[4];
                    v4 = v7;
                    v2 = *(ptr_u *)&local_98[8];
                    v8 = v7 + v5;
                } else {
                    v8 = v6;
                }
                memcpy(((char *)(v2)) + ((uint64_t)(uint32_t)v4 << 3), ((void *)(*(uint64_u *)&local_60[24])), (uint64_t)v5 << 3);
                *(uint32_u *)&local_98[4] = v8;
                v4 = v8;
            }
            v9 = ((struct s_140001550_33 *)(*(ptr_u *)&local_98[24]));
            v10 = (void *)v9 == a2;
            sub_143e22310(((struct s_143e22310_0 *)(((char *)((void *)v9)) + 8)), ((struct s_143e22310_1 *)(local_78)), v10);
            sub_143e22a80(((struct s_143e22a80_0 *)(((char *)((void *)v9)) + 32)), ((struct s_143e22a80_1 *)(local_60)), v10);
            v11 = v9->f0x4_32;
            if (v11 == 0) break;
            v12 = (struct s_14209e620_1 *)sub_143e22fc0(this, v11);
            *(ptr_u *)&local_98[24] = v12;
            if (v12 == NULL) break;
        }
    } else {
        v4 = 0;
        for (;;) {
            v13 = a2->f0x3c_32;
            if (v13 != 0) {
                v14 = (void *)a2->f0x40_64;
                v15 = v4 + v13;
                if (v15 > *(uint32_u *)local_98) {
                    sub_145822ad0(((struct s_140003fc0_0 *)(local_98)), v15);
                    v16 = *(uint32_u *)&local_98[4];
                    v4 = v16;
                    v2 = *(ptr_u *)&local_98[8];
                    v17 = v16 + v13;
                } else {
                    v17 = v15;
                }
                memcpy(((char *)(v2)) + ((uint64_t)(uint32_t)v4 << 3), v14, (uint64_t)v13 << 3);
                *(uint32_u *)&local_98[4] = v17;
                v4 = v17;
            }
            v18 = a2->f0x4_32;
            if (v18 == 0) break;
            a2 = (struct s_14209e620_1 *)sub_143e22fc0(this, v18);
            if (a2 == NULL) break;
        }
    }
    v19 = *(uint32_u *)local_98;
    if (v19 == 0) {
        v20 = 0;
    } else if (v19 > (uint32_t)v4) {
        if ((uint32_t)v4 == 0) {
            v21 = NULL;
        } else {
            v22 = (uint64_t)(uint32_t)v4 << 3;
            v21 = (void *)sub_144d9c140(4, v22);
            memcpy(v21, v2, v22);
        }
        v20 = v4;
        if (v2 == NULL) {
            v2 = v21;
        } else {
            sub_144d9c130(((uint64_t)(v2)));
            v2 = v21;
        }
    } else {
        v20 = v19;
    }
    a3->f0x3c_32 = 0;
    v23 = a3->f0x40_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a3->f0x40_64 = 0;
    a3->f0x38_32 = 0;
    if ((((uint32_t)v4 != 0) & (v20 == 0)) != 0) {
        sub_141bc5a80(((struct s_141bc5a80_0 *)(((char *)((void *)a3)) + 56)), (uint32_t)v4);
        memcpy(((void *)(a3->f0x40_64)), v2, (uint64_t)(uint32_t)v4 << 3);
        v24 = a3->f0x40_64;
        a3->f0x38_32 = 0;
        a3->f0x3c_32 = v4;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    } else {
        a3->f0x38_32 = v20;
        a3->f0x3c_32 = v4;
    }
    a3->f0x40_64 = (uint64_t)v2;
    if (v3) {
        a3->f0x8_8 = *(uint8_t *)local_78;
        v25 = a3->f0x1a_16;
        if (v25 != 0) {
            sub_140155dd0(((void *)(a3->f0x10_64)), v25);
        }
        a3->f0x10_64 = *(uint64_u *)&local_78[8];
        a3->f0x18_32 = *(uint32_u *)&local_78[16];
        *(uint64_u *)&local_78[8] = 0;
        *(uint16_u *)&local_78[18] = 0;
        a3->f0x20_8 = *(uint8_t *)local_60;
        v26 = a3->f0x32_16;
        if (v26 != 0) {
            sub_140155dd0(((void *)(a3->f0x28_64)), v26);
        }
        a3->f0x28_64 = *(uint64_u *)&local_60[8];
        a3->f0x30_32 = *(uint32_u *)&local_60[16];
    } else {
        v27 = *(uint16_u *)&local_60[18];
        if (v27 != 0) {
            sub_140155dd0(((void *)(*(uint64_u *)&local_60[8])), v27);
        }
    }
    v28 = *(uint16_u *)&local_78[18];
    if (v28 != 0) {
        sub_140155dd0(((void *)(*(uint64_u *)&local_78[8])), v28); return;
    }
    return;
}
