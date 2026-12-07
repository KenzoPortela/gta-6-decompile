#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4da20.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145a4da50_0 *sub_145a4da20(void)
{
    struct s_145a4da50_0 *v1;

    v1 = (struct s_145a4da50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_145a4da50(v1);
    }
    return v1;
}

struct s_145a4da50_0 *sub_145a4da50(struct s_145a4da50_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0;
    return a1;
}
