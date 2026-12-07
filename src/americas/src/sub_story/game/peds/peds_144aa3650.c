#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa3650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144aa3650(struct s_144aa3650_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa3650_32 *v3;
    struct s_144aa3650_33 *v4;
    uint32_t v5, v6, v7;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa3650_32 *)sub_14526e340(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144aa3650_33 *)sub_14520f7a0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (a2 == 0) {
        v5 = v4->f0x14_32;
        if (!((v5 >> 11) & 1)) {
            return;
        }
        v6 = v5 & 0xfffff7ff;
    } else {
        if ((v4->f0x13_8 & 0x40) == 0) {
            return;
        }
        v7 = v4->f0x14_32;
        if ((v7 >> 11) & 1) {
            return;
        }
        v6 = v7 | 0x800;
    }
    v4->f0x14_32 = v6;
    if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
        ((fn_t)v4->f0x30_64)((void *)v4 + 24, 43); return;
    }
    return;
}
