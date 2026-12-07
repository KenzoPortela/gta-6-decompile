#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d3e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/script/script_1401964e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1407e8b80.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1411d3e10(void)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    uint32_t local_14;

    if (*(uint8_t *)&g_14aa31c54 != 1) {
        return;
    }
    v1 = *(uint64_u *)&g_14a924088;
    *(uint8_t *)&g_147593e89 = 0;
    sub_140004b40(&g_149e384e8);
    sub_1411d3fa0();
    sub_144d9dab0(&g_149e384e8);
    if (*(uint8_t *)&g_149e585c8 == 0) {
        v2 = *(uint32_u *)&g_14abbef4c;
        v3 = *(uint32_u *)&g_14abbef40;
        local_14 = 0xffffffff;
        *(uint32_u *)&g_149f13f40 = v3;
        *(uint32_u *)&g_149e70d90 = v2;
        if ((uint8_t)sub_144fc4520(0, 0, &local_14) == 0) {
            v4 = 0;
        } else {
            v4 = (int32_t)(*(uint32_u *)&g_1475919b4 + 1) % (int32_t)local_14;
        }
        *(uint32_u *)&g_1475919b4 = v4;
        local_14 = 0xffffffff;
        if ((uint8_t)sub_144fc4520(1, 0, &local_14) == 0) {
            v5 = 0;
        } else {
            v5 = (int32_t)(*(uint32_u *)&g_1475919b8 + 1) % (int32_t)local_14;
        }
        *(uint32_u *)&g_1475919b8 = v5;
        local_14 = 0xffffffff;
        if ((uint8_t)sub_144fc4520(2, 0, &local_14) == 0) {
            v6 = 0;
        } else {
            v6 = (int32_t)(*(uint32_u *)&g_1475919bc + 1) % (int32_t)local_14;
        }
        *(uint32_u *)&g_1475919bc = v6;
        local_14 = 0xffffffff;
        if ((uint8_t)sub_144fc4520(3, 0, &local_14) == 0) {
            v7 = 0;
        } else {
            v7 = (int32_t)(*(uint32_u *)&g_1475919c0 + 1) % (int32_t)local_14;
        }
        *(uint32_u *)&g_1475919c0 = v7;
        local_14 = 0xffffffff;
        if ((uint8_t)sub_144fc4520(4, 0, &local_14) == 0) {
            v8 = 0;
        } else {
            v8 = (int32_t)(*(uint32_u *)&g_1475919c4 + 1) % (int32_t)local_14;
        }
        *(uint32_u *)&g_1475919c4 = v8;
    }
    if (v1 != 0) {
        *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4400) = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    }
    return;
}

uint64_t sub_1411d3fa0(void)
{
    int32_t v1, v7, v8, v9;
    uint32_t v2;
    struct s_1411d3fa0_32 *v3;
    uint64_t v4, v11, v13, v16, v21, v24, v27;
    struct s_1411d3fa0_33 *v5;
    struct s_1411d3fa0_34 *v6;
    uint8_t v10, v18, v22;
    struct s_1411d3fa0_35 *v12, *v25, *v26;
    void *v14, *v20;
    uint128_t v15;
    struct s_1404a78e0_0 *v17;
    struct s_1411d3fa0_37 *v19;
    struct s_1411d3fa0_36 *v23;
    uint8_t local_78[32];
    uint128_t local_58;

    sub_140004b40(&g_149e384e8);
    v1 = *(uint32_u *)&g_149d171b0;
    if (v1 <= 0) {
        return sub_144d9dab0(&g_149e384e8);
    }
    v2 = *(uint32_u *)&g_14abbef50;
    v3 = (void *)&g_149ce79c0 + (int64_t)v1 * 1008;
    v4 = (int64_t)v1 + 1;
    for (;;) {
        v5 = (struct s_1411d3fa0_33 *)v3->f0x3c8_64;
        if ((v3->f0x18_8 & 4) == 0) {
            if (v5 == NULL) goto L_1411d42c0;
            if ((v3->f0x3e0_8 & 1) == 0) goto L_1411d4039;
        } else if (v5 == NULL) goto L_1411d42c0;
        if (v3->f0x3d8_64 != 0) {
        L_1411d4039:
            v6 = (struct s_1411d3fa0_34 *)v5->f0x10_64;
            if (v6->f0xa4_8 == 3) {
                if ((uint8_t)sub_144ddb170(v6->f0xa0_16) == 0) {
                    VCALL(v6, 27)(v6);
                }
            }
            v7 = v3->f0x310_32;
            if (v7 > 100) {
                v8 = v3->f0x328_32;
                if (v8 < 9) {
                    v9 = f32_to_i32_trunc(*(float_u *)(g_14aa31a70 + ((uint64_t)(uint32_t)v8 << 5)));
                } else {
                    v9 = v2;
                }
                v3->f0x310_32 = v7 - (v9 >= v7 ? v7 : v9);
                goto L_b20;
            }
            v10 = v3->f0x18_8;
            if ((v10 & 4) == 0) {
                v11 = sub_1411d45a0(v3);
            } else {
                v11 = VCALL(v6, 19)(v6, 1, (uint32_t)v10 & 3);
            }
            v3->f0x308_64 = v11;
            if ((v3->f0x3e0_8 & 1) != 0) {
                v12 = (struct s_1411d3fa0_35 *)v3->f0x3d8_64;
                v13 = sub_145020220(v12->f0x30_8, v12->f0x9c_32);
                v3->f0x2c8_64 = v13;
                if (v13 == 0) {
                    v14 = (void *)v3 + 32;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v14)) & 7) == 0) {
                        v15 = *(uint128_t *)((void *)v12 + 112);
                        *(ptr_u *)&local_78[24] = v14;
                        local_58 = v15;
                        sub_144dc3790(&local_58, local_78);
                        *(uint128_t *)*(uint64_u *)&local_78[24] = *(uint128_t *)local_78;
                    }
                }
            }
            *(uint32_u *)local_78 = 0;
            *(uint16_u *)&local_78[4] = *(uint16_u *)&local_78[4] | 0x7ff;
            v16 = v3->f0x3c0_64;
            *(uint8_t *)&local_78[6] = (*(uint8_t *)&local_78[6] & 0xe0) | 0xf;
            sub_140f29110(v6, v16, local_78, (void *)v3 + 32);
            v17 = (struct s_1404a78e0_0 *)sub_144da31b0(local_78);
            if (v17 != NULL) {
                sub_1404a78e0(v17, v3->f0x2d0_64, (v3->f0x3b6_8 & 8) >> 3, v3->f0x2c0_32);
                v18 = v3->f0x3e0_8;
                if ((v18 & 2) != 0) {
                    v19 = (struct s_1411d3fa0_37 *)sub_144da31b0(local_78);
                    v20 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0);
                    v21 = (uint64_t)v20 + v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1594;
                    *(uint8_t *)v21 = *(uint8_t *)v21 | 0x20;
                    v22 = v3->f0x3e0_8;
                } else {
                    v22 = v18;
                }
                if ((v22 & 4) != 0) {
                    v23 = (struct s_1411d3fa0_36 *)sub_144da31b0(local_78);
                    v24 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0) + v23->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1595;
                    *(uint8_t *)v24 = *(uint8_t *)v24 | 2;
                }
            }
            v25 = (struct s_1411d3fa0_35 *)v3->f0x3d8_64;
            if (v25 != NULL) {
                sub_1452e2b10(v25, v3->f0x3d0_16);
            }
            v3->f0x3d8_64 = 0;
            v5 = (struct s_1411d3fa0_33 *)v3->f0x3c8_64;
            goto L_b17;
        L_1411d42c0:
            v5 = NULL;
        }
        v26 = (struct s_1411d3fa0_35 *)v3->f0x3d8_64;
        if (v26 != NULL) {
            sub_1452e2b10(v26, v3->f0x3d0_16);
            v5 = (struct s_1411d3fa0_33 *)v3->f0x3c8_64;
        }
        v3->f0x3d8_64 = 0;
    L_b17:
        if (v5 != NULL) {
            sub_1450cb0e0(v5, (void *)v3 + 968);
        }
        v3->f0x3c8_64 = 0;
        sub_144de1380((void *)v3 + 922);
        v3->f0x60_64 = 32;
        v27 = (int64_t)*(int32_u *)&g_149d171b0 - 1;
        *(uint32_u *)&g_149d171b0 = v27;
        sub_1411d4360(v3, g_149ce7db0 + v27 * 1008);
    L_b20:
        v4 = v4 - 1;
        v3 = (void *)v3 - 1008;
        if (v4 < 2) break;
    }
    return sub_144d9dab0(&g_149e384e8);
}

struct s_1411d4360_0 *sub_1411d4360(struct s_1411d4360_0 *a1, struct s_1411d4360_1 *a2)
{
    v256_t v1, v8, v9, v10, v11;
    bool v2;
    uint32_t v3;
    uint64_t v4, v5, v13, v14;
    void *v6, *v7;
    int32_t v12;
    uint128_t v15;

    *(v256_u *)a1 = *(v256_u *)a2;
    v1 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)((void *)a1 + 64) = v1;
    v2 = (void *)a2 != a1;
    if (v2) {
        a1->f0x64_32 = 0;
        v3 = a2->f0x64_32;
        if (v3 != 0) {
            if (a1->f0x60_32 < v3) {
                a1->f0x60_32 = v3;
            }
            v4 = (uint64_t)a2 + ((uint64_t)v3 << 3) + 104;
            v5 = 104;
            do {
                v6 = (void *)a1 + v5;
                *(uint32_u *)v6 = 0;
                v7 = (void *)a2 + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                *(uint32_u *)(v6 + 4) = *(uint32_u *)(v7 + 4);
                v5 = v5 + 8;
            } while ((uint64_t)v7 + 8 != v4);
            a1->f0x64_32 = v3;
        }
    }
    a1->f0x170_32 = a2->f0x170_32;
    a1->f0x168_64 = a2->f0x168_64;
    v8 = *(v256_u *)((void *)a2 + 384);
    *(v256_u *)((void *)a1 + 416) = *(v256_u *)((void *)a2 + 416);
    *(v256_u *)((void *)a1 + 384) = v8;
    v9 = *(v256_u *)((void *)a2 + 448);
    *(v256_u *)((void *)a1 + 480) = *(v256_u *)((void *)a2 + 480);
    *(v256_u *)((void *)a1 + 448) = v9;
    v10 = *(v256_u *)((void *)a2 + 512);
    *(v256_u *)((void *)a1 + 544) = *(v256_u *)((void *)a2 + 544);
    *(v256_u *)((void *)a1 + 512) = v10;
    v11 = *(v256_u *)((void *)a2 + 608);
    *(v256_u *)((void *)a1 + 576) = *(v256_u *)((void *)a2 + 576);
    *(v256_u *)((void *)a1 + 608) = v11;
    memcpy((void *)a1 + 640, (void *)a2 + 640, 228);
    if (v2) {
        v12 = a2->f0x38c_32;
        a1->f0x38c_32 = v12;
        if (v12 != 0) {
            v13 = (int64_t)v12 << 2;
            v14 = 0;
            for (;;) {
                *(uint32_u *)((void *)a1 + v14 + 868) = *(uint32_u *)((void *)a2 + v14 + 868);
                v14 = v14 + 4;
                if (v13 == v14) break;
            }
        }
    }
    a1->f0x390_64 = a2->f0x390_64;
    a1->f0x398_8 = a2->f0x398_8;
    a1->f0x399_8 = a2->f0x399_8;
    sub_144fb9a80((void *)a1 + 922, a2->f0x39a_16);
    v15 = *(uint128_u *)((void *)a2 + 937);
    *(uint128_u *)((void *)a1 + 924) = *(uint128_u *)((void *)a2 + 924);
    *(uint128_u *)((void *)a1 + 937) = v15;
    a1->f0x3c0_64 = a2->f0x3c0_64;
    if (v2) {
        sub_141329080((void *)a1 + 968, a2->f0x3c8_64);
        sub_1450bc1b0((void *)a1 + 976, a2->f0x3d8_64);
    }
    a1->f0x3e0_8 = a2->f0x3e0_8;
    return a1;
}

uint64_t sub_1411d45a0(struct s_1411d45a0_0 *a1)
{
    struct s_1411d45a0_32 *v1;
    struct s_140221f20_1 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint8_t v6, v7, v8;
    uint32_t local_3c;
    uint128_t local_38;

    if ((a1->f0x18_8 & 8) == 0) {
        return 0;
    }
    sub_144fc2180(0, "Unknown");
    v1 = (struct s_1411d45a0_32 *)sub_140221da0();
    if (v1 == NULL) {
        return 0;
    }
    sub_140222100(v1, 0, 20.0f, 0, 500);
    local_38 = *(uint128_t *)a1;
    sub_1451c5ee0(v1, &local_38);
    if ((uint8_t)sub_144d9d7a0(a1->f0x10_16, a1->f0x12_16) == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v4 = a1->f0x10_32;
        v2 = (struct s_140221f20_1 *)sub_144f57850(v4);
        sub_144d9d8a0((uint16_t)(v4 >> 16), &local_3c);
        v5 = local_3c;
        if (v5 > 30) {
            v2 = NULL;
            v3 = 0;
        } else if (((v2 == NULL) | (v5 == 0)) != 0) {
            v2 = NULL;
            v3 = 0;
        } else {
            v3 = v5;
        }
    }
    sub_140221f20(v1, v2, v3);
    v6 = v1->f0xbd6_8 & 0xfd;
    v7 = (v1->f0xbd7_8 & 0xf7) | ((a1->f0x18_8 >> 2) & 8);
    v1->f0xbd7_8 = v7;
    v1->f0xbd6_8 = v6 | ((a1->f0x18_8 >> 3) & 2);
    v8 = (v7 & 0xfd) | ((a1->f0x18_8 >> 5) & 2);
    v1->f0xbd7_8 = v8;
    v1->f0xbd7_8 = (v8 & 0xfb) | ((a1->f0x18_8 >> 5) & 4);
    return (uint64_t)v1;
}
