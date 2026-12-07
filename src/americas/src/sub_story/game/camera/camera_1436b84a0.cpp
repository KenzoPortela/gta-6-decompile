#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b84a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/camera/camera_143694bc0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void class_1464a6000::vf63(struct s_140001440_32 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v8;
    struct s_141743130_1 *v3;
    struct s_1436b84a0_32 *v4;
    struct class_14621d5c0 *v7;

    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_141743130_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct class_14621d5c0 *)sub_140871a00();
    if (v7 == NULL) {
        v8 = a2->f0x9c_32;
        v7 = NULL;
    } else {
        ((struct class_14621d5c0 *)(v7))->ctor(v3, 81, 0, 0, 0xffffffff);
        v8 = a2->f0x9c_32;
    }
    sub_140871790(v8, v7); return;
}
