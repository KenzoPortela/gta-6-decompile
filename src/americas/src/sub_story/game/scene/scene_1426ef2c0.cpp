#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426ef2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/scene/scene_1426eef40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

int32_t class_14621b180::vf86(struct s_140291880_0 *a2)
{
    uint32_t v1, v4, v6, v8, v9, v10, v11;
    uint64_t v2;
    struct s_1426ef2c0_32 *v3;
    struct s_1426ef2c0_33 *v5;
    struct s_1426ef2c0_34 *v7;
    void *v12, *v13;
    struct s_1426ef2c0_35 *v14;
    uint8_t v15;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 61;
    }
    v2 = sub_144ef6280(v1);
    if (v2 == 0) {
        return 281;
    }
    if ((*(uint8_t *)(v2 + 16) & 0x10) == 0 && (*(uint8_t *)(v2 + 156) & 0x10) == 0) {
        return 281;
    }
    v3 = (struct s_1426ef2c0_32 *)sub_144dd7510(v1);
    if (v3 == NULL) {
        v4 = 100;
    } else {
        if ((a2->f0xe8_32 & 0x380000) == 0x180000 && (uint8_t)(v3->f0xfa_8 - 9) <= 2) {
            v5 = (struct s_1426ef2c0_33 *)sub_144dd1230(v3->f0x9c_32);
            if (v5 != NULL) {
                if ((v5->f0x10_8 & 1) != 0) {
                    return 282;
                }
            }
        }
        if ((uint8_t)sub_144db7b20(v1) != 0) {
            return 9;
        }
        v6 = this->f0xa0_32;
        if (v6 == 0x1ffff) {
            return 163;
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            return 163;
        }
        v10 = v6 & 0xfffe0000;
        v11 = v9 & 0x7fe0000;
        if (v11 != v10) {
            return 163;
        }
        v12 = (void *)v7->f0x0_64;
        if (v12 == NULL) {
            return 163;
        }
        v13 = ((char *)(v12)) + v8 * v7->f0x8_32;
        v14 = (struct s_1426ef2c0_35 *)sub_144f855e0(*(uint32_u *)(((char *)(v13)) + 156));
        if (v14 != NULL) {
            if (v14->f0x1e0_8 == 31) {
                return 526;
            }
        }
        v15 = *(uint8_t *)(((char *)(v13)) + 250);
        if (v15 <= 6 && ((uint32_t)98 >> ((uint32_t)v15 & 0x1f)) & 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 144))(v13, 1, v10, v11)   != 0) {
                return 527;
            }
        }
        v4 = 1;
    }
    return v4;
}
