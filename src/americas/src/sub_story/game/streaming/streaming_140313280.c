#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/audio/audio_14282df60.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/peds/peds_142da0e70.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1df0.h"

void sub_140313280(struct s_140313340_0 *a1)
{
    struct s_140313280_32 *v1;
    struct s_140313280_33 *v2;
    uint64_t v3;

    v1 = (struct s_140313280_32 *)sub_1451d1df0();
    if (((v1 == NULL) | ((uint8_t)sub_1403132d0() ^ 1)) == 0) {
        v2 = (struct s_140313280_33 *)v1->f0x60_64;
        if (v2 != NULL) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | (v2->f0xdb_8 & 1);
            sub_140313340(a1, v3, (uint32_t)v3); return;
        }
    }
    v3 = 0;
    sub_140313340(a1, v3, (uint32_t)v3); return;
}

int8_t sub_1403132d0(void)
{
    struct s_1403132d0_32 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_1403132d0_32 *)sub_1451d1df0();
    if (v1 != NULL) {
        v2 = v1->f0xf0_32;
        v3 = v2 == *(uint32_u *)&g_14abbef44;
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_140313300(uint32_t a1)
{
    struct s_140313300_32 *v1;
    uint64_t v2;

    if (*(uint16_u *)&g_14ab76120 != 0) {
        v1 = (struct s_140313300_32 *)sub_1428e0010(a1);
        if (v1 != NULL) {
            if ((uint8_t)sub_1450903f0(v1->f0x14_32) != 0) {
                v2 = sub_1405dd210(v1);
                return (uint8_t)v2 ^ 1;
            }
        }
    }
    return 0;
}

void sub_140313340(struct s_140313340_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_140313340_32 *v1;
    bool v2;
    struct s_140313340_33 *v3;
    uint8_t v4;
    uint128_t v5;
    struct s_140313340_34 *v6;
    int32_t v7, v9, v11;
    uint32_t v8, v10, v12, v16;
    void *v13, *v14;
    struct s_140313340_35 *v15;

    v1 = (struct s_140313340_32 *)sub_1406efeb0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = a2 != 0;
    if (v2) {
        *(uint32_u *)&g_147c32fa0 = 0;
        v3 = (struct s_140313340_33 *)sub_1451d1df0();
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 34))(v3);
        }
    } else {
        v3 = (struct s_140313340_33 *)sub_1451d1df0();
        if (v3 == NULL) {
            return;
        }
        v4 = 0;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v1,   &v5);
    v6 = *(ptr_u *)&g_14abb6918;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x10_32;
    if (v7 < 1) {
        return;
    }
    v8 = *(uint32_u *)&g_147c32fa0;
    v9 = f32_to_i32_trunc(f32_round_ceil(f32_min_x86(*(float_u *)&g_14a943774 * 10.0f, 1.0f) * (float)(int64_t)(uint64_t)(uint32_t)v7));
    v10 = v8;
    v11 = 0;
    for (;;) {
        v12 = v10 & 0x1ffff;
        v13 = (void *)v6->f0x0_64;
        if (((v13 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2)) & v6->f0x30_32) != 0)) == 0) {
            v14 = v13 + v12 * v6->f0x8_32;
            if ((uint8_t)a3 != 0) {
                if ((uint8_t)sub_144ebbeb0(v14) == 0) goto L_b20;
            }
            sub_142da0e70(a1, v14, (__clobbered_r8 & 0xffffffffffffff00) | 2, v3, (uint32_t)v5, v4);
            v11 = v11 + 1;
        L_b20:
            v15 = (struct s_140313340_35 *)sub_144fab120(*(uint32_u *)(v14 + 156));
            if (v15 != NULL) {
                if ((uint8_t)sub_14062de20(*(uint32_u *)v15->f0x1a0_64) != 0) {
                    sub_14282df60(v14);
                }
            }
        }
        v16 = *(uint32_u *)&g_147c32fa0 + 1;
        *(uint32_u *)&g_147c32fa0 = v16;
        if (v11 == v7) {
            *(uint32_u *)&g_147c32fa0 = v8;
            break;
        }
        if (v16 != v6->f0xc_32) {
            if (v2) {
                v10 = v16;
                continue;
            }
            v10 = v16;
        } else {
            *(uint32_u *)&g_147c32fa0 = 0;
            if (a2 != 0) break;
            v10 = 0;
        }
        if (v8 == v10) break;
        if (v11 >= v9) break;
    }
    return;
}
