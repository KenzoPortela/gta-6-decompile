#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3d370.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

uint64_t sub_145f3d370(uint64_t a1, struct s_145f3d370_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x20_32 & 2;
    if (v1 == 0) {
        v2 = v1;
    } else {
        a2->f0x20_32 = a2->f0x20_32 & 0xfffffffd;
        v2 = std__basic_ios_char_struct_std_char_traits_char__dtor((void *)a2 + 200);
    }
    return v2;
}
