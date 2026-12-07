#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14333edb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145ef7d50.h"

uint64_t sub_14333edb0(struct s_14333edb0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v5, v6;
    struct s_14333ee30_3 *v3;
    struct s_14333edb0_32 *v4;

    v1 = a1->f0x10_64;
    v2 = a1->f0x8_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_14333ee30_3 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    return sub_14333ee30(*(uint64_u *)a2, a1->f0x0_32, a1->f0x4_32, v3, v1);
}

uint64_t sub_14333ee30(struct s_14333ee30_0 *a1, uint32_t a2, int32_t a3, struct s_14333ee30_3 *a4, uint64_t a5)
{
    struct s_14333ee30_33 *v1;
    uint64_t v2, v5, v14, v22, v23, v24, v25, v27;
    bool v3;
    struct s_14333ee30_34 *v4;
    struct s_14333ee30_35 *v6;
    int32_t v7, v11;
    uint32_t v8, v9, v10, v15, v19;
    struct s_14333ee30_36 *v12;
    struct s_14333ee30_44 *v13;
    struct s_14333ee30_38 *v16;
    struct s_14333ee30_39 *v17;
    struct s_14333ee30_40 *v18;
    struct s_14333ee30_41 *v20;
    struct s_14333ee30_42 *v21;
    struct s_14333ee30_43 *v26;
    uint32_t local_234;
    uint8_t local_230[16];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = (struct s_14333ee30_33 *)a5;
    v2 = sub_140d0e1c0(v1->f0x10_32, a4);
    v3 = a4 == NULL;
    if (v3) {
        v4 = NULL;
    } else {
        v4 = (struct s_14333ee30_34 *)sub_140adfb80(a4->f0x9c_32);
    }
    v5 = sub_140d15860((void *)a1 + 400, (uint32_t)v2);
    if (((v4 == NULL) | v3) == 0) {
        v6 = (struct s_14333ee30_35 *)sub_144eaa5a0(a4->f0x9c_32);
        if (v6 != NULL) {
            v7 = (uint32_t)v5 - a2;
            v8 = ~(v7 >> 31) & v7;
            if ((v6->f0x11cb_8 & 2) == 0) {
                v9 = 0;
            } else {
                v10 = v6->f0x338_32;
                v9 = *(uint32_u *)((v10 < v6->f0x330_16 ? (uint64_t)v10 * 20 + v6->f0x328_64 : 0) + 12);
            }
            v11 = v9 - v8;
            sub_145ef7d50(v4, (uint32_t)(~(v11 >> 31) & v11), v8);
            sub_141419550(v4, (uint32_t)v2);
        }
        if (a3 >= 1) {
            v4->f0xd4_32 = v2;
        }
        if (v4->f0x40_32 == 0) {
            v4->f0x40_32 = v1->f0x28_32;
        }
    }
    v12 = (struct s_14333ee30_36 *)a1->f0x130_64;
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    if (v12->f0x30_8 != 3) {
        return (uint64_t)v12;
    }
    v12 = (struct s_14333ee30_36 *)sub_144da28f0(v12->f0x9c_32);
    if ((uint8_t)(uint64_t)v12 == 0) {
        return (uint64_t)v12;
    }
    *(uint32_u *)local_230 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_230[4] = 0xffffffff;
        if (v13->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_230[4] = 0xffffffff;
    }
    *(uint64_u *)&local_230[8] = 0xffffffff;
    sub_144f97310(local_220, a1, local_230, 0);
    sub_1400fb230(local_220, local_180);
    v14 = *(uint64_u *)&local_201[81];
    if (v14 != 0) {
        ((fn_t)v14)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_180, local_220);
    sub_1400fb0d0(local_180, local_e0);
    for (;;) {
        if ((uint8_t)sub_144f97150(local_220, local_e0) == 0) {
            v15 = 0;
            break;
        }
        v16 = (struct s_14333ee30_38 *)sub_144f97140(local_220);
        v17 = (struct s_14333ee30_39 *)v16->f0x78_64;
        if (v17 == NULL) goto continue_14333f006;
        v18 = (struct s_14333ee30_40 *)v17->f0x28_64;
        if (v18 == NULL) goto continue_14333f006;
        v19 = (uint32_t)sub_140bff390(v16->f0x54_32, v17);
        if (v19 == -1 || v19 >= v18->f0x118_16) goto continue_14333f006;
        v20 = *(ptr_u *)(v18->f0x110_64 + ((uint64_t)v19 << 3));
        if (v20 == NULL) goto continue_14333f006;
        v21 = (struct s_14333ee30_42 *)v20->f0x28_64;
        if (v21 != NULL && v21->f0x20_32 == (uint32_t)v2) {
            sub_140f0d1b0(v17->f0x10_64, &local_234);
            v15 = local_234;
            break;
        }
    continue_14333f006:
        sub_144f97160(local_220);
    }
    v22 = *(uint64_u *)&local_c1[81];
    if (v22 != 0) {
        ((fn_t)v22)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    v23 = *(uint64_u *)&local_201[81];
    if (v23 != 0) {
        ((fn_t)v23)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    v24 = *(uint64_u *)&local_161[81];
    if (v24 != 0) {
        ((fn_t)v24)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    VCALL(v1, 13)(v1);
    if (v3) {
        v25 = 0;
    } else {
        v26 = (struct s_14333ee30_43 *)sub_144eaa5c0(a4->f0x9c_32);
        if (v26 == NULL) {
            v25 = 0;
        } else {
            v25 = sub_140d0ef20(v26->f0x2020_32);
        }
    }
    v27 = VCALL(v1, 13)(v1);
    v12 = (struct s_14333ee30_36 *)sub_143332500((uint32_t)v27, v15, v25, a4);
    return (uint64_t)v12;
}
