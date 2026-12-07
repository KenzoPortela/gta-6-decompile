#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14120a900.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_14120a900(struct s_14120a900_0 *a1, struct s_14120a900_1 *a2)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;
    struct s_14120a9a0_1 *v3;

    if (a1->f0x311_8 != 0 || a2->f0x156_8 != 3) {
        if (a1->f0x312_8 != 0 || a2->f0x156_8 != 2) {
            if (a1->f0x313_8 == 0 && a2->f0x156_8 == 1) {
                return 0;
            }
            if ((uint8_t)sub_14120a9a0(a1, a2) == 0) {
                return 0;
            }
            v1 = VCALL(a2, 22)(a2);
            v2 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v1 == 0) {
                return v2;
            }
            v3 = (struct s_14120a9a0_1 *)sub_144fa4da0(a2);
            if ((((void *)v3 == a2) | (v3 == NULL)) != 0) {
                return v2;
            }
            if ((uint8_t)sub_14120a9a0(a1, v3) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_14120a9a0(struct s_14120a9a0_0 *a1, struct s_14120a9a0_1 *a2)
{
    uint64_t rsi;
    struct s_14120a9a0_32 *v1;
    uint32_t v2, v6;
    struct s_14120a9a0_33 *v3;
    struct s_14120a9a0_34 *v4;
    struct s_14120a9a0_35 *v5;
    uint64_t v7, v8;
    struct s_14120a9a0_37 *v9;

    if ((a2->f0x19_8 & 0x10) != 0) {
        return 0;
    }
    v1 = (struct s_14120a9a0_32 *)sub_144f8c2c0(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_14120a9a0_33 *)sub_144de6230(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_14120a9a0_34 *)sub_1450bb780(v3->f0x9c_32);
        if (v4 != NULL && v4->f0x20c_32 != 0) {
            return 0;
        }
        v5 = (struct s_14120a9a0_35 *)v3->f0x38_64;
        if (v5 != NULL && (v5->f0x19_8 & 0x10) != 0) {
            return 0;
        }
    }
    if (*(int8_t *)(v1->f0x20_64 + 81) < 0) {
        return 0;
    }
    if (0.25f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 66))(v1))) {
        return 0;
    }
    v6 = a1->f0xc_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        do {
            if (*(uint64_u *)((void *)a1 + v8 + 16) == (uint64_t)v1) {
                return 0;
            }
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    if (v1->f0x30_8 != 3) {
        return v2;
    }
    v9 = (struct s_14120a9a0_37 *)sub_144e23bb0(v1->f0x9c_32);
    if (v9 == NULL) {
        return v2;
    }
    if ((v9->f0x10_8 & 1) == 0) {
        return v2;
    }
    return 0;
}
