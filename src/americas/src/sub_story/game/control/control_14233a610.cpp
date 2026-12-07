#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233a610.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_1411cf120.h"
#include "americas/src/sub_story/game/audio/audio_1419a8f30.h"
#include "americas/src/sub_story/game/audio/audio_141b96570.h"
#include "americas/src/sub_story/game/audio/audio_141b96760.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14238f560.h"
#include "americas/src/sub_story/game/frontend/frontend_142a801e0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b7930__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233a7e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b7930__vf4(uint64_t a1, void *a2)
{
    sub_14233a7e0(a2);
    return a2;
}

void class_1461b7930::vf14()
{
    if (this->f0x48_8 == 1) {
        this->f0x50_32 = 0;
        this->f0x44_32 = 0;
    }
    if (this->f0x4a_8 != 1) {
        return;
    }
    sub_14233a700(this, 0xda4d50f6, 0); return;
}

void class_1461b7930::vf16(void *a2)
{
    if (this->f0x48_8 == 1) {
        if ((((uint64_t)this + 68 == (uint64_t)a2) & (this->f0x50_32 == 0)) == 1) {
            if ((uint8_t)sub_140c80c60(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))))) != 0) {
                sub_14233a700(this, 0x984750e7, 0); return;
            }
        }
    }
    return;
}

int32_t sub_14233a700(struct class_1461b7930 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14059a980_0 *v1;
    uint64_t v2;
    struct s_141b96760_0 *v3;
    uint32_t v4, v7;
    void *v5;
    uint128_t v6;
    uint8_t local_68[24];
    uint8_t local_48[24];

    v1 = (struct s_14059a980_0 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v2 = sub_142a801e0(v1);
    if (a3 != 0 && (a2 != 0x984750e7 || (uint32_t)v2 == a1->f0x4c_32)) {
        return v2;
    }
    v3 = ((struct s_141b96760_0 *)(*(ptr_u *)&g_1478aef38));
    if (a1->f0x49_8 != 1) {
        v4 = 0;
    } else {
        v5 = (void *)sub_14059a980(v1, 0, 1);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = (uint32_t)sub_14238f560(v5);
        }
    }
    sub_141b96570(((struct s_141b96570_0 *)(local_48)), a2);
    sub_144035020(((struct s_140001550_33 *)(local_48)), (uint32_t)v2);
    sub_1411cf120(((struct s_140014c20_0 *)(local_48)), a1->f0x44_32);
    sub_144035030(((struct s_140003340_34 *)(local_48)), v4);
    v6 = *(uint128_u *)local_48;
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_48[16];
    *(uint128_t *)local_68 = v6;
    sub_141b96760(v3, a1->f0x40_32, ((uint64_t)(local_68)));
    a1->f0x4c_32 = v2;
    v7 = a1->f0x44_32;
    a1->f0x50_32 = v7;
    return (uint64_t)v7;
}

void sub_14233a7e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866660;
    return;
}
