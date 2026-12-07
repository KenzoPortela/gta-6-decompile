#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142213a50.h"
#include "americas/src/sub_story/game/system/system_142213a00.h"
#include "americas/src/sub_story/game/system/system_142213ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1459257e0.h"

int8_t sub_142213a50(struct s_142213a50_0 *a1, void *a2, uint64_t a3)
{
    struct s_142213a50_32 *v1;
    uint8_t v2;

    if (a1->f0x8_8 == 0) {
        v1 = (struct s_142213a50_32 *)sub_144f97130(56);
        a1->f0x10_64 = (uint64_t)v1;
        if (v1 != NULL) {
            *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            v1->f0x0_64 = sub_145925880();
            v1->f0x8_64 = (uint64_t)a1;
            v1->f0x10_64 = (uint64_t)sub_142213ae0;
            a1->f0x18_64 = (uint64_t)a2;
            a1->f0x20_64 = a3;
            a1->f0x28_64 = 0;
            a1->f0x8_8 = 1;
            v2 = 1;
        } else {
            sub_142213a00(a1);
            v2 = a1->f0x8_8;
        }
    } else {
        v2 = 0;
    }
    return v2 & 1;
}
