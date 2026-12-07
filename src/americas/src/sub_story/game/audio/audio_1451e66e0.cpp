#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e66e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/system/system_140b182f0.h"
#include "americas/src/sub_story/game/audio/audio_1443e5a90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int8_t class_146621430::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1451e66e0_32 *v1;
    struct s_1451e66e0_33 *v2;
    struct s_1451e66e0_34 *v3;
    struct s_1451e66e0_35 *v4;
    struct s_1451e66e0_36 *v5;
    uint32_t v6, v8, v9;
    struct s_1451e66e0_37 *v7;
    uint32_t local_1c;

    v1 = (struct s_1451e66e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1451e66e0_33 *)sub_1451e6790(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1451e66e0_34 *)sub_140327dc0(((struct s_140327dc0_0 *)(v2->f0x10_64)));
    if (v3 == NULL) {
        return 0;
    }
    sub_140019da0(v3->f0x1c_32, &local_1c);
    v4 = (struct s_1451e66e0_35 *)sub_140081790(local_1c);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1451e66e0_36 *)v4->f0x28_64;
    if (v5 == NULL) {
        return 0;
    }
    if (v5->f0x118_16 == 0) {
        v6 = 0;
    } else {
        v7 = ((struct s_1451e66e0_37 *)(*(ptr_u *)v5->f0x110_64));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(v7->f0x10_64 + 28);
        }
    }
    if (v6 == this->f0x14_32) {
        v8 = this->f0x18_32;
        if (v8 == 0) {
            return 1;
        }
        v9 = v8 + v3->f0x30_32;
        return *(uint32_u *)&g_14abbef40 < v9;
    }
    return 0;
}
