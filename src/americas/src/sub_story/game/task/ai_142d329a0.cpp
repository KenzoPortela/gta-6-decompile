#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d329a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_142d32940.h"
#include "americas/src/sub_story/game/task/ai_142d32f90.h"
#include "americas/src/sub_story/game/task/ai_142d33070.h"
#include "americas/src/sub_story/game/task/ai_142d33150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_146374db0::vf5(struct s_140001440_32 *a2, struct s_14046d820_33 *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v4, v6, v7, v12, v16;
    uint32_t v2, v11, v13;
    int32_t v3;
    void *v5, *v9;
    struct s_142d329a0_32 *v8;
    struct s_142d329a0_33 *v10;
    struct s_142d329a0_34 *v14, *v15;
    uint8_t local_90[48];
    uint8_t local_60[32];

    v1 = ((uint64_t)(sub_140de5ee0(a2->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_90 = v1;
    v2 = a5;
    v3 = a3->f0x8_32;
    *(uint32_u *)&local_90[16] = v3;
    *(uint32_u *)&local_90[24] = a3->f0x10_32;
    *(uint32_u *)&local_90[20] = 0;
    v4 = sub_144f97130(v3 > -1 ? (int64_t)v3 << 3 : -1);
    *(uint64_u *)&local_90[8] = v4;
    if (v3 != 0) {
        v5 = (void *)a3->f0x0_64;
        v6 = 0;
        do {
            v7 = v6 << 3;
            v8 = ((struct s_142d329a0_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            v9 = (void *)(v4 + v7);
            *(uint64_u *)v9 = 0;
            if (v8 == NULL) goto continue_b8;
            do {
                v10 = (struct s_142d329a0_33 *)sub_144f97130(24);
                if (v10 != NULL) {
                    v10->f0x0_32 = v8->f0x0_32;
                    v10->f0x8_64 = v8->f0x8_64;
                    v10->f0x10_64 = 0;
                }
                *(ptr_u *)v9 = v10;
                v8 = (struct s_142d329a0_32 *)v8->f0x10_64;
                v9 = ((char *)((void *)v10)) + 16;
            } while (v8 != NULL);
        continue_b8:
            v6 = v6 + 1;
        } while (v6 != (uint32_t)v3);
    }
    *(uint8_t *)&local_90[31] = 0;
    *(uint32_u *)&local_90[32] = v2;
    *(ptr_u *)local_60 = local_90;
    *(ptr_u *)&local_60[8] = (void *)sub_142d32f90;
    *(ptr_u *)&local_60[16] = (void *)sub_142d33070;
    *(ptr_u *)&local_90[40] = this;
    *(ptr_u *)&local_60[24] = (void *)sub_142d33150;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    v11 = *(uint32_u *)&local_90[16];
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = ((struct s_142d329a0_34 *)(*(ptr_u *)(*(uint64_u *)&local_90[8] + (v12 << 3))));
            if (v14 == NULL) goto continue_b14;
            do {
                v15 = (struct s_142d329a0_34 *)v14->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
                v14 = v15;
            } while (v14 != NULL);
            v13 = *(uint32_u *)&local_90[16];
        continue_b14:
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    v16 = *(uint64_u *)&local_90[8];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    return;
}
