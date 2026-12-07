#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439849d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ef50e0.h"

struct s_145ef50e0_0 *sub_1439849d0(void)
{
    struct s_145ef50e0_0 *v1;

    v1 = (struct s_145ef50e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ef50e0(v1);
    }
    return v1;
}
