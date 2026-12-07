#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141729570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109ad40.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_141729570(struct s_141729570_0 *a1, struct s_141729570_1 *a2, struct s_141729570_2 *a3)
{
    uint64_t v1, v4, v5, v7, v9;
    uint16_t v2;
    struct s_141729570_32 *v3;
    void *v6;
    struct s_1419fd800_0 *v8;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[184];

    v1 = a1->f0x8_64;
    v2 = atomic_or16((uint64_t)&a1->f0x14_16, 2);
    v3 = (struct s_141729570_32 *)sub_140871a00();
    if (v3 != NULL) {
        v4 = v1 & 0xfffffffffffffff0;
        ((struct class_14627bad0 *)((struct class_14627bad0 *)v3))->ctor(a2, a3);
        sub_14082e1f0(((struct class_14626cb90 *)(v3)), -1.0f);
        v3->f0x28_8 = v3->f0x28_8 | 0x10;
        sub_140871790(*(uint32_u *)(v4 + 156), v3);
    }
    v5 = sub_144f3aef0(a3->f0x9c_32);
    if (v5 == 0) {
        return;
    }
    v6 = (void *)(v5 + 16);
    v7 = sub_1450e52e0(v6, 216);
    if ((uint32_t)v7 != 0) {
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 216)   <= 5000) {
            return;
        }
    }
    sub_145478af0(v6, 216, *(uint32_u *)&g_14abbef40);
    v8 = (struct s_1419fd800_0 *)((void * (*)(FD_ANYARGS))sub_144dd30d0)(a2->f0x9c_32, 216);
    if (v8 != NULL) {
        ((struct s_1407d1e30_0 * (*)(FD_ANYARGS))sub_1407d1e30)(local_1f8, 216);
        local_1fc = 0x15d35a6f;
        sub_1419fd800(v8, &local_1fc, ((struct s_1408b1e60_1 *)(local_1f8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v9 = *(uint64_u *)&local_1f8[216];
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
    }
    return;
}

struct class_14627bad0 *class_14627bad0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627bad0_vtbl *)((void *)&g_14627bad0));
    this->f0x10_32 = 163;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}
