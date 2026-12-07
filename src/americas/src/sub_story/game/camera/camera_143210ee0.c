#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143210ee0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_141d66670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ed6360.h"

struct s_145ed6360_0 *sub_143210ee0(void)
{
    struct s_145ed6360_0 *v1;

    v1 = (struct s_145ed6360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ed6360(v1);
    }
    return v1;
}
