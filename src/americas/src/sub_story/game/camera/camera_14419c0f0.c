#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419c0f0.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t sub_14419c0f0(void)
{
    struct s_14419c0f0_32 *v1;
    struct s_14419c0f0_33 *v2;
    uint64_t v3;

    v1 = (struct s_14419c0f0_32 *)sub_145073c10();
    if (__builtin_expect(!!(v1->f0xbfc_16 == 0), 0)) {
        return sub_14520d610();
    }
    if (v1->f0xc08_64 == 0) {
        return sub_14520d610();
    }
    v2 = (struct s_14419c0f0_33 *)sub_145073c10();
    if (v2->f0xbfc_16 == 0) {
        v3 = 0;
    } else {
        v3 = v2->f0xc08_64;
    }
    return v3;
}
