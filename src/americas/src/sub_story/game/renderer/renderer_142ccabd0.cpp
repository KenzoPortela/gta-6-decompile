#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccabd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccab60.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccaca0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

uint64_t class_1463636e0::vf19(struct s_14055b390_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_142ccabd0_32 *v3;
    void *v6, *v7;
    uint8_t v8, v9, v10;
    uint8_t local_40[11];
    uint8_t local_30[32];

    v1 = a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v4;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        v1 = v4;
    } else {
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            v1 = v4;
        } else {
            v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
            v1 = sub_144e58980(*(uint32_u *)(((char *)(v7)) + 156));
            if (v1 == 0) {
                v8 = this->f0xa_8;
                v9 = this->f0x8_8;
                v10 = this->f0x9_8;
                *(ptr_u *)local_40 = v7;
                *(uint8_t *)&local_40[8] = v8;
                *(uint8_t *)&local_40[9] = v10;
                *(uint8_t *)&local_40[10] = v9;
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_142ccaca0;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
            }
        }
    }
    return v1;
}
