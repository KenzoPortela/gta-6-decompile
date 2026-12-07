#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e500.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_14149e490(struct s_14149e490_0 *a1)
{
    struct s_14149e490_32 *v1;
    struct s_14149e490_33 *v2;
    struct s_14149e500_0 *v3;
    struct s_14149e490_34 *v4;
    uint64_t v5;
    struct s_14149e490_35 *v6;

    v1 = (struct s_14149e490_32 *)sub_1450e13a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14149e490_33 *)a1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14149e500_0 *)sub_1450ab0d0(v2->f0x9c_32);
    if (v1->f0x118_16 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)v1->f0x110_64;
    if (v4 == NULL || v3 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_14149e490_35 *)v4->f0x28_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = sub_14149e500(v3, v6->f0x20_32, 0);
        }
    }
    return v5;
}
