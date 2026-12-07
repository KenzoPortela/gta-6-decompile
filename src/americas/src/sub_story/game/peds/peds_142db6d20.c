#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db6d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/peds/peds_140bb45a0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/script/script_1419cb3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9110.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/peds/peds_142db7130.h"
#include "americas/src/sub_story/game/peds/peds_142db72f0.h"
#include "americas/src/sub_story/game/peds/peds_142db7520.h"
#include "americas/src/sub_story/game/peds/peds_142db7550.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/vfx/vfx_145c37ae0.h"

int32_t sub_142db6d20(struct s_142db6d20_0 *a1, struct s_140bb45a0_0 *a2, struct s_142db6d20_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    struct s_142db6d20_32 *v1;
    uint8_t v2, v5, v11, v17, v21, v27;
    uint64_t v3, v6, v14, v15, v16, v20, v24, v25, v35;
    struct s_142db6d20_33 *v4;
    uint32_t v7, v8, v9, v10, v13, v19, v23, v28, v31, v32, v33, v34;
    struct s_142db6d20_36 *v12;
    struct s_142db6d20_35 *v18;
    struct s_142db6d20_34 *v22;
    struct s_142db6d20_37 *v26;
    struct s_142db6d20_38 *v29;
    struct s_142db6d20_39 *v30;
    uint32_t local_74;
    uint8_t local_70[21];
    uint8_t local_58[16];

    v1 = (struct s_142db6d20_32 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (v1 != NULL) {
        if ((uint8_t)sub_1458e3040(v1->f0x138_64, v1->f0x140_16, a3) != 0) {
            return 0;
        }
    }
    v2 = a7;
    if (v2 != 0) {
        v3 = 0xffffffff;
    } else {
        v4 = (struct s_142db6d20_33 *)sub_1450da490(a3->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0xffffffff;
        } else if (v4->f0x1269_8 == 0) {
            v3 = v4->f0x1260_32;
        } else {
            if (a6 == 0 || v4->f0x1260_32 != 0) {
                return 0;
            }
            v3 = 0;
        }
    }
    v5 = a5;
    sub_140dcf0a0(&local_74, a3, a1);
    if (a4 == 0) {
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = local_74;
            v6 = sub_140087aa0(v7);
        }
    } else {
        v8 = local_74;
        v6 = sub_14108bde0(v8);
        if (((v5 ^ 1) | (uint8_t)v6) == 0) {
            v9 = v8;
            v6 = sub_140087aa0(v9);
        }
    }
    if ((uint32_t)v3 == -1) {
        v3 = (uint32_t)sub_145c37ae0(a1, a3, a2, (uint8_t)v6, local_58, local_70, a8);
    }
    v10 = v3 + 1;
    if (v10 > 16) {
        return 0;
    }
    switch ((uint64_t)v10) {
    case 0: case 3: case 12:
        sub_141dfbe60(a3, 48, 0, 0, 0);
        v11 = a3->f0x30_8;
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
        v13 = (uint32_t)(((uint64_t)a3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_70 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)local_58 = local_70;
        *(ptr_u *)&local_58[8] = (void *)sub_142db4ea0;
        v14 = (uint64_t)sub_1413b41f0;
        v15 = (uint64_t)local_58;
        v16 = (uint64_t)sub_140004380;
        break;
    case 1: case 4: case 11: case 14: case 16:
        v17 = a3->f0x30_8;
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
        v19 = (uint32_t)(((uint64_t)a3 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_70 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_70[4] = v3;
        *(ptr_u *)local_58 = local_70;
        *(uint8_t *)&local_70[8] = v2;
        v20 = (uint64_t)sub_142db7550;
        v15 = (uint64_t)local_58;
        v14 = (uint64_t)sub_140ac0700;
        v16 = (uint64_t)sub_140004380;
        *(uint64_u *)(v15 + 8) = v20;
        break;
    case 2: case 5: case 9: case 10: case 13: case 15:
        v21 = a3->f0x30_8;
        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
        v23 = (uint32_t)(((uint64_t)a3 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_70 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_70[4] = v3;
        *(ptr_u *)local_58 = local_70;
        *(uint8_t *)&local_70[8] = v2;
        *(ptr_u *)&local_58[8] = (void *)sub_142db7130;
        v14 = (uint64_t)sub_140ac0700;
        v15 = (uint64_t)local_58;
        v16 = (uint64_t)sub_140004380;
        break;
    case 6:
        v24 = sub_141bd9110(a3);
        v25 = sub_144fa4c80(a3, 29);
        v26 = *(ptr_u *)&g_14abb6918;
        v27 = a3->f0x30_8;
        v28 = (uint32_t)(((uint64_t)a1 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3));
        v30 = *(ptr_u *)&g_14abbe8c8;
        v31 = (uint32_t)(((uint64_t)a3 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        v32 = (((uint32_t)v27 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
        v33 = (uint32_t)(((uint64_t)a2 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
        v34 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000;
        *(uint32_u *)local_70 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        *(uint32_u *)&local_70[4] = v32;
        *(ptr_u *)local_58 = local_70;
        *(uint32_u *)&local_70[8] = v34 | v33;
        *(uint8_t *)&local_70[12] = v24;
        *(uint8_t *)&local_70[13] = v25;
        *(uint32_u *)&local_70[16] = 5;
        *(uint8_t *)&local_70[20] = v2;
        v35 = (uint64_t)sub_142db72f0;
        v15 = (uint64_t)local_58;
        v14 = (uint64_t)sub_142db7520;
        v16 = (uint64_t)sub_140004380;
        v3 = (uint32_t)v24;
        *(uint64_u *)(v15 + 8) = v35;
        break;
    case 7:
        sub_14099c860(a3, 0);
        return (v3 & 0xffffffffffffff00) | 1;
    case 8:
        sub_141dfbe60(a3, 48, 0, 0, 0);
        return (v3 & 0xffffffffffffff00) | 1;
    default:
        __unreachable();
    }
    *(uint64_u *)(v15 + 16) = v14;
    *(uint64_u *)(v15 + 24) = v16;
    sub_1402e5b80(4, v15);
    return (v3 & 0xffffffffffffff00) | 1;
}
