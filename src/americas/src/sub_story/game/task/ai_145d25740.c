#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d25740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_141cc8cc0.h"
#include "americas/src/sub_story/game/task/ai_141cc9000.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1a130.h"

void sub_145d25740(void *a1, struct s_141cc8cc0_2 *a2, struct s_141cc8cc0_3 *a3, struct s_141cc8cc0_1 *a4, uint64_t a5)
{
    void *v1;
    uint128_t local_f8;
    uint16_t local_e8;
    uint8_t local_d8[148];

    v1 = (void *)a5;
    local_e8 = 0;
    sub_145071840(local_d8);
    *(uint64_u *)&local_d8[64] = 0;
    *(v256_u *)&local_d8[116] = v256(0x0, 0x3f00000000000000, 0x0, 0x3f00000000000000);
    sub_141cc9000(&local_e8);
    sub_141cc8cc0(&local_e8, a4, a2, a3, 1);
    local_f8 = *(uint128_t *)v1;
    sub_145a1a130(a1, a2, &local_e8, &local_f8);
    return;
}
