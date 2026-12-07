#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/camera/camera_140116df0.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/audio/audio_1412cf6e0.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_14639aa60::vf14()
{
    uint32_t v1, v6, v7;
    void *v2, *v3, *v17;
    struct s_14574e690_33 *v4;
    struct s_14574e690_32 *v5;
    struct s_14574e690_34 *v8;
    uint64_t v9, v10, v14;
    struct s_14574e690_35 *v11;
    struct s_14574e690_36 *v12;
    uint16_t v13;
    struct s_14574e690_37 *v15;
    struct s_14574e690_38 *v16;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    this->class_14639a9e0__vf14_off1();
    v1 = this->f0x4c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x50_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    v4 = (struct s_14574e690_33 *)(uint64_t)v1;
    do {
        v5 = ((struct s_14574e690_32 *)(*(ptr_u *)v2));
        if (v5 == NULL) goto continue_b4;
        v4 = (struct s_14574e690_33 *)v5->f0x8_64;
        v6 = v4->f0x18_32;
        local_4c = v6;
        if (v6 == 0) goto continue_b4;
        v7 = this->f0x128_32;
        if (v7 != 0) {
            v8 = ((struct s_14574e690_34 *)(*(ptr_u *)(this->f0x120_64 + ((uint64_t)(v6 % v7) << 3))));
            for (; v8 != NULL; v8 = ((struct s_14574e690_34 *)(v8->f0x10_64))) {
                if (v6 == v8->f0x0_32) {
                    v9 = v8->f0x8_64;
                    local_58 = v9;
                    if (v9 != 0) goto L_b14;
                    break;
                }
            }
        }
        v10 = sub_144f97130(24);
        local_58 = v10;
        if (v10 == 0) {
            local_48 = 0;
            v4 = (struct s_14574e690_33 *)sub_14133add0(((struct s_140bf5280_0 *)(((char *)((void *)this)) + 288)), &local_4c, &local_48);
            goto continue_b4;
        }
        v11 = (struct s_14574e690_35 *)local_58;
        v11->f0x0_64 = 0;
        v11->f0x8_32 = 0;
        v11->f0x10_32 = v6;
        v11->f0x14_8 = 0;
        local_48 = (uint64_t)v11;
        sub_14133add0(((struct s_140bf5280_0 *)(((char *)((void *)this)) + 288)), &local_4c, &local_48);
    L_b14:
        v12 = (struct s_14574e690_36 *)local_58;
        v13 = v12->f0x8_16;
        if (v13 != v12->f0xa_16) {
            v14 = v13;
        } else {
            v15 = (struct s_14574e690_37 *)local_58;
            sub_14045f0d0(v15, (uint64_t)v13 + 16, v13);
            v14 = v15->f0x8_16;
        }
        v16 = (struct s_14574e690_38 *)local_58;
        v4 = (struct s_14574e690_33 *)(uint64_t)(uint16_t)v14;
        v17 = (void *)v16->f0x0_64;
        v16->f0x8_16 = v14 + 1;
        *(ptr_u *)(((char *)(v17)) + ((uint64_t)v4 << 3)) = v5;
    continue_b4:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    return (uint64_t)v4;
}
