#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1418edfa0.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/scene/scene_144a21e40.h"

void class_1465adee0::vf5(uint32_t a2, uint8_t a3, uint64_t x1, uint64_t x2)
{
    struct s_1418edfa0_32 *v1, *v3;
    uint64_t v2;

    if (a2 != 0) {
        if ((this->f0x258_32 & 0xfffffffe) == 2) {
            return;
        }
        v1 = (struct s_1418edfa0_32 *)this->f0x250_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
        v2 = this->vt->vf17(this);
        if ((uint8_t)sub_143234aa0(((struct class_146628a10 *)(*(uint64_u *)&g_14a02d018))) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_1418edfa0_32 *)sub_144165c80();
            if (v3 != NULL) {
                ((struct class_1466c83d0 *)((struct class_1466c83d0 *)v3))->ctor_3(((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)), a2, (uint32_t)v2);
            }
        }
        this->f0x250_64 = (uint64_t)v3;
        this->f0x258_32 = (uint32_t)(v3 == NULL) + 2;
        this->f0x25c_8 = a3;
    } else {
        this->f0x258_32 = 3;
    }
    return;
}
