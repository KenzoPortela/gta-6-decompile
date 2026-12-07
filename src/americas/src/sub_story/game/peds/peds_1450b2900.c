#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450b2900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

int32_t sub_1450b2900(struct s_1450b2900_0 *a1, struct s_1450b2990_2 *a2, struct s_142823240_0 *a3)
{
    sub_1450b2990(a1, a3, a2);
    sub_1450b2940(a1, a3);
    a1->f0x30_32 = 0;
    a1->f0x20_64 = 0x1ffff;
    a1->f0x28_32 = 0;
    a1->f0x38_32 = 0;
    return 0;
}

void sub_1450b2940(struct s_1450b2940_0 *a1, struct s_142823240_0 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        if (a2 != NULL) {
            sub_142823240(a2, v1);
        }
        sub_144ec8b40();
        v2 = (void *)sub_140c1a840();
        sub_1401f13d0(v2, a1->f0x2c_32);
        a1->f0x2c_32 = 0;
        a1->f0x24_64 = 0;
    }
    return;
}

void sub_1450b2990(struct s_1450b2990_0 *a1, struct s_142823240_0 *a2, struct s_1450b2990_2 *a3)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2;
    struct s_1450b2990_32 *v3;
    void *v6, *v7, *v10;
    struct s_140f980c0_0 *v9;

    v1 = a1->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        a1->f0x20_32 = 0x1ffff;
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        a1->f0x20_32 = 0x1ffff;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        a1->f0x20_32 = 0x1ffff;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        a1->f0x20_32 = 0x1ffff;
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (a2 != NULL) {
        sub_142823290(a2, v7);
        v8 = a1->f0x2c_32;
        if (v8 != 0) {
            sub_142823240(a2, v8);
        }
    }
    v9 = (struct s_140f980c0_0 *)sub_1454dcdb0(*(uint32_u *)(v7 + 156));
    if (v9 != NULL) {
        if ((uint8_t)sub_140f980c0(v9, 0x4ba17616) != 0) {
            sub_14178ee90(v9, 0x4ba17616, 0);
            a1->f0x2c_32 = 0;
        }
    }
    if (a3->f0xc0_32 != 0) {
        sub_144ec8b40();
        v10 = (void *)sub_140c1a840();
        sub_1401f13d0(v10, a3->f0xc0_32);
        a3->f0xc0_32 = 0;
    }
    a1->f0x20_32 = 0x1ffff;
    return;
}
