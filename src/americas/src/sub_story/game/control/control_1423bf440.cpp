#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423bf440.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100c570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/control/control_14225f700.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/control/control_1423315f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/control/control_1423bf7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a812b0.h"
#include "americas/src/sub_story/game/control/control_142a81bc0.h"
#include "americas/src/sub_story/game/control/control_142a81be0.h"
#include "americas/src/sub_story/game/control/control_142a823d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/control/control_14583ef00.h"

void sub_1423bf440(struct s_1423bf440_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14;

    if (a1->f0x113a_8 == 1) {
        sub_1423bf550(a1);
    }
    if (a1->f0x4_32 != -1) {
        sub_1423bf720(a1);
    }
    v1 = (void *)a1->f0x10a8_64;
    VCALL(v1, 18)(v1);
    v2 = (void *)a1->f0x10b0_64;
    VCALL(v2, 18)(v2);
    v3 = (void *)a1->f0x10b8_64;
    VCALL(v3, 18)(v3);
    v4 = (void *)a1->f0x10c0_64;
    VCALL(v4, 18)(v4);
    v5 = (void *)a1->f0x10c8_64;
    VCALL(v5, 18)(v5);
    v6 = (void *)a1->f0x10d0_64;
    VCALL(v6, 18)(v6);
    v7 = (void *)a1->f0x10d8_64;
    VCALL(v7, 18)(v7);
    v8 = (void *)a1->f0x10e0_64;
    VCALL(v8, 18)(v8);
    v9 = (void *)a1->f0x10e8_64;
    VCALL(v9, 18)(v9);
    v10 = (void *)a1->f0x10f0_64;
    VCALL(v10, 18)(v10);
    v11 = (void *)a1->f0x10f8_64;
    VCALL(v11, 18)(v11);
    v12 = (void *)a1->f0x1100_64;
    VCALL(v12, 18)(v12);
    v13 = (void *)a1->f0x1108_64;
    VCALL(v13, 18)(v13);
    v14 = (void *)a1->f0x1110_64;
    VCALL(v14, 18)(v14); return;
}

void sub_1423bf550(struct s_1423bf550_0 *a1)
{
    struct s_1423bf550_32 *v1;
    struct s_1405932b0_0 *v2;
    void *v3;
    bool v4;
    struct s_142a823d0_0 *v5;
    struct s_140591110_0 *v6;
    uint32_t v7;
    uint64_t v8;
    struct s_1422bc100_0 *v9;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_110[32];
    uint8_t local_f0[196];

    if (a1->f0x113a_8 != 1) {
        return;
    }
    sub_144ec8b40();
    v1 = (struct s_1423bf550_32 *)sub_1411407a0();
    *(v256_u *)local_f0 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f0[192] = 1;
    *(uint32_u *)local_f0 = 0x99deb9c4;
    *(ptr_u *)&local_110[16] = local_f0;
    *(uint64_u *)&local_110[24] = 1;
    sub_140593210(v1->f0x8_32, ((void *)(v1->f0x10_64)), ((struct s_140593400_0 *)(local_128)), local_f0, 1);
    v2 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_128[8]));
    v3 = *(ptr_u *)local_128;
    v4 = v2 == NULL;
    sub_1405932b0(v2);
    if (((v3 == NULL) | v4) != 0) {
        a1->f0x113a_8 = 0;
        return;
    }
    v5 = (struct s_142a823d0_0 *)sub_140593240(v3);
    if (v5 != NULL) {
        sub_142331c00(local_128);
        v6 = (struct s_140591110_0 *)sub_142a823d0(v5, local_128);
        if (v6 != NULL) {
            ((struct class_146196820 *)((struct class_146196820 *)local_128))->ctor(v6, 0);
            ((uint64_t (*)(FD_ANYARGS))sub_142a81bc0)(v1, local_128, 0);
            ((struct class_14630dc00 *)((struct class_14630dc00 *)local_110))->ctor();
            sub_140591110(v6, ((uint64_t)(local_110)));
        }
    }
    if (a1->f0x113b_8 == 1) {
        v7 = a1->f0x0_32;
        *(ptr_u *)local_128 = (void *)&g_146316e70;
        local_12c = 0x99deb9c4;
        *(uint32_u *)&local_128[8] = v7;
        sub_14583ef00(v1, ((uint64_t)(local_128)), &local_12c);
        a1->f0x0_32 = 0xffffffff;
        v8 = a1->f0x1118_64;
        local_130 = 0x99deb9c4;
        *(uint64_u *)&local_110[8] = v8;
        *(ptr_u *)local_110 = (void *)&g_1461cbd80;
        sub_14583ef00(v1, ((uint64_t)(local_110)), &local_130);
        v9 = (struct s_1422bc100_0 *)a1->f0x1118_64;
        if (v9 != NULL) {
            sub_1422bc100(v9);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 112);
        }
        a1->f0x1118_64 = 0;
    }
    a1->f0x113b_8 = 1;
    a1->f0x113a_8 = 0;
    return;
}

void sub_1423bf720(struct s_1423bf720_0 *a1)
{
    struct s_142a812b0_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_a4;
    uint8_t local_a0[12];
    uint8_t local_90[12];
    uint8_t local_80[15];
    uint8_t local_71[89];

    sub_144ec8b40();
    v1 = (struct s_142a812b0_0 *)sub_1411407a0();
    v2 = a1->f0x4_32;
    *(ptr_u *)local_90 = (void *)&g_146316e70;
    *(uint32_u *)&local_90[8] = v2;
    local_a4 = 0xde80e4da;
    sub_14583ef00(v1, ((uint64_t)(local_90)), &local_a4);
    a1->f0x4_32 = 0xffffffff;
    *(ptr_u *)local_a0 = (void *)&g_1461cbe20;
    *(uint32_u *)&local_a0[8] = 0xde80e4da;
    sub_142a81be0(((struct s_142a81be0_0 *)(v1)), local_a0);
    *(ptr_u *)&local_71[65] = (void *)sub_1423bf7e0;
    *(ptr_u *)&local_71[73] = (void *)sub_140004380;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_142a812b0(v1, ((struct s_14005bce0_47 *)(local_80)));
    v3 = *(uint64_u *)&local_71[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_71 & 0xfffffffffffffff0);
    }
    return;
}
