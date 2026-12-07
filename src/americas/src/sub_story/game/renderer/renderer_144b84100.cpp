#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144b84100.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/system/system_140f22120.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2c0b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace150.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace430.h"

int32_t class_1466e14f0::vf4(struct s_1402018a0_1 *a2, struct s_1412eab00_33 *a3, void *a4)
{
    uint32_t v1, v5, v6;
    struct s_144e4e3b0_3 *v2;
    struct s_144b84100_32 *v3;
    struct s_144b84100_33 *v4;
    uint8_t local_f8[96];
    uint8_t local_98[79];

    *(uint32_u *)a4 = 0;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0x3f80000000000000;
    *(uint128_t *)&local_98[16] = 0;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_98[48] = 0;
    *(uint32_u *)&local_98[64] = 0x1ffff;
    *(uint64_u *)&local_98[68] = 0;
    *(uint16_u *)&local_98[76] = 255;
    *(uint8_t *)&local_98[78] = 0;
    if ((uint8_t)sub_145ace430(a3, ((struct s_1402da0c0_46 *)(local_98))) == 0) {
        v1 = 0;
    } else {
        *(uint64_u *)local_f8 = 0;
        *(uint32_u *)&local_f8[8] = 0;
        *(uint128_t *)&local_f8[16] = 0;
        *(uint64_u *)&local_f8[32] = 0;
        *(uint64_u *)&local_f8[40] = 0x3f80000000000000;
        *(uint64_u *)&local_f8[48] = 0;
        *(uint128_t *)&local_f8[64] = 0;
        *(uint32_u *)&local_f8[80] = 0x7f7fffff;
        *(uint64_u *)&local_f8[88] = 0;
        if ((uint8_t)sub_141d2c0b0(this, ((struct s_141d2c210_0 *)(local_f8)), a3) == 0) {
            v2 = (struct s_144e4e3b0_3 *)this->vt->vf11(this, a3, 1);
        } else {
            v2 = ((struct class_14667eb80 *)(*(ptr_u *)&local_f8[88]));
            *(uint32_u *)a4 = *(uint32_u *)&local_f8[8];
        }
        v1 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
        if (v2 != NULL) {
            sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0x5b07c888, v2);
            sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0xf5d2c9b3, v2);
            sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0xbb8a5e7, v2);
            sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0x793b782, 0.5f);
        }
        v3 = ((struct s_144b84100_32 *)(*(ptr_u *)&local_f8[88]));
        if (v3 == NULL) {
            return v1;
        }
        v4 = (struct s_144b84100_33 *)v3->f0x18_64;
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
        if (v4 != NULL) {
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        }
    }
    return v1;
}
