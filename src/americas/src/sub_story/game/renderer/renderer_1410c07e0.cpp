#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c07e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/text/text_1412ea4e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

void class_1463b57f0::vf116(uint64_t a2)
{
    uint8_t v1, v6;
    uint64_t v2, v5;
    struct s_142fbcff0_1 *v3;
    struct s_1410c07e0_32 *v4;
    struct s_1410c07e0_33 *v7;
    uint32_t v8;
    struct s_143b05220_0 *v9;
    struct s_1410c07e0_34 *v10;
    uint8_t local_48[8];
    uint8_t local_40[32];

    v1 = this->f0x2940_8;
    v2 = (a2 & 0xffffffffffffff00) | v1;
    if ((v1 & 0xc) == 8) {
        if ((this->f0x10_8 & 1) != 0) {
            v3 = (struct s_142fbcff0_1 *)this->f0x28_64;
        } else {
            v3 = (struct s_142fbcff0_1 *)sub_14134d000(this);
            v2 = (uint32_t)v2;
        }
        if (v3 != NULL) {
            sub_142fbcff0(((struct class_1463b5c60 *)(this)), v3);
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | this->f0x2940_8;
        }
    }
    if ((uint8_t)sub_1412ea4e0(this->f0x10_32, v2) == 0) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116();
        return;
    }
    v4 = (struct s_1410c07e0_32 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if (v4 != NULL) {
        v5 = ((uint64_t)(sub_14134d010(((void *)(this->f0x2298_64)))));
        if (v5 != 0) {
            if ((uint8_t)sub_141290530(v4) != 0) {
                if ((this->f0x2948_8 & 0x40) != 0) {
                    if ((uint8_t)sub_14134d040(((struct s_14006a130_0 *)(this->f0x80_64))) == 0 && (*(uint8_t *)(v5 + 948) & 0x20) == 0) {
                        *(ptr_u *)local_40 = local_48;
                        *(ptr_u *)&local_40[8] = (void *)sub_142fbd130;
                        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                        *(ptr_u *)local_48 = v4;
                        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
                    }
                }
                *(ptr_u *)local_40 = local_48;
                *(ptr_u *)&local_40[8] = (void *)sub_142fbd160;
                *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                *(ptr_u *)local_48 = v4;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
            v6 = v4->f0x30_8;
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
            v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_48 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_40 = local_48;
            *(ptr_u *)&local_40[8] = (void *)sub_142fbd1a0;
            *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_40)));
            v9 = (struct s_143b05220_0 *)sub_14504f500(v4->f0x9c_32);
            if (v9 != NULL) {
                sub_143b05220(v9);
            }
            if ((this->f0x294a_8 & 1) != 0 && (*(uint8_t *)(v5 + 949) & 0x10) != 0) {
                if ((uint8_t)sub_14134d040(((struct s_14006a130_0 *)(this->f0x80_64))) == 0) {
                    v10 = (struct s_1410c07e0_34 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v4, 0);
                    if (v10 == NULL || (v10->f0xa0_8 & 0x20) == 0) {
                        *(ptr_u *)local_48 = v4;
                        *(ptr_u *)local_40 = local_48;
                        *(ptr_u *)&local_40[8] = (void *)sub_142c30f90;
                        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
                    }
                }
            }
        }
    }
    sub_142fabfc0(((struct class_1463b5c60 *)(this)), 0);
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116();
    return;
}
