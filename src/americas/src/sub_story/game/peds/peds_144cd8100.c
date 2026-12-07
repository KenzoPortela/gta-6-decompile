#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cd8100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/stats/stats_1404e2000.h"
#include "americas/src/sub_story/game/scene/scene_145099650.h"

int8_t sub_144cd8100(struct s_144cd8100_0 *a1, struct s_144cd8100_1 *a2, struct s_144cd8100_2 *a3)
{
    void *v1, *v3, *v6, *v15, *v18, *v23;
    struct s_144cd8100_32 *v2;
    struct s_144cd8100_33 *v4;
    uint32_t v5, v13, v19, v22;
    uint64_t v7, v8, v12, v14, v16, v17, v20;
    float v9;
    bool v10;
    struct s_144cd8100_34 *v11;
    uint16_t v21;
    uint8_t local_70[12];
    uint8_t local_60[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        v2 = (struct s_144cd8100_32 *)VCALL(v1, 1)(v1);
    } else {
        v2 = (struct s_144cd8100_32 *)a2->f0x28_64;
    }
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x18_8 == 1) {
        return 0;
    }
    v3 = (void *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    sub_1450998c0(v3, local_70, 0x687ad00d, 0);
    v4 = *(ptr_u *)local_70;
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)&local_70[8];
    if (v5 >= v4->f0x10_16) {
        return 0;
    }
    v6 = (void *)a3 + 8;
    v7 = v5;
    do {
        v8 = v4->f0x0_64 + ((uint64_t)(uint32_t)v7 << 5);
        v9 = *(float_u *)(v8 + 16);
        v10 = f32_unordered(v9, 0.0f);
        if (f32_lessgreater(v9, 0.0f) || v10) {
            sub_140008c80(*(uint64_u *)(v8 + 24), local_60);
            v11 = *(ptr_u *)&local_60[8];
            if (v11 != NULL) {
                v12 = (uint64_t)v11->f0x4_32 & 0x7fffffff;
                if (v12 != 0) {
                    v13 = a3->f0x4_32;
                    if (v13 != 0) {
                        v14 = v11->f0x8_64;
                        v15 = v6 + ((uint64_t)v13 << 2);
                        v16 = v14 == 1 ? 0 : v14 + (uint64_t)v11 + 8;
                        v17 = v12 << 2;
                        v18 = v6;
                        do {
                            v19 = *(uint32_u *)v18;
                            v20 = 0;
                            do {
                                if (*(uint32_u *)(v16 + v20) == v19) {
                                    return 1;
                                }
                                v20 = v20 + 4;
                            } while (v17 != v20);
                            v18 = v18 + 4;
                        } while (v18 != v15);
                    }
                }
            }
        }
        v21 = v4->f0x10_16;
        v22 = (uint32_t)v7 + 1;
        if (v22 >= v21) {
            v7 = v22;
            continue;
        }
        v23 = (void *)(v4->f0x0_64 + ((uint64_t)v22 << 5) + 24);
        v7 = v22;
        while (*(uint64_u *)v23 == 0) {
            v7 = v7 + 1;
            if (v21 == v7) {
                return 0;
            }
            v23 = v23 + 32;
        }
    } while ((uint32_t)v7 < v21);
    return 0;
}
