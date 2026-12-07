#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402fa00.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_14402f950.h"
#include "americas/src/sub_story/game/renderer/renderer_14540ea60.h"

int8_t class_1465985a0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14402fae0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1465985a0__vf2(uint64_t a1, void *a2)
{
    sub_14402fae0(a2);
    return a2;
}

uint64_t class_1465985a0::vf10()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x28_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_14402faa0(((char *)((void *)this)) + 40, ((void *)(this->f0x20_64)));
        v2 = this->f0x28_32;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v2)));
}

struct class_14659e650 *class_1465985a0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c70ff0));
}

void sub_14402faa0(void *a1, void *a2)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14999ab98 != 1) {
        v1 = 0xff420245;
    } else {
        v1 = sub_14540ea60(a2) == 0 ? (uint32_t)0xff420245 : 0xebd19c80;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_14402fae0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71000;
    return;
}
