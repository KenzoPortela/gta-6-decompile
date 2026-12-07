#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142efab10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_142efaa90.h"
#include "americas/src/sub_story/game/audio/audio_142efabd0.h"

uint64_t class_1463a27d0::vf18(uint64_t a2, struct s_142efab10_2 *a3)
{
    uint32_t v1, v4;
    struct s_140047dc0_0 *v2;
    uint8_t v3;
    uint32_t local_4c;
    uint8_t local_48[20];
    uint8_t local_30[32];

    v1 = a3->f0x30_32;
    if (!(((uint32_t)28 >> (v1 & 0x1f)) & 1)) {
        return v1;
    }
    if ((uint8_t)v1 == 4) {
        if (a3->f0xc0_16 == 12 || a3->f0xc2_16 == 12) {
            return v1;
        }
    }
    v2 = (struct s_140047dc0_0 *)VCALL(a3, 82)(a3);
    if (v2 != NULL) {
        local_4c = 0;
        v2 = (struct s_140047dc0_0 *)sub_140047dc0(v2, this->f0x28_32, &local_4c);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v3 = this->f0x2c_8;
            v4 = local_4c;
            *(ptr_u *)local_30 = local_48;
            *(ptr_u *)&local_30[8] = (void *)sub_142efabd0;
            *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            *(uint8_t *)local_48 = v3 ^ 1;
            *(ptr_u *)&local_48[8] = a3;
            *(uint32_u *)&local_48[16] = v4;
            v2 = (struct s_140047dc0_0 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return (uint64_t)v2;
}
