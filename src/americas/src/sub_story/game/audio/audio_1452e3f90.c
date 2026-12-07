#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452e3f90.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5500.h"
#include "americas/src/sub_story/game/audio/audio_144ea55d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1452e3f90(struct s_1452e3f90_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5;
    void *v4, *v6, *v8, *v9, *v11;
    uint64_t v7, v10, v12;
    uint32_t local_4c;
    uint64_t local_48;

    if (*(uint16_u *)a2 > 0xfffd) {
        return;
    }
    sub_144fd9dd0(&local_48, sub_14023cb90());
    v1 = a1->f0xc_32;
    if (v1 == a1->f0x8_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 17) {
            v3 = v1;
            v4 = (void *)a1 + 24;
        } else {
            v4 = (void *)sub_144d9c140(2, (uint64_t)v2 << 1);
            v3 = a1->f0xc_32;
        }
        if (v3 == 0) {
            v5 = v2;
        } else {
            v6 = (void *)a1->f0x10_64;
            local_4c = v2;
            v7 = (uint64_t)v3 << 1;
            v8 = v4;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    sub_144ea55d0(v8, v9);
                }
                v8 = v8 + 2;
                v9 = v9 + 2;
                v10 = v10 - 2;
            } while (v10 != 0);
            v5 = local_4c;
            do {
                sub_144ea5500(v6);
                v6 = v6 + 2;
                v7 = v7 - 2;
            } while (v7 != 0);
        }
        v11 = (void *)a1->f0x10_64;
        if (((v11 == NULL) | ((uint64_t)a1 + 24 == (uint64_t)v11)) == 0) {
            sub_144d9c130(v11);
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x8_32 = v5;
        v12 = a1->f0xc_32;
    } else {
        v12 = v1;
        v4 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = v12 + 1;
    if (v4 != NULL) {
        sub_144ea55d0(v4 + ((uint64_t)(uint32_t)v12 << 1), a2);
    }
    sub_144fd9d80(local_48);
    return;
}
