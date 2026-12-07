#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145944080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_141c699a0.h"

struct class_146236be0 *class_146236be0::vf1()
{
    struct class_146236be0 *v1;
    uint32_t v2, v6, v7, v8, v9, v12, v13;
    uint64_t v3, v10;
    struct s_141c699a0_2 *v4;
    struct s_145944080_32 *v5;
    struct s_145944080_33 *v11;
    struct s_141c699a0_1 *v14;

    v1 = (struct class_146236be0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xcc_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_141c699a0_2 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xc8_32;
    v9 = this->f0xc0_32;
    v10 = (uint64_t)v8 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            v14 = (struct s_141c699a0_1 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0);
            ((struct class_146236be0 *)(v1))->ctor(v14, v4, v9);
            return v1;
        }
    }
    v14 = NULL;
    ((struct class_146236be0 *)(v1))->ctor(v14, v4, v9);
    return v1;
}
