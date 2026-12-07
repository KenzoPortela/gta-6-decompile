#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427ddf40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/control/control_14224cc60.h"
#include "americas/src/sub_story/game/control/control_1423c2390.h"
#include "americas/src/sub_story/game/control/control_1423c24b0.h"
#include "americas/src/sub_story/game/control/control_1423c2540.h"
#include "americas/src/sub_story/game/script/script_1427dded0.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462f0a30__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427de0f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f0a30__vf2(uint64_t a1, void *a2)
{
    sub_1427de0f0(a2);
    return a2;
}

void class_1462f0a30::vf8()
{
    if ((uint8_t)sub_1428bc150(this->f0x20_32) == 0) {
        return;
    }
    sub_1428bc250(this->f0x20_32); return;
}

int8_t class_1462f0a30::vf9()
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_1428bc150(this->f0x20_32);
    if ((uint8_t)v1 == 0) {
        v2 = 0x728e4b44;
    } else {
        v3 = this->f0x20_32;
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1428bc2f0)(v3, 68)   == 0) {
            return 0;
        }
        v1 = ((int32_t (*)(FD_ANYARGS))sub_1428bc3d0)(v3, 68);
        v2 = ((v3 ^ 1) | (uint32_t)v1) == 0 ? (uint32_t)0x37418674 : 0x4bcd2941;
    }
    sub_140864100(((struct class_1462f1ef0 *)(this)), v2);
    return 1;
}

uint64_t class_1462f0a30::vf19()
{
    uint32_t v1, v5, v6;
    uint64_t v2, v4;
    struct s_14224cd60_0 *v3;
    uint32_t local_64;
    uint8_t local_60[24];
    uint8_t local_48[24];

    v1 = this->f0x20_32;
    v2 = sub_1428bc2f0(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = ((struct s_14224cd60_0 *)(*(ptr_u *)&g_147f00518));
    ((struct class_1461ca720 *)((struct class_1461ca720 *)local_48))->ctor(v1);
    sub_14224cd60(v3, ((struct s_140004ce0_1 *)(local_48)));
    v4 = sub_1428bc3d0(this->f0x20_32);
    local_64 = 0xffffffff;
    v5 = 0;
    while ((uint32_t)v4 != v5) {
        sub_1428bc3f0(this->f0x20_32, v5, &local_64);
        ((struct class_1461ca6a0 *)((struct class_1461ca6a0 *)local_60))->ctor(local_64);
        sub_14224cd60(v3, ((struct s_140004ce0_1 *)(local_60)));
        v6 = v5 + 1;
        v5 = v6;
    }
    ((struct class_1461ca760 *)((struct class_1461ca760 *)local_60))->ctor();
    v2 = sub_14224cd60(v3, ((struct s_140004ce0_1 *)(local_60)));
    return v2;
}

void sub_1427de0f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919318;
    return;
}
