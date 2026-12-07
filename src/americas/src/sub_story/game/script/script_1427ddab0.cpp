#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427ddab0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_1427dda40.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462f0c10__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427ddb80)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f0c10__vf2(uint64_t a1, void *a2)
{
    sub_1427ddb80(a2);
    return a2;
}

int8_t class_1462f0c10::vf9()
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x20_32;
    v2 = sub_1428bc3b0(v1);
    if ((uint8_t)v2 != 0) {
        v3 = 0xc559fa45;
        sub_140864100(((struct class_1462f1ef0 *)(this)), v3);
        return 1;
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_1428bc150)(v1, 69);
    if ((uint8_t)v2 == 0) {
        v3 = 0x728e4b44;
        sub_140864100(((struct class_1462f1ef0 *)(this)), v3);
        return 1;
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_1428bc1f0)(this->f0x20_32, 68);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    if (this->f0x24_8 != 1) {
        v3 = 0x1228868f;
    } else {
        this->f0x24_8 = 0;
        v3 = 0x8829de5d;
    }
    sub_140864100(((struct class_1462f1ef0 *)(this)), v3);
    return 1;
}

void sub_1427ddb80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469193c0;
    return;
}
