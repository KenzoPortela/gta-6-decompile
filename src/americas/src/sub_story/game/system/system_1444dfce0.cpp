#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1444dfce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/system/system_141e1ab20.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"

void *sub_1444dfce0(struct s_1444dfce0_0 *a1)
{
    struct s_140a51600_1 *v1;
    struct s_1444dfce0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v25;
    bool v7;
    uint32_t v8, v12, v17, v22, v23;
    void *v10, *v11, *v16, *v18, *v19, *v20, *v21, *v24;
    struct s_140a410b0_1 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1452e2b10_0 *v26;
    uint32_t local_1ec;
    uint8_t local_1e8[136];
    uint8_t local_158[269];

    v1 = (struct s_140a51600_1 *)a1->f0x50_64;
    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146660100 *)((struct class_146660100 *)v11))->ctor(((struct s_1400028d0_0 *)(local_158)));
            v12 = a1->f0x24_32;
            if (v12 == 0) {
                if (a1->f0x3c_32 != 0) {
                    sub_14469c6b0(((struct s_140005030_32 *)(local_1e8)), a1);
                    *(uint64_u *)(((char *)(v11)) + 1060) = *(uint64_u *)local_1e8;
                }
            } else {
                v13 = (struct s_140a410b0_1 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), v12);
                if (v13 != NULL) {
                    if (a1->f0x48_64 != 0) {
                        *(uint128_t *)local_1e8 = 0;
                        *(uint64_u *)&local_1e8[16] = 0;
                        *(uint64_u *)&local_1e8[24] = 0x3f80000000000000;
                        *(uint128_t *)&local_1e8[32] = 0;
                        *(uint64_u *)&local_1e8[48] = 0x3f8000003f800000;
                        *(uint64_u *)&local_1e8[56] = 0x3f8000003f800000;
                        *(uint128_t *)&local_1e8[64] = 0;
                        *(uint32_u *)&local_1e8[80] = 0x1ffff;
                        *(uint64_u *)&local_1e8[84] = 0;
                        *(uint16_u *)&local_1e8[92] = 255;
                        *(uint8_t *)&local_1e8[94] = 0;
                        *(uint64_u *)&local_1e8[96] = 0x1ffff00000000;
                        *(uint64_u *)&local_1e8[104] = 0x1ffff;
                        *(uint32_u *)&local_1e8[112] = 0;
                        *(uint64_u *)&local_1e8[120] = 0x1ffff00000000;
                        *(uint64_u *)&local_1e8[128] = 0;
                        sub_140a0ac80(((struct s_140a0ac80_0 *)(local_1e8)));
                        sub_140a410b0(local_1e8, v13);
                        sub_145c32e00(((struct s_1437afee0_1 *)(v11)), ((struct s_1400016d0_33 *)(a1->f0x48_64)), ((struct s_143442c10_32 *)(local_1e8)), ((struct s_1400028d0_0 *)(local_158)), a1->f0x59_8, 0);
                        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1e8[8]));
                        if (v14 != NULL) {
                            sub_1450cb0e0(v14, &local_1e8[8]);
                        }
                        *(uint64_u *)&local_1e8[8] = 0;
                        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1e8));
                        if (v15 != NULL) {
                            sub_1450cb0e0(v15, local_1e8);
                        }
                    }
                }
            }
            v16 = ((char *)(v11)) + 304;
            v17 = *(uint32_u *)v16 | a1->f0x5c_32;
            *(uint32_u *)v16 = v17;
            v18 = ((char *)(v11)) + 308;
            *(uint32_u *)v18 = *(uint32_u *)v18 | a1->f0x60_32;
            if ((v17 & 0x10100000) != 0) {
                v19 = ((char *)(v11)) + 2695;
                *(uint8_t *)v19 = *(uint8_t *)v19 | 4;
            }
            *(uint64_u *)(((char *)(v11)) + 2276) = a1->f0x2c_64;
            v20 = ((char *)(v11)) + 2694;
            *(uint8_t *)v20 = (*(uint8_t *)v20 & 0xfd) | ((a1->f0x21_8 ^ 1) << 1);
            if (a1->f0x22_8 == 0) {
                *(uint32_u *)v16 = v17 | 1;
            }
            v21 = ((char *)(v11)) + 1056;
            *(uint32_u *)v21 = *(uint32_u *)v21 | a1->f0x64_32;
            v22 = a1->f0x28_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v23 = *(uint32_u *)&local_158[96];
            local_1ec = a1->f0x40_32;
            v24 = (void *)sub_141e1ab20(((struct s_1400016d0_33 *)(a1->f0x48_64)), v23, ((struct class_146660100 *)(v11)), (__clobbered_r9 & 0xffffffffffffff00) | (a1->f0x20_8 ^ 1), a1->f0x58_8, ((uint64_t)(&local_1ec)), v22);
            *(ptr_u *)local_158 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_158[252] = 0;
            v25 = *(uint64_u *)&local_158[256];
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)&local_158[248] = 0;
            *(uint64_u *)&local_158[256] = 0;
            v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
            if (v26 != NULL) {
                sub_1452e2b10(v26, *(uint16_u *)&local_158[232]);
            }
            return v24;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
