#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455645b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/script/script_140c995b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1455645b0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v14, v18, v26;
    uint64_t v2, v9, v12, v16, v21, v22, v27, v29;
    void *v3, *v7, *v19, *v25, *v28;
    struct s_1455645b0_35 *v4, *v5;
    int32_t v6, v20;
    v256_t v8, v10, v11, v13;
    uint8_t v15;
    struct s_1455645b0_32 *v17;
    struct s_1455645b0_33 *v23, *v24;
    struct s_1455645b0_34 *v30;
    uint64_t local_38;

    sub_140c995b0(&local_38, a1);
    v1 = *(uint32_u *)&g_147676868;
    if (a2 == 3) {
        if (v1 == 0) {
            return;
        }
        v2 = local_38;
        v3 = (void *)(*(uint64_u *)&g_147676860 + ((v2 % v1) << 3));
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            return;
        }
        if (v2 != v4->f0x0_64) {
            for (;;) {
                v5 = (struct s_1455645b0_35 *)v4->f0x10_64;
                if (v5 == NULL) {
                    return;
                }
                if (v2 != v5->f0x0_64) {
                    v4 = v5;
                } else {
                    break;
                }
            }
            v3 = (void *)v4 + 16;
            v4 = v5;
        }
        *(uint64_u *)v3 = v4->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
        *(uint32_u *)&g_147676870 = *(uint32_u *)&g_147676870 - 1;
    } else {
        if (v1 == 0) {
            v6 = (uint32_t)sub_1400f6200(10);
            *(uint32_u *)&g_147676868 = v6;
            v7 = (void *)sub_144f97130(v6 > -1 ? (uint64_t)(uint32_t)v6 << 3 : 0xffffffffffffffff);
            *(ptr_u *)&g_147676860 = v7;
            if (v6 != 0) {
                v8 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v9 = ((uint64_t)(uint32_t)v6 + 3) & 0xfffffffffffffffc;
                v10 = zext256_64((uint64_t)(uint32_t)v6 - 1);
                v11 = xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v12 = 0;
                do {
                    v13 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11), v_eq32x8(v8, v8));
                    __unknown("unlifted vpmaskmovq mem=rw",   v12,   v7,   0,   trunc128_256(v13),   0,   extract128_256(v13, 128));
                    v12 = v12 + 4;
                } while (v9 != v12);
            }
            *(uint8_t *)&g_147676877 = 1;
            v14 = v6;
            v15 = 0;
        } else {
            v16 = local_38;
            v7 = *(ptr_u *)&g_147676860;
            v17 = *(ptr_u *)(v7 + ((v16 % v1) << 3));
            for (; v17 != NULL; v17 = v17->f0x10_64) {
                if (v16 == v17->f0x0_64) {
                    return;
                }
            }
            v14 = v1;
            v15 = *(uint8_t *)&g_147676877 == 0;
        }
        v18 = *(uint32_u *)&g_147676870 + 1;
        *(uint32_u *)&g_147676870 = v18;
        if (v18 != v14 || v15 != 0) {
            v19 = v7;
        } else {
            v20 = (uint32_t)sub_1400f6200(v14);
            v21 = (uint64_t)(uint32_t)v20 << 3;
            v19 = (void *)sub_144f97130(v20 > -1 ? v21 : 0xffffffffffffffff);
            memset(v19, 0, v21);
            if (v14 != 0) {
                v22 = 0;
                do {
                    v23 = *(ptr_u *)(v7 + (v22 << 3));
                    while (v23 != NULL) {
                        v24 = (struct s_1455645b0_33 *)v23->f0x10_64;
                        v25 = v19 + ((v23->f0x0_64 % (uint32_t)v20) << 3);
                        v23->f0x10_64 = *(uint64_u *)v25;
                        *(ptr_u *)v25 = v23;
                        v23 = v24;
                    }
                    v22 = v22 + 1;
                } while (v22 != v14);
            }
            *(uint32_u *)&g_147676868 = v20;
            if (v7 == NULL) {
                v26 = v20;
            } else {
                sub_144d9c130(v7);
                v26 = *(uint32_u *)&g_147676868;
            }
            *(ptr_u *)&g_147676860 = v19;
            v14 = v26;
        }
        v27 = local_38;
        v28 = v19 + ((v27 % v14) << 3);
        v29 = *(uint64_u *)v28;
        v30 = (struct s_1455645b0_34 *)sub_144f97130(24);
        if (v30 != NULL) {
            v30->f0x0_64 = v27;
            v30->f0x10_64 = v29;
        }
        *(ptr_u *)v28 = v30;
        v30->f0x8_8 = 1;
    }
    return;
}
