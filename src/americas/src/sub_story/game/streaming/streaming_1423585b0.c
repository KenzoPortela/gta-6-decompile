#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423585b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/peds/peds_1402ef830.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_1408e92a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b8880.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/system/system_141d67db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/streaming/streaming_142357400.h"
#include "americas/src/sub_story/game/control/control_1423c1a70.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/stats/stats_1457647d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/text/text_145de0a70.h"

uint64_t sub_1423585b0(struct s_1423585b0_0 *a1)
{
    uint64_t v1;
    struct s_1423585b0_32 *v2;
    uint8_t local_18[4];
    uint8_t local_14[4];

    sub_1423c1ab0(local_18);
    v1 = VCALL(a1, 0)(a1, local_18);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_1423585b0_32 *)a1->f0x18_64;
        if (v2 != NULL) {
            sub_142357400(local_14);
            v1 = VCALL(v2, 0)(v2, local_14);
            if ((uint8_t)v1 != 0) {
                sub_144ec8b40();
                v1 = sub_142358620(sub_1453d54b0(), v2);
            }
        }
    }
    return v1;
}

uint64_t sub_142358620(struct s_142358620_0 *a1, struct s_142358620_1 *a2)
{
    void *v1, *v9, *v14, *v20, *v28, *v31;
    uint32_t v2, v8, v10, v11, v12, v15, v16, v19, v21, v22, v23, v24, v26, v27, v30, v32, v33, v34, v35;
    uint64_t v3, v5, v7, v13, v18, v37;
    struct s_142358620_32 *v4;
    uint8_t v6;
    struct s_142358620_33 *v17;
    uint128_t v25, v29;
    bool v36;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (void *)a1 + 520;
    sub_140004b40(v1);
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return sub_144d9dab0(v1);
    }
    v3 = a2->f0x8_64;
    v4 = (struct s_142358620_32 *)a1->f0x18_64;
    v5 = v2;
    while (v4->f0x0_64 != v3) {
        if (v5 == 1) {
            return sub_144d9dab0(v1);
        }
        v4 = (void *)v4 + 88;
        v5 = v5 - 1;
    }
    v6 = v4->f0x54_8;
    v7 = sub_144d9dab0(v1);
    if (v6 != 1) {
        return v7;
    }
    sub_142358900(a1, a2->f0x8_64);
    local_48 = (uint64_t)a2;
    v8 = a1->f0x0_32;
    v10 = v8 << 4;
    v9 = (void *)a1->f0x8_64;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 208 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v7 = (uint64_t)(v8 & 0xfffffff) * 208;
    v13 = (uint64_t)(v11 >> 4) * 208 + (v11 & 0xf) * 12;
    if (v13 == v7) {
        return v7;
    }
    v14 = v9 + (v13 + 16);
    do {
        v15 = *(uint32_u *)v14;
        sub_1454bfed0(&local_4c, v15);
        v16 = local_4c;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v17 = (struct s_142358620_33 *)sub_144f61f30(v16);
            if (v17 != NULL) {
                if (v17->f0x344_8 != 7) {
                    v18 = sub_144f61f30(local_4c) + 836;
                    if (*(uint8_t *)v18 != 4 && *(uint8_t *)v18 != 5 && *(uint8_t *)v18 != 6) {
                        v19 = a1->f0x0_32;
                        if (v19 != 0) {
                            v20 = (void *)a1->f0x8_64;
                            v21 = v19 - 1;
                            v22 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                            v24 = (v23 >> 16) ^ v23;
                            v25 = (uint8_t)v24 & 0x7f;
                            v26 = v24 >> 7;
                            for (;;) {
                                v27 = v26 & v21;
                                v28 = v20 + (uint64_t)v27 * 208;
                                v29 = *(uint128_t *)v28;
                                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v30 != 0) {
                                    v31 = v28 + 16;
                                    v32 = (uint16_t)v30;
                                    do {
                                        v33 = ctz32(v32);
                                        if (*(uint32_u *)(v31 + (uint64_t)v33 * 12) != v15) goto continue_14235889c;
                                        v34 = (v27 << 4) | v33;
                                        if (v34 == -1) goto break_b16;
                                        sub_142358a60(&local_48, (uint8_t)v15, v20 + (uint64_t)(v34 >> 4) * 208 + (uint64_t)(v33 & 0xf) * 12 + 20);
                                        goto break_b16;
                                    continue_14235889c:
                                        v35 = (v32 - 1) & v32;
                                        v32 = v35;
                                    } while (v32 != 0);
                                }
                                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                                v26 = v27 + 1;
                            }
                        }
                    }
                }
            }
        }
    break_b16:
        if (v11 == v10) {
            v7 = v10;
            goto continue_b24;
        }
        v7 = v11 + 1;
        for (;;) {
            v36 = (uint32_t)v7 == v10;
            if ((uint32_t)v7 >= v10) {
                if (v36) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)((uint32_t)v7 >> 4) * 208 + ((uint32_t)v7 & 0xf)))) goto continue_b24;
            v7 = (uint32_t)v7 + 1;
        }
        v7 = v10;
    continue_b24:
        v37 = (uint64_t)((uint32_t)v7 >> 4) * 208 + (uint64_t)v9 + (uint64_t)((uint32_t)v7 & 0xf) * 12;
        v14 = (void *)(v37 + 16);
        v11 = v7;
    } while (v37 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 208 + a1->f0x8_64);
    return v7;
}

uint64_t sub_142358900(struct s_142358900_0 *a1, uint64_t a2)
{
    void *v1, *v10, *v12, *v14, *v16, *v17, *v19;
    uint32_t v2, v5, v18;
    struct s_142358900_32 *v3, *v9;
    uint64_t v4, v6, v7, v8, v11, v13, v15;

    v1 = (void *)a1 + 520;
    sub_140004b40(v1);
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        return sub_144d9dab0(v1);
    }
    v3 = (struct s_142358900_32 *)a1->f0x18_64;
    v4 = 0;
    while (v3->f0x0_64 != a2) {
        v4 = v4 + 1;
        if (v2 == v4) {
            return sub_144d9dab0(v1);
        }
        v3 = (void *)v3 + 88;
    }
    v5 = v3->f0x2c_32;
    if (v5 != 0) {
        v6 = v5;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v3->f0x8_64,   &v7);
        v6 = (uint32_t)v7;
    }
    sub_142358c30(a1, v6, *(uint32_u *)&g_14a943788 - *(uint32_u *)(a1->f0x48_64 + (v4 << 2)), (uint32_t)v4);
    a1->f0x229_8 = 1;
    sub_142358cf0(a1);
    v8 = a1->f0x14_32;
    v9 = (struct s_142358900_32 *)a1->f0x18_64;
    v11 = v8 * 88 + (uint64_t)v9;
    v10 = (void *)v9 + v4 * 88 + 88;
    if ((uint64_t)v10 != v11) {
        do {
            v12 = v10 - 80;
            v13 = *(uint64_u *)v12;
            *(uint64_u *)(v10 - 88) = *(uint64_u *)v10;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v14 = v10 - 72;
            v15 = *(uint64_u *)v14;
            v16 = v10 + 8;
            *(uint64_u *)v12 = *(uint64_u *)v16;
            *(uint64_u *)v16 = 0;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            v17 = v10 + 16;
            *(uint64_u *)v14 = *(uint64_u *)v17;
            *(uint64_u *)v17 = 0;
            *(uint128_u *)(v10 - 64) = *(uint128_u *)(v10 + 24);
            *(v256_u *)(v10 - 48) = *(v256_u *)(v10 + 40);
            *(v256_u *)(v10 - 35) = *(v256_u *)(v10 + 53);
            v10 = v10 + 88;
        } while ((uint64_t)v10 != v11);
        v8 = a1->f0x14_32;
        v9 = (struct s_142358900_32 *)a1->f0x18_64;
    }
    v18 = (uint32_t)v8 - 1;
    a1->f0x14_32 = v18;
    v19 = (void *)v9 + (uint64_t)v18 * 88;
    sub_144fb0750(*(uint64_u *)(v19 + 16));
    sub_144fb0750(*(uint64_u *)(v19 + 8));
    return sub_144d9dab0(v1);
}

void sub_142358a60(void *a1, uint64_t a2, struct s_142358a60_2 *a3)
{
    struct s_142358a60_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6, v8, v9, v10, v11;
    struct s_142358a60_33 *v5;
    void *v7;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[97];
    uint8_t local_58[24];
    uint8_t local_38[24];

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x10_32;
    v3 = v1->f0x8_64;
    sub_1454bfed0(&local_e4, a3->f0x4_32);
    v4 = local_e4;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        sub_144036260(a3);
        return;
    }
    v5 = (struct s_142358a60_33 *)sub_144f61f30(v4);
    if (v5 == NULL) {
        sub_144036260(a3);
        return;
    }
    if (v5->f0x344_8 == 7) {
        sub_144036260(a3);
        return;
    }
    v6 = sub_144f61f30(local_e4) + 836;
    if (*(uint8_t *)v6 == 4 || *(uint8_t *)v6 == 5 || *(uint8_t *)v6 == 6) {
        sub_144036260(a3);
        return;
    }
    sub_140644b10(local_d8, 2);
    v7 = (void *)sub_144f61f30(local_e4);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_c8[32] = 0;
    *(v256_u *)&local_c8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_c8[96] = 1;
    sub_140066080(v7, 0, local_c8, 1, 0);
    v8 = sub_145de0a70(a3->f0x0_32);
    if (v8 != 0) {
        v9 = *(uint64_u *)&g_14abce178;
        local_e0 = v8;
        if (((v9 + 0x1fffff >= v8) & (v9 <= v8)) == 1) {
            v10 = *(uint64_u *)&g_14abce1e8;
            v11 = (uint64_t)&local_e0 - v10;
            if (((v11 > 0xffffff) | ((uint64_t)&local_e0 < v10)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                v8 = local_e0;
            }
        }
        *(uint64_u *)local_58 = v8;
        *(uint64_u *)&local_58[8] = v3;
        *(uint32_u *)&local_58[16] = v2;
        *(ptr_u *)local_38 = local_58;
        *(uint32_u *)&local_58[20] = 0;
        *(uint64_u *)&local_38[16] = 0x100000003;
        *(ptr_u *)&local_38[8] = local_d0;
        sub_140b7b6b0(local_38);
        if (*(uint8_t *)&local_c8[96] == 1) {
            sub_140065fd0(local_c8, __noarg);
        }
        sub_140644920(local_d8);
        return;
    }
    if (*(uint8_t *)&local_c8[96] == 1) {
        sub_140065fd0(local_c8, __noarg);
    }
    sub_140644920(local_d8);
    sub_144036260(a3);
    return;
}

void sub_142358c30(struct s_142358c30_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v5, v9, v10;
    uint64_t v3, v7;
    void *v4, *v6, *v8, *v11, *v12, *v13, *v14;
    uint8_t local_40[48];

    *(v256_u *)&local_40[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_40[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_40 = 0xfc1fdfb2;
    *(uint32_u *)&local_40[8] = 0xe8c4dbac;
    *(uint32_u *)&local_40[20] = a2;
    *(uint32_u *)&local_40[40] = a3;
    v1 = a4 + 1;
    v2 = a1->f0x14_32;
    if (v1 >= v2) {
        v3 = (uint32_t)a4;
    } else {
        v4 = (void *)a1->f0x48_64;
        v3 = (uint32_t)a4;
        v5 = ~(uint32_t)a4 + v2;
        v6 = v4 + ((uint64_t)v1 << 2);
        v7 = 0;
        do {
            v8 = v6 + (v7 << 2);
            v9 = *(uint32_u *)v8;
            if (v9 <= *(uint32_u *)(v4 + (v3 << 2))) {
                v10 = v9 + a3;
            } else {
                v10 = *(uint32_u *)&g_14a943788;
            }
            *(uint32_u *)v8 = v10;
            v7 = v7 + 1;
        } while (v5 != (uint32_t)v7);
    }
    v11 = *(ptr_u *)&g_149e24da0;
    VCALL(v11, 6)(v11, local_40);
    v12 = (void *)a1->f0x48_64;
    v13 = v12 + (v3 << 2);
    v14 = v13 + 4;
    memmove(v13, v14, v12 + ((uint64_t)a1->f0x44_32 << 2) - (uint64_t)v14);
    a1->f0x44_32 = a1->f0x44_32 - 1;
    return;
}

void sub_142358cf0(struct s_142358cf0_0 *a1)
{
    sub_1419e9a50((void *)a1 + 32);
    sub_144fefc30((void *)a1 + 56);
    a1->f0x228_8 = 0;
    return;
}

void sub_142358d20(struct s_142358d20_0 *a1)
{
    struct s_142358d20_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_142358d20_33 *v4;
    uint32_t v5;
    uint128_t local_38;

    v1 = (struct s_142358d20_32 *)a1->f0x1c8_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) == 0 || *(uint64_u *)(v2 + 1216) == 0) {
        sub_144fefc30((void *)a1 + 56);
        return;
    }
    v3 = *(ptr_u *)&g_149e24da8;
    if (v3 != NULL) {
        v4 = (struct s_142358d20_33 *)a1->f0x1d0_64;
        local_38 = *(uint128_u *)&a1->f0x1c8_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        }
        sub_1422f3700(v3, &local_38);
    }
    sub_144fefc30((void *)a1 + 56);
    return;
}

uint64_t sub_142358dc0(void *a1, uint32_t a2, uint32_t a3, uint16_t a4, uint8_t a5, uint32_t a6)
{
    uint64_t v1;

    v1 = ((uint64_t)a2 << 32) | a3;
    sub_142358e10(a1, v1, a2, a3, 0, a4, a5, a6);
    return v1;
}

void sub_142358e10(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint16_t a6, uint8_t a7, uint32_t a8)
{
    uint16_t v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_58[21];

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = a8;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[13] = 0;
    sub_142358eb0(v1, local_58);
    sub_142358f30(a1, a2, a3, a4, v2, local_58, v3, v4, 0);
    return;
}

void sub_142358eb0(uint16_t a1, struct s_142358eb0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    if (((uint8_t)a1 & 0x15) != 0) {
        a2->f0x14_8 = (a2->f0x14_8 & 0xfe) | (((uint8_t)a1 & 0x2a) != 0);
        if (((uint8_t)a1 & 1) != 0) {
            v1 = 0xd23a3afd;
            a2->f0x0_32 = v1;
        } else if (((uint8_t)a1 & 4) != 0) {
            v2 = 0xc4a4a05c;
            a2->f0x0_32 = v2;
        } else if (((uint8_t)a1 & 0x10) != 0) {
            v3 = 0xe0f1f6fd;
            a2->f0x0_32 = v3;
        }
    }
    v4 = a1;
    if ((v4 & 0x140) != 0) {
        a2->f0x14_8 = (a2->f0x14_8 & 0xfd) | (((v4 & 0x280) != 0) << 1);
        if (((uint8_t)a1 & 0x40) != 0) {
            v5 = 0xc3881591;
            a2->f0x4_32 = v5;
        } else if ((a1 >> 8) & 1) {
            v6 = 0xe5fc11cd;
            a2->f0x4_32 = v6;
        }
    }
    if ((a1 >> 10) & 1) {
        a2->f0x8_32 = 0xf42be355;
    }
    return;
}

void sub_142358f30(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint8_t a9)
{
    int32_t v1;
    struct s_142358f30_32 *v2;
    void *v3;
    uint64_t v4, v5, v9, v10;
    uint32_t v6, v11, v12;
    uint8_t v7, v13, v14;
    bool v8;
    uint8_t local_aa;
    uint8_t local_a9;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[85];

    local_a4 = a4;
    local_a8 = a3;
    local_a0 = a1;
    local_a9 = a9;
    v1 = a8;
    local_aa = a7;
    v2 = (struct s_142358f30_32 *)a6;
    v3 = (void *)a5;
    if (v1 > 1604226863) {
        if (v1 == 1604226864) {
            v4 = 0xd4f2e0fd0b83f7dd;
            v5 = 0;
            v6 = 0;
        } else if (v1 == 1864218300) {
            v4 = 0xa7e7ba8dbc5270ed;
            v5 = 0;
            v6 = 0;
        } else if (v1 != 1963768324) {
            v4 = 0;
            v5 = 0;
            v6 = 0;
        } else {
            v4 = 0x79a450a2ab8566a4;
            v5 = 0;
            v6 = 0;
        }
    } else if (v1 == -2015076429) {
        v7 = *(uint8_t *)&g_1498cc2a4;
        v8 = v7 != 0;
        v5 = v8 ? (uint64_t)0 : 0x97af5e91d0cf2a75;
        v4 = v7 == 0 ? (uint64_t)0 : 0xd578e5e2808deca4;
        v6 = v8 ? (uint32_t)0 : 0x711cc378;
    } else if (v1 == -1641507599) {
        v4 = 0xaa0ab9db55f68ac8;
        v5 = 0;
        v6 = 0;
    } else if (v1 != 199487590) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v4 = 0xf5dbed6896c69c7;
        v5 = 0;
        v6 = 0;
    }
    v9 = sub_144fb5bf0(0, 0xffffffff);
    v10 = sub_144fb5bf0(v3, 0xffffffff);
    v11 = local_a8;
    v12 = local_a4;
    v13 = local_aa;
    v14 = local_a9;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = v9;
    *(uint64_u *)&local_98[16] = v10;
    *(uint64_u *)&local_98[24] = v4;
    *(uint64_u *)&local_98[32] = v5;
    *(uint32_u *)&local_98[40] = v6;
    *(uint32_u *)&local_98[44] = v11;
    *(uint32_u *)&local_98[48] = v12;
    *(uint128_u *)&local_98[52] = *(uint128_u *)v2;
    *(uint64_u *)&local_98[68] = v2->f0x10_64;
    *(uint8_t *)&local_98[76] = v13;
    *(uint32_u *)&local_98[80] = v1;
    *(uint8_t *)&local_98[84] = v14;
    ((void (*)(FD_ANYARGS))sub_142359100)(local_a0, local_98, v13, v12);
    sub_144fb0750(v10);
    sub_144fb0750(v9);
    sub_144fb0750(0);
    sub_144fb0750(0); return;
}

void sub_142359100(struct s_142359100_0 *a1, struct s_142359100_1 *a2)
{
    void *v1, *v3, *v14, *v19, *v20, *v24, *v29;
    uint32_t v2, v13, v15, v16, v17, v23, v25, v26, v27, v31, v32;
    uint64_t v4, v7, v9, v10, v12, v18, v21, v22, v28, v30, v33;
    uint8_t v5, v8;
    struct s_142359100_32 *v6;
    bool v11;

    v1 = (void *)a1 + 520;
    sub_140004b40(v1);
    v2 = a1->f0x14_32;
    v3 = (void *)a1 + 16;
    if (v2 != 0) {
        v5 = a2->f0x4c_8;
        v4 = a2->f0x0_64;
        v6 = (struct s_142359100_32 *)a1->f0x18_64;
        v7 = __clobbered_r10;
        v8 = 0;
        v9 = v2;
        v10 = 0;
        do {
            if (__builtin_expect(!!(v4 == v6->f0x0_64), 1)) {
                sub_144d9dab0(v1); return;
            }
            if ((v8 & 1) != 0) {
                v7 = (v7 & 0xffffffffffffff00) | 1;
            } else {
                v11 = v5 > v6->f0x4c_8;
                v7 = (v7 & 0xffffffffffffff00) | (uint8_t)v11;
                v9 = v11 ? (uint32_t)v10 : (uint32_t)v9;
            }
            v10 = v10 + 1;
            v6 = (void *)v6 + 88;
            v8 = v7;
        } while (v2 != v10);
        if ((uint32_t)v9 != 0) {
            sub_142359320(a1, a2);
            v12 = (uint32_t)v9;
            a1->f0x229_8 = 1;
            sub_142359440(v3, v12 * 88 + a1->f0x18_64, a2);
            v13 = *(uint32_u *)&g_14a943788;
            v14 = (void *)a1->f0x48_64;
            v15 = a1->f0x40_32;
            v16 = a1->f0x44_32;
            if (v16 != (uint32_t)v9) {
                if (v16 == v15) {
                    v17 = v16 >> 1;
                    ((void (*)(FD_ANYARGS))sub_1457647d0)((void *)a1 + 64, (v16 > 1 ? v17 : 1) + v16, (uint8_t)v17);
                    v14 = (void *)a1->f0x48_64;
                    v18 = a1->f0x44_32;
                } else {
                    v18 = v16;
                }
                v19 = v14 + (v18 << 2);
                v20 = v14 + (v12 << 2);
                v21 = (uint64_t)v19 - (uint64_t)v20 - 4;
                *(uint32_u *)v19 = *(uint32_u *)(v14 + ((uint64_t)((uint32_t)v18 - 1) << 2));
                memmove(v19 - v21, v20, v21);
                a1->f0x44_32 = a1->f0x44_32 + 1;
                *(uint32_u *)v20 = v13;
                sub_144d9dab0(v1); return;
            }
            if (__builtin_expect(!!(v16 == v15), 0)) {
                sub_1457647d0((void *)a1 + 64, ((uint32_t)v9 == 1 ? (uint32_t)v9 : (uint32_t)v9 >> 1) + (uint32_t)v9);
                v9 = a1->f0x44_32;
                v14 = (void *)a1->f0x48_64;
                v22 = v9;
            } else {
                v22 = v16;
            }
            a1->f0x44_32 = (uint32_t)v9 + 1;
            *(uint32_u *)(v14 + (v22 << 2)) = v13;
            sub_144d9dab0(v1); return;
        }
    }
    sub_142358cf0(a1);
    sub_142359320(a1, a2);
    a1->f0x229_8 = 1;
    sub_142359440(v3, a1->f0x18_64, a2);
    v23 = *(uint32_u *)&g_14a943788;
    v24 = (void *)a1->f0x48_64;
    v26 = a1->f0x44_32;
    v25 = a1->f0x40_32;
    if (__builtin_expect(!!(v26 != 0), 1)) {
        if (__builtin_expect(!!(v26 == v25), 0)) {
            sub_1457647d0((void *)a1 + 64, (v26 == 1 ? v26 : v26 >> 1) + v26);
            v24 = (void *)a1->f0x48_64;
            v27 = a1->f0x44_32;
        } else {
            v27 = v26;
        }
        v28 = (uint64_t)v27 << 2;
        v29 = v24 + v28;
        v30 = v28 - 4;
        *(uint32_u *)v29 = *(uint32_u *)(v24 + ((uint64_t)(v27 - 1) << 2));
        memmove(v29 - v30, v24, v30);
        a1->f0x44_32 = a1->f0x44_32 + 1;
        *(uint32_u *)v24 = v23;
        sub_144d9dab0(v1); return;
    }
    if (v26 == v25) {
        sub_1457647d0((void *)a1 + 64, 1);
        v31 = a1->f0x44_32;
        v32 = v31 + 1;
        v24 = (void *)a1->f0x48_64;
        v33 = v31;
    } else {
        v32 = 1;
        v33 = 0;
    }
    a1->f0x44_32 = v32;
    *(uint32_u *)(v24 + (v33 << 2)) = v23;
    sub_144d9dab0(v1); return;
}

int32_t sub_142359320(struct s_142359320_0 *a1, struct s_142359320_1 *a2)
{
    uint64_t v1, v3, v12;
    void *v2, *v5, *v7, *v13;
    uint32_t v4, v6, v8, v9, v10, v11;
    uint8_t v14;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a2->f0x18_64;
    if (v1 == 0) {
        v2 = (void *)a1 + 56;
        sub_144f16940(v2, &local_28);
        if ((~local_28 & 0xfffffff) == 0) {
            v3 = a2->f0x20_64;
            v4 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v3 % *(uint32_u *)&g_14ab42f20) << 2));
            if (v4 != -1) {
                v5 = *(ptr_u *)&g_14ab42f08;
                v6 = v4;
                for (;;) {
                    v7 = v5 + ((uint64_t)v6 << 4);
                    if (*(uint64_u *)v7 == v3) break;
                    v8 = *(uint32_u *)(v7 + 12);
                    if (v8 == -1) goto L_b13;
                    v6 = v8;
                }
                v9 = *(uint32_u *)(v7 + 8);
                if (v9 != -1) {
                    v10 = v9 & 0x3fffff;
                    if (v10 != 0x3fffff) {
                        v11 = *(uint32_u *)&g_14ab42e94;
                        sub_1451d0a60(&local_24, ((v11 & 0x3f) << 22) | v10, v11);
                        sub_144fefc40(v2, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 44);
                    }
                }
            }
        }
    L_b13:
        v12 = sub_144e7ac10(v2);
    } else {
        v13 = (void *)a1 + 32;
        if (__builtin_expect(!!((uint8_t)sub_1413b89a0(v13, v1) == 0), 0)) {
            v12 = 0;
        } else {
            v12 = sub_1413b8a20(v13);
        }
    }
    if (*(uint8_t *)&g_1498cc2a4 == 1) {
        v14 = a1->f0x228_8 + 1;
        a1->f0x228_8 = v14;
        v12 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (v14 > 5));
    }
    return v12;
}

void sub_142359440(struct s_142359440_0 *a1, void *a2, struct s_142359440_2 *a3)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v7, v8, v9, v17, v20, v23, v25, v26, v27, v28, v29, v31, v33;
    void *v4, *v10, *v11, *v12, *v13, *v16, *v18, *v19, *v21, *v22, *v24, *v30, *v32;
    v256_t v5, v15, v34;
    uint128_t v14;
    uint8_t local_68[45];

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!((uint64_t)v1 * 88 + v2 == (uint64_t)a2), 0)) {
        if (v1 != a1->f0x0_32) {
            v3 = v1;
        } else {
            sub_1423596d0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v3 = a1->f0x4_32;
            v2 = a1->f0x8_64;
        }
        a1->f0x4_32 = v3 + 1;
        if (v2 != 0) {
            v4 = (void *)(v2 + (uint64_t)(uint32_t)v3 * 88);
            *(uint64_u *)v4 = a3->f0x0_64;
            *(uint64_u *)(v4 + 8) = sub_144fb5bf0(a3->f0x8_64, 0xffffffff);
            *(uint64_u *)(v4 + 16) = sub_144fb5bf0(a3->f0x10_64, 0xffffffff);
            v5 = *(v256_u *)((void *)a3 + 53);
            *(v256_u *)(v4 + 24) = *(v256_u *)&a3->f0x18_64;
            *(v256_u *)(v4 + 53) = v5;
        }
    } else {
        v6 = ((int64_t)((uint64_t)a2 - v2) >> 3) * 3353953467947191203;
        if (v1 != a1->f0x0_32) {
            v7 = v1;
        } else {
            sub_1423596d0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v7 = a1->f0x4_32;
            v2 = a1->f0x8_64;
        }
        v8 = v7 * 88;
        v9 = (uint64_t)v6 * 88;
        v10 = (void *)(v2 + v8);
        v11 = (void *)(v2 + v9);
        if (v2 != 0) {
            v12 = (void *)(v2 + (uint64_t)((uint32_t)v7 - 1) * 88);
            *(uint64_u *)v10 = *(uint64_u *)v12;
            v13 = v12 + 8;
            v14 = *(uint128_u *)v13;
            *(uint64_u *)v13 = 0;
            *(uint128_u *)(v10 + 8) = v14;
            *(uint64_u *)(v12 + 16) = 0;
            v15 = *(v256_u *)(v12 + 24);
            *(v256_u *)(v10 + 53) = *(v256_u *)(v12 + 53);
            *(v256_u *)(v10 + 24) = v15;
        }
        if ((uint64_t)v10 - 88 != (uint64_t)v11) {
            v16 = (void *)(v2 - 48);
            v17 = v9 + 88;
            do {
                v18 = v16 + v8;
                v19 = v18 - 32;
                v20 = *(uint64_u *)v19;
                *(uint64_u *)(v18 - 40) = *(uint64_u *)(v18 - 128);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                v21 = v18 - 120;
                v22 = v18 - 24;
                v23 = *(uint64_u *)v22;
                *(uint64_u *)v19 = *(uint64_u *)v21;
                *(uint64_u *)v21 = 0;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                v24 = v18 - 112;
                *(uint64_u *)v22 = *(uint64_u *)v24;
                *(uint64_u *)v24 = 0;
                *(uint128_u *)(v18 - 16) = *(uint128_u *)(v18 - 104);
                *(v256_u *)v18 = *(v256_u *)(v18 - 88);
                *(v256_u *)(v18 + 13) = *(v256_u *)(v18 - 75);
                v8 = v8 - 88;
            } while (v17 != v8);
        }
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v25 = a3->f0x0_64;
        v26 = sub_144fb5bf0(a3->f0x8_64, 0xffffffff);
        v27 = sub_144fb5bf0(a3->f0x10_64, 0xffffffff);
        v28 = a3->f0x18_64;
        v29 = a3->f0x20_64;
        *(v256_u *)&local_68[13] = *(v256_u *)((void *)a3 + 53);
        *(v256_u *)local_68 = *(v256_u *)((void *)a3 + 40);
        *(uint64_u *)v11 = v25;
        v30 = v11 + 8;
        v31 = *(uint64_u *)v30;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        *(uint64_u *)v30 = v26;
        v32 = v11 + 16;
        v33 = *(uint64_u *)v32;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        *(uint64_u *)v32 = v27;
        *(uint64_u *)(v11 + 24) = v28;
        *(uint64_u *)(v11 + 32) = v29;
        v34 = *(v256_u *)&local_68[13];
        *(v256_u *)(v11 + 40) = *(v256_u *)local_68;
        *(v256_u *)(v11 + 53) = v34;
        sub_144fb0750(0);
        sub_144fb0750(0);
    }
    return;
}

void sub_1423596d0(struct s_1423596d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v13, v15;
    uint32_t v3;
    void *v4, *v6, *v8, *v9, *v10, *v11, *v14;
    v256_t v12;
    uint64_t local_38;

    v1 = (uint64_t)a2 * 88;
    sub_144fc9930(&local_38, 0);
    v2 = sub_144d9c140(8, v1);
    sub_144fd9d80(local_38);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v3 * 88;
        v6 = v4 + 24;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                v9 = v6 + v7;
                *(uint64_u *)v8 = *(uint64_u *)(v9 - 24);
                v10 = v9 - 16;
                *(uint64_u *)(v8 + 8) = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                v11 = v9 - 8;
                *(uint64_u *)(v8 + 16) = *(uint64_u *)v11;
                *(uint64_u *)v11 = 0;
                v12 = *(v256_u *)v9;
                *(v256_u *)(v8 + 53) = *(v256_u *)(v9 + 29);
                *(v256_u *)(v8 + 24) = v12;
            }
            v7 = v7 + 88;
        } while (v5 != v7);
        v13 = 0;
        do {
            v14 = v4 + v13;
            sub_144fb0750(*(uint64_u *)(v14 + 16));
            sub_144fb0750(*(uint64_u *)(v14 + 8));
            v13 = v13 + 88;
        } while (v5 != v13);
    }
    v15 = a1->f0x8_64;
    sub_144fc9930(&local_38, 0);
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    sub_144fd9d80(local_38);
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

uint64_t sub_1423597e0(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a5;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a3,   &v2);
    v3 = ((uint64_t)a2 << 32) | (uint32_t)v2;
    sub_142358e10(a1, v3, a2, 0, a3, (uint16_t)a4, 2, v1);
    sub_144fb0750(0);
    return v3;
}

uint64_t sub_142359850(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint32_t a6)
{
    uint64_t v1;

    v1 = ((uint64_t)a2 << 32) | a3;
    sub_142358f30(a1, v1, a2, a3, 0, a4, a5, a6, 0);
    return v1;
}

uint64_t sub_1423598b0(void *a1, uint32_t a2, void *a3, uint64_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = a6;
    v2 = a5;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a3,   &v3);
    v4 = ((uint64_t)a2 << 32) | (uint32_t)v3;
    sub_142358f30(a1, v4, a2, 0, a3, a4, v2, v1, 0);
    sub_144fb0750(0);
    return v4;
}

uint64_t sub_142359940(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;

    v1 = ((uint64_t)a2 << 32) | a3;
    sub_142358f30(a1, v1, a2, a3, 0, a4, 0, a5, 1);
    return v1;
}

void sub_142359990(struct s_1423599c0_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_1423599c0(a1, a2, 0x7f7a6ad6, a3, 0);
    return;
}

void sub_1423599c0(struct s_1423599c0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_1423599c0_32 *v4;
    uint64_t v5;

    v1 = (void *)a5;
    v2 = (void *)a1 + 520;
    sub_140004b40(v2);
    v3 = a1->f0x14_32;
    if (v3 == 0) {
        sub_144d9dab0(v2); return;
    }
    v4 = (struct s_1423599c0_32 *)a1->f0x18_64;
    v5 = v3;
    while (v4->f0x0_64 != a2) {
        if (v5 == 1) {
            sub_144d9dab0(v2); return;
        }
        v4 = (void *)v4 + 88;
        v5 = v5 - 1;
    }
    a1->f0x229_8 = 1;
    v4->f0x2c_32 = a3;
    sub_140c1b970((void *)v4 + 8, 0);
    v4->f0x30_32 = a4;
    sub_140c1b970((void *)v4 + 16, v1);
    sub_144d9dab0(v2); return;
}

void sub_142359a50(struct s_1423599c0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    sub_1423599c0(a1, a2, a3, 0, a4);
    return;
}

uint64_t sub_142359a70(struct s_142358900_0 *a1, uint64_t a2)
{
    return sub_142358900(a1, a2);
}
