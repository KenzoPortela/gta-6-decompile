#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fee9b0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int32_t sub_141fee9b0(uint32_t a1)
{
    struct s_141fee9b0_32 *v1;

    v1 = (struct s_141fee9b0_32 *)sub_144f68b80(a1);
    if (v1 == NULL || (v1->f0x10_8 & 0x20) != 0) {
        return 0;
    }
    return sub_141097450(v1->f0xcc84_32, 0);
}
