#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb2730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_142471420.h"

uint64_t sub_145eb2730(uint64_t a1, uint64_t a2, struct s_145eb2730_2 *a3, struct s_145eb2730_3 *a4)
{
    if (((uint32_t)a2 & 0x3fff) != 4 || a3->f0x8_64 != a1) {
        return ((fn_t)a4->f0x0_64)(a1, a2, a4->f0x8_64, a4->f0x18_64);
    }
    return a3->f0x0_64;
}
