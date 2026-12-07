#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14534a110.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_14059d210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t class_1466357b0::vf54(uint64_t a2)
{
    uint16_t v1;
    uint32_t v2, v4, v8;
    struct s_14534a110_33 *v3;
    uint64_t v5, v6;
    struct class_14663bde0 *v7;
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (this->f0x50_64 == 0) {
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0x4059000000000000;
        *(uint64_u *)&local_78[16] = 0x4059000000000000;
        *(uint64_u *)&local_78[24] = 0;
        sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
        *(uint64_u *)&local_58[32] = 0;
        *(uint64_u *)&local_58[40] = 0x4059000000000000;
        *(uint128_t *)&local_58[48] = 0;
        sub_14059d210(((struct class_14663d2d0 *)(this)), ((struct s_14059d210_1 *)(local_78)));
        sub_140595370(((struct class_14663d2d0 *)(this)), ((struct s_140185e60_33 *)(local_78)));
        a2 = (uint32_t)a2;
    }
    v1 = this->f0x88_16;
    if ((uint8_t)a2 != 0) {
        v2 = (uint32_t)v1 | 8;
    } else {
        v2 = (uint32_t)v1 & 0xfff7;
    }
    v3 = ((struct s_14534a110_33 *)(*(ptr_u *)(this->f0x20_64 + 16)));
    if ((v3->f0x52d1_8 & 0x20) != 0) {
        v4 = v2 | 0x10;
        this->f0x88_16 = v4;
        if ((uint8_t)a2 == 0) {
            v5 = v4;
        } else {
            v6 = this->f0x50_64;
            if (v6 == 0) {
                v5 = v4;
            } else {
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v5 = v7->vt->vf12__purecall(v7, v6, v3);
            }
            this->f0x50_64 = 0;
        }
    } else {
        v8 = v2 & 0xffef;
        this->f0x88_16 = v8;
        v5 = v8;
    }
    return v5;
}
