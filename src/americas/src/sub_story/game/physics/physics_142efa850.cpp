#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142efa850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b1610.h"
#include "americas/src/sub_story/game/physics/physics_142efa920.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f87b10.h"

uint64_t class_1463a2c50::vf18(uint64_t a2, struct s_1400016d0_33 *a3)
{
    struct s_142efa850_32 *v1;
    uint32_t v2, v4, v7;
    void *v3;
    uint64_t v5, v6, v8, v9;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (this->f0x30_32 != 0) {
        v1 = (struct s_142efa850_32 *)sub_144e8f430(((void *)(a3->f0x20_64 + 16)), *(uint32_u *)&g_149ab147c);
        if (v1 != NULL) {
            v2 = v1->f0xc_32;
            if (v2 != 0) {
                v3 = (void *)v1->f0x10_64;
                v4 = this->f0x30_32;
                v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
                v6 = 0;
                while (*(uint32_u *)(((char *)(v3)) + v6) != v4) {
                    v6 = v6 + 24;
                    if (v5 == v6) goto L_b8;
                }
                sub_14006cfb0(a3, v4, 0);
            }
        }
    }
L_b8:
    v7 = this->f0x2c_32 | this->f0x28_32;
    if (v7 == 0) {
        v8 = v7;
    } else {
        v8 = sub_144f87b10(a3->f0x9c_32);
        if ((uint8_t)v8 != 0) {
            *(ptr_u *)local_40 = a3;
            v9 = this->f0x28_64;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_142efa920;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            *(uint64_u *)&local_40[8] = v9;
            v8 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
        }
    }
    return v8;
}
