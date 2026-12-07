#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145b1ca00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/script/script_145b1cab0.h"

struct class_1463a6030 *class_1463a6030::vf1()
{
    struct class_1463a6030 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_145b1ca00_32 *v4;
    struct s_145b1cab0_2 *v7;

    v1 = (struct class_1463a6030 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xe0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (struct s_145b1cab0_2 *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            ((struct class_1463a6030 *)(v1))->ctor(((char *)((void *)this)) + 160, v7);
            return v1;
        }
    }
    v7 = NULL;
    ((struct class_1463a6030 *)(v1))->ctor(((char *)((void *)this)) + 160, v7);
    return v1;
}
