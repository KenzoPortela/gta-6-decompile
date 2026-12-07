#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1452c9000.h"

void sub_140062d40(struct s_140062d40_0 *a1, uint64_t a2, void *a3)
{
    if ((uint64_t)a3 - a1->f0x18_64 < a1->f0x24_32 * a1->f0x20_32) {
        sub_1452c9000(a1, a3, a2); return;
    }
    if (a3 == NULL) {
        return;
    }
    sub_144d9c130(a3); return;
}
