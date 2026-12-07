#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b16810.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/scene/scene_141154ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe010.h"
#include "americas/src/sub_story/game/peds/peds_141476170.h"
#include "americas/src/sub_story/game/control/control_1417f5470.h"
#include "americas/src/sub_story/game/audio/audio_1418c33a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142551230.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/physics/physics_1437e2e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_143b16810(struct s_143b16810_0 *a1)
{
    uint32_t v1, v7, v8, v10, v13, v14, v17, v18;
    struct s_143b16810_33 *v2, *v3;
    void *v4;
    uint64_t v5, v6, v9, v19;
    struct s_140f3f520_0 *v11;
    struct s_143b16810_38 *v12;
    struct s_143b16810_34 *v15, *v20;
    struct s_143b16810_35 *v16;
    uint8_t local_1d0[12];
    uint8_t local_1c0[400];

    v1 = *(uint32_u *)(sub_145310cd0(a1->f0x8_64) + 156);
    v2 = (struct s_143b16810_33 *)sub_144e34680(v1);
    if ((a1->f0x205a_8 & 2) != 0) {
        ((void (*)(FD_ANYARGS))sub_143b16a70)(a1,   &v3);
        if (a1->f0x1f08_64 != 0) {
            v4 = (void *)a1 + 16;
            sub_142551230(v4);
            sub_141154ad0(local_1c0, a1->f0x1f08_64);
            sub_14120dc70(v4, local_1c0);
            *(uint32_u *)&local_1c0[388] = 0;
            v5 = *(uint64_u *)&local_1c0[392];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)&local_1c0[384] = 0;
            *(uint64_u *)&local_1c0[392] = 0;
            *(uint32_u *)&local_1c0[356] = 0;
            v6 = *(uint64_u *)&local_1c0[360];
            if (v6 == 0) {
                v3 = NULL;
            } else {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6,   &v3);
            }
        }
        if (v2 == NULL) {
            v2 = v3;
            return 1;
        }
        v7 = *(uint32_u *)(v2->f0x10_64 + 188);
        if (v7 != -1) {
            v8 = v7;
        } else {
            v8 = a1->f0x2030_32;
        }
        v9 = sub_145310cd0(a1->f0x8_64);
        v10 = a1->f0x14_32;
        *(ptr_u *)local_1d0 = (void *)a1 + 24;
        *(uint32_u *)&local_1d0[8] = v10;
        sub_14101ae20(local_1c0, local_1d0, v9, 34);
        v11 = *(ptr_u *)local_1c0;
        if (v11 == NULL) {
            v12 = *(ptr_u *)&local_1c0[8];
            if (v12 == NULL) {
                return 0;
            }
            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v13 != 1) {
                return 0;
            }
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 != 1) {
                return 0;
            }
            VCALL(v12, 2)(v12);
            return 0;
        }
        sub_1437e4d80((void *)v2 + 16, 0);
        sub_140f3f520(v11, (void *)v2 + 16, 0);
        v15 = (struct s_143b16810_34 *)v2->f0x10_64;
        if (v15 != NULL) {
            sub_14101a760(v15, v8, 0, 0);
        }
        a1->f0x205a_8 = (a1->f0x205a_8 & 0xe5) | 0x18;
        v16 = *(ptr_u *)&local_1c0[8];
        if (v16 != NULL) {
            v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v16, 1)(v16);
                v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v16, 2)(v16);
                }
            }
        }
    } else if (v2 == NULL) {
        return 1;
    }
    v19 = sub_14049def0(v2->f0x10_64);
    if ((uint8_t)v19 == 0) {
        return 1;
    }
    a1->f0x205a_8 = (a1->f0x205a_8 & 0xfb) | ((a1->f0x1fe8_64 != 0) << 2);
    sub_1418c33a0(a1);
    sub_1417f5470(a1);
    sub_1413fe010(a1);
    v20 = (struct s_143b16810_34 *)v2->f0x10_64;
    sub_1414761d0(v20, sub_145310cd0(a1->f0x8_64));
    if (a1->f0x1f08_64 == 0) {
        return 0;
    }
    sub_1410197f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 576), a1);
    return 0;
}

void sub_143b16a70(struct s_143b16a70_0 *a1)
{
    uint32_t v1;
    struct s_142be11d0_0 *v2;
    uint64_t v3, v4;
    uint8_t local_c8[40];
    uint8_t local_a0[8];

    if ((a1->f0x205b_8 & 2) == 0) {
        return;
    }
    *(uint64_u *)local_a0 = 30;
    sub_1413fe090(a1, local_a0);
    v1 = *(uint32_u *)&local_a0[4];
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142be11d0_0 *)sub_1413fe110(a1->f0x8_64);
    if (v2 != NULL) {
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            sub_142be11d0(v2, *(uint32_u *)(local_c8 + v4 + 48));
            v4 = v4 + 4;
        } while (v3 != v4);
        a1->f0x205b_8 = a1->f0x205b_8 & 0xfd;
    }
    return;
}
