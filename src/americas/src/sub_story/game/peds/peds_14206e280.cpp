#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206e280.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/peds/peds_1417b7e70.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

int8_t class_146522ee0::vf32(uint32_t a2, void *a3)
{
    uint64_t rax;
    int32_t v1;
    uint32_t v2, v4;
    struct s_14206e280_32 *v3;
    uint64_t v5, v6;
    bool v7;
    uint8_t v8;

    if (a3 == NULL) {
        v1 = 0xffffffff;
    } else {
        rax = VCALL(a3, 3)(a3);
        v1 = rax;
    }
    if (a2 == 1) {
        return 1;
    }
    v2 = this->f0xd0_32 & 0x1fc0000;
    if (v2 != 0x40000) {
        rax = v2;
        return 1;
    }
    v3 = (struct s_14206e280_32 *)this->f0x10_64;
    v4 = v3->f0x9c_32;
    if (sub_144db7b80(v4) != 0) {
        v5 = sub_144db7b40(v4);
        if ((uint8_t)v5 != 0) {
            v6 = (v5 & 0xffffffffffffff00) | 1;
        } else {
            v6 = sub_141365d70(v3);
        }
    } else {
        v6 = 0;
    }
    v7 = v1 == 426;
    if (v1 > 425) {
        v8 = (uint8_t)v6 ^ 1;
        if ((v7 & v8) == 0) {
            rax = (v6 & 0xffffffffffffff00) | v8;
            return 1;
        }
    }
    return 0;
}
