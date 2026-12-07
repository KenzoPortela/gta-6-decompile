#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c06c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/frontend/frontend_142dbcf10.h"
#include "americas/src/sub_story/game/task/ai_1436c19a0.h"

void class_14649e400::vf63(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4, v5, v12;
    struct s_1436c06c0_32 *v2;
    void *v6, *v7, *v10;
    struct s_1436c06c0_33 *v8;
    struct s_1436c06c0_34 *v9, *v11;
    uint32_t local_44;
    uint8_t local_40[32];

    v1 = this->f0x9e0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if ((*(uint8_t *)(((char *)(v7)) + 143) & 8) == 0) {
        return;
    }
    v8 = (struct s_1436c06c0_33 *)this->f0x1f0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1436c06c0_34 *)v8->f0xc40_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (void *)v9->f0x0_64;
    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v10, 0))(v9, 0x1dff15fa, v10, v5)   == 0) {
        return;
    }
    v11 = (struct s_1436c06c0_34 *)v8->f0xc40_64;
    if (v11 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x1dff15fa)   != 0) {
            if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943768 >= v11->f0x38_f32) {
                v12 = this->f0x9e0_32;
                *(ptr_u *)local_40 = &local_44;
                *(ptr_u *)&local_40[8] = (void *)sub_1436c19a0;
                *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                local_44 = v12;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
                sub_1436c19f0(((struct s_14056fec0_72 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v7)), a2);
            }
        }
    }
    return;
}
