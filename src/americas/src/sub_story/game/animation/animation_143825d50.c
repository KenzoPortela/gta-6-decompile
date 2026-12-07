#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143825d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145be8870.h"

struct s_145be8870_0 *sub_143825d50(void)
{
    struct s_145be8870_0 *v1;

    v1 = (struct s_145be8870_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145be8870(v1);
    }
    return v1;
}
