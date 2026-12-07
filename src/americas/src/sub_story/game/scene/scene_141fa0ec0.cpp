#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fa0ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/camera/camera_141fa0080.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14621c380::vf50(struct s_140001440_32 *a2, struct s_141fa0080_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v4;
    struct s_141fa0ec0_32 *v2;
    struct s_141fa0ec0_34 *v3, *v11;
    uint32_t v5, v8, v9;
    struct s_145234970_0 *v6;
    struct s_141fa0ec0_33 *v7;
    void *v10;

    if (a2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_141fa0ec0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (!(this->f0xd8_f32 > 0.0f) && this->f0x108_8 == 0) {
        if (v2 == NULL) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v3 = (struct s_141fa0ec0_34 *)v2->f0x898_64;
        if (((v3 != NULL) & (v2->f0x10_8 >> 5)) != 1 || (uint8_t)(v3->f0xfa_8 - 9) >= 3) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v4 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
    v5 = this->f0xb8_32;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v10 = (void *)v7->f0x0_64;
            v6 = ((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32));
            if (v4 != 0 && v10 != NULL) {
                if (v4 == ((uint64_t)(sub_145234970(v6, 0, 0)))) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                rbp = 0;
            }
        }
    }
    if (v2 != NULL) {
        v11 = (struct s_141fa0ec0_34 *)v2->f0x898_64;
        if (v11 != NULL && (void *)v11 == v6) {
            return sub_141188200(((struct class_14620c0a0 *)(this)), a2, ((struct s_141188200_2 *)(a3)));
        }
    }
    v1 = (rbp & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
