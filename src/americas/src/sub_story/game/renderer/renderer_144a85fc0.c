#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a85fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_14213c6a0.h"

void *sub_144a85fc0(struct s_144a85fc0_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x80fefc7717285e68;
    }
    local_38 = *(uint128_u *)a1->f0x0_64;
    sub_14213c6a0(&local_28, &local_38);
    v1 = (void *)a1->f0x8_64;
    *(uint128_u *)v1 = local_28;
    return v1;
}
