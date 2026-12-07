#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145775570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"

void sub_145775570(struct s_140d61400_0 *a1, void *a2, void *a3)
{
    struct s_145775570_32 *v1;
    float v2;

    v1 = (struct s_145775570_32 *)sub_140d61400(a1);
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x70_32;
        v2 = v1->f0x28_f32;
        *(float_u *)a3 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) + v1->f0xb0_f32;
    }
    return;
}
