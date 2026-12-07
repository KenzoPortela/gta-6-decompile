#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433b6150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1465f5d10 *class_1465f5d10::vf1()
{
    struct class_1465f5d10 *v1;
    uint32_t v2;
    struct s_1450caf90_0 *v3;

    v1 = (struct class_1465f5d10 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xe8_32;
        v3 = (struct s_1450caf90_0 *)this->f0xe0_64;
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1465f5d10_vtbl *)((void *)&g_1465f5d10));
        *(v256_u *)&v1->f0xa0_64 = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xd0_64 = this->f0xd0_64;
        *(uint128_u *)(((char *)((void *)v1)) + 192) = *(uint128_u *)(((char *)((void *)this)) + 192);
        v1->f0xd8_32 = this->f0xd8_32;
        v1->f0xa0_64 = (uint64_t)&v1->f0xa0_64;
        v1->f0xe0_64 = (uint64_t)v3;
        if (v3 != NULL) {
            sub_1450caf90(v3, ((char *)((void *)v1)) + 224);
        }
        v1->f0xe8_32 = v2;
        v1->f0x10_32 = 72;
    }
    return v1;
}
