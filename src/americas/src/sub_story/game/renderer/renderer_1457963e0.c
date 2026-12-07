#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457963e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c4b0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

int32_t sub_1457963e0(struct class_1463ba0c0 *a1, struct s_1457963e0_1 *a2)
{
    uint32_t v1, v5, v12, v15, v18;
    uint64_t v2, v6, v13;
    uint8_t v3, v7, v11, v16;
    struct s_1457963e0_35 *v4;
    struct s_1457963e0_36 *v8;
    struct s_1457963e0_32 *v9;
    struct s_1457963e0_33 *v10;
    v256_t v14;
    struct s_1457963e0_34 *v17;
    struct s_142d8ffd0_0 *v19;
    uint8_t local_88[48];
    uint8_t local_58[31];

    v1 = a2->f0x9c_32;
    v2 = sub_144dd11b0(v1);
    v3 = v2;
    if (a2->f0x30_8 == 3) {
        v4 = (struct s_1457963e0_35 *)sub_1450f21c0(v1);
        if (v4 == NULL) {
            v5 = v1;
        } else {
            v4->f0x10_8 = v4->f0x10_8 | 4;
            v5 = a2->f0x9c_32;
        }
        v6 = sub_144f399e0(v5);
        v7 = 1;
        if ((uint8_t)v6 != 0) {
            v8 = (struct s_1457963e0_36 *)sub_144f12500(v5);
            if (v8 != NULL) {
                v7 = *(uint32_u *)(sub_144f124c0(v8->f0x30_64, 0) + 780) != 0;
            }
        }
    } else {
        v7 = 0;
    }
    v9 = (struct s_1457963e0_32 *)sub_1452c9e40(a2);
    v10 = (struct s_1457963e0_33 *)a1->f0x168_64;
    v11 = v9 == NULL;
    if ((((uint8_t)v2 ^ 1) | v11) != 0) {
        if (v10 == NULL) goto L_b8;
    } else {
        if (v10 == NULL) {
            v3 = 1;
            goto L_b9;
        }
        v3 = 1;
        if ((v10->f0xd0_32 & 0x7ff) == 1 && (v10->f0x511_8 & 0x10) != 0) {
            v12 = (int32_t)a1->f0xd0_32 >> 25;
            if ((uint8_t)sub_140392ba0(v12) != 0) {
                a1->f0x7cc_32 = v12;
            }
            v3 = 0;
        }
    }
    if ((v10->f0xd0_32 & 0x7ff) == 1 && (int8_t)v10->f0x512_8 < 0) {
        a1->f0x7f8_8 = a1->f0x7f8_8 | 4;
    }
L_b8:
    if ((v7 | v3) != 1) {
        v3 = 0;
        goto L_b10;
    }
L_b9:
    if ((uint8_t)sub_140482910(a1->f0x10_64, 1) != 0) {
        return 2;
    }
L_b10:
    v13 = a1->f0x7f0_64;
    if ((v13 >> 13) & 1) {
        a1->f0x7f0_64 = v13 & 0xffffffffffffdfff;
    }
    sub_141a8c4b0(a1, 0);
    sub_141677710(a1, 0);
    sub_14194ab40(local_88);
    v14 = *(v256_u *)local_88;
    *(v256_u *)((void *)a1 + 1152) = *(v256_u *)&local_88[16];
    *(v256_u *)((void *)a1 + 1136) = v14;
    sub_144fdafd0((void *)a1 + 1184, local_58);
    v15 = *(uint32_u *)&local_58[27];
    a1->f0x4b8_32 = *(uint32_u *)&local_58[24];
    a1->f0x4bb_32 = v15;
    sub_140019720((void *)a1 + 856, 0);
    sub_140019720((void *)a1 + 872, 0);
    sub_141677b30(a1, 0);
    if (((v3 ^ 1) | v11) == 0) {
        v16 = v9->f0x30_8;
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
        v18 = (uint32_t)(((uint64_t)v9 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        a1->f0x340_32 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        sub_14176b3c0(a2, v9, 52);
    }
    if ((v7 & (a2->f0x30_8 == 3)) == 1) {
        v19 = (struct s_142d8ffd0_0 *)sub_1450f21c0(a2->f0x9c_32);
        if (v19 != NULL) {
            sub_142d8ffd0(v19, 1, 1, 0, 0, 0, 0x9072a713, 0, 0x3f400000, 0);
        }
    }
    sub_14020d670(a1, a1->f0x168_64, 0);
    sub_1454d6430((void *)a1 + 360, 0);
    return 0;
}
