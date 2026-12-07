#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142500120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_1438fdea0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_142500120(struct s_142500120_0 *a1, uint128_t a2)
{
    struct s_142500120_32 *v1;
    struct s_142500120_33 *v2;
    struct s_142500120_34 *v3;
    uint32_t v4, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21, v25;
    struct s_142500120_36 *v5;
    void *v11, *v15, *v23;
    uint128_t v12, v16;
    uint16_t v22;
    uint64_t v24;

    v1 = (struct s_142500120_32 *)a1->f0x10_64;
    v2 = (struct s_142500120_33 *)sub_144e258f0(v1);
    if (v2 != NULL && v2->f0x156_8 == 1) {
        return;
    }
    v3 = (struct s_142500120_34 *)sub_144fe37f0(v1->f0x9c_32);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = v4 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v3->f0x38_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v6;
            v15 = v11 + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_1425001e9;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v5 = NULL;
                        goto break_b13;
                    }
                    v5 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                    goto break_b13;
                continue_1425001e9:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b13:
    if (VCALL(v1, 21)(v1)   == 0) {
        return;
    }
    v22 = v5->f0x10_16;
    if (v22 == 0) {
        return;
    }
    v23 = (void *)v5->f0x8_64;
    v24 = v22;
    while (*(uint32_u *)v23 != 2) {
        if (v24 == 1) {
            return;
        }
        v23 = v23 + 56;
        v24 = v24 - 1;
    }
    v25 = *(uint32_u *)(v23 + 4);
    if (v25 != 0) {
        sub_1438fdf30(a1->f0x10_64, v25, a2, 0); return;
    }
    return;
}
