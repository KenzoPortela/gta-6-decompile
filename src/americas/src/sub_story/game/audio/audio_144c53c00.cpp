#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c53c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/script/script_141b45cb0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

int32_t class_146705a30::vf18()
{
    uint128_t v1;
    struct s_14065dcf0_0 *v2;
    uint64_t local_18;

    ((void (*)(FD_ANYARGS))sub_140384c60)(this,   &v1);
    if (this->f0xf8_f32 > as_f32((uint32_t)v1)) {
        if (this->f0x160_64 == 0) {
            sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
            v2 = (struct s_14065dcf0_0 *)local_18;
            if (v2 != NULL) {
                sub_14065dcf0(v2, 1);
            }
        }
    }
    return ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf18();
}

int32_t class_146712b10::vf18()
{
    void *v1, *v3;
    uint32_t v2;
    uint8_t local_19;

    v1 = ((char *)((void *)this)) + 152;
    local_19 = 0;
    if ((uint8_t)sub_140241810(((struct s_140188290_0 *)(v1)), &local_19) == 0) {
        v2 = local_19;
    } else {
        if (this->f0x14c_8 == 0) {
            v3 = ((char *)((void *)this)) + 320;
            sub_140241f40(this, ((struct s_140014c60_0 *)(v3)), ((struct s_140241f40_2 *)(sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg))))));
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf24)(this)   == 0) {
            if (*(uint8_t *)(this->f0xa0_64 + 16) != 0) {
                v2 = 1;
            } else {
                ((struct class_1463cd890 *)(this))->sub_143153fd0();
                v2 = (uint8_t)sub_141b45cb0(((struct s_140188290_0 *)(v1)));
            }
        } else {
            this->f0x152_8 = this->f0x152_8 | 0x10;
            v2 = 1;
        }
    }
    return v2;
}
