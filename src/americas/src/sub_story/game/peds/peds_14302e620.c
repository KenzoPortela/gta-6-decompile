#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302e620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145b07720.h"

struct s_145b07720_0 *sub_14302e620(void)
{
    struct s_145b07720_0 *v1;

    v1 = (struct s_145b07720_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(156, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145b07720(v1);
    }
    return v1;
}
