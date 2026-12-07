#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142346d10.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/frontend/frontend_141b234a0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_142328d40.h"
#include "americas/src/sub_story/game/network/network_142a2c1c0.h"
#include "americas/src/sub_story/game/audio/audio_142a80480.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461bd660__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142346f30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3((struct class_1461a9ca0 *)__noarg, &local_18);
    }
    return v3;
}

void *class_1461bd660__vf4(uint64_t a1, void *a2)
{
    sub_142346f30(a2);
    return a2;
}

void sub_142346d70(struct class_1461bd660 *a1)
{
    struct s_1411cf320_0 *v1;
    struct s_14066a890_0 *v2;
    void *v3;
    uint64_t v4, v5, v6, v8;
    uint16_t v7;
    uint8_t local_58[6];
    uint8_t local_50[24];

    v1 = (struct s_1411cf320_0 *)sub_14530dc70(a1->f0x30_64);
    *(uint32_u *)&local_50[8] = a1->f0x48_32;
    *(uint64_u *)&local_50[16] = sub_144fb5bf0(a1->f0x50_64, 0xffffffff);
    *(ptr_u *)local_50 = (void *)&g_146317120;
    v2 = (struct s_14066a890_0 *)sub_1411cf280(v1, local_50);
    *(ptr_u *)local_50 = (void *)&g_146317150;
    sub_144fb0750(*(uint64_u *)&local_50[16]);
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x78_32 == 0) {
        return;
    }
    v3 = (void *)sub_142346e80(a1);
    if (v3 == NULL) {
        v3 = (void *)a1->f0x68_64;
    }
    if (v3 != NULL) {
        v4 = VCALL(v3, 1)(v3);
        v5 = VCALL(v3, 2)(v3);
        v6 = VCALL(v3, 3)(v3);
        VCALL(v3, 4)(v3, local_50);
        v7 = *(uint16_u *)&local_50[4];
        v8 = a1->f0x70_64;
        *(uint32_u *)local_58 = *(uint32_u *)local_50;
        *(uint16_u *)&local_58[4] = v7;
        sub_142a80480(v2, a1->f0x78_32, v4, v5, (uint8_t)v6, local_58, v8);
    }
    return;
}

void *sub_142346e80(struct class_1461bd660 *a1)
{
    struct s_142346e80_32 *v1, *v2;
    struct s_142346e80_33 *v3;
    uint32_t v4;
    uint64_t v5;
    void *v6;
    uint8_t local_1c[4];

    v1 = (struct s_142346e80_32 *)sub_14080b2c0(a1->f0x30_64);
    sub_142a2c1c0(local_1c);
    v2 = (struct s_142346e80_32 *)sub_140593f40(v1, local_1c);
    if (v2 == NULL) {
        v3 = (struct s_142346e80_33 *)sub_142328ed0(v1->f0x70_64);
        if (v3 == NULL) {
            return NULL;
        }
        v2 = v1;
    } else {
        v3 = (struct s_142346e80_33 *)sub_142328ed0(v2->f0x70_64);
        if (v3 == NULL) {
            return NULL;
        }
    }
    v4 = v3->f0x16c_32;
    v5 = sub_1405918f0(v4, v3->f0x170_64, v2);
    if (v4 == 0) {
        return NULL;
    }
    if ((uint32_t)v5 == -1) {
        return NULL;
    }
    v6 = (void *)a1->f0x58_64;
    if (((v6 == NULL) | ((uint32_t)v5 != 0)) != 1) {
        return v6;
    }
    if ((uint64_t)v4 - 1 != (uint64_t)(int32_t)v5) {
        return NULL;
    }
    return (void *)a1->f0x60_64;
}

void sub_142346f30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863e78;
    return;
}
