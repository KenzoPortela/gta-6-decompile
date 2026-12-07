#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cde910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_142cde8a0.h"
#include "americas/src/sub_story/game/camera/camera_142cdea00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

uint64_t class_14635ccc0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_142cde910_34 *v2;
    struct s_142cde910_33 *v3;
    struct s_1409a1ab0_0 *v6;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cde910_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    *(ptr_u *)local_38 = v2;
    *(ptr_u *)&local_38[8] = this;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) != 1) {
        v6 = (struct s_1409a1ab0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1616))), 114);
        if (v6 != NULL) {
            return sub_1409a1ab0(v6, this->f0xc_32, 1, 0);
        }
    } else {
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_142cdea00;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v6 = (struct s_1409a1ab0_0 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    return (uint64_t)v6;
}
