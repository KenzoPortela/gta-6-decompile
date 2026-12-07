#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141742f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"

struct class_14621d5c0 *class_14621d5c0::vf140()
{
    struct s_141742f80_16 *v1;
    uint32_t v2, v6, v7, v8, v9, v10, v14, v15;
    uint64_t v3, v11;
    struct s_141743130_3 *v4;
    struct s_141742f80_32 *v5;
    struct s_141743130_1 *v12;
    struct s_141742f80_33 *v13;

    v1 = (struct s_141742f80_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xbc_32;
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
            v4 = (struct s_141743130_3 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xe4_32;
    v9 = this->f0xb8_32;
    v10 = this->f0xc0_32;
    v11 = (uint64_t)v9 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            v12 = (struct s_141743130_1 *)((((v9 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0);
        }
    }
    ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v1))->ctor(v12, v10, v4, v8, 0xffffffff);
    v1->f0xc4_32 = this->f0xc4_32;
    v1->f0xc8_32 = this->f0xc8_32;
    v1->f0xcc_32 = this->f0xcc_32;
    v1->f0xd0_32 = this->f0xd0_32;
    v1->f0xd4_32 = this->f0xd4_32;
    v1->f0xe8_32 = this->f0xe8_32;
    v1->f0xec_8 = this->f0xec_8;
    v1->f0xe0_32 = this->f0xe0_32;
    v1->f0xd8_32 = this->f0xd8_32;
    return v1;
}
