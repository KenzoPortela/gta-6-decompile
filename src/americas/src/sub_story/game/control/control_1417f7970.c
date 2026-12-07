#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f7970.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/physics/physics_140661310.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/physics/physics_140c02730.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d00.h"
#include "americas/src/sub_story/game/system/system_141bafcc0.h"
#include "americas/src/sub_story/game/audio/audio_144854190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"

void sub_1417f7970(struct s_1417f7970_0 *a1, struct s_1417f7970_1 *a2)
{
    uint128_t v1, v10;
    uint8_t v2;
    struct s_145320c60_0 *v3;
    uint64_t v4;
    uint32_t v5, v6, v7;
    struct s_141998d00_0 *v8;
    struct s_1417f7ad0_0 *v9;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = *(uint64_u *)&g_14aa4bbc4;
    if (!((~v_sext32to64x2((uint64_t)v_eq32x4(v1, (uint128_t)*(uint64_u *)&g_14ab46190)) & v_eq32x4(v1, v1) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || *(uint8_t *)&g_14aa4bbd8 != *(uint8_t *)&g_14aa4bbd9)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    v3 = *(ptr_u *)&g_14aa4bb88;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        *(uint128_t *)local_28 = 0;
        sub_1414a5530(a1->f0x8_32, &g_14aa4bb88, local_28, 0xffffffff);
        sub_1407b0760(local_28);
        v4 = *(uint64_u *)&local_28[8];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v3 = *(ptr_u *)&g_14aa4bb88;
        if (v3 == NULL) {
            return;
        }
    }
    v5 = *(uint32_u *)&g_14ab461cc;
    if (v2 != 0) {
        v6 = (v5 >> 30) | 1;
        sub_144dd3330(a2->f0x8_32, &local_2c);
        v7 = local_2c;
        v8 = (struct s_141998d00_0 *)sub_144dd3550(sub_144ddb100(6), v7, 3);
        sub_141bafcc0(*(uint64_u *)&g_14aa4bb88, v8, v6);
        v3 = *(ptr_u *)&g_14aa4bb88;
    }
    sub_145320c60(v3, 0x8fabb237, sub_1450da030(*(uint32_u *)&g_14aa48904, *(uint32_u *)&g_14aa48908));
    if ((int32_t)v5 < 0) {
        v9 = *(ptr_u *)&g_14aa4bb88;
        v10 = sub_140934440();
        sub_1417f7ad0(v9, v10);
    }
    return;
}

void sub_1417f7ad0(struct s_1417f7ad0_0 *a1, uint128_t a2)
{
    struct s_1417f7ad0_32 *v1;
    struct s_1417f7ad0_33 *v2;
    struct s_1417f7ad0_34 *v3;
    struct s_1417f7ad0_35 *v4;
    struct s_1417f7ad0_36 *v5;
    struct s_1417f7ad0_37 *v6;
    struct s_1417f7ad0_38 *v7;
    struct s_1417f7ad0_39 *v8;
    struct s_1417f7ad0_40 *v9;
    struct s_1417f7ad0_41 *v10;
    struct s_1417f7ad0_42 *v11;
    struct s_1417f7ad0_43 *v12;
    struct s_1417f7ad0_44 *v13;
    struct s_1417f7ad0_45 *v14;
    struct s_1417f7ad0_46 *v15;
    struct s_1417f7ad0_47 *v16;
    struct s_1417f7ad0_48 *v17;
    struct s_1417f7ad0_49 *v18;
    struct s_1417f7ad0_50 *v19;
    struct s_1417f7ad0_51 *v20;
    struct s_1417f7ad0_52 *v21;
    struct s_1417f7ad0_53 *v22;
    struct s_1417f7ad0_54 *v23;
    struct s_1417f7ad0_55 *v24;
    struct s_1417f7ad0_56 *v25;
    struct s_1417f7ad0_57 *v26;
    struct s_1417f7ad0_58 *v27;
    struct s_1417f7ad0_59 *v28;
    struct s_1417f7ad0_60 *v29;
    struct s_1417f7ad0_61 *v30;
    struct s_1417f7ad0_62 *v31;
    struct s_1417f7ad0_63 *v32;

    v1 = (struct s_1417f7ad0_32 *)a1->f0xd8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x300_32 | v1->f0x304_32) != 0 && v1->f0x2e4_32 != 0) {
            sub_144854190(v1, a2);
        }
    }
    v2 = (struct s_1417f7ad0_33 *)a1->f0xe8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((v2->f0x300_32 | v2->f0x304_32) != 0 && v2->f0x2e4_32 != 0) {
            sub_144854190(v2, a2);
        }
    }
    v3 = (struct s_1417f7ad0_34 *)a1->f0xf8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((v3->f0x300_32 | v3->f0x304_32) != 0 && v3->f0x2e4_32 != 0) {
            sub_144854190(v3, a2);
        }
    }
    v4 = (struct s_1417f7ad0_35 *)a1->f0x108_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((v4->f0x300_32 | v4->f0x304_32) != 0 && v4->f0x2e4_32 != 0) {
            sub_144854190(v4, a2);
        }
    }
    v5 = (struct s_1417f7ad0_36 *)a1->f0x118_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((v5->f0x300_32 | v5->f0x304_32) != 0 && v5->f0x2e4_32 != 0) {
            sub_144854190(v5, a2);
        }
    }
    v6 = (struct s_1417f7ad0_37 *)a1->f0x128_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((v6->f0x300_32 | v6->f0x304_32) != 0 && v6->f0x2e4_32 != 0) {
            sub_144854190(v6, a2);
        }
    }
    v7 = (struct s_1417f7ad0_38 *)a1->f0x138_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if ((v7->f0x300_32 | v7->f0x304_32) != 0 && v7->f0x2e4_32 != 0) {
            sub_144854190(v7, a2);
        }
    }
    v8 = (struct s_1417f7ad0_39 *)a1->f0x148_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        if ((v8->f0x300_32 | v8->f0x304_32) != 0 && v8->f0x2e4_32 != 0) {
            sub_144854190(v8, a2);
        }
    }
    v9 = (struct s_1417f7ad0_40 *)a1->f0x158_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if ((v9->f0x300_32 | v9->f0x304_32) != 0 && v9->f0x2e4_32 != 0) {
            sub_144854190(v9, a2);
        }
    }
    v10 = (struct s_1417f7ad0_41 *)a1->f0x168_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        if ((v10->f0x300_32 | v10->f0x304_32) != 0 && v10->f0x2e4_32 != 0) {
            sub_144854190(v10, a2);
        }
    }
    v11 = (struct s_1417f7ad0_42 *)a1->f0x178_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        if ((v11->f0x300_32 | v11->f0x304_32) != 0 && v11->f0x2e4_32 != 0) {
            sub_144854190(v11, a2);
        }
    }
    v12 = (struct s_1417f7ad0_43 *)a1->f0x188_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        if ((v12->f0x300_32 | v12->f0x304_32) != 0 && v12->f0x2e4_32 != 0) {
            sub_144854190(v12, a2);
        }
    }
    v13 = (struct s_1417f7ad0_44 *)a1->f0x198_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        if ((v13->f0x300_32 | v13->f0x304_32) != 0 && v13->f0x2e4_32 != 0) {
            sub_144854190(v13, a2);
        }
    }
    v14 = (struct s_1417f7ad0_45 *)a1->f0x1a8_64;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        if ((v14->f0x300_32 | v14->f0x304_32) != 0 && v14->f0x2e4_32 != 0) {
            sub_144854190(v14, a2);
        }
    }
    v15 = (struct s_1417f7ad0_46 *)a1->f0x1b8_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        if ((v15->f0x300_32 | v15->f0x304_32) != 0 && v15->f0x2e4_32 != 0) {
            sub_144854190(v15, a2);
        }
    }
    v16 = (struct s_1417f7ad0_47 *)a1->f0x1c8_64;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        if ((v16->f0x300_32 | v16->f0x304_32) != 0 && v16->f0x2e4_32 != 0) {
            sub_144854190(v16, a2);
        }
    }
    v17 = (struct s_1417f7ad0_48 *)a1->f0x1d8_64;
    if (v17 != NULL) {
        if ((v17->f0x2c_32 | v17->f0x28_32) != 0 && v17->f0x18_32 != 0) {
            sub_1417f8210(v17, a2);
        }
    }
    v18 = (struct s_1417f7ad0_49 *)a1->f0x1e8_64;
    if (v18 != NULL) {
        if ((v18->f0x2c_32 | v18->f0x28_32) != 0 && v18->f0x18_32 != 0) {
            sub_1417f8210(v18, a2);
        }
    }
    v19 = (struct s_1417f7ad0_50 *)a1->f0x1f8_64;
    if (v19 != NULL) {
        if ((v19->f0x2c_32 | v19->f0x28_32) != 0 && v19->f0x18_32 != 0) {
            sub_1417f8210(v19, a2);
        }
    }
    v20 = (struct s_1417f7ad0_51 *)a1->f0x208_64;
    if (v20 != NULL) {
        if ((v20->f0x2c_32 | v20->f0x28_32) != 0 && v20->f0x18_32 != 0) {
            sub_1417f8210(v20, a2);
        }
    }
    v21 = (struct s_1417f7ad0_52 *)a1->f0x218_64;
    if (v21 != NULL) {
        if ((v21->f0x2c_32 | v21->f0x28_32) != 0 && v21->f0x18_32 != 0) {
            sub_1417f8210(v21, a2);
        }
    }
    v22 = (struct s_1417f7ad0_53 *)a1->f0x228_64;
    if (v22 != NULL) {
        if ((v22->f0x2c_32 | v22->f0x28_32) != 0 && v22->f0x18_32 != 0) {
            sub_1417f8210(v22, a2);
        }
    }
    v23 = (struct s_1417f7ad0_54 *)a1->f0x238_64;
    if (v23 != NULL) {
        if ((v23->f0x2c_32 | v23->f0x28_32) != 0 && v23->f0x18_32 != 0) {
            sub_1417f8210(v23, a2);
        }
    }
    v24 = (struct s_1417f7ad0_55 *)a1->f0x248_64;
    if (v24 != NULL) {
        if ((v24->f0x2c_32 | v24->f0x28_32) != 0 && v24->f0x18_32 != 0) {
            sub_1417f8210(v24, a2);
        }
    }
    v25 = (struct s_1417f7ad0_56 *)a1->f0x258_64;
    if (v25 != NULL) {
        if ((v25->f0x2c_32 | v25->f0x28_32) != 0 && v25->f0x18_32 != 0) {
            sub_1417f8210(v25, a2);
        }
    }
    v26 = (struct s_1417f7ad0_57 *)a1->f0x268_64;
    if (v26 != NULL) {
        if ((v26->f0x2c_32 | v26->f0x28_32) != 0 && v26->f0x18_32 != 0) {
            sub_1417f8210(v26, a2);
        }
    }
    v27 = (struct s_1417f7ad0_58 *)a1->f0x278_64;
    if (v27 != NULL) {
        if ((v27->f0x2c_32 | v27->f0x28_32) != 0 && v27->f0x18_32 != 0) {
            sub_1417f8210(v27, a2);
        }
    }
    v28 = (struct s_1417f7ad0_59 *)a1->f0x288_64;
    if (v28 != NULL) {
        if ((v28->f0x2c_32 | v28->f0x28_32) != 0 && v28->f0x18_32 != 0) {
            sub_1417f8210(v28, a2);
        }
    }
    v29 = (struct s_1417f7ad0_60 *)a1->f0x298_64;
    if (v29 != NULL) {
        if ((v29->f0x2c_32 | v29->f0x28_32) != 0 && v29->f0x18_32 != 0) {
            sub_1417f8210(v29, a2);
        }
    }
    v30 = (struct s_1417f7ad0_61 *)a1->f0x2a8_64;
    if (v30 != NULL) {
        if ((v30->f0x2c_32 | v30->f0x28_32) != 0 && v30->f0x18_32 != 0) {
            sub_1417f8210(v30, a2);
        }
    }
    v31 = (struct s_1417f7ad0_62 *)a1->f0x2b8_64;
    if (v31 != NULL) {
        if ((v31->f0x2c_32 | v31->f0x28_32) != 0 && v31->f0x18_32 != 0) {
            sub_1417f8210(v31, a2);
        }
    }
    v32 = (struct s_1417f7ad0_63 *)a1->f0x2c8_64;
    if (v32 != NULL) {
        if ((v32->f0x2c_32 | v32->f0x28_32) != 0 && v32->f0x18_32 != 0) {
            sub_1417f8210(v32, a2); return;
        }
    }
    return;
}

void sub_1417f8210(void *a1, uint128_t a2)
{
    sub_1417f8220(a1 + 24, a2); return;
}

void sub_1417f8220(struct s_1417f8220_0 *a1, uint128_t a2)
{
    float v1;

    v1 = a1->f0x4_f32;
    if ((f32_lessgreater(v1, as_f32((uint32_t)a2)) || f32_unordered(v1, as_f32((uint32_t)a2))) && a1->f0x0_32 == 3) {
        a1->f0x4_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    }
    return;
}
