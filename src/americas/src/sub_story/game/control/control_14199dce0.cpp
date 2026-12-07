#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199dce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/streaming/streaming_143610830.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/streaming/streaming_145000840.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

int32_t class_146477120::vf5()
{
    uint8_t v1, v6;
    struct s_14199dce0_33 *v2;
    uint32_t v3, v4, v10, v11, v12;
    struct s_14199dce0_34 *v5;
    uint64_t v7;
    void *v8;
    struct s_14199dce0_35 *v9;
    struct s_14178ee90_0 *v13;

    v1 = this->f0x1c_8;
    if (__builtin_expect(!!(v1 == (uint8_t)sub_14199de30(((struct s_140466df0_32 *)(this->f0x8_64)), ((struct s_140214df0_32 *)(this->f0x10_64)))), 1)) {
        return 0;
    }
    v2 = (struct s_14199dce0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = *(uint32_u *)(this->f0x8_64 + 24);
    if (__builtin_expect(!!(this->f0x1c_8 == 0), 0)) {
        if ((uint8_t)sub_145000840(v3) == 0) {
            v5 = (struct s_14199dce0_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 17, 0, 1, 5);
            v6 = 1;
            if (v5 != NULL) {
                v7 = v5->f0x70_64;
                v8 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
                if (v7 != 0) {
                    ((fn_t)v7)(v8);
                }
                if (v8 != NULL) {
                    *(uint32_u *)v8 = v4;
                    *(ptr_u *)(((char *)(v8)) + 8) = v2;
                }
                v5->f0x60_64 = (uint64_t)sub_143610830;
                v5->f0x68_64 = (uint64_t)sub_1408d04c0;
                v5->f0x70_64 = (uint64_t)sub_140004380;
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
                v10 = (uint32_t)(((uint64_t)v5 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                this->f0x18_32 = v11;
                this->f0x1c_8 = v6;
                return 0;
            }
            v12 = 0x1ffff;
        } else {
            sub_140a45400(((struct s_14074bad0_0 *)(sub_1454dcdb0(v3))), v4);
            v12 = 0x1ffff;
            v6 = 1;
        }
    } else {
        v13 = (struct s_14178ee90_0 *)sub_1454dcdb0(v3);
        if (v13 == NULL) {
            v6 = 0;
            this->f0x1c_8 = v6;
            return 0;
        }
        sub_14178ee90(v13, v4, 0);
        v6 = 0;
        v12 = 0x1ffff;
    }
    this->f0x18_32 = v12;
    this->f0x1c_8 = v6;
    return 0;
}

int32_t sub_14199de30(struct s_14199de30_0 *a1, struct s_14199de30_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_14199de30_32 *v2;
    void *v4;
    uint64_t v5, v6;
    struct s_14199de30_33 *v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x10_64 == 0), 0)) {
        return v1;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_14199de30_32 *)a2->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b11;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b10;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   != 0) {
                if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(a1->f0x10_64)), ((struct s_1400704c0_1 *)(v7->f0x20_64))) != 0) {
                    return v1;
                }
                return 0;
            }
        continue_b10:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b11:
        v2 = (struct s_14199de30_32 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}
