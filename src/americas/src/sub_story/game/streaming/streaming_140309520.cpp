#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_141f6baf0.h"
#include "americas/src/sub_story/game/network/network_142318c20.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e30.h"

int32_t class_146196cb0::vf12(void *a2, void *a3, uint64_t a4)
{
    struct s_140309520_32 *v1;
    struct s_140309520_33 *v2;
    struct s_140309520_34 *v3;
    uint8_t v4, v10, v11;
    void *v5, *v7;
    uint64_t v6, v8, v9;
    uint64_t local_170;
    uint8_t local_160[28];
    uint64_t local_140;
    uint8_t local_138[258];

    v1 = ((struct s_140096f50_49 *)(*(ptr_u *)a2));
    v2 = ((struct s_140309520_33 *)(*(ptr_u *)a3));
    v3 = (struct s_140309520_34 *)this->f0x8_64;
    if (v3 == NULL || v3->f0x8_64 == 0) {
        v4 = v2->f0x30_8;
        v2->f0x30_8 = 2;
        if (v4 != 2) {
            this->vt->vf24__purecall(this, v1, v2, 1, 1);
        }
    } else {
        v5 = (void *)v1->f0xb0_64;
        v6 = VCALL(v5, 23)(v5);
        if ((uint8_t)sub_142318c20(v2->f0x10_32, v2->f0x24_32) == 0) {
            return this->f0x10_32;
        }
        v7 = ((char *)((void *)v2)) + 8;
        *(uint16_u *)local_138 = 0;
        *(uint8_t *)&local_138[2] = 1;
        *(uint32_u *)&local_160[24] = 0;
        *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_138[72] = 0;
        *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[112] = 0;
        *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
        local_140 = (uint64_t)&g_1462f2ed0;
        if (v6 != 0) {
            sub_144ed0120(local_138, 0, ((void *)(v6)));
        }
        sub_144ed0120(local_138, 1, sub_145389130());
        sub_145414e30(((struct s_140003730_35 *)(local_160)), &local_140);
        local_170 = (uint64_t)&g_1462f2f00;
        sub_14004d030(((struct class_146400d50 *)(&local_170)), v1);
        sub_145414e30(((struct s_140003730_35 *)(local_160)), &local_170);
        v8 = sub_141f6baf0(((struct s_141f6baf0_0 *)(v7)));
        v9 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ this->f0x16_8);
        v10 = v2->f0x30_8;
        v11 = v9 + 1;
        v2->f0x30_8 = v11;
        if (v10 != v11) {
            this->vt->vf24__purecall(this, v1, v2, (uint32_t)v9, (uint32_t)(v10 != 0) << 1);
        }
    }
    return this->f0x10_32;
}
