#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b3ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/peds/peds_1437eb750.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void sub_1422b3ce0(struct s_1422b3ce0_0 *a1, uint16_t a2, struct s_1422b3ce0_2 *a3)
{
    void *v1, *v7, *v14;
    uint32_t v2, v5, v6, v9, v15;
    uint64_t v3, v10, v11, v13;
    struct s_1422b3ce0_32 *v4;
    struct s_14074bad0_0 *v8;
    struct s_1422b3ce0_0 *v12;

    if (a3->f0x39_8 != 1) {
        v1 = (void *)sub_140c1a840();
        sub_1401f13d0(v1, a3->f0x20_32); return;
    }
    v2 = a3->f0x0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_14074bad0_0 *)sub_1454dcdb0(*(uint32_u *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 156));
    if (v8 == NULL) {
        return;
    }
    if (a3->f0x40_8 != 1) {
        sub_14178ee90(v8, a3->f0x3c_32, 0);
    } else {
        if (a2 == 0) {
            return;
        }
        v9 = a3->f0x34_32;
        v10 = a2;
        v11 = v10;
        v12 = a1;
        do {
            v13 = v11 >> 1;
            v14 = (void *)v12 + ((v13 + (v11 & 0xfffffffffffffffe)) << 3);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v9 ? v13 : ~v13 + v11;
            v12 = (struct s_1422b3ce0_0 *)(v15 < v9 ? (uint64_t)v14 + 24 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v12 == (uint64_t)a1 + v10 * 24 || v12->f0x0_32 != v9) {
            return;
        }
        sub_1437eb750(v8, a3->f0x3c_32, v12->f0x10_32);
    }
    a3->f0x20_32 = 0;
    a3->f0x3c_32 = 0;
    return;
}
