#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419477f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/system/system_1404a2150.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/system/system_1416f7450.h"
#include "americas/src/sub_story/game/audio/audio_141b95ed0.h"
#include "americas/src/sub_story/game/network/network_141f67e70.h"
#include "americas/src/sub_story/game/physics/physics_142078b00.h"
#include "americas/src/sub_story/game/renderer/renderer_143b25430.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

void sub_1419477f0(uint64_t a1)
{
    sub_141947800(a1, 0); return;
}

int32_t sub_141947800(uint64_t a1, uint8_t a2)
{
    struct s_141947800_32 *v1;
    struct s_14548f2d0_0 *v2;
    struct s_141947800_33 *v3;
    uint32_t v4;
    uint64_t v5, v8, v9;
    void *v6, *v7;
    uint8_t local_80[8];
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[20];
    uint8_t local_38[16];
    uint8_t local_28[5];

    local_74 = 0x3fffff;
    v1 = (struct s_141947800_32 *)sub_1400bf810(a1, &local_74, 0);
    ((struct class_146622f10 *)((struct class_146622f10 *)local_70))->ctor(a1, a2);
    if (sub_140a54d90() != 0) {
        v2 = (struct s_14548f2d0_0 *)sub_140a54d90();
        v3 = (struct s_141947800_33 *)sub_14548f2d0(v2, 15, *(uint32_u *)&local_70[16]);
        if (v3 != NULL) {
            if ((uint8_t)sub_142078b00(((struct s_140116a30_1 *)(((char *)((void *)v3)) + 56))) == 0) {
                v4 = 0;
            } else {
                v5 = sub_143b25430(v3->f0x48_16, v3->f0x4c_8);
                v4 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
            }
            if (a2 == 0) {
                v4 = 0;
                goto L_b17;
            }
            sub_1416f74e0(((struct class_146622f10 *)(v3)));
            goto L_b17;
        }
    }
    if (v1 != NULL && (v1->f0x99_8 & 7) == 5) {
        local_78 = 0x3fffff;
        *(uint64_u *)local_80 = 0;
        if ((uint8_t)sub_141b95ed0(v1->f0x3c8_16, &local_78, local_80) != 0) {
            sub_1419477f0(*(uint64_u *)(sub_1400bf810(*(uint64_u *)local_80, &local_78, 0) + 96));
        }
    }
    *(uint8_t *)local_80 = 0;
    if (sub_140a54d90() != 0) {
        v6 = (void *)sub_140a54d90();
        VCALL(v6, 19)(v6, local_70, local_80);
        if ((*(uint8_t *)local_80 & 1) != 0) {
            v7 = (void *)sub_140a54d90();
            v8 = ((uint64_t)(sub_1406151a0(((void *)(a1)))));
            sub_141f67e70(((struct class_1463093a0 *)(&g_14aad5eb0)), 15, (uint32_t)v8, v7);
        }
    }
    if ((uint8_t)sub_142078b00(((struct s_140116a30_1 *)(local_38))) == 0) {
        v4 = 0;
    } else {
        v9 = sub_143b25430(*(uint16_u *)local_28, *(uint8_t *)&local_28[4]);
        v4 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
    }
L_b17:
    *(ptr_u *)local_70 = (void *)&g_146622f10;
    sub_1452d56f0(((struct s_1404dfad0_0 *)(local_28)));
    sub_14501e9e0(((struct s_140324ed0_0 *)(local_38)));
    return v4;
}
