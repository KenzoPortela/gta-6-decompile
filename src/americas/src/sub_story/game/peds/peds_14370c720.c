#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14370c720.h"
#include "americas/src/sub_story/game/peds/peds_14370c100.h"

int8_t class_1464fe990__vf11(uint64_t a1, uint64_t a2, struct s_14370c720_2 *a3)
{
    if (a3->f0x2b58_32 != 1) {
        return 0;
    }
    return (a3->f0xb26f_8 & 0x40) >> 6;
}
