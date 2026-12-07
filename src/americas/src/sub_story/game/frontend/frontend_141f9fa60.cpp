#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141f9fa60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c010.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14620c520::vf86()
{
    struct s_141f9fa60_32 *v1;
    uint32_t v2, v3, v5, v6, v8;
    struct s_141f9fa60_33 *v4;
    void *v7;
    struct s_141f9fa60_34 *v9;

    v1 = (struct s_141f9fa60_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        v2 = 333;
    } else {
        v3 = this->f0xbc_32;
        if (v3 == 0x1ffff) {
            return 163;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            return 163;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return 163;
        }
        if ((uint8_t)(*(uint8_t *)(((char *)(v7)) + v5 * v4->f0x8_32 + 250) - 9) < 3) {
            v2 = 487;
        } else {
            v8 = v1->f0x9c_32;
            if ((uint8_t)sub_144db7b20(v8) != 0) {
                v2 = 9;
            } else if ((uint8_t)sub_144dd11b0(v8) != 0) {
                v2 = 488;
            } else {
                v9 = (struct s_141f9fa60_34 *)sub_1450f21c0(v8);
                if (v9 != NULL) {
                    if ((uint8_t)sub_144ead4e0(v9->f0x8_64, ((void *)(v9->f0x28_64))) != 0) {
                        return 21;
                    }
                }
                v2 = sub_144dd7510(v8) == 0 ? (uint32_t)1 : 23;
            }
        }
    }
    return v2;
}
