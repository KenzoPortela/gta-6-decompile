#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587d870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_14587d870(struct s_14587d870_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 24);
    }
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
