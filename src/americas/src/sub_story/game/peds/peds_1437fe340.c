#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437fe340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1437fe340(struct s_1437fe340_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1->f0x52c_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    a1->f0x52c_8 = v2 + 1;
    if (v1 == 0) {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x530_32 = v3;
        return v3;
    }
    return v2;
}
