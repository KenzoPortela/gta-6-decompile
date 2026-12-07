#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a139c0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_141c195a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a04c10.h"

int8_t sub_143a139c0(void *a1, struct s_143a139c0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_143a05010(a2->f0x60_64, a2->f0x68_64) != 0) {
        v1 = *(ptr_u *)*(uint64_u *)a1;
        local_28 = *(uint128_t *)((void *)a2 + 16);
        v2 = VCALL(v1, 27)(v1, &local_28, &local_58);
        if ((uint8_t)v2 != 0) {
            local_48 = local_58;
            sub_141c195a0(a2, &local_38, &local_48);
            return (v_fcmp_ugt32x4(local_38, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return 0;
}
