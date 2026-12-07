#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1409b3700.h"
#include "americas/src/sub_story/game/frontend/frontend_14120aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_141275720.h"
#include "americas/src/sub_story/game/network/network_142094b60.h"
#include "americas/src/sub_story/game/network/network_142094bc0.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/audio/audio_143d48c80.h"
#include "americas/src/sub_story/game/audio/audio_143d48d80.h"
#include "americas/src/sub_story/game/audio/audio_143d48e50.h"
#include "americas/src/sub_story/game/scene/scene_144116910.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

uint64_t sub_140c8c650(struct s_140c8c650_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint8_t v1, v4, v10;
    uint32_t v2, v5, v6, v7, v14, v15, v21;
    void *v3, *v9, *v12, *v18;
    bool v8;
    uint64_t v11, v13;
    struct s_140c8c650_32 *v16;
    struct s_140c8c650_33 *v17;
    struct s_140c8c650_34 *v19;
    struct s_140c8c650_35 *v20;
    uint8_t local_91;
    uint8_t local_90[5];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = a6;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a2 == 0) {
        v4 = 0;
    } else {
        if (a1->f0x104_32 != a4) {
            v5 = a1->f0x10_32;
            if ((uint8_t)((v5 & 2) >> 1) != a2) {
                v6 = v5;
                goto L_b9;
            }
            a1->f0x11c_8 = a2;
            goto L_b14;
        }
        v4 = a1->f0x108_32 != a3;
    }
    v7 = a1->f0x10_32;
    v8 = (uint8_t)((v7 & 2) >> 1) != a2;
    if (!v8 && v4 == 0) {
        return v7;
    }
    if (!v8) goto L_b11;
    v6 = v7;
L_b9:
    a1->f0x10_32 = (v6 & 0xfffffffd) + ((uint64_t)a2 << 1);
    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
        ((fn_t)a1->f0x30_64)((void *)a1 + 24, 1);
    }
L_b11:
    a1->f0x11c_8 = a2;
    if (a2 == 0) {
        sub_143d48d80(a1, v2);
        sub_143d48c80(a1);
        sub_141275720(a1);
        a1->f0x100_32 = 0xffffffff;
        goto L_b29;
    }
L_b14:
    v9 = v3 + 156;
    v10 = a7;
    v11 = sub_144eb3550(*(uint32_u *)v9);
    if (v11 != 0) {
        sub_14505a960(v11 + 128, 17, *(uint32_u *)&g_14abbef40);
    }
    v12 = v3 + 112;
    local_78 = *(uint128_t *)v12;
    sub_1409b3700(&local_78);
    if (v10 == 0) {
        local_88 = *(uint128_t *)v12;
        sub_144dc3790(&local_88, local_68);
        sub_142094b60(a1, local_68);
    } else {
        local_91 = 0;
        *(uint32_u *)local_90 = 0xffffffff;
        v13 = sub_14014ca70(v3, &local_91, local_58, local_90);
        a1->f0x100_32 = *(uint32_u *)local_90;
        v14 = a1->f0x10_32;
        if ((uint8_t)v13 != (uint8_t)((v14 & 0x10) >> 4)) {
            a1->f0x10_32 = (v14 & 0xffffffef) | ((uint32_t)(uint8_t)v13 << 4);
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 4);
            }
        }
    }
    if (a3 == -1) {
        sub_143d48c80(a1);
        if ((uint16_t)a4 != 0xffff) {
            sub_14120aa70(a1, a4, v1);
        }
    } else {
        sub_142094bc0(a1, a3);
    }
    v15 = *(uint32_u *)v9;
    v16 = (struct s_140c8c650_32 *)sub_144fe39f0(v15);
    if (v16 != NULL) {
        if (sub_1451a56d0(v16->f0x78_64) != 0) goto L_b29;
    }
    v17 = (struct s_140c8c650_33 *)sub_144faf160(v15);
    if (v17 != NULL) {
        v17->f0xbe_8 = 1;
    }
L_b29:
    v18 = v3 + 156;
    v19 = (struct s_140c8c650_34 *)sub_144db6340(*(uint32_u *)v18);
    if ((v19->f0x6a0_8 & 4) != 0) {
        return (uint64_t)v19;
    }
    v20 = *(ptr_u *)&g_14abbe8c8;
    v21 = (uint32_t)(((uint64_t)v3 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_90 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
    *(uint8_t *)&local_90[4] = a2;
    *(ptr_u *)local_58 = local_90;
    *(ptr_u *)&local_58[8] = (void *)sub_143d48e50;
    *(ptr_u *)&local_58[16] = (void *)sub_142533cd0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_58);
    v19 = *(ptr_u *)&g_14ab56e30;
    sub_144116910(*(uint64_u *)((void *)v19 + 4288), *(uint32_u *)v18);
    return (uint64_t)v19;
}
