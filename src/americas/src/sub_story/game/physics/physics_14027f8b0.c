#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14027f8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14027feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad58c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/physics/physics_145154150.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14546a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14546a7c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14027f8b0(void)
{
    struct s_14027f8b0_35 *v1;
    struct s_14027f8b0_36 *v2;
    struct s_14027f8b0_37 *v3;
    struct s_14027f8b0_38 *v4;
    struct s_14027f8b0_39 *v5;
    struct s_14027f8b0_40 *v6;
    struct s_14027f8b0_41 *v7;
    struct s_14027f8b0_42 *v8;
    struct s_14027f8b0_43 *v9;
    uint64_t v10, v20, v25, v32, v33, v34, v35;
    struct s_14027f8b0_44 *v11;
    struct s_14027f8b0_45 *v12;
    struct s_14027f8b0_46 *v13;
    struct s_14027f8b0_47 *v14;
    struct s_14027f8b0_48 *v15;
    struct s_14027f8b0_49 *v16;
    struct s_14027f8b0_50 *v17;
    struct s_14027f8b0_51 *v18;
    struct s_14027f8b0_52 *v19;
    struct s_14027f8b0_53 *v21;
    struct s_14027f8b0_54 *v22;
    struct s_14027f8b0_55 *v23;
    struct s_14027f8b0_56 *v24;
    struct s_14027f8b0_57 *v26;
    struct s_14027f8b0_58 *v27;
    struct s_14027f8b0_59 *v28;
    struct s_14027f8b0_60 *v29;
    struct s_14027f8b0_61 *v30;
    struct s_14027f8b0_62 *v31;
    struct s_14027f8b0_63 *v36;
    struct s_14027f8b0_64 *v37;
    uint128_t local_38;
    uint8_t local_20[6];

    if (*(uint8_t *)&g_14876d283 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)&g_14876c6a0;
    if (v2 != NULL) {
        v3 = (struct s_14027f8b0_37 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v2->f0x16_16;
            *(uint32_u *)local_20 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v3, local_20, 262);
        }
    }
    v4 = *(ptr_u *)&g_14876cae8;
    if (v4 != NULL) {
        v5 = (struct s_14027f8b0_39 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v4->f0x16_16;
            *(uint32_u *)local_20 = v4->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v5, local_20, 261);
        }
    }
    v6 = *(ptr_u *)&g_14876caf8;
    if (v6 != NULL) {
        v7 = (struct s_14027f8b0_41 *)v6->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v6->f0x16_16;
            *(uint32_u *)local_20 = v6->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v7, local_20, 261);
        }
    }
    v8 = *(ptr_u *)&g_14876cbe0;
    if (v8 != NULL) {
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v1, 0, v8, local_20, 259);
        }
    }
    v9 = *(ptr_u *)&g_14876cbf0;
    if (v9 != NULL) {
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v1, 0, v9, local_20, 259);
        }
    }
    v10 = *(uint32_u *)&g_14876aa30;
    v11 = *(ptr_u *)(g_14876ccf0 + (v10 << 3));
    if (v11 != NULL) {
        v12 = (struct s_14027f8b0_45 *)v11->f0x8_64;
        if ((uint16_t)((uint32_t)v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v11->f0x16_16;
            *(uint32_u *)local_20 = v11->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v12, local_20, 261);
            v10 = *(uint32_u *)&g_14876aa30;
        }
    }
    v13 = *(ptr_u *)(g_14876cb70 + (v10 << 3));
    if (v13 != NULL) {
        v14 = (struct s_14027f8b0_47 *)v13->f0x8_64;
        if ((uint16_t)((uint32_t)v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v13->f0x16_16;
            *(uint32_u *)local_20 = v13->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v14, local_20, 261);
            v10 = *(uint32_u *)&g_14876aa30;
        }
    }
    v15 = *(ptr_u *)(g_14876c770 + (v10 << 3));
    if (v15 != NULL) {
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v1, 1, v15, local_20, 261);
            v10 = *(uint32_u *)&g_14876aa30;
        }
    }
    v16 = *(ptr_u *)(g_14876c770 + ((uint64_t)(1 - (uint32_t)v10) << 3));
    if (v16 != NULL) {
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v1, 0, v16, local_20, 259);
        }
    }
    v17 = *(ptr_u *)&g_14876cc40;
    if (v17 != NULL) {
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v1, 0, v17, local_20, 259);
        }
    }
    v18 = *(ptr_u *)&g_14876cd28;
    if (v18 != NULL) {
        v19 = (struct s_14027f8b0_52 *)v18->f0x8_64;
        if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v18->f0x16_16;
            *(uint32_u *)local_20 = v18->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v19, local_20, 261);
        }
    }
    v20 = *(uint32_u *)&g_14876aa30;
    v21 = *(ptr_u *)(g_14876c720 + (v20 << 3));
    if (v21 != NULL) {
        v22 = (struct s_14027f8b0_54 *)v21->f0x8_64;
        if ((uint16_t)((uint32_t)v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v21->f0x16_16;
            *(uint32_u *)local_20 = v21->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v22, local_20, 261);
            v20 = *(uint32_u *)&g_14876aa30;
        }
    }
    v23 = *(ptr_u *)(g_14876c740 + (v20 << 3));
    if (v23 != NULL) {
        v24 = (struct s_14027f8b0_56 *)v23->f0x8_64;
        if ((uint16_t)((uint32_t)v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v23->f0x16_16;
            *(uint32_u *)local_20 = v23->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v24, local_20, 261);
        }
    }
    sub_145338c90();
    v25 = sub_145154150();
    sub_14027feb0(v1, (uint32_t)v25);
    if ((uint8_t)sub_144fd8550(0) == 0) {
        return;
    }
    v26 = *(ptr_u *)&g_14876cef0;
    if (v26 != NULL) {
        v27 = (struct s_14027f8b0_58 *)v26->f0x8_64;
        if ((uint16_t)((uint32_t)v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v26->f0x16_16;
            *(uint32_u *)local_20 = v26->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v27, local_20, 261);
        }
    }
    v28 = *(ptr_u *)&g_14876ced0;
    if (v28 != NULL) {
        v29 = (struct s_14027f8b0_60 *)v28->f0x8_64;
        if ((uint16_t)((uint32_t)v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v28->f0x16_16;
            *(uint32_u *)local_20 = v28->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v29, local_20, 261);
        }
    }
    v30 = *(ptr_u *)&g_14876cf00;
    if (v30 != NULL) {
        v31 = (struct s_14027f8b0_62 *)v30->f0x8_64;
        if ((uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v30->f0x16_16;
            *(uint32_u *)local_20 = v30->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v31, local_20, 261);
            v30 = *(ptr_u *)&g_14876cf00;
        }
    }
    v32 = sub_14546a7c0();
    v33 = sub_14546a7b0();
    v34 = *(uint64_u *)&g_14876ced0;
    v35 = *(uint64_u *)&g_14876cef0;
    local_38 = 0;
    sub_140ad58c0(v35, v34, (uint32_t)v33, (uint32_t)v32, v30, 0, __unset(stack_38), __unset(stack_40));
    v36 = *(ptr_u *)&g_14876ced0;
    if (v36 != NULL) {
        v37 = (struct s_14027f8b0_64 *)v36->f0x8_64;
        if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v36->f0x16_16;
            *(uint32_u *)local_20 = v36->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v37, local_20, 261);
        }
    }
    return;
}
