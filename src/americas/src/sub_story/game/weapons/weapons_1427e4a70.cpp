#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1427e4a70.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/audio/audio_140a335f0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/weapons/weapons_1427e4a60.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462ee480__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e4b10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ee480__vf2(uint64_t a1, void *a2)
{
    sub_1427e4b10(a2);
    return a2;
}

void class_1462ee480::vf19()
{
    struct s_142233970_0 *v1;

    if (this->f0x20_32 == 0) {
        return;
    }
    v1 = (struct s_142233970_0 *)sub_140a335f0(1);
    sub_142233970(v1, this->f0x20_32);
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941); return;
}

void sub_1427e4b10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918050;
    return;
}
