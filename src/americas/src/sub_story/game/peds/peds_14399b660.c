#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399b660.h"
#include "americas/src/sub_story/game/peds/peds_1407f32f0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"

struct s_14399b660_16 *sub_14399b660(void *a1)
{
    struct s_14399b660_16 *v1;

    v1 = (struct s_14399b660_16 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0xccc8_8 = v1->f0xccc8_8 - 1;
    }
    return v1;
}
