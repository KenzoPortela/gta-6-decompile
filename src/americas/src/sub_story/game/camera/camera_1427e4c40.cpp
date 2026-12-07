#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1427e4c40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140008e00.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/audio/audio_140a335f0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/peds/peds_1427cec90.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e4c30.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"

int8_t class_1462ee390__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e4f00)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ee390__vf2(uint64_t a1, void *a2)
{
    sub_1427e4f00(a2);
    return a2;
}

uint64_t class_1462ee390::vf10()
{
    if (this->f0x28_32 != 1) {
        sub_1427e4d00(this);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

uint64_t class_1462ee390::vf19()
{
    if (this->f0x28_32 != 0) {
        sub_1427e4d00(this);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void sub_1427e4d00(struct class_1462ee390 *a1)
{
    struct s_142233910_0 *v1;
    void *v2;
    uint8_t v3, v4, v5, v6, v7, v8;
    uint8_t local_30[4];
    uint8_t local_2c[3];

    if (a1->f0x24_32 == 0) {
        v1 = (struct s_142233910_0 *)sub_144fbd310(1);
    } else {
        v1 = (struct s_142233910_0 *)sub_140a335f0(1);
    }
    sub_140019da0(*(uint32_u *)(a1->f0x10_64 + 4), local_30);
    if (*(uint32_u *)local_30 == 0x2c790e9c && *(uint8_t *)&g_1478ad1c8 == 1) {
        v2 = ((char *)((void *)v1)) + 704;
        sub_140b1b050(((struct class_1465b4a10 *)(v2)), ((struct s_140b1b050_1 *)(local_2c)), 0x6951805b);
        v3 = *(uint8_t *)&local_2c[2];
        *(uint16_u *)local_30 = *(uint16_u *)local_2c;
        *(uint8_t *)&local_30[2] = v3;
        *(uint8_t *)&local_30[3] = 0;
        sub_1441cc940(((struct class_1465b4a10 *)(v2)), ((struct s_140143bb0_42 *)(local_30)));
        sub_140b1b050(((struct class_1465b4a10 *)(v2)), ((struct s_140b1b050_1 *)(local_2c)), 0x6951805b);
        v4 = *(uint8_t *)&local_2c[2];
        *(uint16_u *)local_30 = *(uint16_u *)local_2c;
        *(uint8_t *)&local_30[2] = v4;
        *(uint8_t *)&local_30[3] = 0;
        sub_1441ccae0(((struct class_1465b4a10 *)(v2)), ((struct s_140143bb0_42 *)(local_30)), &g_14a9b3f54, 0);
        sub_140b1b050(((struct class_1465b4a10 *)(v2)), ((struct s_140b1b050_1 *)(local_2c)), 0x907dc75);
        v5 = *(uint8_t *)&local_2c[2];
        *(uint16_u *)local_30 = *(uint16_u *)local_2c;
        *(uint8_t *)&local_30[2] = v5;
        *(uint8_t *)&local_30[3] = 0;
        sub_1441cc940(((struct class_1465b4a10 *)(v2)), ((struct s_140143bb0_42 *)(local_30)));
        sub_140b1b050(((struct class_1465b4a10 *)(v2)), ((struct s_140b1b050_1 *)(local_2c)), 0x907dc75);
        v6 = *(uint8_t *)&local_2c[2];
        *(uint16_u *)local_30 = *(uint16_u *)local_2c;
        *(uint8_t *)&local_30[2] = v6;
        *(uint8_t *)&local_30[3] = 0;
        sub_1441ccae0(((struct class_1465b4a10 *)(v2)), ((struct s_140143bb0_42 *)(local_30)), &g_14a9b3f54, 0);
        sub_140b1b050(((struct class_1465b4a10 *)(v2)), ((struct s_140b1b050_1 *)(local_2c)), 0x80f28e95);
        v7 = *(uint8_t *)&local_2c[2];
        *(uint16_u *)local_30 = *(uint16_u *)local_2c;
        *(uint8_t *)&local_30[2] = v7;
        *(uint8_t *)&local_30[3] = 0;
        sub_1441cc940(((struct class_1465b4a10 *)(v2)), ((struct s_140143bb0_42 *)(local_30)));
        sub_140b1b050(((struct class_1465b4a10 *)(v2)), ((struct s_140b1b050_1 *)(local_2c)), 0x80f28e95);
        v8 = *(uint8_t *)&local_2c[2];
        *(uint16_u *)local_30 = *(uint16_u *)local_2c;
        *(uint8_t *)&local_30[2] = v8;
        *(uint8_t *)&local_30[3] = 0;
        sub_1441ccae0(((struct class_1465b4a10 *)(v2)), ((struct s_140143bb0_42 *)(local_30)), &g_14a9b3f54, 0);
        return;
    }
    if (a1->f0x2c_8 == 1) {
        sub_140008e00(v1);
    }
    sub_142233910(v1, a1->f0x20_32, *(uint32_u *)&g_14a9b3f54); return;
}

void sub_1427e4f00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917fd8;
    return;
}
