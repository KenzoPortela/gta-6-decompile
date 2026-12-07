#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141f9d180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179ce40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"

int32_t class_146263340::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_141f9d180_32 *v2;
    uint64_t v5;
    struct s_141f9d180_33 *v6;
    struct s_141f9d180_34 *v9;
    struct s_144f3ea40_0 *v10;

    if (sub_14179ce40(((struct class_1467149b0 *)(this))) == (uint64_t)a2) {
        v1 = 197;
    } else {
        v2 = (struct s_141f9d180_32 *)sub_144dd7510(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
            return v3 > 7 ? v3 : 1;
        }
        v4 = this->f0xf0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if ((uint64_t)v2 == ((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0)) {
                    v3 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
                    return v3 > 7 ? v3 : 1;
                }
            }
        }
        v9 = (struct s_141f9d180_34 *)sub_144fe39f0(v2->f0x9c_32);
        if (v9 != NULL) {
            v10 = (struct s_144f3ea40_0 *)v9->f0x78_64;
            if ((uint8_t)sub_1451a56b0(v10, 477) != 0) {
                return 530;
            }
            if ((uint8_t)sub_1451a56b0(v10, 482) != 0) {
                return 530;
            }
        }
        v3 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        v1 = v3 > 7 ? v3 : 1;
    }
    return v1;
}
