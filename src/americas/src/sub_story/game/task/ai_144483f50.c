#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144483f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_144483f50(struct s_1402a6520_1 *a1, uint64_t a2)
{
    struct s_144483f50_32 *v1;
    struct s_1453b7c60_0 *v2;
    struct s_144483f50_33 *v3, *v12;
    int32_t v4;
    void *v5, *v7, *v11;
    uint32_t v6, v8, v9, v10, v13;

    v1 = *(ptr_u *)&g_14ab5d000;
    *(uint128_u *)a1 = 0;
    v2 = (struct s_1453b7c60_0 *)sub_14074a300(v1->f0x0_32, v1->f0x8_64, a2);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1453b7c60(v2) == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v3->f0xc_32;
    if (v4 < 1) {
        return;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = v3->f0x30_32;
    v7 = (void *)v3->f0x0_64;
    v8 = v3->f0x8_32;
    v9 = 0;
    do {
        v10 = v9 & 0x1ffff;
        if ((((~*(uint32_u *)(v5 + ((uint64_t)v10 << 2)) & v6) != 0) | (v7 == NULL)) != 0) goto continue_b7;
        v11 = v7 + v10 * v8;
        v12 = (struct s_144483f50_33 *)sub_144e23bb0(*(uint32_u *)(v11 + 156));
        if (v12 == NULL) goto continue_b7;
        if (sub_145130f70(v12, 0) == (uint64_t)v2) {
            sub_1402a6520(v11, a1, 2); return;
        }
    continue_b7:
        v13 = v9 + 1;
        v9 = v13;
    } while ((uint32_t)v4 != v9);
    return;
}
