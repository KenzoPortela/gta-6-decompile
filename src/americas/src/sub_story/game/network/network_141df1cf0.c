#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df1cf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/network/network_14255ad00.h"
#include "americas/src/sub_story/game/network/network_14255c580.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

uint64_t sub_141df1cf0(struct s_141df1cf0_0 *a1, struct s_141df1cf0_1 *a2, uint8_t a3)
{
    uint64_t v1, v7, v8;
    uint32_t v2, v3, v5, v6, v9;
    int32_t v4;
    uint8_t local_68[24];
    uint8_t local_48[48];

    v1 = sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    if (v1 == 0) {
        return v1;
    }
    v2 = a2->f0x20_32;
    v3 = a2->f0x24_32;
    v4 = a2->f0x30_32;
    if (v4 > -958870976) {
        if (v4 > -369323423) {
            if (v4 == 766040378 || v4 == -369323422) goto L_141df1def;
            goto L_b18;
        }
        if (v4 != -958870975 && v4 != -903769458) goto L_b18;
    } else if (v4 > -1197045435) {
        if (v4 != -1197045434) {
            if (v4 == -1131150392) goto L_141df1def;
            goto L_b18;
        }
    } else {
        if (v4 == -1573444563) goto L_141df1def;
        if (v4 != -1519711758) goto L_b18;
    }
    *(uint128_u *)&local_48[8] = *(uint128_u *)a2;
    v5 = a2->f0x10_32;
    v6 = a2->f0x34_32;
    *(uint64_u *)local_48 = v1;
    *(uint32_u *)&local_48[24] = v5;
    *(uint32_u *)&local_48[32] = v4;
    *(uint32_u *)&local_48[36] = v6;
    *(uint32_u *)&local_48[40] = v2;
    *(uint32_u *)&local_48[44] = v3;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_14255c5e0;
    *(ptr_u *)&local_68[16] = (void *)sub_14255c650;
    v7 = (uint64_t)sub_140004380;
    v8 = (uint64_t)local_68;
    goto L_b17;
L_141df1def:
    *(uint128_u *)&local_48[8] = *(uint128_u *)a2;
    v9 = a2->f0x10_32;
    *(uint64_u *)local_48 = v1;
    *(uint32_u *)&local_48[24] = v9;
    *(uint32_u *)&local_48[32] = v2;
    *(uint32_u *)&local_48[36] = v3;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_14255c580;
    *(ptr_u *)&local_68[16] = (void *)sub_14255c4c0;
    v7 = (uint64_t)sub_140004380;
    v8 = (uint64_t)local_68;
L_b17:
    *(uint64_u *)(v8 + 24) = v7;
    v1 = sub_1402e5b80(4, v8);
L_b18:
    a1->f0x13d_8 = a3;
    if (a1->f0x104_32 == 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_140d83a90)((void *)a1 + 240,   &v1);
    }
    return v1;
}
