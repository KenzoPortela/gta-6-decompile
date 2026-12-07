#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210c970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_14210c970(struct class_1466652d0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    struct s_14210c970_33 *v3;
    struct s_14529f360_0 *v4;
    uint128_t v6;
    uint16_t v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[16];
    uint8_t local_8a8[144];
    uint8_t local_818[766];
    uint64_t local_468;
    uint8_t local_460[32];
    uint8_t local_388[864];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_144e238f0(v1) != 0 || (a1->f0x1bb_8 & 8) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 480;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        return;
    }
    v3 = (struct s_14210c970_33 *)sub_1411d14d0(a1->f0x140_32);
    if (v3 != NULL) {
        if ((uint8_t)(v3->f0xfa_8 - 7) < 2) {
            return;
        }
    }
    if ((uint8_t)sub_1451565c0(a1->f0x4b8_32, a1->f0x4d0_32) != 0) {
        return;
    }
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v4 == NULL) {
        return;
    }
    local_8d8 = 0;
    if ((uint8_t)sub_144fa06b0(((struct s_1401013c0_1 *)(v2)), ((uint64_t)(&local_8d8))) == 0) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 1144;
    *(uint32_u *)local_8b8 = 0x3f800000;
    *(uint64_u *)&local_8b8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_8b8)), 1.0f);
    v6 = local_8d8;
    *(uint32_u *)&local_8b8[4] = 0x3f000000;
    local_8c8 = v6;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(local_8b8)), &local_8c8);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_818)), 0x61b2d9d3);
    *(uint32_u *)&local_818[756] = 0x3c23d70a;
    *(uint16_u *)&local_818[764] = 0;
    *(uint8_t *)&local_460[31] = *(uint8_t *)&local_460[31] | 0x10;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v4, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(v5)), ((struct class_1461bf888 *)(local_8a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v7 = *(uint16_u *)&local_460[18];
    if (v7 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_460[8])), v7);
    }
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v8 != NULL) {
        sub_1450cb0e0(v8, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v9 = (struct s_1450cb0e0_0 *)local_468;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &local_468);
    }
    return;
}
