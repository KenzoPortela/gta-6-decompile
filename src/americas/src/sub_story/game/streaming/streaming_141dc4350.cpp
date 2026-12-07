#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4350.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146560830::sub_141dc4350(void *a2, uint16_t a3, uint32_t a4)
{
    struct class_1461867f0 *v1;
    struct s_141dc4350_32 *v2;
    int32_t v3, v12, v16, v23, v24;
    uint64_t v4, v5, v7, v8, v13, v18, v19, v25, v30, v34, v35, v36, v40;
    uint32_t v6, v9, v10, v14, v17, v20, v21;
    void *v11, *v22, *v27, *v28, *v29, *v33, *v39, *v41, *v42;
    int64_t v15;
    struct s_141dc4350_34 *v26;
    struct s_141dc4350_36 *v31;
    int16_t v32, v37;
    uint8_t v38;
    uint64_t local_2e0;
    uint8_t local_2d8[8];
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[8];
    uint64_t local_2b0;
    uint8_t local_2a8[216];
    uint8_t local_1d0[400];

    v1 = ((struct class_1461867f0 *)(*(ptr_u *)&g_1499aad40));
    if (v1->f0xb8_64 != *(uint64_u *)a2) {
        return;
    }
    v2 = (struct s_141dc4350_32 *)this->f0x480_64;
    *(uint32_u *)local_2d8 = a4;
    local_2d0 = (uint64_t)a2;
    local_2e0 = (uint64_t)this;
    v3 = v2->f0x424_32;
    local_2b0 = (uint64_t)local_2a8;
    *(uint64_u *)local_2b8 = 100;
    if (v3 >= 1) {
        v4 = 1994;
        v5 = 0;
        do {
            if ((*(uint16_u *)(v2->f0x428_64 + v4) & a3) == 0) goto continue_b14;
            v6 = *(uint32_u *)&local_2b8[4];
            if (v6 != *(uint32_u *)local_2b8) {
                v7 = v6;
                v8 = local_2b0;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                if (v9 < 101) {
                    v10 = v6;
                    v8 = (uint64_t)local_2a8;
                } else {
                    v8 = sub_144d9c140(2, (uint64_t)v9 << 1);
                    v10 = *(uint32_u *)&local_2b8[4];
                }
                v11 = (void *)local_2b0;
                if (v10 != 0) {
                    memcpy(((void *)(v8)), v11, (uint64_t)v10 << 1);
                    v11 = (void *)local_2b0;
                }
                if (((v11 == NULL) | ((void *)local_2a8 == v11)) == 0) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                local_2b0 = v8;
                *(uint32_u *)local_2b8 = v9;
                v7 = *(uint32_u *)&local_2b8[4];
            }
            *(uint32_u *)&local_2b8[4] = v7 + 1;
            *(uint16_u *)(v8 + ((uint64_t)(uint32_t)v7 << 1)) = v5;
        continue_b14:
            v5 = v5 + 1;
            v4 = v4 + 2000;
        } while ((uint32_t)v3 != v5);
    }
    *(ptr_u *)&local_2a8[208] = local_1d0;
    *(uint64_u *)&local_2a8[200] = 100;
    v12 = v1->f0x3c_32;
    if (v12 < 1) {
        v13 = (uint64_t)local_1d0;
    } else {
        v14 = *(uint32_u *)local_2d8;
        v15 = 0;
        v16 = v12;
        do {
            if ((*(uint32_u *)(*(uint64_u *)(v1->f0x40_64 + (v15 << 3)) + 216) & v14) == 0) goto continue_b28;
            v17 = *(uint32_u *)&local_2a8[204];
            if (v17 != *(uint32_u *)&local_2a8[200]) {
                v18 = v17;
                v19 = *(uint64_u *)&local_2a8[208];
            } else {
                v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                if (v20 < 101) {
                    v21 = v17;
                    v19 = (uint64_t)local_1d0;
                } else {
                    v19 = sub_144d9c140(4, (uint64_t)v20 << 2);
                    v21 = *(uint32_u *)&local_2a8[204];
                }
                v22 = *(ptr_u *)&local_2a8[208];
                if (v21 != 0) {
                    memcpy(((void *)(v19)), v22, (uint64_t)v21 << 2);
                    v22 = *(ptr_u *)&local_2a8[208];
                }
                if (((v22 == NULL) | ((void *)local_1d0 == v22)) == 0) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
                *(uint64_u *)&local_2a8[208] = v19;
                *(uint32_u *)&local_2a8[200] = v20;
                v18 = *(uint32_u *)&local_2a8[204];
            }
            *(uint32_u *)&local_2a8[204] = v18 + 1;
            *(uint32_u *)(v19 + ((uint64_t)(uint32_t)v18 << 2)) = v15;
            v16 = v1->f0x3c_32;
        continue_b28:
            v15 = v15 + 1;
        } while (v15 < v16);
        v13 = *(uint64_u *)&local_2a8[208];
    }
    v23 = *(uint32_u *)&local_2b8[4];
    *(uint64_u *)local_2d8 = v23;
    if (v23 >= 1) {
        v24 = *(uint32_u *)&local_2a8[204];
        if (v24 >= 1) {
            v25 = v2->f0x428_64;
            v26 = (struct s_141dc4350_34 *)local_2e0;
            v27 = (void *)v1->f0x40_64;
            local_2c0 = local_2b0;
            local_2c8 = v25;
            v28 = (void *)local_2d0;
            local_2e0 = v26->f0x40_64;
            v29 = *(ptr_u *)(*(uint64_u *)v28 + 6816);
            v30 = 0;
            do {
                v31 = ((struct s_141dc4350_36 *)(*(ptr_u *)(local_2e0 + ((uint64_t)(uint32_t)*(int16_u *)(local_2c8 + (uint64_t)*(uint16_u *)(local_2c0 + (v30 << 1)) * 2000 + 1988) << 3))));
                v32 = v31->f0xce_16;
                v33 = ((char *)(v29)) + ((uint64_t)((uint32_t)v32 >> 6) << 3);
                v34 = rol64(0xfffffffffffffffe, ~(uint8_t)v32 & 0x3f);
                v35 = (uint64_t)(uint32_t)v32 * 544 + (uint64_t)v29;
                v36 = 0;
                do {
                    v37 = *(uint16_u *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)(v13 + (v36 << 2)) << 3)) + 206);
                    v38 = ~(uint8_t)v37;
                    v39 = (void *)(v35 + ((uint64_t)((uint32_t)v37 >> 6) << 3));
                    v40 = *(uint64_u *)v39;
                    if ((v40 >> ((uint64_t)v38 & 0x3f)) & 1) {
                        *(uint64_u *)v39 = ~((uint64_t)1 << (v38 & 0x3f)) & v40;
                        v41 = ((char *)(v33)) + (uint64_t)(uint32_t)v37 * 544;
                        *(uint64_u *)v41 = *(uint64_u *)v41 & v34;
                    }
                    v36 = v36 + 1;
                } while ((uint64_t)v24 != v36);
                v30 = v30 + 1;
            } while (v30 != *(uint64_u *)local_2d8);
        }
    }
    *(uint32_u *)&local_2a8[204] = 0;
    if ((uint64_t)local_1d0 != v13 && v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_2b8[4] = 0;
    v42 = (void *)local_2b0;
    if ((void *)local_2a8 != v42 && v42 != NULL) {
        sub_144d9c130(((uint64_t)(v42)));
    }
    return;
}
