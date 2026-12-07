#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1408cf5d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/network/network_141dff300.h"
#include "americas/src/sub_story/game/camera/camera_144e73670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f7180.h"
#include "americas/src/sub_story/game/network/network_145946ed0.h"
#include "americas/src/sub_story/game/text/text_145a7f460.h"
#include "americas/src/sub_story/game/streaming/streaming_145b81150.h"
#include "americas/src/sub_story/game/streaming/streaming_145f19df0.h"

void sub_141dc3dc0(struct s_141dc3dc0_0 *a1)
{
    struct s_141dc3dc0_33 *v1;
    struct class_14658fcd0 *v2;
    void *v3, *v11;
    struct class_14663bde0 *v4;
    struct s_141dc3dc0_34 *v5;
    uint64_t v6, v7, v14, v15;
    struct s_14503e5c0_0 *v8;
    struct s_14503e5c0_0 *v9;
    struct class_14658fcd0 *v10;
    struct class_14663bde0 *v12;
    struct s_141dc3dc0_36 *v13;
    struct s_14503e5c0_0 *v16;
    struct s_14503e5c0_0 *v17;
    uint8_t local_78[65];

    v1 = ((struct s_1408cf5d0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (struct class_14658fcd0 *)sub_144f97130(56);
    if (v2 != NULL) {
        v2->vt = ((struct class_14658fcd0_vtbl *)((void *)&g_14658fcd0));
        v3 = ((char *)((void *)v2)) + 16;
        *(uint128_u *)&v2->f0x8_64 = 0;
        v2->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 32) = 0;
        v2->f0x30_64 = sub_144e73670();
        sub_141dff300(((struct s_141ad8370_0 *)(v3)));
    }
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5 = (struct s_141dc3dc0_34 *)v4->vt->vf10__purecall(v4, 0xa0d0, 0);
    ((struct class_146568df0 *)((struct class_146568df0 *)v5))->ctor(v2);
    sub_145946ed0(((char *)((void *)a1)) + 208, v5);
    v2->f0x8_64 = a1->f0xd0_64;
    a1->f0x98_64 = (uint64_t)v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = v1->f0x12a8_64;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint128_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[40] = 256;
    *(ptr_u *)&local_78[48] = v2;
    *(uint64_u *)&local_78[56] = v6;
    *(uint8_t *)&local_78[64] = 87;
    *(uint32_u *)&local_78[8] = 0x46400000;
    v7 = ((uint64_t)(sub_141723230(a1, 0)));
    sub_145f19df0(v5, ((void *)(v7 + 208)));
    sub_145b81150(v5, ((void *)(v7 + 136)));
    sub_145a7f460(v5, ((void *)(v7 + 80)));
    VCALL(a1, 4)(a1, local_78, 0);
    VCALL(v5, 7)(v5, local_78);
    v8 = ((struct class_146568df0 *)(*(ptr_u *)&local_78[32]));
    if (v8 != NULL) {
        sub_14503e5c0(v8);
    }
    v9 = ((struct class_146568df0 *)(*(ptr_u *)&local_78[24]));
    if (v9 != NULL) {
        sub_14503e5c0(v9);
    }
    sub_14503e5c0(v5);
    v10 = (struct class_14658fcd0 *)sub_144f97130(56);
    if (v10 != NULL) {
        v10->vt = ((struct class_14658fcd0_vtbl *)((void *)&g_14658fcd0));
        v11 = ((char *)((void *)v10)) + 16;
        *(uint128_u *)&v10->f0x8_64 = 0;
        v10->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)v10)) + 32) = 0;
        v10->f0x30_64 = sub_144e73670();
        sub_141dff300(((struct s_141ad8370_0 *)(v11)));
    }
    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v13 = (struct s_141dc3dc0_36 *)v12->vt->vf10__purecall(v12, 0xa0d0, 0);
    ((struct class_146568df0 *)((struct class_146568df0 *)v13))->ctor(v10);
    sub_145946ed0(((char *)((void *)a1)) + 216, v13);
    v10->f0x8_64 = a1->f0xd8_64;
    a1->f0xa0_64 = (uint64_t)v10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = v1->f0x12a8_64;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint128_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[40] = 256;
    *(ptr_u *)&local_78[48] = v10;
    *(uint64_u *)&local_78[56] = v14;
    *(uint8_t *)&local_78[64] = 87;
    *(uint32_u *)&local_78[8] = 0x46400000;
    v15 = ((uint64_t)(sub_141723230(a1, 1)));
    sub_145f19df0(v13, ((void *)(v15 + 208)));
    sub_145b81150(v13, ((void *)(v15 + 136)));
    sub_145a7f460(v13, ((void *)(v15 + 80)));
    VCALL(a1, 4)(a1, local_78, 1);
    VCALL(v13, 7)(v13, local_78);
    v16 = ((struct class_146568df0 *)(*(ptr_u *)&local_78[32]));
    if (v16 != NULL) {
        sub_14503e5c0(v16);
    }
    v17 = ((struct class_146568df0 *)(*(ptr_u *)&local_78[24]));
    if (v17 != NULL) {
        sub_14503e5c0(v17);
    }
    sub_14503e5c0(v13);
    return;
}
