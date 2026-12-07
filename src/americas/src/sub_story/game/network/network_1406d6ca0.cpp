#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d6ca0.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"
#include "americas/src/sub_story/game/scene/scene_14537e550.h"
#include "americas/src/sub_story/game/scene/scene_14537e620.h"
#include "americas/src/sub_story/game/scene/scene_14537e630.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"

void class_14632da50::vf1()
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            sub_1406d6d00(*(uint32_u *)(((char *)(v2)) + v4));
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v5 = this->f0x1c_32;
    if (v5 != 0) {
        v6 = (void *)this->f0x20_64;
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        do {
            sub_1406d6d60(*(uint32_u *)(((char *)(v6)) + v8));
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    return;
}

int8_t sub_1406d6d00(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_14537e550(a1, 0);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = sub_14537e630(*(uint32_u *)&g_14751aa70, ((void *)(*(uint64_u *)&g_14751aa78)), a1);
    if ((uint32_t)v2 != -1) {
        sub_14152d220(((struct s_14016dd30_0 *)(&g_14751aa70)), (uint32_t)v2);
    }
    v1 = sub_14537e620();
    if ((uint8_t)v1 == 0) {
        *(uint8_t *)&g_14ab76d38 = 1;
        *(uint32_u *)&g_14ab76bb8 = 0;
    }
    return v1;
}

int8_t sub_1406d6d60(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_2c;
    uint8_t local_28[17];

    v1 = sub_14537e550(a1, 0);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    local_2c = a1;
    sub_1454e3820(((struct s_14016dd30_0 *)(&g_14751aa70)), ((struct s_1400155c0_1 *)(local_28)), &local_2c);
    if (*(uint8_t *)&local_28[16] == 1) {
        v2 = *(uint32_u *)&local_28[12];
        *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_28 + ((uint64_t)(v2 & 0xf) << 2) + 16) = a1;
    }
    v1 = sub_14537e620();
    if ((uint8_t)v1 == 0) {
        *(uint8_t *)&g_14ab76d38 = 1;
        *(uint32_u *)&g_14ab76bb8 = 0;
    }
    return v1;
}
