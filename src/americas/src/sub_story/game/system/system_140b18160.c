#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b18160.h"
#include "americas/src/sub_story/game/system/system_14011f550.h"
#include "americas/src/sub_story/game/system/system_140b18190.h"

int32_t sub_140b18160(struct s_140b18160_0 *a1, uint8_t a2)
{
    uint16_t v1, v2;

    v1 = a1->f0x1c0_16;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = (uint32_t)v1 & 0xff7f;
    } else {
        v2 = (uint32_t)v1 | 0x80;
    }
    a1->f0x1c0_16 = v2;
    return sub_140b18190(a1, a2, -1.0f);
}
