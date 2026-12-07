#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420468d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/control/control_1409ebac0.h"
#include "americas/src/sub_story/game/audio/audio_143718220.h"
#include "americas/src/sub_story/game/audio/audio_143718240.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b00.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t class_1464f8cf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420468d0_32 *v1;
    struct s_1420468d0_33 *v2;
    struct s_1420468d0_34 *v3;
    struct s_1420468d0_35 *v4;
    uint32_t v5, v12;
    struct s_1420468d0_36 *v6;
    struct s_1420468d0_37 *v7;
    uint64_t v8, v9;
    bool v10;
    struct s_1420468d0_38 *v11;

    v1 = (struct s_1420468d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1420468d0_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420468d0_34 *)sub_1409ebac0(v1);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x30_8 != 2) {
        return 0;
    }
    if (this->f0x18_8 == 1) {
        if ((uint8_t)sub_144dd0b00(v3) != 0) {
            return 0;
        }
    }
    v4 = (struct s_1420468d0_35 *)sub_144dd7540(v2->f0x9c_32);
    if (v4 == NULL || (this->f0x19_8 == 1 && (v4->f0x10_8 & 0x20) == 0) || (uint64_t)v3 != v4->f0x898_64) {
        return 0;
    }
    if ((uint8_t)sub_143718220(((struct class_1463e5de0 *)(v3->f0x20_64))) != 0) {
        if ((uint8_t)sub_143718240(((struct class_1462e68f0 *)(v1)), v3) != 0) {
            return 0;
        }
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_1420468d0_36 *)sub_144da6540(v5);
    if (v6 != NULL) {
        v7 = (struct s_1420468d0_37 *)v6->f0x10a0_64;
        if (v7 != NULL) {
            v8 = v7->f0x3d20_32;
            goto L_b19;
        }
    }
    v7 = (struct s_1420468d0_37 *)sub_145226dc0(v5);
    if (v7 == NULL) {
        v9 = ((uint64_t)(sub_1402096b0(v1, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, __noarg)));
        v10 = v9 == 0;
        return (v9 & 0xffffffffffffff00) | (uint8_t)v10;
    }
    v8 = v7->f0x674_32;
L_b19:
    v9 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    if (v8 == 0x1ffff) {
        return v9;
    }
    v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)((uint32_t)v8 & 0x1ffff) << 2));
    if ((~v12 & v11->f0x30_32) != 0 || (v12 & 0x7fe0000) != ((uint32_t)v8 & 0xfffe0000)) {
        return v9;
    }
    v10 = v11->f0x0_64 == 0;
    return (v9 & 0xffffffffffffff00) | (uint8_t)v10;
}
