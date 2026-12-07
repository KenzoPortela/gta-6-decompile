#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3c900.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"

uint64_t sub_145f3c900(uint64_t a1, struct s_145f3c900_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x38_32 & 1;
    if (v1 == 0) {
        v2 = v1;
    } else {
        a2->f0x38_32 = a2->f0x38_32 & 0xfffffffe;
        v2 = std__basic_ios_char_struct_std_char_traits_char__dtor(a2->f0x30_64 + 152);
    }
    return v2;
}
