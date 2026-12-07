#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411544b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/system/system_1401f17e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a766a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9490.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfaf50.h"
#include "americas/src/sub_story/game/renderer/renderer_1410755d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/renderer/renderer_142030a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/physics/physics_14525c1e0.h"
#include "americas/src/sub_story/game/audio/audio_145267130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1411544b0(struct s_1411544c0_0 *a1)
{
    return sub_1411544c0(a1);
}

int8_t sub_1411544c0(struct s_1411544c0_0 *a1)
{
    void *v1;
    uint64_t v2, v30, v37;
    struct s_1411544c0_37 *v3;
    struct s_1411544c0_38 *v4;
    struct s_1411544c0_35 *v5, *v6, *v9, *v12, *v15, *v18, *v21, *v26, *v28, *v31, *v34;
    struct s_1411544c0_40 *v7;
    struct s_1411544c0_41 *v8;
    struct s_1411544c0_43 *v10;
    struct s_1411544c0_44 *v11;
    struct s_1411544c0_46 *v13;
    struct s_1411544c0_47 *v14;
    struct s_1411544c0_49 *v16;
    struct s_1411544c0_50 *v17;
    struct s_1411544c0_52 *v19;
    struct s_1411544c0_53 *v20;
    struct s_1411544c0_55 *v22;
    struct s_1411544c0_56 *v23;
    struct s_1411544c0_58 *v24;
    struct s_1411544c0_59 *v25;
    struct s_1411544c0_63 *v27;
    struct s_1411544c0_64 *v29;
    struct s_1411544c0_66 *v32;
    struct s_1411544c0_67 *v33;
    struct s_1411544c0_69 *v35;
    struct s_1411544c0_70 *v36;
    uint8_t local_20[6];

    sub_1402e6e70(a1, 13);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 112);
    sub_1400c4de0(0);
    sub_140205d30(0, 0);
    sub_140a689a0();
    sub_141f8dcc0(3, 1);
    sub_140a766a0(0);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (struct s_1411544c0_37 *)sub_144e6b070();
    v4 = (struct s_1411544c0_38 *)v3->f0x8_64;
    if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5 = *(ptr_u *)v2;
        *(uint16_u *)&local_20[4] = v3->f0x1c_16;
        *(uint32_u *)local_20 = v3->f0x18_32;
        v5->f0x121a4_8 = 1;
        sub_144dbce00(v5, 0, v4, local_20, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v2;
    v7 = (struct s_1411544c0_40 *)sub_1401a5110();
    if (v7 != NULL) {
        v8 = (struct s_1411544c0_41 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v7->f0x16_16;
            *(uint32_u *)local_20 = v7->f0x12_32;
            v6->f0x121a4_8 = 1;
            sub_144dbce00(v6, 0, v8, local_20, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)v2;
    v10 = (struct s_1411544c0_43 *)sub_1401a5130();
    if (v10 != NULL) {
        v11 = (struct s_1411544c0_44 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v10->f0x16_16;
            *(uint32_u *)local_20 = v10->f0x12_32;
            v9->f0x121a4_8 = 1;
            sub_144dbce00(v9, 0, v11, local_20, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)v2;
    v13 = (struct s_1411544c0_46 *)sub_140205ce0();
    if (v13 != NULL) {
        v14 = (struct s_1411544c0_47 *)v13->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v13->f0x16_16;
            *(uint32_u *)local_20 = v13->f0x12_32;
            v12->f0x121a4_8 = 1;
            sub_144dbce00(v12, 0, v14, local_20, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v2;
    v16 = (struct s_1411544c0_49 *)sub_140205cf0();
    if (v16 != NULL) {
        v17 = (struct s_1411544c0_50 *)v16->f0x8_64;
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v16->f0x16_16;
            *(uint32_u *)local_20 = v16->f0x12_32;
            v15->f0x121a4_8 = 1;
            sub_144dbce00(v15, 0, v17, local_20, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)v2;
    v19 = (struct s_1411544c0_52 *)sub_140205d10();
    if (v19 != NULL) {
        v20 = (struct s_1411544c0_53 *)v19->f0x8_64;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v19->f0x16_16;
            *(uint32_u *)local_20 = v19->f0x12_32;
            v18->f0x121a4_8 = 1;
            sub_144dbce00(v18, 0, v20, local_20, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)v2;
    v22 = (struct s_1411544c0_55 *)sub_1450cde10(1);
    if (v22 != NULL) {
        v23 = (struct s_1411544c0_56 *)v22->f0x8_64;
        if ((uint16_t)((uint32_t)v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v22->f0x16_16;
            *(uint32_u *)local_20 = v22->f0x12_32;
            v21->f0x121a4_8 = 1;
            sub_144dbce00(v21, 0, v23, local_20, 259);
        }
    }
    if (sub_14525c1e0() != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = (struct s_1411544c0_58 *)sub_14525c1e0();
        v25 = (struct s_1411544c0_59 *)v24->f0x8_64;
        if ((uint16_t)((uint32_t)v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v26 = *(ptr_u *)v2;
            *(uint16_u *)&local_20[4] = v24->f0x1c_16;
            *(uint32_u *)local_20 = v24->f0x18_32;
            v26->f0x121a4_8 = 1;
            sub_144dbce00(v26, 0, v25, local_20, 259);
        }
    }
    sub_140cd9490();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v2, 27);
    sub_1410755d0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(ptr_u *)&g_149dd7f30;
    v28 = *(ptr_u *)v2;
    v29 = (struct s_1411544c0_64 *)v27->f0x8_64;
    if ((uint16_t)((uint32_t)v29->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v29->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b53;
        v28->f0x121a4_8 = 1;
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        v30 = (uint64_t)local_20;
    } else {
        if ((uint16_t)((uint32_t)v29->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b53;
        *(uint16_u *)&local_20[4] = v27->f0x16_16;
        *(uint32_u *)local_20 = v27->f0x12_32;
        v28->f0x121a4_8 = 1;
        v30 = (uint64_t)local_20;
    }
    sub_144dbce00(v28, 0, v29, v30, 259);
L_b53:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(ptr_u *)v2;
    v32 = (struct s_1411544c0_66 *)sub_145267130();
    if (v32 != NULL) {
        v33 = (struct s_1411544c0_67 *)v32->f0x8_64;
        if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v32->f0x1c_16;
            *(uint32_u *)local_20 = v32->f0x18_32;
            v31->f0x121a4_8 = 1;
            sub_144dbce00(v31, 0, v33, local_20, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = *(ptr_u *)v2;
    v35 = (struct s_1411544c0_69 *)sub_1450cde10(1);
    if (v35 != NULL) {
        v36 = (struct s_1411544c0_70 *)v35->f0x8_64;
        if ((uint16_t)((uint32_t)v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v35->f0x16_16;
            *(uint32_u *)local_20 = v35->f0x12_32;
            v34->f0x121a4_8 = 1;
            sub_144dbce00(v34, 0, v36, local_20, 259);
        }
    }
    sub_140cfaf50();
    sub_1425cedb0();
    sub_142030a80(1);
    v37 = sub_1401f17e0(a1->f0x2bc0_8);
    sub_1425d1c60((uint8_t)v37);
    sub_140a689a0();
    sub_1400c4de0(1);
    return sub_14200f610(__noarg, __noarg);
}
