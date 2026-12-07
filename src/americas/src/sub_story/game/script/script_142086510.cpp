#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142086510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int32_t class_146539c30::vf28()
{
    struct s_142086510_32 *v1;
    uint32_t v2, v4, v5, v9;
    struct s_142086510_34 *v3;
    void *v6;
    struct s_140d15c50_0 *v7;
    struct s_142086510_33 *v8;

    v1 = (struct s_142086510_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x140_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = (struct s_140d15c50_0 *)sub_140380350(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
                    if (v7 != NULL) {
                        if ((uint8_t)sub_140d15c50(v7, v1) != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    v8 = (struct s_142086510_33 *)sub_144eda820(v1->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v8->f0x14_8 = v8->f0x14_8 | 8;
        v9 = 0;
    }
    return v9;
}
