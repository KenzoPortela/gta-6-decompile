#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fed2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"

int32_t sub_141fed2b0(struct s_141fed2b0_0 *a1, struct s_141fed2b0_1 *a2, struct s_141293e30_2 *a3, uint8_t a4)
{
    uint64_t v1, v3, v5, v7, v8, v13, v14, v15, v17, v22, v23, v24;
    uint32_t v2, v9, v16, v19, v26;
    struct s_142fb5830_2 *v4;
    int32_t v6, v10, v21;
    uint16_t v11, v12;
    struct s_141fed2b0_32 *v18;
    struct s_142fb5830_2 *v20;
    struct s_141fed2b0_33 *v25;
    uint8_t local_278[40];
    uint8_t local_250[264];
    uint8_t local_148[264];

    a2->f0x0_64 = 32;
    v1 = (uint64_t)(a4 ^ 1) << 2;
    v2 = *(uint32_u *)((void *)a3 + v1 + 20);
    if (v2 != 0) {
        v3 = sub_1400ff260(a1->f0xd0_64, a1->f0xd8_16, v2);
        if (v3 == 0) {
            v4 = (struct s_142fb5830_2 *)sub_1400ff260(a1->f0x2c8_64, a1->f0x2d0_16, v2);
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = (uint32_t)sub_142fb5830(a1, local_250, v4);
                if (v6 < 1) {
                    v5 = 0;
                } else {
                    v7 = 0;
                    v5 = 0;
                    do {
                        v8 = *(uint64_u *)(local_278 + (v7 << 3) + 48);
                        if ((((uint32_t)v5 == 32) | (v8 == 0)) == 0) {
                            v9 = v5 + 1;
                            a2->f0x4_32 = v9;
                            *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v8;
                            v5 = v9;
                        }
                        v7 = v7 + 1;
                    } while ((uint32_t)v6 != v7);
                }
            }
        } else {
            a2->f0x4_32 = 1;
            a2->f0x8_64 = v3;
            v5 = 1;
        }
    } else {
        v5 = 0;
    }
    v10 = (uint32_t)sub_141293e30(a1, local_250, a3);
    if (v10 < 1) {
        return v5;
    }
    v11 = a1->f0xd8_16;
    v12 = a1->f0x2d0_16;
    v13 = v1 + 16;
    *(ptr_u *)&local_278[32] = a2;
    v14 = 0;
    do {
        v15 = *(uint64_u *)(local_278 + (v14 << 3) + 48);
        if (v15 == 0) goto continue_b6;
        v16 = *(uint32_u *)(v15 + v13);
        v17 = sub_1400ff260(a1->f0xd0_64, v11, v16);
        if (v17 != 0) {
            if ((uint32_t)v5 != 32) {
                v18 = *(ptr_u *)&local_278[32];
                v19 = v5 + 1;
                v18->f0x4_32 = v19;
                *(uint64_u *)((void *)v18 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v17;
                v5 = v19;
                goto continue_b6;
            }
        }
        v20 = (struct s_142fb5830_2 *)sub_1400ff260(a1->f0x2c8_64, v12, v16);
        if (v20 == NULL) goto continue_b6;
        v21 = (uint32_t)sub_142fb5830(a1, local_148, v20);
        if (v21 < 1) goto continue_b6;
        v22 = 0;
        v23 = (uint32_t)v5;
        do {
            v24 = *(uint64_u *)(local_278 + (v22 << 3) + 312);
            if (v24 == 0) goto continue_b15;
            if ((uint32_t)v23 != 32) {
                v25 = *(ptr_u *)&local_278[32];
                v26 = v23 + 1;
                v25->f0x4_32 = v26;
                *(uint64_u *)((void *)v25 + ((uint64_t)(uint32_t)v23 << 3) + 8) = v24;
                v23 = v26;
                v5 = v26;
            }
        continue_b15:
            v22 = v22 + 1;
        } while ((uint32_t)v21 != v22);
    continue_b6:
        v14 = v14 + 1;
    } while (v14 != (uint32_t)v10);
    return v5;
}
