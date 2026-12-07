#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c98b0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"

int8_t sub_1456c98b0(struct s_1456c98b0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;

    v1 = a1->f0x2ba_8 & 0xf8;
    a1->f0x2ba_8 = (a3 << 1) | a2 | (a4 << 2) | v1;
    return v1;
}
