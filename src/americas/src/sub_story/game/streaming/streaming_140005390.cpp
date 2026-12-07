#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140005390.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143133bc0.h"

uint64_t class_1463cdb30::vf14(struct s_143133c70_0 *a2)
{
    uint64_t v1;

    v1 = sub_14084abf0(((struct class_1463cda20 *)(((char *)((void *)this)) + 80)));
    if (this->f0x1c0_8 == 1) {
        v1 = sub_143133c70(a2, this);
    }
    this->f0x34_8 = 0;
    return v1;
}
