#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ae1700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145800f60.h"

struct s_145800f70_0 *sub_143ae1700(void)
{
    struct s_145800f70_0 *v1;

    v1 = (struct s_145800f70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_145800f70(v1);
    }
    return v1;
}
