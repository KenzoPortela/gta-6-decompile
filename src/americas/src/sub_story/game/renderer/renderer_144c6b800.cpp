#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6b800.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6b730.h"
#include "americas/src/sub_story/game/frontend/frontend_144c6c090.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int32_t class_146712660::vf15()
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (*(uint32_u *)(this->f0x8_64 + 72) != 0) {
        return 0;
    }
    v1 = ((char *)((void *)this)) + 152;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_60);
    if (local_60 == 0) {
        return 5;
    }
    v2 = sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v2 == 0) {
        return 1;
    }
    if (*(uint8_t *)(v2 + 48) != 2 || *(uint8_t *)(v2 + 250) != 8) {
        return 0;
    }
    v3 = sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v3 == 0) {
        return 1;
    }
    v4 = *(uint32_u *)(this->f0x8_64 + 76);
    if (v4 == -1) {
        v5 = 5;
    } else {
        if (this->f0xd1_8 == 0) {
            this->f0xc8_32 = 1;
            this->f0xd1_8 = 1;
            *(uint64_u *)local_58 = v3;
            *(uint64_u *)&local_58[8] = v2;
            *(uint32_u *)&local_58[16] = v4;
            *(ptr_u *)&local_58[24] = ((char *)((void *)this)) + 200;
            *(ptr_u *)local_38 = local_58;
            *(ptr_u *)&local_38[8] = (void *)sub_144c6c090;
            *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
        v5 = this->f0xc8_32;
    }
    return v5;
}
