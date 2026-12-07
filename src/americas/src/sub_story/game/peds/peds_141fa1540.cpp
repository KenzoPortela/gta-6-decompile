#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa1540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_1462215f0 *class_1462215f0::vf140()
{
    struct class_1462215f0 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4;
    struct s_141fa1540_32 *v5;
    struct s_140404af0_2 *v8;

    v1 = (struct class_1462215f0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xbc_32;
    v3 = this->f0xc0_32;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (struct s_140404af0_2 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            ((struct class_1462215f0 *)(v1))->ctor(this->f0xb8_32, v8, v3);
            return v1;
        }
    }
    v8 = NULL;
    ((struct class_1462215f0 *)(v1))->ctor(this->f0xb8_32, v8, v3);
    return v1;
}
