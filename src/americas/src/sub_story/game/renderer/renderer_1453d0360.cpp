#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d0360.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"

int32_t class_146515590::vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    uint64_t v1;

    v1 = ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf6(a2, a3, 0, a5, 0, __noarg, a8, a9, (uint64_t)(0));
    if ((uint8_t)v1 != 0) {
        sub_144f49450(((struct s_140001550_33 *)(((char *)((void *)this)) + 288)), a2, ((struct class_146514a70 *)(this)), 0, 0);
        v1 = (uint32_t)v1;
        if ((this->f0x5f_8 & 2) != 0) {
            sub_1407b64d0(this, a2);
        }
    }
    return v1;
}
