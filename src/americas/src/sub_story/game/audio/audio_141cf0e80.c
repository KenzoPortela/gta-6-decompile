#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf0e80.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/scene/scene_1418581c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51390.h"

void sub_141cf0e80(struct s_141cf0e80_0 *a1)
{
    uint64_t v1, v5, v9, v18, v19, v20, v21, v26, v28;
    uint16_t v2, v3, v4, v8, v23, v31;
    struct s_141cf0e80_32 *v6;
    uint32_t v7, v11, v13, v15, v16, v17, v30;
    struct s_1418581c0_0 *v10, *v32;
    void *v12, *v14, *v22, *v24, *v25;
    float v27, v29;

    if (a1->f0x30_16 != 0) {
        v1 = a1->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x28_64 = 0;
        a1->f0x30_32 = 0;
        a1->f0x20_8 = 1;
        v2 = 0;
    } else {
        v2 = a1->f0x32_16;
    }
    v3 = a1->f0x18_16;
    if (v2 >= v3) {
        v4 = v3;
    } else {
        sub_145a51390((void *)a1 + 40, v3, 0);
        v4 = a1->f0x18_16;
    }
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x10_64 + (v5 << 3));
            v7 = v6->f0x8_32;
            a1->f0x20_8 = 0;
            v8 = a1->f0x30_16;
            if (v8 == a1->f0x32_16) {
                sub_145a51390((void *)a1 + 40, (uint64_t)v8 + 16, v8);
                v9 = a1->f0x30_16;
            } else {
                v9 = v8;
            }
            v10 = (struct s_1418581c0_0 *)a1->f0x28_64;
            v11 = v9 + 1;
            a1->f0x30_16 = v11;
            v12 = (void *)v10 + ((uint64_t)(uint16_t)v9 << 3);
            *(uint32_u *)v12 = v7;
            *(uint32_u *)(v12 + 4) = v5;
            if (*(uint64_u *)&g_149e2ff18 != 0) {
                VCALL(v6, 1)(v6, v11);
            }
            v5 = v5 + 1;
        } while (v5 < a1->f0x18_16);
    }
    v13 = a1->f0x0_32;
    v14 = (void *)a1->f0x8_64;
    v15 = v13 << 4;
    if (v15 != 0) {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    } else {
        v16 = 0;
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 528;
    v19 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5);
    if (v19 != v18) {
        v20 = v18 + 16;
        v21 = v19 + 16;
        do {
            v22 = v14 + v21;
            v23 = *(uint16_u *)(v22 + 16);
            if (v23 != 0) {
                v24 = v22 + 24;
                v25 = *(ptr_u *)(v22 + 8);
                v26 = (uint64_t)((uint32_t)v23 << 3) * 3;
                v27 = *(float_u *)v24;
                v28 = 0;
                do {
                    v29 = v27 + *(float_u *)(v25 + v28);
                    v28 = v28 + 24;
                    v27 = v29;
                } while (v26 != v28);
                *(float_u *)v24 = v29;
            }
            if (v16 == v15) {
                v30 = v15;
                goto continue_b21;
            }
            v30 = v16 + 1;
            for (;;) {
                if (v30 >= v15) {
                    if (v30 == v15) {
                        v30 = v15;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v30 >> 4) * 528 + (v30 & 0xf)))) break;
                v30 = v30 + 1;
            }
        continue_b21:
            v21 = (uint64_t)(v30 >> 4) * 528 + ((v30 & 0xf) << 5) + 16;
            v16 = v30;
        } while (v21 != v20);
    }
    if (a1->f0x20_8 == 0) {
        v31 = a1->f0x30_16;
        if (v31 != 0) {
            v32 = (struct s_1418581c0_0 *)a1->f0x28_64;
            sub_1418581c0(v32, (void *)v32 + ((uint64_t)v31 << 3), v31);
        }
        a1->f0x20_8 = 1;
    }
    return;
}
