#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159e3e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/scene/scene_14159e640.h"

int8_t sub_14159e3e0(struct s_14159e3e0_0 *a1)
{
    void *v1, *v22;
    struct s_14159e3e0_32 *v2;
    struct s_14159e3e0_33 *v3;
    uint32_t v4, v5, v8, v9, v11, v15, v18, v19, v24, v25, v26, v30, v31;
    uint64_t v6, v7, v10, v13, v20, v21, v23, v28, v33;
    struct s_14159e3e0_34 *v12;
    bool v14, v29;
    struct s_14159e3e0_35 *v16;
    float v17;
    struct s_14159e3e0_36 *v27;
    struct s_14159e3e0_37 *v32;
    uint8_t local_80[64];

    v1 = (void *)sub_14134d010(a1->f0x2298_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14159e3e0_32 *)sub_14159e640(v1, a1, a1->f0x10_8 & 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14159e3e0_33 *)v2->f0x40_64;
    *(ptr_u *)local_80 = v3;
    *(uint64_u *)&local_80[32] = 0x3f80000000000000;
    *(uint64_u *)&local_80[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_80[48] = 0xe90cdaad;
    v4 = v3->f0x1c_32;
    *(uint64_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[8] = 0xffffffff;
    *(uint64_u *)&local_80[16] = 0xffffffffffffffff;
    v5 = v4 & 0x7fffffff;
    if (v5 == 0) {
        return 0;
    }
    *(uint64_u *)&local_80[56] = v5;
    v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = (int32_t)(v7 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v7 & 0x1f);
        if ((v11 & v8) == 0) {
            v12 = *(ptr_u *)local_80;
            v13 = v12->f0x20_64;
            v14 = (uint8_t)sub_140a0dee0(local_80, (v13 != 1 ? v13 + (uint64_t)v12 + 32 : 0) + v10) != 0;
            if (v14) {
                v15 = v11;
            } else {
                v15 = 0;
            }
            if (v14) break;
            v8 = v8 | v11;
            v9 = v9 | v15;
        } else if ((v11 & v9) != 0) break;
        v10 = v10 + 80;
        if (v6 == v10) {
            v7 = *(uint64_u *)&local_80[56];
            break;
        }
        v7 = v7 + 1;
    }
    v16 = *(ptr_u *)local_80;
    v17 = *(float_u *)&local_80[32];
    v18 = v16->f0x1c_32;
    *(uint32_u *)&local_80[16] = v7;
    v19 = v18 & 0x7fffffff;
    if (!(v17 > 0.0f)) {
        v20 = 0;
    } else {
        if (v19 == 0) {
            return 0;
        }
        v21 = v16->f0x20_64;
        v22 = (void *)((v21 == 1 ? 0 : v21 + (uint64_t)v16 + 32) + 72);
        v20 = 0;
        while (!(*(float_u *)v22 >= v17)) {
            v20 = v20 + 1;
            if (v19 == v20) {
                v20 = 0;
                break;
            }
            v22 = v22 + 80;
        }
    }
    *(uint32_u *)&local_80[12] = v20;
    *(uint32_u *)&local_80[8] = 0xffffffff;
    *(uint32_u *)&local_80[28] = 0;
    *(uint64_u *)&local_80[20] = 0xffffffff;
    if (v19 == 0) {
        return 0;
    }
    v23 = 0;
    v24 = 0;
    v25 = 0;
    for (;;) {
        v26 = (int32_t)(v23 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v23 & 0x1f);
        if ((v26 & v24) == 0) {
            v27 = *(ptr_u *)local_80;
            v28 = v27->f0x20_64;
            v29 = (uint8_t)sub_140a0dee0(local_80, (uint64_t)((uint32_t)(v20 + v23) % v19) * 80 + (v28 != 1 ? v28 + (uint64_t)v27 + 32 : 0)) != 0;
            v30 = v29 ? v26 : 0;
            if (v29) break;
            v24 = v24 | v26;
            v25 = v25 | v30;
        } else if ((v26 & v25) != 0) break;
        v31 = (uint32_t)v23 + 1;
        if (v19 == v31) {
            v23 = v19;
            break;
        }
        v23 = v31;
    }
    v32 = *(ptr_u *)local_80;
    if ((uint32_t)v23 < (v32->f0x1c_32 & 0x7fffffff)) {
        v33 = v32->f0x20_64;
        if (v33 != 1) {
            if (v33 != 0xffffffffffffffe0 - (uint64_t)v32) {
                return 1;
            }
        }
    }
    return 0;
}
