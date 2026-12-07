#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e6f1c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c8d0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_1404b91d0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

uint64_t sub_144e6f1c0(struct s_144e6f1c0_0 *a1, uint32_t a2, struct s_14004d030_0 *a3, uint64_t a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v22, v26, v27;
    void *v2, *v7, *v10, *v24, *v25, *v29;
    uint128_t v4, v8;
    struct s_144e6f1c0_33 *v14;
    struct s_144e6f1c0_32 *v16;
    uint64_t v17, v18, v19, v20, v23, v28, v30, v31, v32, v34;
    bool v21;
    struct s_14017c8d0_0 *v33;
    struct s_144e6f1c0_34 *v35;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[17];

    local_58 = a2;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a2) goto continue_144e6f23a;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b7;
                    v14 = ((struct s_144e6f1c0_33 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 16));
                    goto L_b20;
                continue_144e6f23a:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b7:
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v25);
                a4 = (uint32_t)a4;
            }
            ((struct class_1463cb390 *)((struct class_1463cb390 *)v25))->ctor(&local_58, a1, a4);
            local_54 = a2;
            sub_14004e4a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
            v26 = *(uint32_u *)&local_50[12];
            v27 = v26 & 0xf;
            v28 = v26 >> 4;
            if (*(uint8_t *)&local_50[16] == 0) {
                v29 = *(ptr_u *)local_50;
            } else {
                v29 = *(ptr_u *)local_50;
                v30 = (v27 << 4) + (v28 * 272 + (uint64_t)v29);
                *(uint32_u *)(v30 + 16) = a2;
                *(ptr_u *)(v30 + 24) = v25;
            }
            v31 = v27 << 4;
            v32 = v28 * 272 + (uint64_t)v29;
            v33 = (struct s_14017c8d0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
            if (v33 != NULL) {
                v34 = (uint64_t)local_58 | 0x500000000;
                if ((uint8_t)sub_14044d3a0(v33, v34) == 0) {
                    sub_14017c8d0(v33, v34, ((uint64_t)(&g_147f0a3f1)), 0x8000);
                }
            }
            v14 = (struct s_144e6f1c0_33 *)(v31 + v32 + 16);
            goto L_b20;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
L_b20:
    v35 = (struct s_144e6f1c0_34 *)v14->f0x8_64;
    if (v35 != NULL) {
        if (a3 != NULL && v35->f0x1a_8 == 0) {
            sub_14004d070(((struct s_14004d070_0 *)(v35)), a3);
            sub_14004d030(a3, v35);
            v35 = (struct s_144e6f1c0_34 *)v14->f0x8_64;
        }
    }
    return (uint64_t)v35;
}
