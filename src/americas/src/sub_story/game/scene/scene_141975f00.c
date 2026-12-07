#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141975f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_140faf700.h"
#include "americas/src/sub_story/game/camera/camera_143826180.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457edb50.h"

void sub_141975f00(void *a1)
{
    struct s_144079490_0 *v1;
    uint16_t v2, v15, v21, v35;
    uint32_t v3, v18, v22, v36;
    uint64_t v4, v5, v6, v7, v19, v20, v23, v24, v26, v27, v31, v32, v33, v38, v42;
    void *v8, *v12, *v13, *v14, *v16, *v17, *v28, *v29, *v34, *v37;
    float v9, v10;
    bool v11, v40;
    int64_t v25;
    uint8_t v30;
    int32_t v39, v41;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[20];

    v1 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)&local_70[8] = 0;
    *(uint32_u *)&local_70[16] = 0;
    *(uint8_t *)local_70 = 1;
    sub_1457edb50(v1, a1, local_70);
    if (*(int32_u *)&g_148fec940 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fec940);
        if (*(uint32_u *)&g_148fec940 == -1) {
            sub_141976410(&g_148fec920);
            sub_1455db934(&g_148fec940);
        }
    }
    v2 = *(uint16_u *)&local_70[16];
    *(v256_t *)&g_148fec920 = *(v256_t *)&g_146173f40;
    if (v2 != 0) {
        v3 = 0;
        v4 = (uint64_t)local_70;
        do {
            v5 = v4 + 8;
            v6 = (uint64_t)v3 * 172;
            v7 = *(uint64_u *)v5 + v6;
            v8 = (void *)(v7 + 4);
            v9 = *(float_u *)(v7 + 20);
            v10 = *(float_u *)(v7 + 52);
            if (__builtin_expect(!!(!(v9 > 0.0f) || v10 != 0.0f), 1)) {
                v11 = f32_unordered(v9, 0.0f);
                if (__builtin_expect(!!(!f32_lessgreater(v9, 0.0f) && !v11 && v10 > 0.0f), 0)) {
                    *(v256_u *)v8 = *(v256_u *)(v7 + 36);
                }
            } else {
                *(v256_u *)(v7 + 36) = *(v256_u *)v8;
            }
            v12 = *(ptr_u *)v5;
            v13 = v12 + v6 + 4;
            if ((uint8_t)sub_141976450(v13) == 0) {
                *(v256_u *)v13 = *(v256_t *)&g_148fec920;
                v12 = *(ptr_u *)v5;
            }
            v14 = v12 + v6 + 36;
            if ((uint8_t)sub_141976450(v14) == 0) {
                *(v256_u *)v14 = *(v256_t *)&g_148fec920;
                v12 = *(ptr_u *)v5;
            }
            v15 = *(uint16_u *)&g_14a4b9988;
            v16 = *(ptr_u *)&g_14a4b9980;
            v17 = v12 + v6;
            if (__builtin_expect(!!(*(uint8_t *)&g_14a4b9978 == 0), 0)) {
                if (v15 != 0) {
                    v18 = *(uint32_u *)v17;
                    v19 = (uint64_t)v15 * 172;
                    v20 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v16 + v20) == v18) {
                            v21 = v15;
                            goto L_b34;
                        }
                        v20 = v20 + 172;
                        if (v19 == v20) break;
                    }
                }
            } else if (v15 != 0) {
                v22 = *(uint32_u *)v17;
                v23 = v15;
                v24 = (uint64_t)v16;
                v25 = v15;
                do {
                    v23 = v23 >> 1;
                    v26 = v23 * 172;
                    if (*(uint32_u *)(v24 + v26) < v22) {
                        v24 = v24 + 172 + v26;
                        v23 = ~v23 + v25;
                    }
                    v25 = v23;
                } while (v25 > 0);
                if (v24 != (uint64_t)v15 * 172 + (uint64_t)v16 && *(uint32_u *)v24 == v22) goto continue_b37;
            }
            *(uint8_t *)&g_14a4b9978 = 0;
            if (__builtin_expect(!!(v15 != *(uint16_u *)&g_14a4b9990), 0)) {
                v27 = v15;
                v28 = v17;
                v29 = v16;
                v30 = 0;
            } else {
                v31 = (uint64_t)v15 + 16;
                local_78 = (uint64_t)v17;
                local_80 = v31;
                v29 = (void *)sub_144d9c140(4, v31 * 172);
                v32 = (uint64_t)v15 * 172;
                memcpy(v29, v16, v32);
                v33 = v32 + (uint64_t)v29;
                if (v29 != NULL) {
                    *(uint32_u *)v33 = 0;
                    sub_1419763a0(v33 + 4);
                }
                *(uint32_u *)(v33 + 172) = 0;
                sub_1419763a0(v33 + 176);
                *(uint32_u *)(v33 + 344) = 0;
                sub_1419763a0(v33 + 348);
                *(uint32_u *)(v33 + 516) = 0;
                sub_1419763a0(v33 + 520);
                *(uint32_u *)(v33 + 688) = 0;
                sub_1419763a0(v33 + 692);
                *(uint32_u *)(v33 + 860) = 0;
                sub_1419763a0(v33 + 864);
                *(uint32_u *)(v33 + 1032) = 0;
                sub_1419763a0(v33 + 1036);
                *(uint32_u *)(v33 + 1204) = 0;
                sub_1419763a0(v33 + 1208);
                *(uint32_u *)(v33 + 1376) = 0;
                sub_1419763a0(v33 + 1380);
                *(uint32_u *)(v33 + 1548) = 0;
                sub_1419763a0(v33 + 1552);
                *(uint32_u *)(v33 + 1720) = 0;
                sub_1419763a0(v33 + 1724);
                *(uint32_u *)(v33 + 1892) = 0;
                sub_1419763a0(v33 + 1896);
                *(uint32_u *)(v33 + 2064) = 0;
                sub_1419763a0(v33 + 2068);
                *(uint32_u *)(v33 + 2236) = 0;
                sub_1419763a0(v33 + 2240);
                *(uint32_u *)(v33 + 2408) = 0;
                sub_1419763a0(v33 + 2412);
                *(uint32_u *)(v33 + 2580) = 0;
                v34 = (void *)(v33 + 2584);
                sub_1419763a0(v34);
                if (v16 != NULL) {
                    sub_144d9c130(v16);
                }
                v35 = local_80;
                v30 = *(uint8_t *)&g_14a4b9978;
                v28 = (void *)local_78;
                *(ptr_u *)&g_14a4b9980 = v29;
                *(uint16_u *)&g_14a4b9990 = v35;
                v27 = *(uint16_u *)&g_14a4b9988;
            }
            v36 = v27 + 1;
            *(uint16_u *)&g_14a4b9988 = v36;
            v37 = v29 + (uint64_t)(uint16_t)v27 * 172;
            *(uint32_u *)v37 = *(uint32_u *)v28;
            memcpy(v37 + 4, v17 + 4, 168);
            if ((v30 & 1) != 0) goto continue_b37;
            v21 = v36;
            v16 = v29;
        L_b34:
            if (v21 != 0) {
                v38 = v21;
                sub_1419764e0(v16, v16 + v38 * 172, v38);
            }
            *(uint8_t *)&g_14a4b9978 = 1;
        continue_b37:
            v39 = v3 + 1;
            v40 = v39 >= *(uint16_u *)(v4 + 16);
            v41 = v40 ? 0 : v39;
            v4 = v40 ? 0 : v4;
            v3 = v41;
        } while (((v4 != 0) | (v3 != 0)) != 0);
    }
    if (*(uint16_u *)&local_70[18] != 0) {
        v42 = *(uint64_u *)&local_70[8];
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    return;
}

struct s_1419763a0_0 *sub_1419763a0(struct s_1419763a0_0 *a1)
{
    sub_141976410(a1);
    sub_141976410((void *)a1 + 32);
    sub_141976430((void *)a1 + 64);
    sub_141976430((void *)a1 + 88);
    *(v256_u *)((void *)a1 + 112) = *(v256_t *)&g_146168980;
    *(uint64_u *)((void *)a1 + 144) = 0x3f4ccccd3f400000;
    *(uint64_u *)((void *)a1 + 152) = 0x40a0000000000000;
    a1->f0xa0_64 = 0x4019999a3f19999a;
    return a1;
}

void *sub_141976410(void *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_1461689c0;
    return a1;
}

struct s_141976430_0 *sub_141976430(struct s_141976430_0 *a1)
{
    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f8000003f800000;
    a1->f0x10_64 = 0x3f8000003f800000;
    return a1;
}

int32_t sub_141976450(struct s_141976450_0 *a1)
{
    float v1, v3;
    uint32_t v2;

    if (!(a1->f0x10_f32 > 0.0f) || !(a1->f0x14_f32 > 0.0f)) {
        return 0;
    }
    v1 = a1->f0x0_f32;
    if (!(v1 > 0.0f)) {
        return 0;
    }
    if (!(90.0f > v1)) {
        v2 = 0;
    } else {
        v3 = a1->f0x8_f32;
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)a1->f0x4_32, 0, 4, 2, 3), (uint128_t)a1->f0xc_32, 0, 1, 4, 3), (uint128_t)a1->f0x18_32, 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || !(90.0f > v3)), 1)) {
            v2 = 0;
        } else {
            v2 = a1->f0x1c_f32 > 0.0f;
        }
    }
    return v2;
}

void sub_1419764e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v15, v24, v29, v31;
    void *v2, *v3, *v4, *v5, *v11, *v18, *v19, *v20, *v21, *v33, *v34, *v35, *v36, *v37, *v39, *v40, *v41;
    int64_t v8, v9, v10, v13, v14, v16, v17, v23, v25, v26, v27, v28, v30, v32;
    uint32_t v12, v22, v38;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];

    local_110 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 5675), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = (void *)local_110;
            do {
                v3 = (void *)local_110;
                sub_143826180(local_e8, a1, v3);
                v4 = *(ptr_u *)local_e8;
                v5 = *(ptr_u *)&local_e8[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v4 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v5)) {
                    sub_1419764e0(v5, v3, a3);
                    local_110 = (uint64_t)v4;
                    v2 = v4;
                } else {
                    sub_1419764e0(a1, v4, a3);
                    v2 = v3;
                    a1 = v5;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 5676) goto L_b1;
            } while (a3 != 0);
        }
        v6 = (v1 >> 2) * 0x82fa0be82fa0be83;
        v7 = v6 - 1;
        local_f8 = v7;
        v8 = v7 >> 1;
        local_100 = v7 * 172 + (uint64_t)a1;
        local_108 = v8 * 172 + (uint64_t)a1;
        v9 = v6 >> 1;
        for (;;) {
            v10 = v9 - 1;
            v11 = a1 + v10 * 172;
            v12 = *(uint32_u *)v11;
            memcpy(local_e8, v11 + 4, 168);
            if (v9 > v8) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(uint32_u *)(a1 + v16 * 172) >= *(uint32_u *)(a1 + v13 * 172)) {
                        v13 = v16;
                    }
                    memcpy(a1 + v14 * 172, a1 + v13 * 172, 172);
                    v14 = v13;
                } while (v14 < v8);
            }
            local_f0 = v10;
            if (((uint8_t)v6 & 1) == 0 && v13 == v8) {
                memcpy(local_108, local_100, 172);
                v13 = local_f8;
            }
            if (v13 >= v9) {
                for (;;) {
                    v17 = (v13 - 1) >> 1;
                    v18 = a1 + v17 * 172;
                    if (*(uint32_u *)v18 >= v12) break;
                    memcpy(a1 + v13 * 172, v18, 172);
                    if (v17 < v9) {
                        v13 = v17;
                        break;
                    }
                    v13 = v17;
                }
            }
            v19 = a1 + v13 * 172;
            *(uint32_u *)v19 = v12;
            memcpy(v19 + 4, local_e8, 168);
            if (v9 > 1) {
                v9 = local_f0;
            } else {
                break;
            }
        }
        v20 = (void *)local_110;
        if ((int64_t)((uint64_t)v20 - (uint64_t)a1) < 173) {
            return;
        }
        for (;;) {
            v21 = v20 - 172;
            v22 = *(uint32_u *)v21;
            memcpy(local_e8, v20 - 168, 168);
            memcpy(v21, a1, 172);
            v23 = (uint64_t)v21 - (uint64_t)a1;
            v24 = (v23 >> 2) * -9008875012741874045;
            v25 = v24 - 1;
            v26 = v25 >> 1;
            if (v26 < 1) {
                v27 = 0;
            } else {
                v28 = 0;
                do {
                    v29 = v28 << 1;
                    v30 = v29 + 2;
                    v27 = v29 + 1;
                    if (*(uint32_u *)(a1 + v30 * 172) >= *(uint32_u *)(a1 + v27 * 172)) {
                        v27 = v30;
                    }
                    memcpy(a1 + v28 * 172, a1 + v27 * 172, 172);
                    v28 = v27;
                } while (v28 < v26);
            }
            if (((uint8_t)v24 & 1) == 0 && v27 == v26) {
                memcpy(a1 + v26 * 172, a1 + v25 * 172, 172);
                v27 = v25;
            }
            if (v27 < 1) goto continue_b46;
            for (;;) {
                v31 = v27 - 1;
                v32 = v31 >> 1;
                v33 = a1 + v32 * 172;
                if (*(uint32_u *)v33 >= v22) break;
                memcpy(a1 + v27 * 172, v33, 172);
                if (__builtin_expect(!!(v31 <= 1), 1)) {
                    v27 = 0;
                    break;
                }
                v27 = v32;
            }
        continue_b46:
            v34 = a1 + v27 * 172;
            *(uint32_u *)v34 = v22;
            memcpy(v34 + 4, local_e8, 168);
            if (v23 <= 172) {
                return;
            }
            v20 = v21;
        }
    }
L_b1:
    v35 = (void *)local_110;
    v36 = a1 + 172;
    if (((v36 == v35) | (a1 == v35)) != 0) {
        return;
    }
    v37 = a1;
    do {
        v38 = *(uint32_u *)(v37 + 172);
        memcpy(local_e8, v36 + 4, 168);
        if (v38 >= *(uint32_u *)a1) {
            if (v38 >= *(uint32_u *)(v36 - 172)) {
                v39 = v36;
            } else {
                v40 = v36;
                for (;;) {
                    v39 = v40 - 172;
                    memcpy(v40, v39, 172);
                    if (v38 < *(uint32_u *)(v40 - 344)) {
                        v40 = v39;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v36, v37 + 344);
            v39 = a1;
        }
        *(uint32_u *)v39 = v38;
        memcpy(v39 + 4, local_e8, 168);
        v41 = v36 + 172;
        v37 = v36;
        v36 = v41;
    } while (v36 != v35);
    return;
}
