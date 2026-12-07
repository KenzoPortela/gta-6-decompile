#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a84a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_144aaedb0.h"

int32_t sub_144a84a50(struct s_144a84a50_0 *a1)
{
    uint32_t v1;
    uint32_t local_2c;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfde509dae3d96c66;
    }
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_144aaedb0(&local_2c, &local_28);
    v1 = local_2c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return v1;
}
