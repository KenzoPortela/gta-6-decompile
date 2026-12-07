#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143558080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ede8d0.h"

struct s_145ede8d0_0 *sub_143558080(void)
{
    struct s_145ede8d0_0 *v1;

    v1 = (struct s_145ede8d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ede8d0(v1);
    }
    return v1;
}
