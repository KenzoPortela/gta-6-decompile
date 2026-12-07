#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142eb0790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_142eb0790(struct s_142eb0790_0 *a1)
{
    uint32_t v1, v7;
    struct s_142eb0790_32 *v2;
    struct s_142eb0790_33 *v3;
    struct s_142eb0790_34 *v4;
    struct s_142eb0790_35 *v5;
    struct s_142eb0790_36 *v6;
    struct s_142eb0790_37 *v8;
    struct s_142eb0790_38 *v9;
    uint64_t v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142eb0790_32 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142eb0790_33 *)v2->f0x88_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142eb0790_34 *)v3->f0x20_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142eb0790_35 *)v4->f0x28_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_142eb0790_36 *)sub_1406d91a0(v1, v3->f0x28_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (uint32_t)sub_140bff390(v6->f0x54_32, v6->f0x78_64);
    if (v7 == -1 || v7 >= v5->f0x118_16) {
        return 0;
    }
    v8 = *(ptr_u *)(v5->f0x110_64 + ((uint64_t)v7 << 3));
    if (v8 != NULL) {
        v9 = (struct s_142eb0790_38 *)v8->f0x28_64;
        if (v9 != NULL) {
            v10 = sub_1450ab0d0(a1->f0x9c_32);
            if (v10 != 0) {
                return sub_140531750(v10 + 400, v9->f0x20_32);
            }
        }
    }
    return 0;
}
