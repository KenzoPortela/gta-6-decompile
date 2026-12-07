#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14068ac20.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/task/ai_14068ac60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14068ac20(struct s_14068ac20_0 *a1)
{
    struct s_14068ac60_0 *v1;

    v1 = (struct s_14068ac60_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_14068ac60(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
        a1->f0x8_64 = 0;
    }
    a1->f0x105_8 = a1->f0x105_8 & 0xfe;
    return;
}
