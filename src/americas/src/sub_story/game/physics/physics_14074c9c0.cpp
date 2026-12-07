#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14074c9c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1403412a0.h"
#include "americas/src/sub_story/game/physics/physics_140bf6040.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/system/system_144da9e60.h"
#include "americas/src/sub_story/game/system/system_144e3f110.h"
#include "americas/src/sub_story/game/audio/audio_145493220.h"

uint64_t class_14659e8d0::vf3(struct s_14405edf0_32 *a2)
{
    uint64_t v1;

    v1 = sub_14074c9e0(((struct s_14074c9e0_0 *)(((char *)((void *)this)) + 40)), a2);
    return v1 + this->f0x20_64;
}

uint64_t sub_14074c9e0(struct s_14074c9e0_0 *a1, struct s_145493240_0 *a2)
{
    struct s_14074c9e0_32 *v1, *v23;
    uint32_t v2, v3, v8, v12, v13, v21, v22, v24, v25;
    void *v4, *v10, *v17;
    uint64_t v5, v7, v9, v20, v28;
    uint8_t v6, v18, v19;
    uint128_t v11;
    struct s_14074c9e0_33 *v14, *v26;
    struct s_145493240_0 *v15;
    struct s_14074c9e0_34 *v16, *v27;
    int32_t v29;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;

    for (;;) {
        v1 = (struct s_14074c9e0_32 *)a1->f0x0_64;
        v2 = v1->f0x0_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)(*(uint64_u *)a1->f0x10_64 + 8);
            v5 = sub_145493220(*(uint8_t *)(((char *)(v4)) + 28), *(uint8_t *)(((char *)(v4)) + 29), a2);
            v6 = (uint8_t)v5 & 0x7f;
            local_64 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | v6;
            v7 = (uint32_t)(v5 >> 7) & (v2 - 1);
            for (;;) {
                v8 = a1->f0x8_32;
                v9 = v1->f0x8_64;
                local_60 = v7;
                v10 = (void *)sub_144da9e60(((void *)(v9)), v8, v7);
                v11 = *(uint128_t *)v10;
                local_70 = (uint64_t)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = (struct s_14074c9e0_33 *)a1->f0x10_64;
                        v15 = (struct s_145493240_0 *)sub_144e3f110(v14->f0x8_64, v10, ctz32(v13));
                        v16 = (struct s_14074c9e0_34 *)v14->f0x0_64;
                        v17 = (void *)v16->f0x8_64;
                        v18 = *(uint8_t *)(((char *)(v17)) + 28);
                        v19 = *(uint8_t *)(((char *)(v17)) + 29);
                        v20 = sub_145493220(v18, v19, v15);
                        if (v20 == sub_145493220(v18, v19, a2)) {
                            if ((uint8_t)sub_140bf6040(v16, a2, v15) != 0) {
                                return (uint64_t)v15;
                            }
                        }
                        v21 = (v13 - 1) & v13;
                        v13 = v21;
                    } while (v13 != 0);
                    v11 = *(uint128_t *)v10;
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v1 = (struct s_14074c9e0_32 *)a1->f0x0_64;
                v7 = ((uint32_t)v7 + 1) & (v1->f0x0_32 - 1);
            }
            v23 = (struct s_14074c9e0_32 *)a1->f0x0_64;
            v24 = v23->f0x0_32;
            if ((int32_t)v23->f0x4_32 < (int32_t)(v24 * 1392 / 100)) {
                v25 = ctz32(v22);
                *(uint8_t *)(((char *)(v10)) + v25) = v6;
                v26 = (struct s_14074c9e0_33 *)a1->f0x10_64;
                v15 = (struct s_145493240_0 *)sub_144e3f110(v26->f0x8_64, v10, v25);
                sub_14405ed00(v26, v15);
                v27 = ((struct class_14659e760 *)(*(ptr_u *)a1->f0x10_64));
                memcpy(v15, a2, VCALL(v27, 4)(v27));
                v28 = a1->f0x0_64 + 4;
                *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
                break;
            }
            v3 = v24;
        }
        v29 = v3 << 5;
        sub_1403412b0(a1, (uint32_t)(v29 < 2 ? 1 : v29));
    }
    return (uint64_t)v15;
}
