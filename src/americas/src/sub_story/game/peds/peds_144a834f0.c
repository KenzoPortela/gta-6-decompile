#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a834f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_144ab2190.h"

int32_t sub_144a834f0(struct s_144a834f0_0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd5eb6b16e95e5493;
    }
    sub_144ab2190(&local_14, *(uint32_u *)a1->f0x0_64);
    v1 = local_14;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return v1;
}
