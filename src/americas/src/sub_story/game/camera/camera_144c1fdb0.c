#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c1fdb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/peds/peds_140392ab0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/stats/stats_1407ba8a0.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a5490.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a150.h"
#include "americas/src/sub_story/game/camera/camera_144c1edc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_144c1fdb0(void *a1)
{
    uint64_t rbx;
    struct s_140004b40_0 *v1;
    struct s_144c1fdb0_32 *v2;
    uint32_t v3, v7, v10, v13, v14;
    struct s_144c1fdb0_33 *v4;
    uint64_t v5, v11;
    int32_t v6;
    void *v8;
    struct s_144c1fdb0_34 *v9;
    float v12;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14aae3b68;
    sub_140004b40(v1);
    v2 = (struct s_144c1fdb0_32 *)sub_143242490(v1, 2);
    if ((uint8_t)sub_140392ab0(v2) != 0) {
        v3 = (rbx & 0xffffffffffffff00) | 1;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = (struct s_144c1fdb0_33 *)sub_143242460(v2);
    v5 = sub_1432421b0(v2->f0xda4_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0xda8_8, 0);
    v3 = (rbx & 0xffffffffffffff00) | 2;
    if (v4 == NULL || (uint8_t)v5 == 0) {
        sub_144d9dab0(v1);
        return v3;
    }
    v3 = (rbx & 0xffffffffffffff00) | 3;
    if (*(uint64_u *)a1 == 0) {
        sub_144d9dab0(v1);
        return v3;
    }
    v6 = (uint32_t)sub_14013d470(v4->f0xce8_32);
    if (v6 < 1) {
        sub_144d9dab0(v1);
        return v3;
    }
    v7 = 0;
    do {
        local_48 = 0;
        v8 = (void *)sub_143d9a150(v4, v7);
        sub_144c1f020(&local_48, v8);
        v9 = *(ptr_u *)a1;
        v10 = v9->f0x8_32;
        if (v10 != v9->f0xc_32) goto continue_b11;
        if (v10 < 32) {
            v11 = 32;
        } else {
            v12 = (float)(int64_t)(uint64_t)v10;
            v13 = f32_to_i64_trunc(v12 + v12);
            v11 = (v10 == v13) + v13;
        }
        v9 = (struct s_144c1fdb0_34 *)sub_140aeb590(v10, v11, v9->f0x20_64);
        sub_1410752f0(v9, *(uint64_u *)a1);
    continue_b11:
        sub_140e5eee0(v9, &local_48);
        sub_1414a2360(a1, v9);
        v14 = v7 + 1;
        v7 = v14;
    } while ((uint32_t)v6 != v7);
    sub_144d9dab0(v1);
    return v3;
}
