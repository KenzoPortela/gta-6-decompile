#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1417287b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e830.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void class_146656b30::vf31()
{
    struct s_1417287b0_32 *v1;
    struct s_1417287b0_33 *v2;
    uint64_t v3, v7;
    uint32_t v4, v6, v9, v11;
    struct s_1417287b0_34 *v5;
    void *v8, *v14, *v15;
    struct s_1417287b0_35 *v10;
    struct s_1417287b0_36 *v12;
    struct s_1417287b0_37 *v13;

    v1 = (struct s_1417287b0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1417287b0_33 *)sub_141223540(v1->f0x9c_32, 1);
    if (v2 != NULL) {
        v3 = v2->f0x178_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2->f0x178_64 = 0;
        v2->f0x180_32 = 0;
        v2->f0x170_8 = 1;
        *(uint64_u *)(((char *)((void *)v2)) + 392) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 400) = 0x3e00000000000000;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_1417287b0_34 *)sub_144fa1860(v4);
    if (v5 == NULL || this->f0x2c8_64 == 0) {
        v6 = v4;
    } else if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
        v5->f0xe44_8 = v5->f0xe44_8 | 0x20;
        v6 = v1->f0x9c_32;
    } else {
        v6 = v4;
    }
    v7 = sub_144f3aef0(v6);
    if (v7 != 0) {
        sub_145478af0(((void *)(v7 + 16)), 50, *(uint32_u *)&g_14abbef40);
        v6 = v1->f0x9c_32;
    }
    v8 = (void *)sub_144e6ea40(v6);
    if (v8 != NULL) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(v8))), 0xb6cbb687) != 0) {
            sub_140c5aec0(v8, 0x76299366, 1, 2500);
        }
    }
    v9 = v1->f0x9c_32;
    v10 = (struct s_1417287b0_35 *)sub_14531ddb0(v9);
    if (v10 == NULL) {
        v11 = v9;
    } else {
        v10->f0x5a8_8 = v10->f0x5a8_8 & 0xf7;
        v11 = v1->f0x9c_32;
    }
    v12 = (struct s_1417287b0_36 *)sub_144d9f7c0(v11);
    if (v12 != NULL) {
        sub_14167e830(((struct s_14094b290_0 *)(((char *)((void *)v12)) + 0x6338)));
        v12->f0x16f_8 = v12->f0x16f_8 & 0x7f;
        v12->f0x140c_32 = 0;
        v12->f0x141c_32 = 0;
        v12->f0x1414_32 = 0;
        *(uint128_t *)(((char *)((void *)v12)) + 4640) = 0;
        v11 = v1->f0x9c_32;
    }
    v13 = (struct s_1417287b0_37 *)sub_144e63d10(v11);
    if (v13 != NULL) {
        sub_141728a50(((struct class_14653e240 *)(v13)));
        v13->f0xaf0_32 = 0xbf800000;
        v13->f0xb79_8 = v13->f0xb79_8 & 0xef;
    }
    v14 = ((char *)((void *)this)) + 728;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v14))) != 0) {
        sub_140993770(((struct class_1463b6720 *)(v14)));
        sub_140993800(v14);
    }
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 1008)));
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 1048)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 1088)));
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 1128)));
    if (this->f0x4e8_8 == 1) {
        v15 = (void *)sub_1451cada0(v1->f0x9c_32);
        if (v15 != NULL) {
            sub_1411b35b0(v15, 1, 0.075f, 0);
            sub_1411b35b0(v15, 0, 0.075f, 0);
        }
    }
    sub_140c30d20(((struct class_14632f570 *)(this))); return;
}
