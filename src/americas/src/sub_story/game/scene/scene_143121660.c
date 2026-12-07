#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143121660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"

int32_t sub_143121660(struct s_143121660_0 *a1, struct s_143121660_1 *a2, void *a3, void *a4)
{
    struct s_143121660_32 *v1;
    int16_t v2, v4;
    struct s_143121660_33 *v3;
    uint32_t v5, v6, v10, v16;
    int32_t v7, v13;
    uint64_t v8, v9, v11, v14, v15;
    uint8_t v12;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v1 = (struct s_143121660_32 *)sub_144f85530(a1->f0x30_8, a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x118_16;
    if (v2 < 1) {
        return 0;
    }
    v3 = (struct s_143121660_33 *)sub_144f85530(a2->f0x30_8, a2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x118_16;
    if (v4 < 1) {
        return 0;
    }
    v5 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)((int32_t)v4 - 1) << 3));
    v6 = *(uint32_u *)((void *)v1 + ((uint64_t)(uint32_t)((int32_t)v2 - 1) << 3));
    v7 = (uint32_t)sub_144eb6c10(v1);
    if (v7 >= 3) {
        v8 = (uint32_t)(v7 - 1);
        v9 = 1;
        do {
            if (*(uint32_u *)((void *)v1 + (v9 << 3)) != v5) goto continue_1431216f9;
            if ((int32_t)v9 < v2) {
                *(uint8_t *)a4 = 1;
            }
            v10 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v4 << 3));
            if (v10 == *(uint32_u *)((void *)v1 + ((uint64_t)(uint32_t)(v9 + 1) << 3))) {
                v11 = v5;
                v12 = *(uint8_t *)a4;
                *(uint8_t *)a3 = v12;
                return (v11 & 0xffffffffffffff00) | 1;
            }
            v11 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            if (v10 != *(uint32_u *)((void *)v1 + ((int64_t)((v9 << 32) + 0xffffffff00000000) >> 29))) {
                return v11;
            }
            v12 = *(uint8_t *)a4 ^ 1;
            *(uint8_t *)a3 = v12;
            return (v11 & 0xffffffffffffff00) | 1;
        continue_1431216f9:
            v9 = v9 + 1;
        } while (v8 != v9);
    }
    v13 = (uint32_t)sub_144eb6c10(v3);
    if (v13 < 3) {
        return 0;
    }
    v14 = (uint32_t)(v13 - 1);
    v15 = 1;
    while (*(uint32_u *)((void *)v3 + (v15 << 3)) != v6) {
        v15 = v15 + 1;
        if (v14 == v15) {
            return 0;
        }
    }
    if ((int32_t)v15 >= v4) {
        *(uint8_t *)a4 = 1;
    }
    v16 = *(uint32_u *)((void *)v1 + ((uint64_t)(uint32_t)v2 << 3));
    if (v16 != *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)(v15 + 1) << 3))) {
        if (v16 != *(uint32_u *)((void *)v3 + ((int64_t)((v15 << 32) + 0xffffffff00000000) >> 29))) {
            return 1;
        }
        v11 = 1;
        v12 = *(uint8_t *)a4 ^ 1;
        *(uint8_t *)a3 = v12;
        return (v11 & 0xffffffffffffff00) | 1;
    }
    v11 = 0;
    v12 = *(uint8_t *)a4;
    *(uint8_t *)a3 = v12;
    return (v11 & 0xffffffffffffff00) | 1;
}

int8_t sub_1431217c0(struct s_143121660_0 *a1, struct s_143121660_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_2;
    uint8_t local_1;

    v1 = sub_143121660(a1, a2, &local_1, &local_2);
    if ((uint8_t)v1 == 0 || local_2 != 0) {
        v2 = 0;
    } else {
        v2 = local_1;
    }
    return v2;
}
