#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa8c00.h"
#include "americas/src/sub_story/game/system/system_141c7ec80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143aa5b00.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1456df530.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_143aa8c00(struct s_143aa8c00_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v4, v5, v8, v9, v13;
    uint32_t v3;
    uint16_t v6, v12;
    void *v7, *v10, *v14;
    struct s_143aa8c00_32 *v11;

    v1 = a9;
    v2 = a8;
    v3 = a5;
    v4 = a6;
    v5 = a7;
    v6 = a1->f0x15320_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x15318_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7 + v9);
            if (v10 != NULL && *(uint32_u *)v10 == a3) {
                return;
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    v11 = (struct s_143aa8c00_32 *)sub_144f97130(816);
    sub_143aca040(v11, a3, a4);
    v11->f0x30_64 = v4;
    v11->f0x38_64 = v5;
    v11->f0x40_64 = v2;
    sub_1456df530(v11, v3);
    if (v1 != 0) {
        ((fn_t)v1)(v11, a2);
    }
    v12 = a1->f0x15320_16;
    if (v12 == a1->f0x15322_16) {
        sub_14582c260((void *)a1 + 0x15318, (uint64_t)v12 + 16, v12);
        v13 = a1->f0x15320_16;
    } else {
        v13 = v12;
    }
    v14 = (void *)a1->f0x15318_64;
    a1->f0x15320_16 = v13 + 1;
    *(ptr_u *)(v14 + ((uint64_t)(uint16_t)v13 << 3)) = v11;
    return;
}
