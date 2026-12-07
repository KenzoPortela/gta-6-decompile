#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d30a50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"

uint64_t sub_144d30a50(uint64_t a1, struct s_144d30a50_1 *a2, struct s_144d30a50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d30a50_32 *v1;
    struct s_144d3abc0_0 *v2;
    uint32_t v3, v4;
    uint8_t v5, v6;
    struct s_144d30a50_33 *v7;
    struct s_144d30a50_34 *v8;
    struct s_140ea9f40_0 *v9;
    uint8_t local_38[24];
    uint8_t local_20[20];

    v1 = (struct s_144d30a50_32 *)a6;
    v2 = (struct s_144d3abc0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = v1->f0x10_32;
    *(uint32_u *)&local_20[8] = v3;
    v4 = v1->f0x30_32;
    *(uint32_u *)&local_20[16] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_144d3abc0(v2, local_20, v3, v4);
        v7 = *(ptr_u *)&local_38[8];
        v6 = v7->f0xb8_8;
    }
    if ((v6 & 1) != 0) {
        return sub_1417f3cb0(local_20);
    }
    v8 = *(ptr_u *)local_20;
    v9 = *(ptr_u *)&local_38[16];
    *(ptr_u *)local_38 = v8;
    if (v8 != NULL) {
        v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v9, v8);
    sub_1417f3cb0(local_38);
    return sub_1417f3cb0(local_20);
}
