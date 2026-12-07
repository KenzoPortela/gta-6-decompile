#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591dda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/scene/scene_141d46510.h"
#include "americas/src/sub_story/game/peds/peds_144629bb0.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"

void sub_14591dda0(struct class_1466dac00 *a1, struct s_14591dda0_1 *a2)
{
    struct s_14591dda0_32 *v1;
    uint32_t v2, v8, v11;
    uint16_t v3, v6;
    uint64_t v4, v5, v7, v14;
    uint8_t v9;
    struct class_146656b30 *v10;
    struct s_140e23c50_0 *v12;
    void *v13;
    uint8_t local_40[16];

    v1 = (struct s_14591dda0_32 *)sub_141223540(a2->f0x9c_32, 1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x138_32;
    v1->f0x18c_64 = a1->f0x130_64;
    v1->f0x194_32 = v2;
    v1->f0x188_32 = a1->f0x13c_32;
    v3 = a1->f0x128_16;
    if (v3 != 0) {
        v4 = 4;
        v5 = 0;
        v6 = v3;
        do {
            v7 = a1->f0x120_64 + v4;
            v8 = *(uint32_u *)(v7 - 4);
            if (v8 != 0) {
                *(uint32_u *)local_40 = *(uint32_u *)v7;
                *(uint32_u *)&local_40[4] = 0xffffffff;
                sub_144b0a3c0(((struct s_1411b4a70_33 *)(((char *)((void *)v1)) + 368)), v8, ((struct s_1400947e0_0 *)(local_40)));
                v6 = a1->f0x128_16;
            }
            v5 = v5 + 1;
            v4 = v4 + 16;
        } while (v5 < v6);
    }
    v9 = a1->f0x140_8;
    v10 = (struct class_146656b30 *)sub_14130ca10();
    if ((v9 & 2) != 0) {
        if (v10 != NULL) {
            ((struct class_146656b30 *)(v10))->ctor(0);
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
    }
    if (v10 != NULL) {
        ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v10))->ctor(3, 2);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
    v11 = a2->f0x9c_32;
    v12 = (struct s_140e23c50_0 *)sub_144d9f7c0(v11);
    if (v12 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f8be40(v11, 1, 0) != 0) {
        sub_14462b8e0(v11); return;
    }
    v13 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(v11))));
    if (v13 == NULL) {
        v14 = 4;
    } else {
        v14 = (uint32_t)(((uint8_t (*)(FD_ANYARGS))VCALL(v13, 132))(v13, 0xcb033dbf)   ^ 1) << 2;
    }
    *(uint64_u *)&local_40[8] = 2;
    *(uint64_u *)local_40 = 0x3f000000bf800000;
    sub_140e232d0(v12, 0xcb033dbf, v14, 0.0, 3, 0, ((uint64_t)(local_40)));
    return;
}
