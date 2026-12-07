#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423bf890.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_1406affb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/control/control_1419984e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd6b0.h"
#include "americas/src/sub_story/game/control/control_1422cb6e0.h"
#include "americas/src/sub_story/game/control/control_1423315f0.h"
#include "americas/src/sub_story/game/control/control_142334310.h"
#include "americas/src/sub_story/game/control/control_142a823d0.h"
#include "americas/src/sub_story/game/control/control_142a82410.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_1457e5680.h"
#include "americas/src/sub_story/game/control/control_14583ef00.h"
#include "americas/src/sub_story/game/control/control_1458696b0.h"

void sub_1423bf890(struct s_1423bf890_0 *a1)
{
    struct s_1423bf890_32 *v1;
    struct s_1423bf890_33 *v2;
    struct s_1405932b0_0 *v3;
    void *v4, *v6;
    uint8_t v5;
    bool v7;
    struct class_14619e180 *v8;
    struct s_142a823d0_0 *v9;
    struct s_1423bf890_34 *v10;
    uint64_t v11;
    struct s_140591110_0 *v12;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint8_t local_120[32];
    uint8_t local_100[196];

    sub_144ec8b40();
    v1 = (struct s_1423bf890_32 *)sub_1411407a0();
    v2 = ((struct s_14012ac20_32 *)(*(ptr_u *)&g_149e24e10));
    *(v256_u *)local_100 = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_100[192] = 1;
    *(uint32_u *)local_100 = 0x99deb9c4;
    *(ptr_u *)&local_120[16] = local_100;
    *(uint64_u *)&local_120[24] = 1;
    sub_140593210(v1->f0x8_32, ((void *)(v1->f0x10_64)), ((struct s_140593400_0 *)(local_138)), local_100, 1);
    v3 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_138[8]));
    v4 = *(ptr_u *)local_138;
    v5 = v3 == NULL;
    sub_1405932b0(v3);
    if (((v4 == NULL) | v5) != 0) {
        a1->f0x113a_8 = 1;
        return;
    }
    if ((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v2->f0x20_64)), v2->f0x28_16, 0xc44a10d7) == 0) {
        if ((a1->f0x113b_8 & 1) == 0) {
            v6 = ((char *)((void *)a1)) + 4411;
            goto L_b3;
        }
        v6 = ((char *)((void *)a1)) + 4411;
    } else {
        sub_1406affb0(((struct s_1400262f0_0 *)(v2->f0x20_64)), v2->f0x28_16, local_138, 0xc44a10d7);
        v7 = *(uint32_u *)local_138 != 0x4aa67983;
        a1->f0x113b_8 = v7;
        if (!v7) {
            v6 = ((char *)((void *)a1)) + 4411;
            goto L_b3;
        }
        v6 = ((char *)((void *)a1)) + 4411;
    }
    v8 = (struct class_14619e180 *)sub_144f97130(112);
    ((struct class_14619e180 *)(v8))->ctor(v4);
    a1->f0x1118_64 = (uint64_t)v8;
    *(ptr_u *)&local_138[8] = v8;
    *(ptr_u *)local_138 = (void *)&g_1461cbd30;
    local_13c = 0x99deb9c4;
    sub_14583ef00(v1, ((uint64_t)(local_138)), &local_13c);
    *(ptr_u *)local_120 = (void *)&g_146316e20;
    *(uint64_u *)&local_120[8] = 0xffffffffa1f8f82a;
    local_140 = 0x99deb9c4;
    sub_14583ef00(v1, ((uint64_t)(local_120)), &local_140);
    a1->f0x0_32 = *(uint32_u *)&local_120[12];
L_b3:
    v9 = (struct s_142a823d0_0 *)sub_140593240(v4);
    if (v9 == NULL) {
        a1->f0x113a_8 = 1;
        return;
    }
    local_144 = 0xbb2a086;
    v10 = (struct s_1423bf890_34 *)sub_1423bfb60(sub_142a82410(((struct s_140592fb0_34 *)(v9)), &local_144));
    if (v10 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, "INPUT_FEED_INTERACT_HOLD",   &v11);
        v10->f0x220_64 = v11;
    }
    sub_142331c00(local_138);
    v12 = (struct s_140591110_0 *)sub_142a823d0(v9, local_138);
    if (v12 != NULL) {
        ((struct class_14630dbb0 *)((struct class_14630dbb0 *)local_120))->ctor(0);
        sub_140591110(v12, ((uint64_t)(local_120)));
        if (*(uint8_t *)v6 == 1) {
            ((struct class_146196730 *)((struct class_146196730 *)local_138))->ctor(v12, 0);
            local_148 = 0x99deb9c4;
            sub_14583ef00(v1, ((uint64_t)(local_138)), &local_148);
        }
    }
    a1->f0x113a_8 = 1;
    return;
}

void sub_1423bfb10(void)
{
    struct s_14583ef00_0 *v1;
    uint32_t local_c;
    uint64_t local_8;

    sub_144ec8b40();
    v1 = (struct s_14583ef00_0 *)sub_1411407a0();
    local_8 = (uint64_t)&g_146316ac0;
    local_c = 0x99deb9c4;
    sub_14583ef00(v1, ((uint64_t)(&local_8)), &local_c);
    return;
}

void sub_1423bfb50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468837b8;
    return;
}

void *sub_1423bfb60(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_1422cb6e0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
