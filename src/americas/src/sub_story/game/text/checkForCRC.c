#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/checkForCRC.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f20.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/scene/scene_1409510a0.h"
#include "americas/src/sub_story/game/stats/stats_141be6400.h"
#include "americas/src/sub_story/game/text/text_141be64c0.h"
#include "americas/src/sub_story/game/text/text_141be64d0.h"
#include "americas/src/sub_story/game/text/text_141be6500.h"
#include "americas/src/sub_story/game/stats/stats_141be6540.h"
#include "americas/src/sub_story/game/network/network_141df37c0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/text/text_1458ccbf0.h"
#include "americas/src/sub_story/game/text/text_145ebdc30.h"

void sub_1458cc8d0(struct s_141df37c0_0 *a1, struct s_140468000_0 *a2, void *a3)
{
    struct class_14633d7c0 *v1;
    uint32_t v2, v3;
    uint8_t local_c8[16];
    uint8_t local_a8[136];

    sub_141be6400(a2, local_a8, 128);
    if (__builtin_expect(!!((uint8_t)sub_1458cc9b0(a2) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145ebdc30(a2) != 0), 0)) {
            sub_1458cc9e0(a1, local_a8, a2, a3);
        } else {
            sub_143eca570(a1, local_a8, a2, a3);
        }
    } else {
        sub_140467f00(local_c8);
        if ((uint8_t)sub_140468000(a2, local_c8) != 0) {
            do {
                sub_1458cc9e0(a1, local_a8, local_c8, a3);
            } while ((uint8_t)sub_140467f40(local_c8, local_c8) != 0);
        }
        v1 = *(ptr_u *)&local_c8[8];
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
            if (v2 == 1) {
                v1->vt->vf1(v1);
                v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
                if (v3 == 1) {
                    v1->vt->vf2(v1);
                }
            }
        }
    }
    return;
}

int8_t sub_1458cc9b0(struct s_1458cc9b0_0 *a1)
{
    struct s_1458cc9b0_32 *v1;
    void *v2;

    v1 = (struct s_1458cc9b0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        if (*(uint8_t *)(v2 + a1->f0x18_32) == 91) {
            return (int32_t)a1->f0x1c_32 > 0;
        }
    }
    return 0;
}

void sub_1458cc9e0(struct s_141df37c0_0 *a1, void *a2, struct s_140468000_0 *a3, void *a4)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    struct class_14633d7c0 *v5;
    uint32_t v6, v7;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    sub_140467f00(local_58);
    if ((uint8_t)sub_140467df0(a3, "value", local_58) != 0) {
        local_60 = 0x7fffffff;
        v1 = sub_1458ccbf0(local_58, &local_60);
        if (__builtin_expect(!!((uint32_t)v1 == -1), 0)) {
            sub_1457d1ec0(&g_146c69a78, 1, 1108, 0xd538c4a);
        } else {
            local_68 = 0;
            sub_1458ccb70(a3, "start", &local_68);
            local_70 = 0;
            sub_1458ccb70(a3, "end", &local_70);
            local_71 = 1;
            sub_141be6540(a3, "checkForCRC", &local_71);
            v2 = sub_141be64d0(a2);
            if ((uint32_t)v2 != 0) {
                v3 = local_60;
                v4 = local_71;
                if (__builtin_expect(!!((uint8_t)sub_141be64c0(a1, (uint32_t)v2, v3, (uint32_t)v1, local_68, local_70, v4) == 0), 0)) {
                    sub_1457d1ec0(&g_146c69a78, 1, 1144, 0x956a21f1);
                }
                if (v4 != 0) {
                    sub_141be6500(a4, (uint32_t)v2, v3);
                }
            }
        }
    }
    v5 = *(ptr_u *)&local_58[8];
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v6 == 1), 0)) {
            v5->vt->vf1(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                v5->vt->vf2(v5);
            }
        }
    }
    return;
}

void sub_1458ccb70(struct s_140468000_0 *a1, void *a2, void *a3)
{
    struct class_14633d7c0 *v1;
    uint32_t v2, v3;
    uint8_t local_40[16];

    sub_140467f00(local_40);
    if (__builtin_expect(!!((uint8_t)sub_140467df0(a1, a2, local_40) != 0), 0)) {
        sub_1428d57c0(local_40, a3);
    }
    v1 = *(ptr_u *)&local_40[8];
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf1(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                v1->vt->vf2(v1);
            }
        }
    }
    return;
}
