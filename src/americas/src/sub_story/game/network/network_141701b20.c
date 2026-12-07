#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141701b20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_1414e6180.h"
#include "americas/src/sub_story/game/audio/audio_141701ae0.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ab10.h"
#include "americas/src/sub_story/game/network/network_1457b8100.h"

uint64_t sub_141701b20(struct s_141701b20_0 *a1, uint32_t a2)
{
    struct s_141701b20_32 *v1;
    struct s_141701b20_33 *v2, *v5;
    uint64_t v3;
    bool v4;
    void *v6, *v10;
    uint16_t v7, v9, v12;
    int16_t v8;
    struct s_140d06c40_0 *v11;

    v1 = (struct s_141701b20_32 *)a1->f0x18_64;
    if (v1->f0xe0_32 <= a2) {
        v2 = NULL;
    } else {
        v3 = a2;
        v2 = *(ptr_u *)(v1->f0xd8_64 + (v3 << 4));
        v4 = v2 == NULL;
        if (!v4) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
        }
        v5 = (v2->f0x6a_16 >> 8) & 1 ? v2 : NULL;
        v6 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
        VCALL(v6, 13)(v6, 0);
        v7 = v2->f0x6a_16;
        if ((v7 >> 8) & 1 && v2->f0x68_16 != 0) {
            sub_140eb5ca0(v2, 0, 1);
            v8 = v2->f0x6a_16;
        } else {
            v8 = v7;
        }
        if (v8 < 0) {
            sub_1457b8100(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 16), v2);
        }
        sub_1414e6180((void *)v1 + 216, a1->f0x18_64, v3);
        v1->f0x102_8 = v1->f0x102_8 | 3;
        v9 = v2->f0x6a_16;
        v2->f0x38_64 = 0;
        if (!v4) {
            if (((uint32_t)v9 & 0x80) != 0) {
                if ((uint8_t)sub_14518ab10(v2) != 0) {
                    v10 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
                    v11 = (struct s_140d06c40_0 *)VCALL(v10, 1)(v10);
                    sub_140d06c40(v11 == NULL ? (uint64_t)v11 : (uint64_t)v11 - 56);
                }
            }
        }
        v12 = v2->f0x88_16;
        if (((uint8_t)v12 & 1) != 0) {
            v2->f0x88_16 = v12 & 0xfffe;
            VCALL(v2, 54)(v2, 0);
            v2->f0x2c_64 = 0xffffffff;
            sub_140d46280((void *)v2 + ((uint64_t)v2->f0x6d_8 << 2));
        }
        sub_145189ef0(v2);
    }
    return (uint64_t)v2;
}
