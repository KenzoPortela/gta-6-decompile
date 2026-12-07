#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426f3a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_146223e70 *class_146223e70::vf140()
{
    struct class_146223e70 *v1;
    uint32_t v2, v3, v7, v8;
    uint64_t v4;
    struct s_140083c50_1 *v5;
    struct s_1426f3a30_32 *v6;

    v1 = (struct class_146223e70 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xbc_32;
    v3 = this->f0xb8_32;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_140083c50_1 *)((((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    ((struct class_146223e70 *)(v1))->ctor(v5, v3);
    sub_140871aa0(((struct class_146215cb0 *)(this)), ((struct class_1462239f0 *)(v1)));
    return v1;
}
