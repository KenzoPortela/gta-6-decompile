#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cc7c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ea300.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t class_1462145b0::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_145cc7c30_32 *v2;
    void *v5;
    uint64_t v6, v10;
    struct s_145cc7c30_33 *v9;

    v1 = this->f0xc0_32;
    if (v1 == 0x1ffff) {
        return 165;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 165;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 165;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 165;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b40(v7) != 0) {
        v8 = 9;
    } else {
        v9 = (struct s_145cc7c30_33 *)sub_144dd7540(v7);
        if (v9 != NULL) {
            if ((v9->f0x10_8 & 0x20) == 0 || v9->f0x898_64 == 0) {
                return 100;
            }
        }
        if ((uint8_t)sub_144e238f0(v7) != 0) {
            if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v5)) + v6 + 156)) == 0) {
                return 61;
            }
        }
        v10 = sub_144ef6280(v7);
        if (v10 != 0) {
            if ((*(uint8_t *)(v10 + 20) & 1) != 0 || (*(uint8_t *)(v10 + 160) & 1) != 0) {
                return 173;
            }
        }
        v8 = 1;
    }
    return v8;
}
