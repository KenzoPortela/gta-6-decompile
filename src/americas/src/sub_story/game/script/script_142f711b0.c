#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f711b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140187a40.h"
#include "americas/src/sub_story/game/network/network_14054b920.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1407d32d0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/animation/animation_1416aa610.h"
#include "americas/src/sub_story/game/renderer/renderer_1417873f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417874e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf230.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18e90.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86dc0.h"
#include "americas/src/sub_story/game/network/network_141d28470.h"
#include "americas/src/sub_story/game/animation/animation_141db2980.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef36e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef4c50.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef4d90.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/network_145abce50.h"
#include "americas/src/sub_story/game/task/ai_145d22c90.h"

void sub_142f711b0(struct s_142f711b0_0 *a1)
{
    struct s_1450caf90_0 *v1;
    bool v2;
    int32_t v3, v5;
    uint32_t v4, v6, v7, v12, v15, v16, v19, v20;
    void *v8, *v10, *v14, *v17, *v18;
    uint64_t v9, v13;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_80[17];
    uint128_t local_68;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = v1 == NULL;
    if (v2) {
        local_68 = 0;
    } else {
        local_48 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_48, &local_68);
    }
    v3 = a1->f0x4_32;
    v4 = a1->f0x8_32;
    if (((v3 < 0) & (v4 == 0)) == 0) {
        v5 = v3 == -1 ? (uint32_t)v3 : *(uint32_u *)&g_14abbef40 + v3;
        v6 = *(uint32_u *)&g_147efe964;
        if (v6 != 0) {
            v7 = a1->f0x0_32;
            v8 = *(ptr_u *)&g_147efe968;
            v9 = v6;
            do {
                if (*(uint32_u *)(v8 + 24) != v7) goto continue_142f71237;
                *(uint32_u *)(v8 + 28) = v5;
                *(uint32_u *)(v8 + 32) = v4;
                if (v2) {
                    return;
                }
                *(uint128_t *)v8 = local_68;
                *(ptr_u *)local_80 = v1;
                sub_1450caf90(v1, local_80);
                v10 = v8 + 16;
                if ((void *)v10 != local_80) {
                    sub_145302dc0(v10, *(uint64_u *)local_80);
                }
                v11 = *(ptr_u *)local_80;
                if (v11 == NULL) {
                    return;
                }
                sub_1450cb0e0(v11, local_80);
                return;
            continue_142f71237:
                v8 = v8 + 48;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        if (__builtin_expect(!!(v6 == *(uint32_u *)&g_147efe960), 0)) {
            v12 = v6 >> 1;
            ((void (*)(FD_ANYARGS))sub_145d22c90)((v6 > 1 ? v12 : 1) + v6, (uint8_t)v12);
            v13 = *(uint32_u *)&g_147efe964;
        } else {
            v13 = v6;
        }
        *(uint32_u *)&g_147efe964 = v13 + 1;
        v14 = *(ptr_u *)&g_147efe968;
        if (v14 != NULL) {
            v15 = a1->f0x0_32;
            v16 = a1->f0x8_32;
            v17 = v14 + (uint64_t)(uint32_t)v13 * 48;
            *(uint128_t *)v17 = local_68;
            v18 = v17 + 16;
            *(ptr_u *)v18 = v1;
            if (!v2) {
                sub_1450caf90(v1, v18);
            }
            *(uint32_u *)(v17 + 24) = v15;
            *(uint32_u *)(v17 + 28) = v5;
            *(uint32_u *)(v17 + 32) = v16;
        }
    }
    v19 = a1->f0x0_32;
    local_4c = v19;
    sub_1406d25e0(&g_147efe970, local_80, &local_4c);
    if (*(uint8_t *)&local_80[16] != 1) {
        return;
    }
    v20 = *(uint32_u *)&local_80[12];
    *(uint32_u *)((uint64_t)(v20 >> 4) * 80 + *(uint64_u *)local_80 + ((uint64_t)(v20 & 0xf) << 2) + 16) = v19;
    return;
}

void sub_142f71370(uint32_t a1)
{
    if (a1 == 8) {
        sub_142f71390(); return;
    }
    if (a1 == 1) {
        sub_142f71390(); return;
    }
    return;
}

void sub_142f71390(void)
{
    uint32_t v1, v11, v17, v19, v20, v21, v24, v28, v48, v54;
    void *v2, *v3, *v6, *v9, *v10, *v14, *v15, *v18, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v49, *v52, *v53, *v55;
    struct s_142f71390_32 *v4;
    uint16_t v5;
    uint64_t v7, v8, v12, v13, v16, v22, v23, v25, v26, v30, v31, v50, v51, v56, v58;
    struct s_145abce50_0 *v27;
    bool v29;
    struct s_1450cb0e0_0 *v57;

    v1 = *(uint32_u *)&g_147efe944;
    if (v1 == 0) {
        *(uint32_u *)&g_147eff0a0 = 0;
    } else {
        v2 = *(ptr_u *)&g_147efe948;
        v3 = v2 + (uint64_t)v1 * 40;
        do {
            v4 = *(ptr_u *)(v2 + 16);
            v5 = v4->f0x10_16;
            if (v5 == 0) goto continue_b7;
            v6 = (void *)v4->f0x8_64;
            v7 = (uint32_t)v5 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v6 + v8);
                if (v9 != NULL) {
                    VCALL(v9, 4)(v9);
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b7:
            v2 = v2 + 40;
        } while (v2 != v3);
        v10 = *(ptr_u *)&g_147efe948;
        v11 = *(uint32_u *)&g_147efe944;
        *(uint32_u *)&g_147eff0a0 = 0;
        if (v11 != 0) {
            v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
            v13 = 0;
            do {
                v14 = v10 + v13;
                *(uint32_u *)(v14 + 4) = 0;
                v15 = v14 + 8;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)v14 = 0;
                *(uint64_u *)v15 = 0;
                v13 = v13 + 40;
            } while (v12 != v13);
        }
    }
    *(uint32_u *)&g_147efe944 = 0;
    v17 = *(uint32_u *)&g_147efe930;
    v18 = *(ptr_u *)&g_147efe938;
    v19 = v17 << 4;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) break;
            v21 = v20 + 1;
            if (v19 == v21) {
                v20 = v19;
                break;
            }
            v20 = v21;
        }
    }
    v22 = (uint64_t)(v17 & 0xfffffff) * 272;
    v23 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4);
    if (v23 == v22) {
        v24 = v17;
    } else {
        v25 = v22 + 16;
        v26 = v23 + 16;
        do {
            v27 = *(ptr_u *)(v18 + v26 + 8);
            if (__builtin_expect(!!(v27 != NULL), 0)) {
                sub_145abce50(v27);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 32);
            }
            if (v20 == v19) {
                v28 = v19;
                goto continue_b32;
            }
            v28 = v20 + 1;
            for (;;) {
                v29 = v28 == v19;
                if (v28 >= v19) {
                    if (v29) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) goto continue_b32;
                v28 = v28 + 1;
            }
            v28 = v19;
        continue_b32:
            v26 = (uint64_t)(v28 >> 4) * 272 + (uint8_t)(v28 << 4) + 16;
            v20 = v28;
        } while (v26 != v25);
        v18 = *(ptr_u *)&g_147efe938;
        v24 = *(uint32_u *)&g_147efe930;
    }
    if (v24 != 0) {
        v30 = (uint64_t)v24 * 272;
        v31 = 0;
        do {
            v32 = v18 + v31;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v32 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v32 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v32 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v32 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v32 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v32 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v32 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v32 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v32 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v32 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v32 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v32 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v32 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v32 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v32 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v31 = v31 + 272;
        } while (v30 != v31);
    }
    *(uint32_u *)&g_147efe934 = 0;
    v48 = *(uint32_u *)&g_147efe954;
    if (v48 != 0) {
        v49 = *(ptr_u *)&g_147efe958;
        v50 = (uint64_t)v48 << 3;
        v51 = 0;
        do {
            v52 = *(ptr_u *)(v49 + v51);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v52, 3))(v52)   != 0) {
                VCALL(v52, 0)(v52, 1);
            }
            v51 = v51 + 8;
        } while (v50 != v51);
    }
    sub_142ef4c50();
    sub_140c99be0(&g_147efe970);
    v53 = *(ptr_u *)&g_147efe968;
    v54 = *(uint32_u *)&g_147efe964;
    if (v54 != 0) {
        v55 = v53 + 16;
        v56 = ((uint64_t)v54 << 4) + ((uint64_t)v54 << 5);
        do {
            v57 = *(ptr_u *)v55;
            if (v57 != NULL) {
                sub_1450cb0e0(v57, v55);
            }
            *(uint64_u *)v55 = 0;
            v55 = v55 + 48;
            v56 = v56 - 48;
        } while (v56 != 0);
        v53 = *(ptr_u *)&g_147efe968;
    }
    *(uint32_u *)&g_147efe964 = 0;
    if (v53 != NULL) {
        sub_144d9c130(v53);
    }
    *(uint64_u *)&g_147efe968 = 0;
    *(uint32_u *)&g_147efe960 = 0;
    *(uint32_u *)&g_147efe954 = 0;
    v58 = *(uint64_u *)&g_147efe958;
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    *(uint64_u *)&g_147efe958 = 0;
    *(uint32_u *)&g_147efe950 = 0;
    sub_142f71750();
    *(uint64_u *)&g_147efeab0 = 255;
    sub_142f71980(); return;
}

void sub_142f71750(void)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v18, v20;
    void *v2, *v9, *v17;
    uint64_t v6, v13, v14, v15, v16, v22, v23;
    struct s_142f71750_32 *v7;
    bool v19, v21;

    if ((uint8_t)sub_1417874e0() != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147efe980;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_147efe988;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = v7->f0x8_32;
            v10 = v8 << 4;
            v9 = (void *)v7->f0x10_64;
            if (v10 == 0) {
                v11 = 0;
            } else {
                v11 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                    v12 = v11 + 1;
                    if (v10 == v12) {
                        v11 = v10;
                        break;
                    }
                    v11 = v12;
                }
            }
            v13 = (uint64_t)(v8 & 0xfffffff) * 272;
            v14 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4);
            if (v14 != v13) {
                v15 = v13 + 16;
                v16 = v14 + 16;
                do {
                    v17 = *(ptr_u *)(v9 + v16 + 8);
                    if (v17 != NULL) {
                        VCALL(v17, 0)(v17, 1);
                    }
                    if (v11 == v10) {
                        v18 = v10;
                        goto continue_b26;
                    }
                    v18 = v11 + 1;
                    for (;;) {
                        v19 = v18 == v10;
                        if (v18 >= v10) {
                            if (v19) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) goto continue_b26;
                        v18 = v18 + 1;
                    }
                    v18 = v10;
                continue_b26:
                    v16 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4) + 16;
                    v11 = v18;
                } while (v16 != v15);
            }
            if (v4 == v3) {
                v20 = v3;
                goto continue_b35;
            }
            v20 = v4 + 1;
            for (;;) {
                v21 = v20 == v3;
                if (v20 >= v3) {
                    if (v21) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) goto continue_b35;
                v20 = v20 + 1;
            }
            v20 = v3;
        continue_b35:
            v22 = (uint64_t)(v20 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v20 & 0xf) * 24;
            v7 = (struct s_142f71750_32 *)(v22 + 16);
            v4 = v20;
        } while (v22 != (uint64_t)(*(uint32_u *)&g_147efe980 & 0xfffffff) * 400 + *(uint64_u *)&g_147efe988);
    }
    sub_142ef4d90();
    v23 = *(uint64_u *)&g_147efe988;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint64_u *)&g_147efe988 = 0;
    *(uint32_u *)&g_147efe980 = 0;
    return;
}

void sub_142f71980(void)
{
    sub_142f719a0();
    sub_142f71a00();
    sub_142f71a20();
    sub_142f71a60(); return;
}

void sub_142f719a0(void)
{
    uint64_t v1;

    sub_142ef1ac0(381);
    sub_142ef4b00();
    sub_14087d240(&g_147eff258);
    sub_140c7bd70(&g_147eff268);
    v1 = *(uint64_u *)&g_147eff270;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147eff270 = 0;
    *(uint32_u *)&g_147eff268 = 0;
    return;
}

void sub_142f71a00(void)
{
    sub_141089da0(&g_147eff290);
    sub_1416aa610(&g_147eff280); return;
}

void sub_142f71a20(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147eff2ac = 0;
    v1 = *(uint64_u *)&g_147eff2b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147eff2b0 = 0;
    *(uint32_u *)&g_147eff2a8 = 0;
    return;
}

void sub_142f71a60(void)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = *(uint32_u *)&g_147eff464;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(g_147eff468 + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    *(uint64_u *)&g_147eff460 = 5;
    *(uint64_u *)&g_147eff2c8 = 100;
    return;
}

void sub_142f71ac0(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1417874e0() != 0), 0)) {
        return;
    }
    sub_142f05be0(a1); return;
}

void sub_142f71af0(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1417874e0() != 0), 0)) {
        return;
    }
    sub_141d28470(a1); return;
}

void sub_142f71b20(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_28[13];

    if ((uint8_t)sub_1417874e0() == 0) {
        *(uint32_u *)local_28 = a1;
        *(uint32_u *)&local_28[4] = a2;
        *(uint32_u *)&local_28[8] = a3;
        *(uint8_t *)&local_28[12] = 1;
        sub_142f711b0(local_28);
    }
    return;
}
