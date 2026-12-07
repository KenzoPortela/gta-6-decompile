#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c5d50.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/network/network_1441c55e0.h"
#include "americas/src/sub_story/game/network/network_1441c5640.h"

void class_1465b47c0::vf5()
{
    struct class_1465b4f90 *v1;

    v1 = (struct class_1465b4f90 *)this->f0x8_64;
    if (*(uint8_t *)((((uint8_t (*)(FD_ANYARGS))v1->vt->vf1)(v1, 0xee13b180)   != 0 ? (uint64_t)v1 : 0) + 16) != 1) {
        return;
    }
    sub_1441c5940(this->f0x4c_32, this->f0x50_64); return;
}
