#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cc7d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404230e0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/frontend/frontend_141226920.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_141a79ab0.h"
#include "americas/src/sub_story/game/peds/peds_141a79b50.h"
#include "americas/src/sub_story/game/peds/peds_141a79e30.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/physics/physics_1426eb620.h"
#include "americas/src/sub_story/game/task/ai_1434510e0.h"
#include "americas/src/sub_story/game/task/ai_143452980.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

uint64_t class_146661880::vf50(struct s_1400016d0_33 *a2, struct s_1426e3a30_2 *a3)
{
    uint64_t v1, v11, v18;
    uint32_t v2, v5, v8, v9, v13, v14, v15, v16;
    struct s_145cc7d20_32 *v3;
    struct s_145cc7d20_39 *v4;
    struct s_145224ba0_1 *v6;
    struct s_145cc7d20_33 *v7;
    struct s_145cc7d20_34 *v10;
    struct s_145cc7d20_36 *v12;
    struct class_14665f830 *v17;
    uint32_t local_8c;
    uint8_t local_88[72];

    if (a2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_145cc7d20_32 *)sub_144fab120(v2);
    if (v3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144e52850(v2) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_141226920(a2) != 0) {
        v4 = (struct s_145cc7d20_39 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 205);
        if (v4 != NULL) {
            sub_143452980(((struct s_143452980_0 *)(v4)));
            if (v3->f0xf7_8 == 1) {
                v4->f0x181_8 = 1;
                v3->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    v5 = this->f0xa0_32;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_145224ba0_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    v10 = (struct s_145cc7d20_34 *)sub_14130ca10();
    if (v10 != NULL) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), v6);
        ((struct class_1466ca950 *)((struct class_1466ca950 *)v10))->ctor(((struct s_14048a690_39 *)(local_88)));
    }
    if (this->f0xa8_8 == 1) {
        sub_141a79ab0(v10, 3, 25);
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), v6);
        v11 = sub_1404230e0(a2, ((struct s_1401013c0_1 *)(local_88)), &local_8c);
        sub_141a79ab0(v10, (uint32_t)v11, local_8c);
        if ((uint32_t)v11 != 3) goto L_b16;
    }
    v12 = (struct s_145cc7d20_36 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616))), 403);
    if (v12 != NULL) {
        v13 = v12->f0x6f0_32;
        if ((uint8_t)sub_140905200(((struct s_140833560_38 *)(v3))) == 0) {
            v14 = v13;
            v10->f0x6f0_32 = v14;
        } else {
            v15 = (*(uint8_t *)(((char *)(sub_144f1ffe0(a2, v13))) + 253) & 0x10) != 0 ? 4 : v13;
            v10->f0x6f0_32 = v15;
        }
    }
L_b16:
    v16 = this->f0xa4_32;
    if (v16 != 20) {
        v10->f0x6f0_32 = v16;
    }
    v17 = (struct class_14665f830 *)sub_14130ca10();
    if (v17 != NULL) {
        ((struct class_14665f830 *)(v17))->ctor_3(v10);
    }
    ((void (*)(FD_ANYARGS))sub_1452dfc40)(a3, v17,   &v18);
    a3->f0x15_8 = 0;
    a3->f0x10_32 = 356;
    v1 = (v18 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
