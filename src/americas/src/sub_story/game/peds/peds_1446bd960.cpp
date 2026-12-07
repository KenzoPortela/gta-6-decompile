#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bd960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/renderer/renderer_14210c720.h"
#include "americas/src/sub_story/game/peds/peds_1446be080.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

int32_t class_14666aed0::vf28()
{
    uint32_t v1, v6, v7, v8, v10, v13, v14;
    struct s_1446bd960_32 *v2;
    uint64_t v3, v4;
    struct s_1446bd960_33 *v5;
    struct s_1446bd960_34 *v9;
    struct s_1446bd960_35 *v11;
    struct s_1446bd960_36 *v12;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = this->f0x128_32;
    v2 = (struct s_1446bd960_32 *)this->f0x10_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    if ((uint8_t)sub_14210c720(v2, v4) == 0) {
        return 1;
    }
    if (!(this->f0xd8_f32 - this->f0x16c_f32 > *(float_u *)&g_149e41ccc)) {
        v8 = v2->f0x9c_32;
        v9 = (struct s_1446bd960_34 *)sub_144e371c0(v8);
        if (v9 == NULL) {
            v10 = v8;
        } else {
            v9->f0x14_8 = v9->f0x14_8 | 2;
            v10 = v2->f0x9c_32;
        }
        v11 = (struct s_1446bd960_35 *)sub_1451cada0(v10);
        if (v11 != NULL) {
            v11->f0x48_8 = v11->f0x48_8 | 0x20;
            v10 = v2->f0x9c_32;
        }
        v12 = (struct s_1446bd960_36 *)sub_144dd7540(v10);
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v14 = v12->f0x10_32;
            if ((v14 >> 30) & 1) {
                v13 = 0;
            } else {
                v12->f0x10_32 = v14 | 0x40000000;
                if ((v12->f0x28_64 | v12->f0x18_64) == 0) {
                    v13 = 0;
                } else {
                    ((fn_t)v12->f0x30_64)(((char *)((void *)v12)) + 24, 30, v12);
                    v13 = 0;
                }
            }
        }
    } else {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_1446be450;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)v2;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        v13 = 1;
    }
    return v13;
}
