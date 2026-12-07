#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427e0110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_1427d15d0.h"
#include "americas/src/sub_story/game/network/network_1427df440.h"
#include "americas/src/sub_story/game/peds/peds_1427e00b0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"

struct class_146209118 *sub_1427e0110(struct class_146209118 *a1, uint32_t a2)
{
    sub_1427e0200(a1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}

int8_t class_1462efd90::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427e01f0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = ((struct class_1462efbd0 *)((struct class_1462efbd0 *)__noarg))->vf1(&local_20);
    }
    return v3;
}

void *class_1462efd90__vf2(uint64_t a1, void *a2)
{
    sub_1427e01f0(a2);
    return a2;
}

uint64_t class_1462f4e00::vf10()
{
    struct s_1427e01a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1427e01a0_32 *)sub_1402ec830();
    if (v1 == NULL) {
        v2 = 0xebd19c80;
    } else {
        v2 = (uint8_t)sub_144f68b50(v1->f0x9c_32) != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v2)));
}

struct class_14659e650 *class_1462efd90__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146918cf8));
}

void sub_1427e01f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918d08;
    return;
}

void sub_1427e0200(struct class_146209118 *a1)
{
    sub_1427d15d0(a1); return;
}
