#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c0b70.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ccc0.h"

uint64_t class_1463a7c80::vf22()
{
    uint32_t v1;
    uint64_t v2;

    sub_14588ccc0(((struct s_14173cb00_0 *)(((char *)((void *)this)) + 88)));
    v1 = this->f0x34_32;
    if (v1 == 0x9840eeb7) {
        v2 = 0x92b9ae96;
        this->f0x20_32 = v2;
    } else if (v1 == 0x33104e7c) {
        v2 = 0xffb316d7;
        this->f0x20_32 = v2;
    } else if (v1 != 0xfdeccf42) {
        v2 = v1;
    } else {
        v2 = 0xef38ed09;
        this->f0x20_32 = v2;
    }
    if (this->f0x3c_32 == 0 && this->f0x40_32 == 0) {
        this->f0x3c_64 = 0xc4a4e439d8638663;
        v2 = 0xc4a4e439d8638663;
    }
    return v2;
}
