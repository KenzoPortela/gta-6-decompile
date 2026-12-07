#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450785a0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"

void sub_1450785a0(struct s_1450785a0_0 *a1, void *a2, struct s_1450785a0_2 *a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v6, v11, v15, v16;
    struct s_1450785a0_32 *v2;
    uint128_t v3;
    void *v7, *v8, *v14, *v17, *v18;
    uint64_t v9, v10, v12, v13;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_60;

    local_80 = 0;
    if (a3->f0x10_32 == 1) {
        sub_144e46d90(a3, a2); return;
    }
    local_60 = 0;
    sub_144e3ba40(a3->f0x0_64, &local_60);
    v1 = a1->f0x240_32;
    v2 = (struct s_1450785a0_32 *)local_60;
    if (v1 != 1) {
        v3 = a1->f0x2c_32;
        if (v1 == 0) {
            if (v2->f0x4_8 == 11) {
                v4 = 0xffffffff;
                goto L_b4;
            }
        }
        sub_145078970(&local_78, v2, 0, 0xffffffff);
        ((void (*)(FD_ANYARGS))sub_1401b8af0)(&local_78, a2, v3, 255);
        return;
    }
    v4 = (uint8_t)(v2->f0x4_8 - 23) < 18 ? a4 : 0xffffffff;
L_b4:
    local_78 = v4;
    v5 = v2->f0x0_32;
    v6 = a1->f0x20c_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x210_64;
        v8 = v7;
        v9 = (uint64_t)v6 << 2;
        do {
            if (*(uint32_u *)v8 != v5) goto continue_145078655;
            v10 = (uint64_t)v8 - (uint64_t)v7;
            v11 = v10 >> 2;
            if ((uint32_t)(v10 >> 2) == -1) break;
            sub_1401b6060((uint64_t)v11 * 80 + a1->f0x70_64, a2);
            return;
        continue_145078655:
            v8 = v8 + 4;
            v9 = v9 - 4;
        } while (v9 != 0);
    }
    v11 = a1->f0x6c_32;
    v12 = sub_1450797d0(v5, a4);
    if (v6 != a1->f0x208_32) {
        v13 = v6;
        v14 = (void *)a1->f0x210_64;
    } else {
        v15 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        if (v15 < 6) {
            v16 = v6;
            v14 = (void *)a1 + 536;
        } else {
            v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
            v16 = a1->f0x20c_32;
        }
        if (v16 != 0) {
            memcpy(v14, a1->f0x210_64, (uint64_t)v16 << 2);
        }
        v17 = (void *)a1->f0x210_64;
        if (((v17 == NULL) | ((uint64_t)a1 + 536 == (uint64_t)v17)) == 0) {
            sub_144d9c130(v17);
        }
        a1->f0x210_64 = (uint64_t)v14;
        a1->f0x208_32 = v15;
        v13 = a1->f0x20c_32;
    }
    v18 = (void *)a1 + 104;
    a1->f0x20c_32 = v13 + 1;
    if (v14 != NULL) {
        *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) = v12;
    }
    sub_1450787d0(v18, v2, &local_80, &local_78);
    sub_1401b6060((uint64_t)v11 * 80 + a1->f0x70_64, a2);
    return;
}
