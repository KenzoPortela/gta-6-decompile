#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141072710.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

int8_t sub_141072710(struct s_141072710_0 *a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1->f0x0_32 - 1 < a3), 0)) {
        return 0;
    }
    return a1->f0x4_32 - 1 >= a2;
}
