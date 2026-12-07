#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a21570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/stats/stats_140f99630.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

void sub_141a21570(struct s_141a21570_0 *a1, struct s_141a21570_1 *a2, struct s_141a21570_2 *a3, struct s_141a21570_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141a21570_32 *v1;
    uint32_t v2, v8, v9, v11, v12;
    uint64_t v3, v4, v5, v6, v14, v15;
    struct s_141a21740_0 *v7;
    struct s_141a21570_34 *v10;
    void *v13;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_50[8];

    v1 = (struct s_141a21570_32 *)sub_1451e6790(a2->f0x9c_32);
    v2 = a3->f0x4_32;
    sub_140019da0(v2, &local_8c);
    if (__builtin_expect(!!(local_8c == 0xa7c6fe59), 0)) {
        if (v1 == NULL) goto L_b3;
    } else {
        sub_140019da0(v2, &local_90);
        v3 = sub_140c75890(local_90);
        if (v1 == NULL || (uint8_t)v3 == 0) goto L_b3;
    }
    sub_14146d8a0(v1->f0x10_64, local_50);
    sub_140019da0(*(uint32_u *)&local_50[4], &local_94);
    if (local_94 != 0) {
        return;
    }
L_b3:
    v4 = a1->f0x68_64;
    v5 = a6;
    v6 = a5;
    *(uint64_u *)&local_68[16] = a3->f0x10_64;
    *(uint128_t *)local_68 = *(uint128_u *)a3;
    sub_14191e6a0(a2, a4, local_68, v4, v6, v5, 0);
    v7 = (struct s_141a21740_0 *)sub_145049640(a2->f0x9c_32);
    sub_141a21740(v7, a1->f0x68_64);
    if (__builtin_expect(!!(a4 == NULL || a4->f0x30_8 != 3), 1)) {
        return;
    }
    v8 = a4->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v8) == 0) {
        return;
    }
    v9 = *(uint32_u *)(sub_144f03110(v8) + 80);
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = *(ptr_u *)&g_14abb6918;
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        return;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = v11 * v10->f0x8_32;
    v15 = a1->f0x68_64;
    *(uint64_u *)&local_88[16] = a3->f0x10_64;
    *(uint128_t *)local_88 = *(uint128_u *)a3;
    sub_14191e6a0(a2, v13 + v14, local_88, v15, v6, v5, 0);
    return;
}

void sub_141a21740(struct s_141a21740_0 *a1, uint64_t a2)
{
    if ((a1->f0x520_64 & 0xffffffffffff) != (a2 & 0xffffffffffff)) {
        sub_1418331c0(a1);
        a1->f0x520_64 = a2;
    }
    return;
}
