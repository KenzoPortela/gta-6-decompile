#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f59a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

void sub_1415f59a0(struct s_1415f59a0_0 *a1)
{
    struct s_1415f59a0_32 *v1;
    uint64_t v2, v8;
    struct s_1415f59a0_33 *v3, *v6;
    struct s_144dd33e0_1 *v4;
    uint32_t v5, v7, v10, v13;
    struct s_1415f59a0_34 *v9;
    struct s_144dd3550_0 *v11;
    struct s_140995a30_0 *v12;
    struct s_144dd3550_0 *v14;
    struct s_140995a30_0 *v15;
    uint8_t local_288[44];
    uint32_t local_25c;
    uint8_t local_258[16];
    uint8_t local_248[536];

    if (a1->f0x656_8 != 1) {
        return;
    }
    *(uint128_t *)local_258 = 0;
    v1 = (struct s_1415f59a0_32 *)a1->f0x360_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x1c_32;
    }
    if ((uint8_t)sub_1412df150(v2, local_258) == 0) {
        a1->f0x656_8 = 0;
        return;
    }
    v3 = *(ptr_u *)local_258;
    v4 = *(ptr_u *)&local_258[8];
    v5 = (uint32_t)sub_144dd3460(v3, v4);
    if (v5 != 56) {
        if (v5 != 31) {
            a1->f0x656_8 = 0;
            return;
        }
        v6 = (uint8_t)sub_144dd33e0(v3, v4, 31, 2) != 0 ? v3 : NULL;
        *(uint32_u *)&local_248[512] = 0;
        *(uint128_u *)&local_248[520] = 0;
        sub_1401cbb70(v6, local_248);
        v7 = *(uint32_u *)&local_248[512];
        if (v7 == 0) {
            a1->f0x656_8 = 0;
            return;
        }
        v8 = 0;
        do {
            v9 = (struct s_1415f59a0_34 *)sub_145086440(*(uint32_u *)*(uint64_u *)(local_288 + (v8 << 3) + 64), &local_25c, 56);
            if (v9 == NULL) goto continue_b15;
            v10 = v9->f0x8_32;
            v11 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v10, &local_25c);
            v12 = (struct s_140995a30_0 *)sub_144dd3550(v11, local_25c, 31);
            if (v12 != NULL) {
                sub_140995a30(v12);
            }
        continue_b15:
            v8 = v8 + 1;
        } while (v7 != v8);
    } else {
        v13 = *(uint32_u *)(((uint8_t)sub_144dd33e0(v3, v4, 56, 2) != 0 ? (uint64_t)v3 : 0) + 8);
        v14 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v13, local_248);
        v15 = (struct s_140995a30_0 *)sub_144dd3550(v14, *(uint32_u *)local_248, 31);
        if (v15 != NULL) {
            sub_140995a30(v15);
        }
    }
    a1->f0x656_8 = 0;
    return;
}
