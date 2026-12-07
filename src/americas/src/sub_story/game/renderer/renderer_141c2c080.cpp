#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2c080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144765d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"

uint64_t class_1466736f0::vf145()
{
    struct s_141c2c080_32 *v1;
    struct s_140aa5ab0_0 *v2;
    void *v3, *v4, *v12, *v19;
    struct s_141c2c080_33 *v5;
    uint16_t v6, v11, v14;
    uint64_t v7, v8, v9, v16, v18, v21;
    struct s_14542dfb0_0 *v10;
    uint32_t v13, v20;
    struct s_141c2c080_34 *v15, *v17;
    struct class_1463c0040 *v22;
    uint8_t local_90[8];
    uint8_t local_88[76];

    v1 = (struct s_141c2c080_32 *)this->f0x10_64;
    v2 = (struct s_140aa5ab0_0 *)sub_144e591d0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_140aa5ab0(v2, 0x4e20);
    }
    v3 = ((char *)((void *)this)) + 1184;
    v4 = ((char *)((void *)this)) + 256;
    if (this->f0x4b8_64 != 0) {
        v5 = (struct s_141c2c080_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
        if (v5 != NULL) {
            v6 = this->f0x4b0_16;
            if (v6 != 0) {
                v7 = 0;
                do {
                    sub_1453b5fd0(v5->f0x1790_32, ((void *)(v5->f0x1798_64)), *(uint32_u *)(this->f0x4a8_64 + (v7 << 2)), this->f0x4b8_64);
                    v7 = v7 + 1;
                } while (v6 != v7);
            }
        }
    }
    this->f0x4b0_16 = 0;
    this->f0x4c0_64 = (uint64_t)v1;
    this->f0x4b8_64 = (uint64_t)v4;
    if (this->f0x4b2_16 == 0) {
        v8 = this->f0x4a8_64;
        v9 = sub_144d9c140(4, 4);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        this->f0x4b2_16 = 1;
        this->f0x4a8_64 = v9;
        if (this->f0x4b8_64 == 0) goto L_b13;
    }
    v10 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
    if (v10 != NULL) {
        v11 = this->f0x4b0_16;
        v12 = (void *)this->f0x4a8_64;
        this->f0x4b0_16 = v11 + 1;
        *(uint32_u *)(((char *)(v12)) + ((uint64_t)v11 << 2)) = 79;
        sub_1453b9a10(v10, 79, this->f0x4b8_64);
    }
L_b13:
    if ((this->f0x130_8 & 0x20) != 0) {
        if (this->f0x4c8_64 == 0) {
            this->vt->vf147(this, local_90);
            v13 = *(uint32_u *)local_90;
            if (v13 != 0) {
                v14 = *(uint16_u *)&g_14ab72ec0;
                if (v14 != 0) {
                    v15 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
                    v16 = v14;
                    v17 = v15;
                    do {
                        v18 = v16 >> 1;
                        v19 = ((char *)((void *)v17)) + (v18 << 4);
                        v20 = *(uint32_u *)v19;
                        v16 = v20 >= v13 ? v18 : ~v18 + v16;
                        v17 = (struct s_141c2c080_34 *)(v20 < v13 ? (uint64_t)v19 + 16 : (uint64_t)v17);
                    } while ((int64_t)v16 > 0);
                    if ((uint64_t)v17 != (uint64_t)v15 + ((uint32_t)v14 << 4) && v17->f0x0_32 == v13) {
                        v21 = v17->f0x8_64;
                        if (v21 != 0) {
                            *(uint64_u *)local_88 = 0;
                            *(uint32_u *)&local_88[8] = 0;
                            *(uint128_u *)&local_88[24] = 0;
                            *(uint128_u *)&local_88[36] = 0;
                            *(uint64_u *)&local_88[52] = 0x7ffffffff;
                            *(uint32_u *)&local_88[60] = 256;
                            *(uint8_t *)&local_88[64] = 1;
                            *(uint64_u *)&local_88[68] = 0xbf800000;
                            *(uint64_u *)&local_88[16] = v21;
                            v22 = (struct class_1463c0040 *)sub_144f97130(1664);
                            ((struct class_1463c0040 *)(v22))->ctor(v1, ((struct s_1413e6540_2 *)(local_88)));
                            this->f0x4c8_64 = (uint64_t)v22;
                            ((struct class_1463c0040 *)(v22))->sub_1413e6870(v1, 0);
                        }
                    }
                }
            }
        }
    }
    *(ptr_u *)local_88 = local_90;
    *(ptr_u *)&local_88[8] = (void *)sub_144766db0;
    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_90 = v1;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)))));
}
