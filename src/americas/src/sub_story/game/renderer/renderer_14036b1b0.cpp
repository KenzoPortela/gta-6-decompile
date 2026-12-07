#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cd5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void class_1463df050::vf3()
{
    struct s_14036b1b0_32 *v1;
    uint32_t v2, v11, v13, v20, v24, v27, v29, v34;
    uint64_t v3, v8, v9, v10, v21, v22, v25, v28, v31, v32, v36, v37;
    struct s_14036b1b0_33 *v4, *v17, *v19;
    void *v5, *v7, *v15, *v18, *v30, *v33, *v35, *v38;
    struct s_14036b1b0_34 *v6, *v14, *v16;
    int32_t v12;
    struct s_1403c9020_0 *v23;
    struct s_1403c9020_0 *v26;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_14036b1b0_32 *)this->f0x70_64;
    v2 = this->f0x6c_32;
    if (v2 != 0) {
        local_60 = (uint64_t)this;
        v3 = (uint64_t)v2 * 80 + (uint64_t)v1;
        local_50 = v3;
        do {
            v4 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 48));
            v5 = ((char *)((void *)v1)) + 31;
            v6 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16));
            v7 = ((char *)((void *)v1)) + 63;
            local_58 = (uint64_t)v4;
            local_48 = (uint64_t)v5;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            for (;;) {
                v11 = v1->f0x4_32;
                if (v11 != 0) {
                    v12 = v11;
                } else {
                    v13 = v1->f0x24_32;
                    if (v13 != 0) {
                        v12 = v13;
                    } else if ((uint8_t)sub_14050ac80(v6, 0) == 0) {
                        v12 = 0;
                    } else {
                        v12 = (uint8_t)sub_14050ac80(v4, 0);
                    }
                }
                if ((int64_t)v8 >= v12) break;
                if (v8 >= v11) {
                    v14 = v6;
                    v15 = v5;
                } else {
                    v14 = (struct s_14036b1b0_34 *)(v1->f0x8_64 + v9);
                    v15 = ((char *)((void *)v14)) + 15;
                }
                v16 = (struct s_14036b1b0_34 *)v14->f0x0_64;
                sub_144fc2180(0, ((void *)(*(int8_t *)v15 < 0 ? (uint64_t)v14 : (v16 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v16))));
                if (v8 >= v1->f0x24_32) {
                    v17 = v4;
                    v18 = v7;
                } else {
                    v17 = (struct s_14036b1b0_33 *)(v1->f0x28_64 + v9);
                    v18 = ((char *)((void *)v17)) + 15;
                }
                v19 = (struct s_14036b1b0_33 *)v17->f0x0_64;
                sub_144fc2180(0, ((void *)(*(int8_t *)v18 < 0 ? (uint64_t)v17 : (v19 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v19))));
                sub_1432cd5c0(this, ((void *)(v1->f0x48_64 + v10)), 0);
                v8 = v8 + 1;
                v9 = v9 + 16;
                v10 = v10 + 4;
            }
            v1 = ((struct s_14036b1b0_32 *)(((char *)((void *)v1)) + 80));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_14036b1b0_32 *)this->f0x70_64;
        v20 = this->f0x6c_32;
        if (v20 != 0) {
            v21 = (uint64_t)v20 * 80 + (uint64_t)v1;
            do {
                v1->f0x44_32 = 0;
                v22 = v1->f0x48_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                v1->f0x40_32 = 0;
                v1->f0x48_64 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 48)));
                v23 = (struct s_1403c9020_0 *)v1->f0x28_64;
                v24 = v1->f0x24_32;
                if (v24 != 0) {
                    v25 = (uint64_t)v24 << 4;
                    do {
                        sub_1403c9020(v23);
                        v23 = ((struct s_140008d40_0 *)(((char *)((void *)v23)) + 16));
                        v25 = v25 - 16;
                    } while (v25 != 0);
                    v23 = (struct s_1403c9020_0 *)v1->f0x28_64;
                }
                v1->f0x24_32 = 0;
                if (v23 != NULL) {
                    sub_144d9c130(((uint64_t)(v23)));
                }
                v1->f0x20_32 = 0;
                v1->f0x28_64 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16)));
                v26 = (struct s_1403c9020_0 *)v1->f0x8_64;
                v27 = v1->f0x4_32;
                if (v27 != 0) {
                    v28 = (uint64_t)v27 << 4;
                    do {
                        sub_1403c9020(v26);
                        v26 = ((struct s_140008d40_0 *)(((char *)((void *)v26)) + 16));
                        v28 = v28 - 16;
                    } while (v28 != 0);
                    v26 = (struct s_1403c9020_0 *)v1->f0x8_64;
                }
                v1->f0x4_32 = 0;
                if (v26 != NULL) {
                    sub_144d9c130(((uint64_t)(v26)));
                }
                v1->f0x0_32 = 0;
                v1->f0x8_64 = 0;
                v1 = ((struct s_14036b1b0_32 *)(((char *)((void *)v1)) + 80));
            } while ((uint64_t)v1 != v21);
            v1 = (struct s_14036b1b0_32 *)this->f0x70_64;
        }
    }
    this->f0x6c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x70_64 = 0;
    this->f0x68_32 = 0;
    v29 = this->f0x1c_32;
    if (v29 == 0) {
        return;
    }
    v30 = (void *)this->f0x20_64;
    v31 = (uint64_t)v29 << 3;
    v32 = 0;
    do {
        v33 = *(ptr_u *)(((char *)(v30)) + v32);
        VCALL(v33, 2)(v33);
        v32 = v32 + 8;
    } while (v31 != v32);
    v34 = this->f0x1c_32;
    if (v34 != 0) {
        v35 = (void *)this->f0x20_64;
        v36 = (uint64_t)v34 << 3;
        v37 = 0;
        do {
            v38 = *(ptr_u *)(((char *)(v35)) + v37);
            VCALL(v38, 3)(v38);
            v37 = v37 + 8;
        } while (v36 != v37);
    }
    return;
}
