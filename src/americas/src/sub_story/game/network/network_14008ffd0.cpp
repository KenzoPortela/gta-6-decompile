#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14008ffd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_14130e3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_1437d4b90.h"
#include "americas/src/sub_story/game/camera/camera_1437d4bb0.h"
#include "americas/src/sub_story/game/physics/physics_144da5fd0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

uint64_t class_146529330::vf2(void *a2)
{
    uint32_t v1;
    uint16_t v2, v3, v4, v10, v11, v15;
    struct s_14008ffd0_32 *v5, *v12;
    struct s_14008ffd0_34 *v6;
    uint8_t v7;
    struct s_14008ffd0_35 *v8;
    struct s_14130e430_0 *v9;
    void *v13, *v14;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(uint32_u *)a2;
    if (v1 == 4) {
        v2 = this->f0x28_16;
        v3 = this->f0x38_16;
        v4 = v2 | v3;
        if (v4 == 0) {
            return v4;
        }
        v5 = (struct s_14008ffd0_32 *)this->f0x10_64;
        if (v5 == NULL) {
            return v4;
        }
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)*(uint64_u *)(v5->f0x1d0_64 + 8)));
        v7 = v6->f0x30_8;
        if (v7 == 3) {
            v8 = (struct s_14008ffd0_35 *)v6;
            v9 = (struct s_14130e430_0 *)(uint64_t)v7;
        } else {
            if (v7 != 4) {
                return v7;
            }
            v8 = (struct s_14008ffd0_35 *)sub_144fc0920(v6->f0x9c_32);
            if (v8 == NULL) {
                return (uint64_t)v8;
            }
            v8 = (struct s_14008ffd0_35 *)sub_140113b30(v8->f0x14_32, ((void *)(v8->f0x18_64)));
            if (v8 == NULL) {
                return (uint64_t)v8;
            }
            v9 = (struct s_14130e430_0 *)v8;
        }
        if (*(uint8_t *)&g_149977320 != 1) {
            if (v2 == 0) {
                v10 = v3;
            } else {
                v9 = (struct s_14130e430_0 *)sub_14130e3d0(this, v6, *(uint32_u *)(((char *)((void *)v8)) + 156), v5);
                v10 = this->f0x38_16;
            }
            if (v10 != 0) {
                return sub_1437d4bd0(this, ((struct s_1400016d0_33 *)(v8)), v5);
            }
            v8 = (struct s_14008ffd0_35 *)v9;
        } else {
            if (v2 == 0) {
                v11 = v3;
            } else {
                *(ptr_u *)local_68 = this;
                *(ptr_u *)&local_68[8] = v8;
                *(ptr_u *)&local_68[16] = v6;
                *(ptr_u *)local_48 = local_68;
                *(ptr_u *)&local_48[8] = (void *)sub_1437d4b90;
                *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_68[24] = v5;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                v9 = (struct s_14130e430_0 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
                v11 = this->f0x38_16;
            }
            if (v11 == 0) {
                v8 = (struct s_14008ffd0_35 *)v9;
            } else {
                *(ptr_u *)local_68 = this;
                *(ptr_u *)local_48 = local_68;
                *(ptr_u *)&local_48[8] = (void *)sub_1437d4bb0;
                *(ptr_u *)&local_68[8] = v8;
                *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_68[16] = v5;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                v8 = (struct s_14008ffd0_35 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            }
        }
    } else if (v1 != 3) {
        v8 = (struct s_14008ffd0_35 *)(uint64_t)v1;
    } else {
        this->f0x28_16 = 0;
        this->f0x38_16 = 0;
        v12 = (struct s_14008ffd0_32 *)this->f0x10_64;
        if (v12 == NULL) {
            v8 = NULL;
        } else {
            v13 = ((char *)((void *)this)) + 32;
            v14 = ((char *)((void *)this)) + 48;
            sub_144da5fd0(((char *)((void *)v12)) + (uint64_t)v12->f0x78_32 * 48 + 128, 0x32788d11, ((struct s_140123730_33 *)(v13)));
            sub_144da5fd0(((char *)((void *)v12)) + (uint64_t)v12->f0x78_32 * 48 + 128, 0x1d318936, ((struct s_140123730_33 *)(v13)));
            sub_144da5fd0(((char *)((void *)v12)) + (uint64_t)v12->f0x78_32 * 48 + 128, 0x1a835830, ((struct s_140123730_33 *)(v13)));
            sub_144da5fd0(((char *)((void *)v12)) + (uint64_t)v12->f0x78_32 * 48 + 128, 0xf4fc6cfe, ((struct s_140123730_33 *)(v13)));
            sub_144da5fd0(((char *)((void *)v12)) + (uint64_t)v12->f0x78_32 * 48 + 128, 0x1d8508ea, ((struct s_140123730_33 *)(v13)));
            sub_144da5fd0(((char *)((void *)v12)) + (uint64_t)v12->f0x78_32 * 48 + 128, 0x9dabd1e7, ((struct s_140123730_33 *)(v13)));
            sub_144da5fd0(((char *)((void *)v12)) + (uint64_t)v12->f0x78_32 * 48 + 128, 0xb26fe576, ((struct s_140123730_33 *)(v13)));
            sub_144da5fd0(((char *)((void *)v12)) + (uint64_t)v12->f0x78_32 * 48 + 128, 0x9d19ddec, ((struct s_140123730_33 *)(v14)));
            sub_144da5fd0(((char *)((void *)v12)) + (uint64_t)v12->f0x78_32 * 48 + 128, 0xf7ab50a9, ((struct s_140123730_33 *)(v14)));
            sub_144da5fd0(((char *)((void *)v12)) + (uint64_t)v12->f0x78_32 * 48 + 128, 0xdd4b1cd, ((struct s_140123730_33 *)(v14)));
            sub_144da5fd0(((char *)((void *)v12)) + (uint64_t)v12->f0x78_32 * 48 + 128, 0x2265f751, ((struct s_140123730_33 *)(v14)));
            v15 = this->f0x38_16 | this->f0x28_16;
            if (v15 == 0) {
                v8 = (struct s_14008ffd0_35 *)(uint64_t)v15;
            } else {
                v12->f0x208_8 = 1;
                v8 = (struct s_14008ffd0_35 *)(uint64_t)v15;
            }
        }
    }
    return (uint64_t)v8;
}
