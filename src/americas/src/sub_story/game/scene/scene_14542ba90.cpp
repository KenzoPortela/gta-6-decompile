#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542ba90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"

int32_t class_146514a70::vf8(struct s_140007b80_0 *a2)
{
    struct s_14542ba90_32 *v1;
    uint64_t v2, v4, v7, v8;
    struct s_14542ba90_33 *v3;
    uint32_t v5, v6;
    uint8_t local_48[14];
    uint8_t local_38[14];

    v1 = (struct s_14542ba90_32 *)this->f0x70_64;
    if (v1->f0x4_32 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1407b64d0_34 *)(*(ptr_u *)(((char *)((void *)v1)) + (v2 << 3) + 8)));
        v4 = a2->f0x0_64;
        v5 = v3->f0x0_32;
        v6 = v3->f0x38_32;
        v7 = a2->f0x8_64;
        if (v4 == 0) {
            *(uint32_u *)local_38 = 2;
            *(uint32_u *)&local_38[4] = v5;
            *(uint32_u *)&local_38[8] = v6;
            *(uint16_u *)&local_38[12] = 0xffff;
            v8 = ((fn_t)v7)(local_38, v6, v5);
        } else {
            *(uint32_u *)local_48 = 2;
            *(uint32_u *)&local_48[4] = v5;
            *(uint32_u *)&local_48[8] = v6;
            *(uint16_u *)&local_48[12] = 0xffff;
            v8 = ((fn_t)v7)(v4, local_48, v5);
        }
        if ((uint8_t)v8 != 0) {
            return v2;
        }
        v1 = (struct s_14542ba90_32 *)this->f0x70_64;
        v2 = v2 + 1;
    } while (v2 < v1->f0x4_32);
    return 0xffffffff;
}
