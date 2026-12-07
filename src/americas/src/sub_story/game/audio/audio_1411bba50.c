#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411bba50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/audio/audio_1411bc020.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1411bba50(struct s_1411bba50_0 *a1)
{
    uint32_t v1, v10, v13, v28, v30, v31;
    struct s_141137480_0 *v2;
    uint64_t v3, v4, v7, v9, v15, v16, v17, v18, v19, v22, v23, v24, v27, v32, v33, v34, v35, v36, v37;
    struct s_1411bba50_33 *v5;
    struct s_1411bba50_41 *v6;
    void *v8, *v21;
    struct s_1411bba50_35 *v11;
    struct s_1411bba50_36 *v12;
    uint8_t v14;
    struct s_1411bba50_37 *v20;
    struct s_1411bba50_38 *v25;
    struct s_1411bba50_39 *v26;
    struct s_1411bba50_40 *v29;
    uint32_t local_488;
    uint32_t local_484;
    uint64_t local_480;
    uint8_t local_478[16];
    uint8_t local_468[20];
    uint8_t local_450[64];
    uint8_t local_410[136];
    uint8_t local_388[224];
    uint8_t local_278[32];
    uint8_t local_250[48];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141137480_0 *)sub_1450e1520(v1);
    v3 = sub_1450ab0d0(v1);
    if (v2 == NULL || v3 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1411bc020(a1) != 0) {
        return 1;
    }
    *(uint64_u *)local_250 = 0x300000002;
    *(uint128_u *)&local_250[24] = 0;
    *(uint64_u *)&local_250[40] = 0;
    *(uint64_u *)&local_250[13] = 0;
    *(uint64_u *)&local_250[8] = 0;
    *(uint16_u *)&local_250[16] = 257;
    sub_141137480(v2, local_250);
    v4 = sub_144f3a1d0(a1->f0x9c_32);
    if (v4 == 0) {
        v5 = (struct s_1411bba50_33 *)&g_14abb6900;
    } else {
        v5 = (struct s_1411bba50_33 *)sub_140fba6c0(v4 + 5136, 0);
    }
    if (v5->f0x0_64 == 0 || v5->f0x8_64 == 0) {
        *(uint32_u *)local_478 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_478[4] = 0xffffffff;
            if (v6->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_478[4] = 0xffffffff;
        }
        *(uint64_u *)&local_478[8] = 0xffffffff;
        sub_144f97310(local_450, v3, local_478, 0);
        sub_1400fb230(local_450, local_e0);
        v7 = *(uint64_u *)&local_410[48];
        if (v7 != 0) {
            ((fn_t)v7)((uint64_t)&local_450[31] & 0xfffffffffffffff0);
        }
        sub_1400fb180(local_e0, local_180);
        sub_1400fb0d0(local_e0, local_220);
        v8 = (void *)v2 + 88;
        for (;;) {
            v9 = sub_144f97150(local_180, local_220);
            v10 = v9;
            if ((uint8_t)v9 == 0) break;
            v11 = (struct s_1411bba50_35 *)sub_144f97140(local_180);
            *(uint128_t *)local_468 = *(uint128_u *)((void *)v11 + 32);
            *(uint32_u *)&local_468[16] = 0;
            v12 = (struct s_1411bba50_36 *)sub_140532c90(v8, local_468, 0);
            local_480 = (uint64_t)v12;
            v13 = v12->f0x20_32;
            local_488 = v13;
            if (v13 <= 17) {
                if (((uint32_t)0x3c003 >> (local_488 & 0x1f)) & 1) {
                    v14 = 1;
                    goto L_b20;
                }
            }
            sub_140b7a090(local_450, v11, a1);
            v15 = sub_141138050(local_450);
            *(uint32_u *)&local_388[212] = 0;
            v16 = *(uint64_u *)&local_388[216];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)&local_388[208] = 0;
            *(uint64_u *)&local_388[216] = 0;
            *(uint32_u *)&local_388[180] = 0;
            v17 = *(uint64_u *)&local_388[184];
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            if ((uint8_t)v15 == 0) break;
            v14 = 0;
        L_b20:
            *(uint64_u *)local_450 = 0x300000002;
            *(uint32_u *)&local_450[8] = 0;
            *(uint8_t *)&local_450[12] = 0;
            *(uint16_u *)&local_450[13] = 257;
            *(uint32_u *)&local_450[15] = 0;
            *(uint16_u *)&local_450[19] = 0;
            *(v256_u *)&local_450[24] = v256(0, 0, 0, 0);
            *(ptr_u *)&local_450[56] = local_410;
            *(uint32_u *)&local_450[48] = 4;
            *(v256_u *)local_278 = v256(0, 0, 0, 0);
            v18 = sub_1411380f0(a1, local_468, local_278, local_450);
            *(uint32_u *)&local_450[52] = 0;
            v19 = *(uint64_u *)&local_450[56];
            if ((uint64_t)local_410 != v19 && v19 != 0) {
                local_484 = v18;
                sub_144d9c130(v19);
                v18 = local_484;
            }
            if ((~v14 & ((uint32_t)v18 == -1)) != 0) goto continue_b31;
            v20 = (struct s_1411bba50_37 *)v11->f0x78_64;
            v21 = (void *)sub_1411385c0(v20->f0x28_64, v20->f0x30_64);
            sub_141138610(local_450, local_250);
            v22 = sub_1411bc4b0(local_488, 0);
            if (v21 == NULL) {
                *(uint32_u *)&local_410[124] = 0;
                v23 = *(uint64_u *)&local_410[128];
                if ((uint64_t)local_388 != v23 && v23 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 0);
                }
                *(uint32_u *)&local_410[120] = 6;
                *(uint64_u *)&local_410[128] = 0;
                *(uint32_u *)&local_450[28] = 0;
                v24 = *(uint64_u *)&local_450[32];
                if ((uint64_t)&local_450[40] == v24 || v24 == 0) break;
                sub_144d9c130(v24);
                break;
            }
            v25 = (struct s_1411bba50_38 *)local_480;
            v26 = (struct s_1411bba50_39 *)v25->f0x8_64;
            if (v26 == NULL) {
                v27 = 0;
            } else {
                v28 = v26->f0x18_32;
                if (v28 == 0x1ffff) {
                    v27 = 0;
                } else {
                    v29 = *(ptr_u *)&g_14abbe2e8;
                    v30 = v28 & 0x1ffff;
                    v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                    if ((~v31 & v29->f0x30_32) != 0) {
                        v27 = 0;
                    } else if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                        v27 = 0;
                    } else {
                        v27 = v30 * v29->f0x8_32 + v29->f0x0_64;
                    }
                }
            }
            v32 = sub_1411380a0(v21, v25->f0x10_32, (uint32_t)v22, a1, v27, local_450);
            *(uint32_u *)&local_410[124] = 0;
            v33 = *(uint64_u *)&local_410[128];
            if ((uint64_t)local_388 != v33 && v33 != 0) {
                sub_144d9c130(v33);
                v32 = (uint32_t)v32;
            }
            *(uint32_u *)&local_410[120] = 6;
            *(uint64_u *)&local_410[128] = 0;
            *(uint32_u *)&local_450[28] = 0;
            v34 = *(uint64_u *)&local_450[32];
            if ((uint64_t)&local_450[40] != v34 && v34 != 0) {
                sub_144d9c130(v34);
                v32 = (uint32_t)v32;
            }
            if ((uint8_t)v32 == 0) break;
        continue_b31:
            sub_144f97160(local_180);
        }
        v35 = *(uint64_u *)&local_201[81];
        if (v35 != 0) {
            ((fn_t)v35)((uint64_t)local_201 & 0xfffffffffffffff0);
        }
        v36 = *(uint64_u *)&local_161[81];
        if (v36 != 0) {
            ((fn_t)v36)((uint64_t)local_161 & 0xfffffffffffffff0);
        }
        v37 = *(uint64_u *)&local_c1[81];
        if (v37 != 0) {
            ((fn_t)v37)((uint64_t)local_c1 & 0xfffffffffffffff0);
        }
    } else {
        v10 = 1;
    }
    return v10;
}
