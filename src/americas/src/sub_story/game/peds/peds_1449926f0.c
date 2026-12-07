#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1449926f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b990.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5d50.h"

int8_t sub_1449926f0(struct s_1449926f0_0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_1449926f0_34 *v5;
    struct s_1449926f0_35 *v6;
    uint128_t v7;
    uint8_t local_3c[4];

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(sub_144db7a60(v1) + 156);
    v3 = sub_144e371c0(v2);
    if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
        return 1;
    }
    v4 = *(uint32_u *)(sub_144db7a60(v1) + 156);
    if ((uint8_t)sub_1449923b0(v4) != 0) {
        sub_1407f6940(a1);
        return 1;
    }
    v5 = (struct s_1449926f0_34 *)sub_1453e5d50(v1, a1->f0x1a4_32, local_3c);
    if (v5 == NULL) {
        sub_1407f6940(a1);
        return 1;
    }
    v6 = (struct s_1449926f0_35 *)sub_1407f7e50(a1);
    if (v6 != NULL) {
        if ((uint8_t)sub_1450aae20(v6->f0xc4_32) == 0) {
            v7 = 0x3f800000;
        } else {
            v7 = sub_1404e89c0(v6);
        }
        if (v5->f0xc_32 != 0) {
            v8 = sub_14078ba60((void *)v5 + 8, v7);
            v9 = v5->f0x140_64;
            if (v9 == 0) {
                v10 = 0;
            } else {
                v11 = *(uint64_u *)v9;
                v10 = v11 == 0 ? v11 : v9;
            }
            if (v8 != v10) {
                *(uint8_t *)(v3 + 98) = 1;
            }
        }
        if (v5->f0x14c_32 != 0) {
            v12 = sub_14078ba60((void *)v5 + 328, v7);
            v13 = v5->f0x280_64;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v15 = *(uint64_u *)v13;
                v14 = v15 == 0 ? v15 : v13;
            }
            if (v12 != v14) {
                *(uint8_t *)(v3 + 98) = 1;
            }
        }
    }
    if (v5->f0x292_8 == 1) {
        *(uint8_t *)(v3 + 98) = 1;
    }
    sub_1407f6940(a1);
    return 1;
}
