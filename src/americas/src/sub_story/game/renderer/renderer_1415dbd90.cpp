#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dbd90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/streaming/streaming_140314330.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/script/script_140610620.h"
#include "americas/src/sub_story/game/physics/physics_1409df730.h"
#include "americas/src/sub_story/game/streaming/streaming_1409df7f0.h"
#include "americas/src/sub_story/game/task/ai_140f13c20.h"
#include "americas/src/sub_story/game/scene/scene_141330560.h"
#include "americas/src/sub_story/game/network/network_141641ee0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144f884f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145523db0.h"

uint64_t sub_1415dbd90(struct class_1462fd480 *a1, uint16_t a2)
{
    struct s_1409df750_0 *v1;

    v1 = (struct s_1409df750_0 *)sub_1415dbde0(a1, a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_1415dbf90(a1, v1) != 0) {
            if ((uint8_t)sub_1415dbe40(a1, v1) != 0) {
                return (uint64_t)v1;
            }
        }
        sub_1409df750(v1);
    }
    return 0;
}

uint64_t sub_1415dbde0(struct class_1462fd480 *a1, uint16_t a2)
{
    uint32_t v1;

    if (a2 != 0xffff) {
        v1 = a2 | (((uint32_t (*)(FD_ANYARGS))a1->vt->vf122)(a1)   << 16);
        if (__builtin_expect(!!((uint8_t)((struct class_1462fd480 *)(a1))->vf97(v1)   == 0), 1)) {
            return ((uint64_t)(sub_1415dbea0(a1, sub_14013d470(v1))));
        }
    }
    return 0;
}

uint64_t sub_1415dbe40(struct class_1462fd480 *a1, struct s_1415dbe40_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_1c;

    sub_1404610e0(&local_1c, a2->f0x10008_64);
    v1 = local_1c;
    v2 = class_1462fd480__vf96(a1, v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return sub_141641ef0(((struct s_14019c380_0 *)(a2->f0x10028_64)), a1, v1, 0);
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

struct s_1415dbea0_16 *sub_1415dbea0(struct class_1462fd480 *a1, uint64_t a2)
{
    struct s_1415dbea0_16 *v1;
    struct s_1413315f0_0 *v2;
    struct s_1415dbea0_32 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1479f6d50)));
    if (*(uint64_u *)&g_1478f6a30 == 0) {
        __trap("bp");
    }
    v1 = (struct s_1415dbea0_16 *)sub_1401377e0(((struct class_14618dfd0 *)(&g_1478f6a10)), 0x10030);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1479f6d50)));
    v1->f0x10000_64 = (uint64_t)a1;
    v1->f0x10008_64 = a2;
    v1->f0x10020_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 0x10010) = 0;
    sub_144ec6720();
    v2 = (struct s_1413315f0_0 *)sub_1418bc320();
    v1->f0x10020_64 = (uint64_t)v2;
    sub_1413315f0(v2, ((void *)(v1->f0x10000_64)), v1->f0x10008_32);
    sub_144ec6670();
    v3 = (struct s_1415dbea0_32 *)sub_144f97130(104);
    if (v3 != NULL) {
        v3->f0x60_64 = 0;
        *(v256_u *)(((char *)((void *)v3)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
    }
    v1->f0x10028_64 = (uint64_t)v3;
    return v1;
}

int32_t sub_1415dbf90(struct class_1462fd480 *a1, struct s_1415dbf90_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6, v7, v8, v11;
    uint8_t v9;
    struct class_1466fdb50 *v10;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[24];

    sub_1404610e0(&local_6c, a2->f0x10008_64);
    v1 = local_6c;
    v2 = ((struct class_1462fd480 *)(a1))->vf92(v1);
    v3 = (uint64_t)a1->vt;
    v4 = ((struct class_1462fd480_vtbl *)v3)->vf127(a1, 0xa096526ac706b66b, v1);
    if (v4 == 0) {
        v5 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        sub_140f13c20(((struct s_140668bc0_1 *)(local_68)));
        local_78 = (uint64_t)local_68;
        if ((uint8_t)sub_1428cec00(&local_78, v4) == 0) {
            v5 = 0;
        } else {
            v6 = 0;
            for (;;) {
                v7 = v2 - v6;
                if (v2 <= v6) break;
                v8 = (int32_t)sub_141330c10(a1, a2, v6, a2, (uint32_t)(v7 > 0xffff ? 0x10000 : v7));
                v9 = (uint8_t)sub_1428cec40(((struct s_1407625d0_1 *)(local_68)));
                if (v9 == 0) {
                    v5 = 0;
                    goto L_b9;
                }
                v6 = v6 + (v9 == 0 ? 0 : v8);
            }
            v5 = (uint32_t)sub_1428cec60(&local_78);
        }
    L_b9:
        v10 = ((struct class_1466fdb50 *)(*(ptr_u *)&local_68[16]));
        if (v10 != NULL) {
            v10->vt->vf0(v10, 1);
        }
        v11 = *(uint64_u *)&local_68[8];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return v5;
}
