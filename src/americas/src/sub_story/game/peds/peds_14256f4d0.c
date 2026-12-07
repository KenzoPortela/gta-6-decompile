#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14256f4d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145a76ba0.h"
#include "americas/src/sub_story/game/peds/peds_145a76bc0.h"

struct s_14256f4d0_16 *sub_14256f4d0(void)
{
    struct s_14256f4d0_16 *v1;

    v1 = (struct s_14256f4d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a76bc0(v1);
        sub_145a76ba0((void *)v1 + 88);
        v1->f0x70_64 = 0;
        v1->f0x78_32 = 0;
    }
    return v1;
}
