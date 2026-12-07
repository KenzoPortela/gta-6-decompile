#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_14594d020.h"

struct s_14594d020_0 *sub_1446042c0(void)
{
    struct s_14594d020_0 *v1;

    v1 = (struct s_14594d020_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_14594d020(v1);
        sub_14594d020((void *)v1 + 48);
    }
    return v1;
}
