#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ceb200.h"
#include "americas/src/sub_story/game/peds/peds_14170d0e0.h"
#include "americas/src/sub_story/game/peds/peds_142ac5dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145ceb200_16 *sub_145ceb200(void)
{
    struct s_145ceb200_16 *v1;

    v1 = (struct s_145ceb200_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1776, 16);
    if (v1 != NULL) {
        sub_14170d0e0(v1);
        v1->f0x6e0_64 = 0;
    }
    return v1;
}
