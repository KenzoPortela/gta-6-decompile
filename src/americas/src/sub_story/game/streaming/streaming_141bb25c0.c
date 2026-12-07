#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb25c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2920.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2930.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

uint64_t sub_141bb25c0(struct s_141bb25c0_0 *a1)
{
    uint32_t v1, v6, v7, v8, v9, v10, v23, v24, v25, v26, v27, v31;
    struct s_141bb25c0_32 *v2;
    struct s_141bb25c0_37 *v3;
    struct s_141bb25c0_33 *v4;
    uint64_t v5, v12, v18, v22, v29, v34;
    struct s_141bb25c0_38 *v11;
    void *v13, *v15, *v16, *v30, *v32;
    struct s_141bb2930_0 *v14;
    struct s_14120a580_1 *v17;
    struct s_141bb25c0_34 *v19;
    struct s_141bb25c0_39 *v20;
    struct s_141bb25c0_35 *v21;
    struct s_141bb25c0_36 *v28;
    struct s_14120a580_1 *v33;
    uint64_t local_98;
    uint32_t local_8c;
    uint32_t local_88;

    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & 1) == 0) {
        return v1;
    }
    v2 = (struct s_141bb25c0_32 *)a1->f0x28_64;
    local_98 = (uint64_t)a1;
    if (v2 != NULL) {
        if ((v1 >> 12) & 1) {
            if ((uint8_t)sub_14134cb70(a1) != 0) {
                v3 = (struct s_141bb25c0_37 *)sub_1450da490(v2->f0x9c_32);
                if (v3 != NULL) {
                    if (v3->f0x1d4_32 != 0) goto L_b9;
                }
            }
        }
        v4 = *(ptr_u *)&g_1499a9fe0;
        v5 = v4->f0x0_64;
        v6 = v4->f0x8_32;
        v7 = v2->f0x9c_32;
        v8 = (uint32_t)(((uint64_t)a1 - v5) / v6) & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        v10 = (v9 & 0xfffe0000) | v8;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451a3890)(v7, __noarg)   == 0) {
            v11 = (struct s_141bb25c0_38 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v2, 33, 0, 1, 5);
            if (v11 == NULL) {
                a1 = (struct s_141bb25c0_0 *)local_98;
            } else {
                v12 = v11->f0x70_64;
                v13 = (void *)(((uint64_t)v11 + 31) & 0xfffffffffffffff0);
                if (v12 != 0) {
                    ((fn_t)v12)(v13);
                }
                if (v13 != NULL) {
                    *(uint32_u *)v13 = v10;
                    *(ptr_u *)(v13 + 8) = v2;
                }
                v11->f0x60_64 = (uint64_t)sub_142fb7f80;
                v11->f0x68_64 = (uint64_t)sub_1408d04c0;
                v11->f0x70_64 = (uint64_t)sub_140004380;
                a1 = (struct s_141bb25c0_0 *)local_98;
            }
        } else {
            v14 = (struct s_141bb2930_0 *)sub_1450da490(v7);
            if (v10 == 0x1ffff) {
                a1 = (struct s_141bb25c0_0 *)local_98;
            } else if ((~v9 & v4->f0x30_32) != 0) {
                a1 = (struct s_141bb25c0_0 *)local_98;
            } else if (v5 == 0) {
                a1 = (struct s_141bb25c0_0 *)local_98;
            } else {
                v15 = (void *)(v5 + v6 * v8);
                v16 = v15 + 48;
                v17 = *(ptr_u *)(v15 + 8760);
                sub_14120a580(&local_88, v17);
                v18 = VCALL(v15, 6)(v15, v17);
                sub_141bb2930(v14, v16, (uint32_t)v18, local_88);
                a1 = (struct s_141bb25c0_0 *)local_98;
            }
        }
    }
L_b9:
    v19 = (struct s_141bb25c0_34 *)sub_14134d000(a1);
    if (v19 == NULL) {
        a1->f0x19_8 = a1->f0x19_8 | 0x10;
        return (uint64_t)v19;
    }
    if ((a1->f0x11_8 & 0x10) != 0) {
        if ((uint8_t)sub_14134cb70(a1) != 0) {
            v20 = (struct s_141bb25c0_39 *)sub_1450da490(v19->f0x9c_32);
            if (v20 != NULL && v20->f0x1d4_32 != 0) {
                v19 = (struct s_141bb25c0_34 *)v20;
                a1->f0x19_8 = a1->f0x19_8 | 0x10;
                return (uint64_t)v19;
            }
        }
    }
    v21 = *(ptr_u *)&g_1499a9fe0;
    v22 = v21->f0x0_64;
    v23 = v21->f0x8_32;
    v24 = v19->f0x9c_32;
    v25 = (uint32_t)(((uint64_t)a1 - v22) / v23) & 0x1ffff;
    v26 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v25 << 2));
    v27 = (v26 & 0xfffe0000) | v25;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451a3890)(v24, __noarg)   == 0) {
        v28 = (struct s_141bb25c0_36 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v19, 33, 0, 1, 5);
        a1 = (struct s_141bb25c0_0 *)local_98;
        if (v28 == NULL) {
            v19 = (struct s_141bb25c0_34 *)v28;
            a1->f0x19_8 = a1->f0x19_8 | 0x10;
            return (uint64_t)v19;
        }
        v29 = v28->f0x70_64;
        v30 = (void *)(((uint64_t)v28 + 31) & 0xfffffffffffffff0);
        if (v29 != 0) {
            ((fn_t)v29)(v30);
        }
        if (v30 != NULL) {
            *(uint32_u *)v30 = v27;
            *(ptr_u *)(v30 + 8) = v19;
        }
        v28->f0x60_64 = (uint64_t)sub_142fb8040;
        v28->f0x68_64 = (uint64_t)sub_1408d04c0;
        v28->f0x70_64 = (uint64_t)sub_140004380;
        v19 = (struct s_141bb25c0_34 *)v28;
    } else {
        v19 = (struct s_141bb25c0_34 *)sub_1450da490(v24);
        if (v27 != 0x1ffff) {
            v31 = ~v26 & v21->f0x30_32;
            if (v31 != 0 || v22 == 0) {
                v19 = (struct s_141bb25c0_34 *)(uint64_t)v31;
            } else {
                v32 = (void *)(v22 + v23 * v25);
                sub_145071840(&local_88);
                sub_141bb2920(*(uint64_u *)(v32 + 40), &local_88);
                v33 = *(ptr_u *)(v32 + 8760);
                sub_14120a580(&local_8c, v33);
                v34 = VCALL(v32, 6)(v32, v33);
                v19 = (struct s_141bb25c0_34 *)sub_141bb2930(v19, &local_88, (uint32_t)v34, local_8c);
            }
        }
        a1 = (struct s_141bb25c0_0 *)local_98;
    }
    a1->f0x19_8 = a1->f0x19_8 | 0x10;
    return (uint64_t)v19;
}
