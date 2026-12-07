#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dcd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/system/system_140b182f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145245750.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int8_t class_146621490::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dcd30_32 *v1;
    struct s_1420dcd30_33 *v2;
    uint64_t v3;
    struct s_140327dc0_0 *v4;
    struct s_1420dcd30_34 *v5;
    struct s_1420dcd30_35 *v6;
    uint32_t v7, v8;

    v1 = (struct s_1420dcd30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420dcd30_33 *)sub_1451e6790(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    v4 = (struct s_140327dc0_0 *)v2->f0x10_64;
    if (v3 == 0) {
        v5 = (struct s_1420dcd30_34 *)sub_140327dc0(v4);
    } else {
        v5 = (struct s_1420dcd30_34 *)sub_145245750(v4, v3);
    }
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1420dcd30_35 *)sub_1452f7180(v5->f0x1c_32);
    if (v6 != NULL && *(uint32_u *)(v6->f0x10_64 + 44) == this->f0x18_32) {
        v7 = this->f0x1c_32;
        if (v7 == 0) {
            return 1;
        }
        v8 = v7 + v5->f0x30_32;
        return *(uint32_u *)&g_14abbef40 < v8;
    }
    return 0;
}
