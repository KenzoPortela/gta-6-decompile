#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea9a0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_141494f60.h"

int8_t sub_143cea9a0(uint32_t a1)
{
    struct s_143cea9a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_143cea9a0_32 *)sub_141494f60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x10_8 & 0x20) >> 5;
    }
    return v2;
}
