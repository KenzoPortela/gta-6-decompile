#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f9f990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/renderer/renderer_141630970.h"

struct class_14620c0a0 *class_14620c0a0::vf140()
{
    struct s_141f9f990_16 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3;
    struct s_141630970_1 *v4;
    struct s_141f9f990_32 *v5;

    v1 = (struct s_141f9f990_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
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
            v4 = (struct s_141630970_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    ((struct class_14620c0a0 *)((struct class_14620c0a0 *)v1))->ctor(v4, 0);
    v1->f0xc0_32 = this->f0xc0_32;
    v1->f0xc4_8 = this->f0xc4_8;
    v1->f0xbc_32 = this->f0xbc_32;
    return v1;
}
