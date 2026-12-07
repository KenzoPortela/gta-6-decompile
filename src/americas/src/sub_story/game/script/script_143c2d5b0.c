#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2d5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_14130c8d0.h"
#include "americas/src/sub_story/game/audio/audio_1420844c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int32_t sub_143c2d5b0(struct s_143c2d5b0_0 *a1, struct s_143c2d5b0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1, v2, v4, v5, v11, v14, v18;
    struct s_143c2d5b0_32 *v3;
    struct s_143c2d5b0_33 *v6;
    struct s_143c2d5b0_34 *v7;
    struct s_14130c980_0 *v8;
    uint8_t v9, v10;
    uint32_t v12, v13, v16, v19;
    struct s_143c2d5b0_35 *v15;
    struct s_143c2d5b0_37 *v17;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_143c2d5b0_32 *)sub_1407ba630(local_50);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_50 = v4;
    *(uint64_u *)&local_50[8] = v5;
    if (v4 == 0) {
        return 0;
    }
    v6 = (struct s_143c2d5b0_33 *)sub_1407ba630(local_50);
    if (v6 == NULL || v3->f0xe0_64 != 0) {
        return 0;
    }
    v7 = (struct s_143c2d5b0_34 *)sub_1451e6790(v3->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_14130c980_0 *)v7->f0x10_64;
    v9 = a6;
    v10 = a5;
    local_58 = (uint64_t)v7;
    v11 = sub_14130c980(v8, v6, a3, a4);
    v12 = v11;
    if ((v10 | v9) != 1) {
        return v12;
    }
    if ((uint8_t)v11 != 0) {
        return v12;
    }
    v13 = v6->f0x9c_32;
    v14 = sub_144f3aef0(v13);
    if (v14 == 0 || v6->f0x30_8 != 3) {
        return v12;
    }
    if (v10 != 0) {
        v15 = (struct s_143c2d5b0_35 *)sub_144dd7510(v13);
        if (v15 != NULL) {
            if (sub_144eb3750(v15->f0x9c_32) == (uint64_t)v6) {
                v16 = (uint32_t)sub_1450e52e0(v14 + 16, 125);
                v12 = (uint32_t)sub_14130c980(*(uint64_u *)(local_58 + 16), v15, a3, a4 == 0 ? v16 : (v16 < a4 ? v16 : a4));
            }
        }
    }
    if (v9 == 0 || (uint8_t)v12 != 0) {
        return v12;
    }
    v17 = (struct s_143c2d5b0_37 *)sub_144dd7540(v6->f0x9c_32);
    if (v17 == NULL) {
        return v12;
    }
    v18 = v17->f0x8e8_64;
    if (((v18 == 0) | ((v17->f0x11_8 & 8) == 0)) != 0) {
        return v12;
    }
    v19 = (uint32_t)sub_1450e52e0(v14 + 16, 101);
    v12 = (uint32_t)sub_14130c980(*(uint64_u *)(local_58 + 16), v18, a3, a4 == 0 ? v19 : (v19 < a4 ? v19 : a4));
    return v12;
}
