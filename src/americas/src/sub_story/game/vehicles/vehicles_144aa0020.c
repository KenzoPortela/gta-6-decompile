#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144aa0020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14282f270.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144aa0020(struct s_144aa0020_0 *a1, uint8_t a2, float a3)
{
    uint64_t v1, v2;
    struct s_144aa0020_32 *v3;
    bool v4;
    struct s_144aa0020_33 *v5;
    uint32_t v6;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa0020_32 *)sub_14526e340(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = a2 == 0;
    if (v4) {
        v5 = (struct s_144aa0020_33 *)sub_14520f7a0(v3->f0x9c_32);
    } else {
        v5 = (struct s_144aa0020_33 *)sub_14282f270(v3);
    }
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x10_32;
    if ((uint8_t)((v6 >> 20) & 1) != a2) {
        v5->f0x10_32 = (v6 & 0xffefffff) | ((uint32_t)a2 << 20);
        if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
            ((fn_t)v5->f0x30_64)((void *)v5 + 24, 20);
        }
    }
    if (!v4) {
        v5->f0xcb4_32 = as_u32(a3);
    }
    return;
}
