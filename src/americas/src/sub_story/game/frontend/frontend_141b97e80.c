#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97e80.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_141b97e80(struct s_141b97e80_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1452cda60_0 *v4;
    struct s_1452cda60_1 *v5;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_30;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    a1->f0xb4_16 = 1;
    a1->f0x98_64 = 0xffffffffffffffff;
    v1 = (void *)a1 + 164;
    v2 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(v1, local_40);
    if (*(uint32_u *)local_40 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_40 = v2 | 0xffffffff00000000;
        sub_145213ee0(local_40, &local_30);
        v3 = local_30;
        sub_145213ee0(v1, &local_38);
        if (v3 != local_38) {
            v4 = (struct s_1452cda60_0 *)a1->f0x48_64;
            v5 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
            sub_1452cda60(v4, v5, 0, 0); return;
        }
    }
    sub_141b97f50(a1);
    v4 = (struct s_1452cda60_0 *)a1->f0x48_64;
    v5 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
    sub_1452cda60(v4, v5, 0, 0); return;
}

void sub_141b97f50(struct s_141b97f50_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v10;
    struct s_142a94ad0_0 *v3;
    struct s_141b97f50_33 *v5;
    struct s_144dd3550_0 *v6;
    struct s_141b97f50_34 *v7;
    uint16_t v8, v9;
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v2 = (void *)sub_145009180(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142a94ad0_0 *)VCALL(v2, 8)(v2);
    if (v3 == NULL) {
        return;
    }
    sub_142a94ad0(v3, local_28);
    v4 = *(uint32_u *)local_28;
    v5 = (struct s_141b97f50_33 *)sub_144dd3550(sub_144ddb100(0), v4, 30);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144dd3550_0 *)sub_144ddb100(1);
    sub_145213fe0((uint8_t)v5->f0x6_32, v5->f0xa_32, &local_20);
    v7 = (struct s_141b97f50_34 *)sub_144dd3550(v6, local_20, 52);
    if (v7 != NULL) {
        v8 = v7->f0x7_16;
        if (v8 != 0) {
            v9 = v7->f0x5_16;
            if (v9 < v8) {
                v10 = (void *)v7 + ((uint64_t)v9 << 3);
                sub_145213fe0((uint8_t)*(uint32_u *)(v10 + 9), *(uint32_u *)(v10 + 13), local_28);
                a1->f0xa4_64 = *(uint64_u *)local_28;
                v7->f0x5_16 = ((uint32_t)v7->f0x5_16 + 1) % v7->f0x7_16;
            }
        }
    }
    return;
}
