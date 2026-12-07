#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e5a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/control/control_1417f8860.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145801220.h"
#include "americas/src/sub_story/game/frontend/frontend_145801230.h"

int8_t sub_1419e5a00(struct s_1419e5a00_0 *a1)
{
    struct s_1419e5a00_32 *v1, *v5;
    void *v2, *v8;
    struct s_1419e5a00_33 *v3, *v11;
    uint128_t v4, v6, v7, v9, v14, v15, v17, v20;
    uint8_t v10, v24;
    uint64_t v12, v18, v21, v23;
    struct s_1419e5a00_34 *v13;
    struct s_140421f80_0 *v16;
    uint32_t v19;
    struct s_144ef62d0_0 *v22;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_1419e5d20(a1) == 0) {
        return 0;
    }
    v1 = (struct s_1419e5a00_32 *)a1->f0x10_64;
    v2 = (void *)a1 + 1136;
    if ((uint8_t)sub_145311e80(v2) == 0) {
        v3 = (struct s_1419e5a00_33 *)a1->f0x3e0_64;
        if (v3 == NULL) {
            local_108 = 0;
        } else {
            sub_140421f80(v3, &local_108);
        }
    } else {
        sub_144fa06a0(v2, &local_108);
    }
    v4 = a1->f0x9d8_32;
    v5 = (struct s_1419e5a00_32 *)a1->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_1419e5ca0)(v5, v4,   &v6);
    v7 = local_108;
    v8 = (void *)v1 + 112;
    v9 = *(uint128_t *)v8;
    local_98 = v7;
    local_88 = v9;
    v10 = (uint8_t)sub_1417f8860(&local_88, &local_98, v6);
    if ((a1->f0x83b_8 & 4) != 0) {
        v11 = (struct s_1419e5a00_33 *)a1->f0x3e0_64;
        if (v11 != NULL) {
            v12 = sub_14534beb0(v11);
            v13 = (struct s_1419e5a00_34 *)sub_144ed0b20(v11->f0xc_32);
            if (v12 != 0 && ((v13 == NULL) | (v12 == (uint64_t)v1)) == 0 && (v13->f0x214_8 & 0x40) != 0) {
                ((void (*)(FD_ANYARGS))sub_1419e5ca0)(v5, v4,   &v14);
                local_b8 = *(uint128_t *)((void *)v13 + 16);
                local_a8 = v9;
                v10 = (uint8_t)sub_1417f8860(&local_a8, &local_b8, v14);
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_1419e5ce0)(v5, a1->f0x9dc_32,   &v15);
    v16 = (struct s_140421f80_0 *)a1->f0x3c0_64;
    if (v16 == NULL) {
        v17 = 0;
    } else {
        sub_140421f80(v16, &local_78);
        v17 = local_78;
        v9 = *(uint128_t *)v8;
        v5 = (struct s_1419e5a00_32 *)a1->f0x10_64;
    }
    local_d8 = v17;
    local_c8 = v9;
    v18 = sub_1417f8860(&local_c8, &local_d8, v15);
    v19 = *(uint32_u *)(g_1492989f0 + ((uint32_t)(sub_144dd7510(v5->f0x9c_32) != 0) << 5));
    v20 = *(uint128_t *)(sub_1401eddf0(a1->f0x3c0_64) + 112);
    local_f8 = v7;
    local_e8 = v20;
    v21 = sub_1417f8860(&local_e8, &local_f8, v19);
    if ((uint8_t)v21 == 0) {
        if ((uint8_t)v18 != 0) {
            v22 = (struct s_144ef62d0_0 *)sub_144e59150(v1->f0x9c_32);
            v23 = sub_144ef62d0(v22, 0);
            v24 = 1;
            if ((uint8_t)v23 != 0) {
                return v24;
            }
        }
    } else if ((v10 | (uint8_t)v18) != 0) {
        return 1;
    }
    return 0;
}

void sub_1419e5ca0(struct s_1419e5ca0_0 *a1, float a2)
{
    if (!(a2 > 0.0f)) {
        sub_144dd7510(a1->f0x9c_32);
    }
    return;
}

void sub_1419e5ce0(struct s_1419e5ce0_0 *a1, float a2)
{
    if (!(a2 > 0.0f)) {
        sub_144dd7510(a1->f0x9c_32);
    }
    return;
}

int32_t sub_1419e5d20(struct s_1419e5d20_0 *a1)
{
    struct s_1419e5d20_32 *v1;
    struct s_1419e5d20_33 *v2, *v4;
    struct s_1419e5d20_34 *v3;
    struct s_14151e8f0_1 *v5;
    struct s_144ef6ee0_0 *v6;
    uint32_t v7;
    struct s_1419e5d20_36 *v8;
    struct s_1419e5d20_37 *v9;
    struct s_144ef62d0_0 *v10;
    uint128_t local_38;

    if ((a1->f0x839_8 & 0x10) != 0) {
        return 0;
    }
    v1 = (struct s_1419e5d20_32 *)a1->f0x10_64;
    if (sub_144efb210(v1->f0x9c_32) != 0) {
        return 0;
    }
    if ((a1->f0x821_8 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_1419e5d20_33 *)a1->f0x3c0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1419e5d20_34 *)sub_144ed0b20(v2->f0xc_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ef3ee0(v3) == 0) {
        return 0;
    }
    if ((v3->f0x215_8 & 2) == 0 || (int32_t)v3->f0x208_32 > 2) {
        return 0;
    }
    v4 = (struct s_1419e5d20_33 *)a1->f0x3c0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14151e8f0_1 *)sub_1401eddf0(v4);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(v5, 0) != 0) {
        v6 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
        if (v6 != NULL) {
            local_38 = 0;
            if ((int32_t)sub_144ef66d0(v6, v5, 2, 0, __unset(stack_28), __unset(stack_30)) >= 1) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140263e20(v1, v5) == 0) {
        return 0;
    }
    if ((a1->f0x822_8 & 1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_145801220(a1, v5, __noarg, __noarg) != 0) {
        return 1;
    }
    if ((uint8_t)sub_145801230(a1->f0x10_64, v5) != 0) {
        return 1;
    }
    v7 = v1->f0x9c_32;
    if ((uint8_t)sub_140bc9570(v7) != 0 && (v3->f0x215_8 & 0x20) != 0) {
        v8 = (struct s_1419e5d20_36 *)sub_144ef6380(v7);
        if (v8 != NULL) {
            v9 = (struct s_1419e5d20_37 *)v8->f0x40_64;
            if (v9 != NULL) {
                if ((uint8_t)sub_140674cd0(v9->f0x7d0_32, v9->f0x7d8_64, v5) != 0) {
                    return 1;
                }
            }
        }
    }
    v10 = (struct s_144ef62d0_0 *)sub_144e59150(v7);
    return sub_144ef62d0(v10, 0);
}
