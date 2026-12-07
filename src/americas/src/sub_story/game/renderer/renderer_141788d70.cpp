#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141788d70.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789040.h"
#include "americas/src/sub_story/game/streaming/streaming_141789060.h"
#include "americas/src/sub_story/game/audio/audio_141789070.h"
#include "americas/src/sub_story/game/streaming/streaming_141789170.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/audio/audio_144520360.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/animation/animation_14589e610.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75ef0.h"
#include "americas/src/sub_story/game/physics/physics_145f2c760.h"

uint64_t class_1466841e0::vf43(struct s_140004850_16 *a2)
{
    void *v1;
    uint128_t v2;
    uint64_t v3, v4, v16, v17, v21;
    struct s_141788d70_34 *v5;
    uint32_t v6, v8, v9, v10, v11, v14, v18, v19;
    struct s_141788d70_35 *v7;
    struct s_141788d70_33 *v12;
    struct s_141789040_0 *v13;
    int32_t v15, v20;
    uint32_t local_54;
    uint8_t local_50[20];

    v1 = ((char *)((void *)this)) + 320;
    this->f0x1f8_64 = 0;
    this->f0x108_64 = 0;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    this->f0x134_32 = 0;
    ((void (*)(FD_ANYARGS))sub_140522430)(v1,   &v2);
    *(uint128_u *)(((char *)((void *)this)) + 512) = v_eq32x4(v2, v2);
    this->f0x210_64 = 0xffffffff;
    this->f0x1f4_32 = 0;
    if (this->f0x124_32 != 0) {
        v3 = 0;
        v4 = 0;
        for (;;) {
            sub_140a21bd0(((void *)(this->f0x128_64 + v3)));
            sub_145227d00(((struct s_1403805c0_0 *)(this->f0x128_64 + v3)), local_50);
            v5 = ((struct s_141788d70_34 *)(*(ptr_u *)local_50));
            if (v5 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 2) {
                    v5->f0x4f0_64 = (uint64_t)this;
                }
            }
            v4 = v4 + 1;
            v3 = v3 + 56;
            if (v4 >= this->f0x124_32) break;
        }
    }
    v6 = this->f0x84_32;
    if (v6 == 0xac126d4e || v6 == 0xdcc70dda || v6 == 0x7106ba11) {
        sub_140cb5280(local_50, ((struct class_1463cd830 *)(a2)));
        v7 = ((struct s_141788d70_35 *)(*(ptr_u *)local_50));
        if (v7 != NULL) {
            sub_141789170(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 384)), *(uint32_u *)(v7->f0x8_64 + 80));
        }
        if (a2 != NULL) {
            v8 = a2->f0x5c_32;
            sub_142443c20(local_50, v8);
            v9 = *(uint32_u *)local_50;
            if (v9 + 2 > 2) {
                sub_14589e610(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 432)), (uint64_t)v9 | 0xffffffff00000000);
            }
            sub_142443d10(&local_54, v8);
            v10 = local_54;
            if (v10 + 2 >= 3) {
                this->f0x1cc_32 = v10;
            }
        }
    } else {
        sub_141789170(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 384)), *(uint32_u *)(this->f0x8_64 + 80));
    }
    v11 = *(uint32_u *)(this->f0x8_64 + 80);
    v12 = (struct s_141788d70_33 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(6))), v11, 13);
    if (v12 != NULL) {
        this->f0x1a8_32 = (uint32_t)sub_144e66270(v12->f0x9_32);
    }
    *(uint64_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0xffffffff00000000;
    *(uint32_u *)&local_50[16] = 0;
    sub_141789070(((struct s_140b4ce50_0 *)(local_50)), 0x665321da);
    v13 = ((struct s_140014c20_0 *)(*(ptr_u *)local_50));
    if (v13 == NULL) {
        return sub_141789070(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 472)), *(uint32_u *)(this->f0x8_64 + 84));
    }
    v14 = a2->f0x5c_32;
    v15 = (uint32_t)sub_141789060(v13);
    if (v15 < 1) {
        return sub_141789070(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 472)), *(uint32_u *)(this->f0x8_64 + 84));
    }
    v16 = 0;
    v17 = (uint32_t)(v15 - 1);
    do {
        v18 = (uint32_t)(v16 + v17) >> 1;
        v19 = (uint32_t)sub_141789040(v13, v18);
        if (v19 < v14) {
            v16 = v18 + 1;
        } else {
            if (v19 <= v14) {
                v20 = (uint32_t)sub_145e75ef0(v13, v14);
                if (v20 < 0) {
                    v21 = 0xffffffffffffffff;
                } else {
                    sub_144520360(&local_54, v13, (uint32_t)v20);
                    v21 = (uint64_t)local_54 | 0xffffffff00000000;
                }
                return sub_145f2c760(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 472)), v21);
            }
            v17 = v18 - 1;
        }
    } while ((int32_t)v16 <= (int32_t)v17);
    return sub_141789070(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 472)), *(uint32_u *)(this->f0x8_64 + 84));
}
