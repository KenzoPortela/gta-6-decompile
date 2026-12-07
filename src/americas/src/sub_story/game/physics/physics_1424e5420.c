#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e5420.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_1438193e0.h"

int32_t sub_1424e5420(struct s_1424e5420_0 *a1)
{
    struct s_1424e5420_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1424e5420_32 *)a1->f0x0_64;
    v2 = sub_1438193e0(a1->f0x10_64 + 1288, a1->f0x8_16, a1->f0xc_32);
    if ((uint8_t)v2 != 0) {
        v3 = atomic_add8((uint64_t)&v1->f0xa8_8, 255);
        return v2;
    }
    __trap("bp");
}
