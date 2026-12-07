#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f1c770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b938f0.h"

struct s_145b938f0_0 *sub_142f1c770(void)
{
    struct s_145b938f0_0 *v1;

    v1 = (struct s_145b938f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145b938f0(v1);
    }
    return v1;
}
