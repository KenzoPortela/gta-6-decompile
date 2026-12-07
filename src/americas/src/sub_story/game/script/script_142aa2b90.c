#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa2b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/script/script_14060bd40.h"
#include "americas/src/sub_story/game/physics/physics_1406539d0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/script/script_1408b2630.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6bd0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/system/system_140f2e680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088350.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/script/script_1417a6670.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/network/network_141d65dc0.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/script/script_143160570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/peds/peds_1456ecf50.h"
#include "americas/src/sub_story/game/streaming/streaming_145858130.h"

void sub_142aa2b90(struct s_142aa2b90_0 *a1)
{
    uint32_t v1, v2, v4, v21, v22, v27, v31, v34, v35, v38, v42, v44, v46;
    bool v3, v30, v43, v48, v52;
    uint64_t v5, v9, v11, v15, v23, v24, v25, v28, v36, v41;
    struct s_142aa2b90_32 *v6, *v39;
    uint16_t v7, v19, v33;
    void *v8, *v10, *v12, *v14, *v16, *v26, *v37;
    struct s_1450caf90_0 *v13;
    struct s_140a410b0_1 *v17;
    float v18, v32;
    struct s_1408b19b0_0 *v20, *v29;
    int32_t v40;
    int64_t v45, v47, v49, v50, v51;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint64_t local_50;

    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xe4_32;
            if (v4 != 0) {
                if (a1->f0xf0_64 == 0) {
                    sub_140073530(&local_50, v4, a1->f0xe8_32);
                    v5 = sub_143160570(&local_50);
                    if ((uint32_t)v5 == -1) {
                        a1->f0xf0_64 = 0;
                    } else {
                        v6 = (struct s_142aa2b90_32 *)sub_142441340((uint32_t)v5);
                        a1->f0xf0_64 = (uint64_t)v6;
                        if (v6 != NULL) {
                            *(ptr_u *)local_58 = a1;
                            sub_1450caf90(a1, local_58);
                            v7 = v6->f0xc0_16;
                            v8 = (void *)v6->f0xb8_64;
                            if (__builtin_expect(!!(v7 == v6->f0xc2_16), 0)) {
                                v9 = (uint64_t)v7 << 3;
                                v10 = (void *)sub_144d9c140(8, v9 + 128);
                                if (v7 != 0) {
                                    v11 = 0;
                                    do {
                                        v12 = v10 + v11;
                                        if (v12 == NULL) goto continue_b67;
                                        v13 = *(ptr_u *)(v8 + v11);
                                        *(ptr_u *)v12 = v13;
                                        if (v13 != NULL) {
                                            sub_1450caf90(v13, v12);
                                        }
                                    continue_b67:
                                        v11 = v11 + 8;
                                    } while (v9 != v11);
                                }
                                v14 = v10 + v9;
                                if (v10 != NULL) {
                                    *(uint64_u *)v14 = 0;
                                }
                                *(v256_u *)(v14 + 96) = v256(0, 0, 0, 0);
                                *(v256_u *)(v14 + 72) = v256(0, 0, 0, 0);
                                *(v256_u *)(v14 + 40) = v256(0, 0, 0, 0);
                                *(v256_u *)(v14 + 8) = v256(0, 0, 0, 0);
                                sub_145858130(v8, v6->f0xc2_16);
                                v6->f0xc2_16 = v7 + 16;
                                v6->f0xb8_64 = (uint64_t)v10;
                                v15 = v6->f0xc0_16;
                                v8 = v10;
                            } else {
                                v15 = v7;
                            }
                            v6->f0xc0_16 = v15 + 1;
                            v16 = v8 + ((uint64_t)(uint16_t)v15 << 3);
                            v17 = *(ptr_u *)local_58;
                            if ((void *)v16 != local_58) {
                                sub_140a410b0(v16, v17);
                                v17 = *(ptr_u *)local_58;
                            }
                            if (v17 != NULL) {
                                sub_1450cb0e0(v17, local_58);
                            }
                            sub_142441e50(a1->f0xf0_64, local_58);
                            v18 = a1->f0x1f4_f32;
                            v19 = a1->f0x30_16;
                            v20 = (struct s_1408b19b0_0 *)a1->f0x28_64;
                            v21 = a1->f0x1c0_32;
                            v22 = *(uint32_u *)local_58;
                            v23 = *(uint8_t *)&g_147bc806c;
                            local_5c = a1->f0x1bc_32;
                            if (v18 != 0.0f) {
                                v24 = 0;
                                for (;;) {
                                    v25 = (uint32_t)v24 % v19;
                                    a1->f0x1e4_32 = v24 - 1;
                                    if (v20 != NULL) {
                                        v26 = (void *)v20 + v25 * 224;
                                        if ((uint32_t)sub_1416cf780(v26, v21) == 0) {
                                            if ((uint32_t)sub_140add8c0(v26, v21) == 0) break;
                                        }
                                        v27 = (uint32_t)sub_1456ecf80(v26, local_5c);
                                        if (v27 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bc8060 + (v23 << 2))) + v22) break;
                                        if (v27 >= v22) {
                                            if ((uint8_t)sub_1417a6670(v26, v21) == 0) break;
                                        }
                                    }
                                    if ((uint32_t)v24 >= v19) break;
                                    v24 = (uint32_t)v24 + 1;
                                }
                            } else {
                                v28 = 0;
                                v29 = v20;
                                for (;;) {
                                    a1->f0x1e4_32 = v28 - 1;
                                    v30 = (uint32_t)v28 >= v19;
                                    if ((v30 | (v20 == NULL)) == 0) {
                                        if ((uint32_t)sub_1416cf780(v29, v21) == 0) {
                                            if ((uint32_t)sub_140add8c0(v29, v21) == 0) break;
                                        }
                                        v31 = (uint32_t)sub_1456ecf80(v29, local_5c);
                                        if (v31 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147bc8060 + (v23 << 2))) + v22) break;
                                        if (__builtin_expect(!!(v31 >= v22), 0)) {
                                            if ((uint8_t)sub_1417a6670(v29, v21) != 0) goto continue_b59;
                                            break;
                                        }
                                    }
                                    if (v30) break;
                                continue_b59:
                                    v28 = (uint32_t)v28 + 1;
                                    v29 = (void *)v29 + 224;
                                }
                            }
                        }
                    }
                    a1->f0x21a_8 = a1->f0x21a_8 | 8;
                }
            }
            if (a1->f0xf0_64 == 0) {
                sub_140465670(&g_14ab45ca8);
                return;
            }
            v32 = a1->f0x1f4_f32;
            v33 = a1->f0x30_16;
            v34 = a1->f0x1e4_32 + 1;
            if (v32 != 0.0f) {
                v35 = (int32_t)v34 % v33;
                if (v35 >= v33) {
                    sub_140465670(&g_14ab45ca8);
                    return;
                }
                v36 = (uint64_t)v35 * 224;
            } else {
                if (v34 >= v33) {
                    sub_140465670(&g_14ab45ca8);
                    return;
                }
                v36 = (uint64_t)v34 * 224;
            }
            v37 = (void *)(v36 + a1->f0x28_64);
            if (v37 == NULL) {
                sub_140465670(&g_14ab45ca8);
                return;
            }
            v38 = a1->f0x1c0_32;
            if ((uint8_t)sub_14060bd40(v37, v38) != 0) {
                sub_140465670(&g_14ab45ca8);
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_140adbee0(v37, v38) == 0), 0)) {
                if ((uint8_t)sub_144ddb170(a1->f0xe0_16) == 0) {
                    sub_140c40cf0((void *)a1 + 224);
                    v39 = (struct s_142aa2b90_32 *)a1->f0xf0_64;
                    v40 = (uint32_t)sub_1456ecf80(v37, a1->f0x1c0_32);
                    if ((uint8_t)sub_142442170(v39, a1->f0xe0_16, (uint32_t)(~(v40 >> 31) & v40)) != 0) {
                        sub_142aa3c90(v37, a1->f0x1c0_32, (void *)a1 + 224);
                    }
                }
            }
            sub_140465670(&g_14ab45ca8);
            return;
        }
        v41 = v1;
        v42 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 + 0x10000);
        v43 = v1 == v42;
        if (v1 != v42) {
            v1 = v43 ? v41 : (uint64_t)v42;
            continue;
        }
        v44 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        if (v44 != 0) {
            v45 = *(uint64_u *)&g_14ab45cb8;
            v46 = v44;
            for (;;) {
                if (__builtin_expect(!!(v45 < 4294967296), 0)) {
                    pause();
                    v45 = *(uint64_u *)&g_14ab45cb8;
                } else {
                    v47 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v48 = v45 == v47;
                    v49 = v48 ? v45 : v47;
                    if (v45 == v49) goto L_b17;
                    v45 = v49;
                }
                if (v46 == 1) break;
                v46 = v46 - 1;
            }
        }
        v50 = *(uint64_u *)&g_14ab45cb8;
        do {
            local_50 = v50;
            for (; v50 <= 4294967295; v50 = local_50) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_50) != 0) goto L_b17;
            }
            v51 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
            v52 = v50 == v51;
            v50 = v52 ? v50 : v51;
        } while (local_50 != (uint64_t)v50);
    L_b17:
        v1 = v41;
    }
}

int8_t sub_142aa3070(struct s_142aa3070_0 *a1)
{
    struct s_142aa3070_32 *v1;

    if ((int32_t)a1->f0x1e4_32 >= a1->f0x30_16) {
        return 0;
    }
    if ((uint8_t)sub_142aa3940(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_142aa3bc0(a1) != 0) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            if ((uint8_t)sub_144f68b50(v1->f0x9c_32) != 0) {
                return 0;
            }
        }
        sub_141088350(a1);
        return 1;
    }
    return 0;
}

uint64_t sub_142aa30d0(struct s_142aa30d0_0 *a1, struct s_1408b19b0_0 *a2)
{
    float v1, v3;
    bool v2;
    uint32_t v4;
    int32_t v5;
    uint64_t v6;

    v1 = a1->f0x1dc_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v2), 1)) {
        return 0;
    }
    v3 = a1->f0x1e0_f32;
    v4 = a1->f0x1c0_32;
    v5 = (uint32_t)sub_1456ecf80(a2, v4);
    if (!(v3 > (float)v5)) {
        v6 = 0;
    } else {
        if (__builtin_expect(!!((uint32_t)sub_1416cf780(a2, v4) == 0), 0)) {
            if ((uint32_t)sub_140add8c0(a2, v4) == 0) {
                return 0;
            }
        }
        v6 = f32_to_i32_trunc(v3) - v5;
    }
    return v6;
}

void sub_142aa3160(uint64_t a1, uint32_t a2, void *a3)
{
    void *v1;
    struct s_142aa3160_32 *v2;

    *(uint32_u *)a3 = 0;
    v1 = (void *)sub_140f2eb10(a1, a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_142aa3160_32 *)VCALL(v1, 8)(v1);
        if (v2 != NULL) {
            sub_14034fa30(v2->f0x20_64, a3); return;
        }
    }
    return;
}

void sub_142aa31b0(struct s_142aa31b0_0 *a1)
{
    uint32_t local_14;

    sub_1450864d0(&g_147bd0b00, &local_14);
    a1->f0x60_32 = local_14;
    return;
}

int8_t sub_142aa31e0(void *a1, uint16_t a2, void *a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3;
    void *v4;

    if (a2 == 0) {
        rax = 0;
        return rax;
    }
    v1 = a2;
    v2 = 0;
    do {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (*(uint64_u *)(a1 + (v2 << 3)) == (uint64_t)a3) {
            return rax;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    v3 = 0;
    for (;;) {
        v4 = a1 + (v3 << 3);
        if (*(uint64_u *)v4 == 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            rax = 0;
            return rax;
        }
    }
    *(ptr_u *)v4 = a3;
    return 1;
}

int32_t sub_142aa3220(struct s_142aa3220_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_142aa3220_32 *v3;

    v1 = a1->f0x1e4_32;
    v2 = a1->f0x30_16;
    if (v1 >= v2) {
        return v1;
    }
    v3 = *(ptr_u *)(a1->f0x28_64 + (uint64_t)v1 * 224 + 160);
    if (v3 == NULL) {
        return v1;
    }
    v4 = v3->f0x28_32;
    if (v4 == 2) {
        v5 = v1 + 1;
    } else {
        if (v4 != 0) {
            return v1;
        }
        v5 = v1 - 1;
    }
    return v5 < v2 ? v5 : v1;
}

void sub_142aa3260(struct s_142aa3260_0 *a1, float a2)
{
    uint32_t v1, v4;
    struct s_142aa3260_32 *v2;
    struct s_142aa3260_33 *v3;
    float v5, v6;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142aa3260_32 *)a1->f0x8_64;
    if ((int32_t)v2->f0x19c_32 >= 5) {
        if ((v2->f0x219_8 & 0x10) == 0) {
            a1->f0x14_32 = 5;
            return;
        }
        v3 = (struct s_142aa3260_33 *)v2->f0x100_64;
        if (v3 != NULL && v3->f0x44_8 != 1) {
            a1->f0x14_32 = 5;
            return;
        }
    }
    if (v1 != 1) {
        v4 = v1;
    } else {
        VCALL(a1, 6)(a1);
        v5 = a1->f0x18_f32 - a2;
        a1->f0x18_f32 = v5;
        if (0.0f >= v5) {
            a1->f0x14_32 = 2;
            goto L_b12;
        }
        v4 = a1->f0x14_32;
    }
    if (v4 != 3) {
        if (v4 != 2) goto L_b16;
    L_b12:
        sub_142a99450(a1->f0x8_64, a1);
        VCALL(a1, 7)(a1);
        a1->f0x14_32 = 3;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1)   != 0) {
        a1->f0x14_32 = 4;
        goto L_b17;
    }
    v4 = a1->f0x14_32;
L_b16:
    if (v4 != 4) {
        return;
    }
L_b17:
    VCALL(a1, 9)(a1);
    v6 = a1->f0x1c_f32 - a2;
    a1->f0x1c_f32 = v6;
    if (0.0f >= v6) {
        a1->f0x14_32 = 5;
    }
    return;
}

void sub_142aa3360(struct s_142aa3360_0 *a1)
{
    uint32_t v1, v2, v4, v6, v13, v23, v24, v26, v27, v32, v33, v35, v36;
    struct s_142aa3360_32 *v3;
    struct s_142aa3360_33 *v5;
    uint64_t v7, v9, v10, v11, v12, v14, v16, v20, v37, v43;
    uint16_t v8;
    void *v15, *v17, *v18, *v21, *v28, *v29;
    bool v19;
    struct s_142aa3360_34 *v22;
    struct s_142aa3360_35 *v25;
    uint8_t v30;
    struct s_142aa3360_36 *v31;
    struct s_142aa3360_37 *v34;
    struct s_1451dc190_0 *v38;
    struct s_140e810f0_0 *v39;
    struct s_142aa3360_38 *v40;
    struct s_142aa3360_39 *v41;
    struct s_140e81040_0 *v42;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_22c[20];
    uint8_t local_218[228];
    uint8_t local_f8[142];

    if ((uint8_t)sub_1452e9060(47) == 0) {
        a1->f0x219_8 = a1->f0x219_8 | 4;
        return;
    }
    v1 = (uint32_t)sub_142aa3220(a1);
    if (v1 != a1->f0x1e4_32) {
        a1->f0x1e8_64 = 0xffffffffffffffff;
        a1->f0x218_8 = a1->f0x218_8 & 0x7f;
        a1->f0x219_8 = a1->f0x219_8 | 1;
    }
    a1->f0x1e4_32 = v1;
    v2 = (uint32_t)sub_142a90a90(a1);
    if (v2 >= a1->f0x30_16) {
        a1->f0x219_8 = a1->f0x219_8 | 4;
        return;
    }
    sub_1407d1e30(local_218);
    v3 = *(ptr_u *)(a1->f0x28_64 + (uint64_t)a1->f0x1e4_32 * 224 + 160);
    if (v3 == NULL) {
        v4 = 4;
    } else {
        v4 = v3->f0x10_32;
    }
    *(uint32_u *)&local_218[148] = v4;
    v5 = (struct s_142aa3360_33 *)a1->f0x100_64;
    if (v5 == NULL) {
        v6 = 2;
    } else {
        v6 = v5->f0x3c_32;
    }
    *(uint32_u *)&local_218[176] = v6;
    v7 = *(uint64_u *)&g_14ab7ef38;
    *(uint8_t *)&local_f8[141] = 1;
    v8 = a1->f0x40_16;
    v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v9;
    v10 = ((uint32_t)v9 & 0x7fffffff) % v8;
    local_248 = (uint64_t)a1 + 208;
    v11 = (uint64_t)v2 * 224;
    *(uint64_u *)&local_22c[4] = v10;
    v12 = 0;
    v13 = v8 + (uint32_t)(v8 == 0);
    do {
        v14 = (uint32_t)(v12 + v10) % v8;
        v15 = (void *)a1->f0x28_64;
        v16 = ((uint32_t)(v14 * 9) << 4) + a1->f0x38_64;
        v17 = v15 + v11;
        v18 = *(ptr_u *)(v17 + 168);
        v19 = v16 == (uint64_t)v18;
        if ((!v19 && v16 != *(uint64_u *)(v17 + 176)) || (v16 == (uint64_t)v18 && v16 != *(uint64_u *)(v15 + (uint64_t)a1->f0x1e4_32 * 224 + 168))) goto continue_b36;
        v20 = sub_140f2eb10(*(uint64_u *)(v16 + 80), *(uint32_u *)(v16 + 88), 0);
        if (v20 == 0) {
            v10 = *(uint64_u *)&local_22c[4];
            goto continue_b36;
        }
        *(uint64_u *)&local_22c[12] = v20;
        v21 = (void *)a1->f0x28_64;
        if (v19) {
            v22 = *(ptr_u *)(v21 + v11 + 176);
            if (v22 == NULL) {
                v23 = 0x1ffff;
                goto L_b24;
            }
            v23 = 0x1ffff;
        } else {
            v22 = *(ptr_u *)(v21 + v11 + 168);
            v23 = 0x1ffff;
        }
        v24 = v22->f0x58_32;
        if (v24 != 0x1ffff) {
            v25 = *(ptr_u *)&g_14abb6918;
            v26 = v24 & 0x1ffff;
            v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
            if ((~v27 & v25->f0x30_32) == 0) {
                if ((v27 & 0x7fe0000) == (v24 & 0xfffe0000)) {
                    v28 = (void *)v25->f0x0_64;
                    if (v28 != NULL) {
                        v29 = v28 + v26 * v25->f0x8_32;
                        v30 = *(uint8_t *)(v29 + 48);
                        v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3));
                        v32 = (uint32_t)(((uint64_t)v29 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                        v23 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    L_b24:
        *(uint32_u *)&local_218[56] = v23;
        v33 = *(uint32_u *)(a1->f0x38_64 + v14 * 144 + 88);
        if (v33 != 0x1ffff) {
            v34 = *(ptr_u *)&g_14abb6918;
            v35 = v33 & 0x1ffff;
            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
            if ((~v36 & v34->f0x30_32) == 0) {
                if ((v36 & 0x7fe0000) == (v33 & 0xfffe0000)) {
                    v37 = v34->f0x0_64;
                    if (v37 != 0) {
                        sub_142a9aa80(a1, &local_240, v37 + v35 * v34->f0x8_32);
                        sub_1408b2630(local_218, &local_240);
                    }
                }
            }
        }
        sub_140438820(&local_240);
        v38 = (struct s_1451dc190_0 *)local_240;
        if (sub_1451dc190(v38) == 0) {
            *(uint32_u *)local_22c = v19 ? (uint32_t)0xbd221896 : 0x53c5a4ee;
            v39 = *(ptr_u *)&local_22c[12];
            sub_140223f80(v39, local_22c, &local_240, local_218);
            v38 = (struct s_1451dc190_0 *)local_240;
        }
        v40 = (struct s_142aa3360_38 *)sub_1451dc190(v38);
        if (v40 != NULL) {
            if (sub_1451dc190(*(uint64_u *)local_248) == 0 || (v40->f0x2ae_8 & 4) != 0) {
                v41 = (struct s_142aa3360_39 *)local_248;
                sub_14195b690(v41, &local_240);
                if ((*(uint8_t *)(sub_1451dc190(v41->f0x0_64) + 686) & 4) != 0) {
                    sub_14068ade0(&local_240);
                    break;
                }
            }
        }
        sub_14068ade0(&local_240);
        v10 = *(uint64_u *)&local_22c[4];
    continue_b36:
        v12 = (uint32_t)v12 + 1;
        v13 = v13 - 1;
    } while (v13 != 0);
    v42 = (struct s_140e81040_0 *)sub_1451dc190(*(uint64_u *)local_248);
    if (v42 != NULL) {
        sub_140e81040(v42);
    }
    sub_1403c9020(local_f8);
    if (*(uint16_u *)&local_218[226] != 0) {
        v43 = *(uint64_u *)&local_218[216];
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    a1->f0x219_8 = a1->f0x219_8 | 4;
    return;
}

struct s_142aa3760_0 *sub_142aa3760(struct s_142aa3760_0 *a1, void *a2)
{
    sub_140adcb90(a1);
    a1->f0x10_64 = (uint64_t)a2;
    sub_142aa3930(a1);
    return a1;
}

__regs_t sub_142aa3790(struct s_142aa3790_0 *a1, uint64_t a2, uint32_t a3)
{
    uint128_t xmm0;
    void *rax;
    uint16_t v1;
    struct s_142aa3790_32 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v7;
    struct s_142aa3790_33 *v8;
    uint8_t local_40[32];

    v1 = a1->f0x40_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (void *)a1->f0x38_64;
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (uint64_t)((uint32_t)v1 << 4) * 9;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(rax + v4 + 88);
        if (v5 == 0x1ffff) goto continue_142aa37fa;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_142aa37fa;
        if (v6 * v2->f0x8_32 + v2->f0x0_64 != a2) goto continue_142aa37fa;
        if (a3 == 3) {
            v8 = (struct s_142aa3790_33 *)a1->f0xf8_64;
            if (v8 != NULL && *(uint8_t *)(v8->f0x8_64 + 112) == 1) {
                return __tailcall(sub_140adce30(a1, 11));
            }
        }
        sub_142aa38e0(local_40, a2, a3);
        ((int32_t (*)(FD_ANYARGS))sub_140add3d0)(a1, local_40,   &xmm0,   &rax);
        break;
    continue_142aa37fa:
        v4 = v4 + 144;
    } while (v3 != v4);
    return __regs(  (uint64_t)rax,   xmm0);
}

struct s_142aa3860_0 *sub_142aa3860(struct s_142aa3860_0 *a1, uint64_t a2)
{
    sub_140adcb90(a1);
    a1->f0x10_64 = a2;
    sub_142aa38d0(a1);
    return a1;
}

struct s_140adcb90_0 *sub_142aa3890(struct s_140adcb90_0 *a1)
{
    sub_140adcb90(a1);
    sub_142aa38b0(a1);
    return a1;
}

void sub_142aa38b0(struct s_142aa38b0_0 *a1)
{
    a1->f0x0_32 = 19;
    a1->f0x7_8 = a1->f0x7_8 | 0x10;
    a1->f0x6_8 = a1->f0x6_8 | 0xc;
    a1->f0x4_8 = a1->f0x4_8 | 0xc;
    a1->f0xa_8 = 0;
    return;
}

void sub_142aa38d0(void *a1)
{
    *(uint32_u *)a1 = 17;
    return;
}

struct s_142aa38e0_0 *sub_142aa38e0(struct s_142aa38e0_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_140adcb90(a1);
    a1->f0x10_64 = a2;
    a1->f0x18_32 = a3;
    sub_142aa3910(a1);
    return a1;
}

void sub_142aa3910(struct s_142aa3910_0 *a1)
{
    a1->f0x0_32 = 16;
    a1->f0x7_8 = a1->f0x7_8 | 0x10;
    a1->f0x6_8 = a1->f0x6_8 | 4;
    a1->f0xc_8 = 1;
    return;
}

void sub_142aa3930(struct s_142aa3930_0 *a1)
{
    a1->f0x0_32 = 15;
    a1->f0x7_8 = a1->f0x7_8 | 0x10;
    a1->f0x6_8 = a1->f0x6_8 | 4;
    return;
}

int8_t sub_142aa3940(struct s_142aa3940_0 *a1)
{
    struct s_142aa3940_32 *rax;
    uint8_t v1;
    uint32_t v2, v6, v8, v9, v18, v19, v22, v23;
    uint64_t v3, v4, v5, v16, v20;
    struct s_142aa3940_33 *v7;
    void *v10, *v11, *v12, *v17, *v21, *v24, *v25;
    struct s_142aa3940_34 *v13;
    bool v14;
    struct s_142aa3940_35 *v15;
    float v26;

    if ((a1->f0x219_8 & 0x10) != 0) {
        rax = (struct s_142aa3940_32 *)a1->f0x100_64;
        if (rax == NULL) {
            v1 = 1;
        } else {
            v1 = rax->f0x44_8;
        }
    } else {
        v1 = 0;
    }
    if (a1->f0x40_16 == 0) {
        return 1;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = 0;
    for (;;) {
        v4 = v3 * 144;
        v5 = a1->f0x38_64 + v4;
        v6 = *(uint32_u *)(v5 + 88);
        if (v6 == 0x1ffff) goto continue_b42;
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b42;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b42;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL || *(uint8_t *)(v5 + 132) != 1) goto continue_b42;
        v11 = v10 + v8 * v7->f0x8_32;
        v12 = v11 + 156;
        v13 = (struct s_142aa3940_34 *)sub_145009180(*(uint32_u *)v12);
        v14 = v13 == NULL;
        if (!v14) {
            if ((uint8_t)sub_140456d50(v13->f0x40_64) != 0) break;
        }
        if (v1 != 0) {
            if (*(int32_u *)&g_14aaf2fc4 <= 0) {
                v15 = (struct s_142aa3940_35 *)sub_1450f21c0(*(uint32_u *)v12);
                if (v15 != NULL) {
                    if ((uint8_t)sub_144ead4e0(v15->f0x8_64, v15->f0x28_64) != 0) {
                        v16 = a1->f0x38_64 + v4;
                        v17 = (void *)(v16 + 120);
                        v18 = *(uint32_u *)v17;
                        if (v18 != 0) {
                            v19 = v18;
                        } else {
                            *(uint32_u *)v17 = v2;
                            v19 = v2;
                        }
                        *(uint32_u *)(v16 + 124) = 0;
                        if (v2 - v19 < 5001) goto L_b25;
                        break;
                    }
                }
                v20 = a1->f0x38_64 + v4;
                v21 = (void *)(v20 + 124);
                if (*(uint32_u *)v21 != 0) {
                    *(uint32_u *)v21 = v2;
                }
                *(uint32_u *)(v20 + 120) = 0;
            }
        L_b25:
            if (!v14) {
                if ((uint8_t)sub_1408f6bd0(v13) != 0) {
                    if (*(int32_u *)&g_14aaf2fc8 < 1) {
                        if ((*(uint8_t *)(v11 + 177) & 4) != 0 || *(int32_u *)&g_14aaf2fcc < 1) {
                            return 0;
                        }
                    } else if (*(int32_u *)&g_14aaf2fcc <= 0) break;
                }
            }
        }
        if ((*(uint8_t *)(v11 + 232) & 2) == 0) goto continue_b42;
        if ((uint8_t)sub_1450e54a0(a1->f0x19c_32, a1->f0x218_8, 0) == 0) goto continue_b42;
        v22 = a1->f0x1e4_32;
        for (;;) {
            v23 = a1->f0x30_16;
            if ((int32_t)v22 >= (int32_t)v23) break;
            v24 = (void *)a1->f0x28_64;
            if (((v24 == NULL) | (v22 >= v23)) != 0) goto continue_b39;
            v25 = v24 + (uint64_t)v22 * 224;
            if (*(uint64_u *)(v25 + 168) != a1->f0x38_64 + v4) goto continue_b39;
            if ((uint8_t)sub_142a96e60(v25, a1->f0x1bc_32) != 0) goto continue_b39;
            v26 = a1->f0x1e0_f32;
            if (__builtin_expect(!!(v26 >= (float)(int32_t)sub_1456ecf80(v25, a1->f0x1bc_32)), 1)) {
                return 0;
            }
        continue_b39:
            v22 = v22 + 1;
        }
    continue_b42:
        rax = (struct s_142aa3940_32 *)(uint64_t)a1->f0x40_16;
        v3 = v3 + 1;
        if (v3 >= (uint64_t)rax) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142aa3bc0(struct s_142aa3bc0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v3;
    struct s_142aa3bc0_32 *v2;
    uint8_t v4;
    uint32_t v5, v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x128_32 != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(ptr_u *)&g_14ab760c8;
    if (v2 == NULL) {
        a1->f0x1d8_32 = 0;
    } else {
        v3 = sub_14502f040(v2, 0);
        v1 = (uint8_t)v3 != 0 ? (uint32_t)*(uint8_t *)&g_149e70914 : 1;
        if ((*(uint8_t *)(sub_144db7a10(v2->f0x9c_32) + 546) & 1) == 0 || *(uint8_t *)&g_149e70915 != 0) {
            a1->f0x1d8_32 = 0;
        } else {
            v4 = v2->f0xfa_8;
            if (v4 > 6 || !(((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1)) {
                v5 = a1->f0x1d8_32;
                v1 = 0;
            } else {
                v6 = a1->f0x1d8_32 + 1;
                a1->f0x1d8_32 = v6;
                v5 = v6;
            }
            v1 = v5 > 15 ? 0 : (uint32_t)(uint8_t)v1;
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_142aa3c90(struct s_1408b19b0_0 *a1, int32_t a2, void *a3)
{
    struct s_142aa3c90_32 *v1;

    v1 = (struct s_142aa3c90_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return;
    }
    sub_142aa3cc0(v1->f0x18_64, a3); return;
}

void sub_142aa3cc0(struct s_1451dc190_0 *a1, void *a2)
{
    struct s_142a94190_0 *v1;

    v1 = (struct s_142a94190_0 *)sub_1451dc190(a1);
    if (v1 == NULL) {
        return;
    }
    sub_142a94190(v1, a2); return;
}
