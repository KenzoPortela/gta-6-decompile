#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145870980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/peds/peds_140216f10.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_141407e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/text/text_1418914d0.h"
#include "americas/src/sub_story/game/text/text_141891660.h"
#include "americas/src/sub_story/game/camera/camera_141b6fba0.h"
#include "americas/src/sub_story/game/camera/camera_141b6fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_143344f00.h"
#include "americas/src/sub_story/game/task/ai_143af9ef0.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/network_1458130e0.h"

void sub_145870980(struct s_145870980_0 *a1, uint32_t a2, struct s_145870980_2 *a3)
{
    struct s_145870980_32 *v1;
    int32_t v2, v3, v4;
    uint32_t v5, v6, v7;
    struct s_145870980_33 *v8;
    void *v9, *v10;
    uint64_t v11;
    uint32_t local_2c;

    v1 = (struct s_145870980_32 *)sub_140adfb80(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a3->f0x61_8 == 1) {
        sub_143af9ef0(v1); return;
    }
    v2 = a3->f0x44_32;
    v3 = a3->f0x5d_8 == 0 ? (uint32_t)v2 : (uint32_t)v2 | 0x898;
    sub_145870bd0(v1, (int64_t)v3);
    if (((uint32_t)v3 >> 20) & 1) {
        sub_141430390(a1, 0, 1, 0);
    }
    v4 = a3->f0x20_32;
    if (v4 >= 0) {
        sub_141419540(v1, (uint32_t)v4);
    }
    v5 = a3->f0x50_32;
    if (v5 != 0) {
        sub_141891660(v1, v5);
    }
    if (a3->f0x5c_8 == 1) {
        sub_143affa70(v1);
        a1->f0x94_8 = a1->f0x94_8 | 0x80;
    }
    v6 = a3->f0x58_32;
    if (v6 != 0) {
        v1->f0x17c_32 = v6;
    }
    sub_140d0edd0(v1, 38);
    if (sub_144eaa5a0(a1->f0x9c_32) != 0) {
        sub_145870b70(a1);
        if (v1->f0x38_32 == 0) {
            sub_1418914d0(v1, a3->f0x20_32, 0xffffffff);
        }
    }
    if (a2 == 0) {
        return;
    }
    sub_1454bfed0(&local_2c, a2);
    if (a3->f0x5e_8 != 1) {
        return;
    }
    v7 = local_2c;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_145870980_33 *)sub_144f61f30(v7);
    if (v8 == NULL) {
        return;
    }
    if (v8->f0x344_8 == 7) {
        return;
    }
    v9 = (void *)sub_144e3bfa0(a1);
    if (sub_144e8f430(v9, *(uint32_u *)&g_14aae383c) != 0) {
        return;
    }
    if (a3->f0x60_8 == 1) {
        if (*(uint64_u *)(sub_144f61f30(v7) + 888) == 0) {
            return;
        }
        v10 = *(ptr_u *)(sub_144f61f30(v7) + 888);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 29))(v10)   == 0) {
            return;
        }
    }
    v11 = *(uint64_u *)(sub_144f61f30(v7) + 888);
    sub_140cb5900(a1, (__clobbered_rdx & 0xffffffffffffff00) | a3->f0x60_8, (__clobbered_r8 & 0xffffffffffffff00) | a3->f0x5f_8, 0, v11, 0);
    return;
}

void sub_145870b70(struct s_141b6fba0_0 *a1)
{
    sub_145870bb0(a1, sub_145870b90()); return;
}

uint64_t sub_145870b90(void)
{
    uint64_t local_10;

    sub_140216f10(&local_10);
    return local_10;
}

void sub_145870bb0(struct s_141b6fba0_0 *a1, uint64_t a2)
{
    struct s_145870bb0_32 *v1;

    v1 = (struct s_145870bb0_32 *)sub_141b6fba0(a1);
    if (v1 != NULL) {
        v1->f0x10_64 = a2;
    }
    return;
}

uint64_t sub_145870bd0(struct s_145870bd0_0 *a1, uint64_t a2)
{
    struct s_143344f50_0 *v1;
    uint64_t v2;

    if ((a2 >> 19) & 1) {
        v1 = (struct s_143344f50_0 *)sub_145310cd0(a1->f0x8_64);
        a1->f0x170_32 = 1;
        sub_143344f50(v1);
        v2 = __clobbered_rdx;
    } else {
        v2 = a2;
    }
    if (((uint8_t)a2 & 2) != 0) {
        a1->f0x178_8 = a1->f0x178_8 | 0x20;
        sub_141407e60(a1->f0x8_64, (v2 & 0xffffffffffffff00) | 1);
    }
    if (((uint8_t)a2 & 8) != 0) {
        sub_1458130e0(a1, (uint8_t)(((uint32_t)a2 & 0x10) >> 4), (uint8_t)a2 >> 7, (uint8_t)(((uint32_t)a2 >> 11) & 1));
    }
    if ((a2 >> 10) & 1) {
        sub_140d0edd0(a1, 37);
    }
    if ((a2 >> 14) & 1) {
        sub_140d0edd0(a1, 10);
    }
    if ((int16_t)a2 < 0) {
        sub_140d0edd0(a1, 11);
    }
    if ((a2 >> 16) & 1) {
        sub_140d0edd0(a1, 12);
    }
    if ((a2 >> 20) & 1) {
        sub_140d0edd0(a1, 13);
    }
    if ((a2 >> 21) & 1) {
        sub_140d0edd0(a1, 14);
    }
    if ((a2 >> 23) & 1) {
        sub_140d0edd0(a1, 17);
    }
    if ((a2 >> 25) & 1) {
        sub_140d0edd0(a1, 18);
    }
    if ((a2 >> 13) & 1) {
        sub_140d0edd0(a1, 43);
    }
    if ((a2 >> 26) & 1) {
        sub_140d0edd0(a1, 56);
    }
    if ((a2 >> 32) & 1) {
        sub_140d0edd0(a1, 8);
    }
    if ((int32_t)a2 < 0) {
        sub_140d0edd0(a1, 36);
    }
    return sub_141b6fbe0(a1, 43, (uint8_t)(((uint32_t)a2 >> 13) & 1));
}
