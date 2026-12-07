#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142d37df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_142d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"

struct s_142d37df0_16 *class_146373af0__vf10(uint64_t a1, uint64_t a2, struct s_142d37df0_2 *a3)
{
    struct s_142d37df0_16 *v1;

    v1 = (struct s_142d37df0_16 *)sub_142d35050(a3->f0x0_64, a3->f0x8_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_1433e4c00(*(uint64_u *)&g_14ab5d000, v1->f0x9c_32, 16);
}
