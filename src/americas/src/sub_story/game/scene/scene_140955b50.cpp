#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140955b50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"

int32_t class_146514960::vf8(struct s_140007b80_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_10[14];

    v1 = this->f0x58_32;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)&local_10[8] = v1;
        *(uint64_u *)local_10 = 2;
        *(uint16_u *)&local_10[12] = 0xffff;
        v4 = ((fn_t)v3)(local_10, a2, v1);
    } else {
        *(uint64_u *)local_10 = 2;
        *(uint32_u *)&local_10[8] = v1;
        *(uint16_u *)&local_10[12] = 0xffff;
        v4 = ((fn_t)v3)(v2, local_10, v1);
    }
    return (uint32_t)(uint8_t)v4 - 1;
}
