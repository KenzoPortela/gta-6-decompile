#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf2ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/network/network_141def680.h"

int32_t class_1466605f0::vf32(uint32_t a2, struct s_141def680_3 *a3, uint64_t a4)
{
    uint64_t v1, v3;
    struct s_1406d3c30_1 *v2;

    v1 = this->f0x5f0_64;
    v2 = (struct s_1406d3c30_1 *)this->f0x10_64;
    v3 = this->f0x128_64;
    return sub_141def680(v2, ((struct s_1400016d0_33 *)(sub_1413a8340(this->f0x220_32, this->f0x270_8))), a2, a3, a4, v3, v1);
}
