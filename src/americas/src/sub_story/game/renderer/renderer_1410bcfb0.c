#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcfb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/audio/audio_14076a970.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7ad70.h"
#include "americas/src/sub_story/game/audio/audio_14134fc90.h"
#include "americas/src/sub_story/game/script/script_1429262c0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ec8070.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8200.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/peds/peds_144f6aa10.h"
#include "americas/src/sub_story/game/stats/stats_144fd09e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac2b0.h"
#include "americas/src/sub_story/game/task/ai_1453bba60.h"
#include "americas/src/sub_story/game/physics/physics_1453e4e20.h"
#include "americas/src/sub_story/game/scene/scene_14547fd00.h"
#include "americas/src/sub_story/game/renderer/renderer_145523940.h"

void sub_1410bcfb0(struct class_1462e68f0 *a1)
{
    struct s_144e91330_0 *v1, *v5;
    struct s_1410bcfb0_33 *v2;
    struct s_1410bcfb0_34 *v3;
    uint64_t v4, v19, v20, v21, v23, v26, v28, v29;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_1410bcfb0_36 *v22;
    struct s_1410bcfb0_37 *v24, *v27;
    uint8_t v25, v30;
    uint8_t local_108[16];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_144e91330_0 *)a1->f0x20_64;
    v2 = *(ptr_u *)(sub_144e91330(v1) + 16);
    v3 = (struct s_1410bcfb0_34 *)sub_1453bba70(v2->f0x10_64, v2->f0x18_16);
    if (v3 == NULL) {
        return;
    }
    if ((uint32_t)sub_1453e4e20(*(uint32_u *)(v3->f0x0_64 + 3344)) == 6) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ec8180(v3) != 0), 0)) {
        return;
    }
    v4 = sub_1410bd2e0(a1->f0x96_8 & 0xf);
    if ((uint8_t)sub_14076a970(v1) == 0) {
        v5 = v1;
    } else {
        v6 = *(uint128_t *)((void *)a1 + 64);
        v7 = *(uint128_t *)((void *)a1 + 112);
        v8 = *(uint128_t *)((void *)v1 + 48);
        v9 = *(uint128_t *)((void *)v1 + 64);
        v10 = *(uint128_t *)((void *)a1 + 80);
        v11 = *(uint128_t *)((void *)a1 + 96);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmul32x4(v_fadd32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v14 = (uint32_t)v13;
        v15 = v_fmul32x4(v_fsub32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v16 = (uint32_t)v15;
        v17 = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v7))));
        v18 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v19 = sub_1410bd390(v1);
        local_a8 = v_fadd32x4(v17, v18);
        local_b8 = v_fsub32x4(v17, v18);
        sub_1410bd330(&local_b8, &local_a8, 0, (uint8_t)v19);
        v5 = (struct s_144e91330_0 *)a1->f0x20_64;
    }
    v20 = sub_1410bd360(v3);
    v21 = sub_1410bd460(v3);
    v22 = (struct s_1410bcfb0_36 *)sub_1410bd300(v5);
    v23 = sub_144f6aa10(v3);
    if (__builtin_expect(!!(v22 == NULL), 1)) {
        return;
    }
    if ((uint8_t)v20 != 0) {
        *(uint64_u *)local_d8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_d8[24] = 0xff7fffffff7fffff;
        v24 = (struct s_1410bcfb0_37 *)v22->f0x30_64;
        if (__builtin_expect(!!(v24 == NULL), 1)) {
            v25 = v23;
            v26 = 0;
        } else {
            v27 = v24;
            do {
                v28 = v27->f0x0_64;
                if (((uint32_t)v28 & 7) == 5) {
                    v25 = v23;
                    v26 = v27->f0x8_64;
                    goto L_b13;
                }
                v27 = (struct s_1410bcfb0_37 *)(v28 & 0xfffffffffffffff8);
            } while (v27 != NULL);
            v25 = v23;
            do {
                v29 = v24->f0x0_64;
                if (((uint8_t)v29 & 7) == 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v24 + 8,   &v26);
                    goto L_b13;
                }
                v24 = (struct s_1410bcfb0_37 *)(v29 & 0xfffffffffffffff8);
            } while (v24 != NULL);
            v26 = 0;
        }
    L_b13:
        v30 = (uint8_t)sub_1400eb5a0(v3);
        if (((uint8_t)v21 | ((uint8_t)sub_1410bd6b0(a1, a1, (uint32_t)v4, v22, 0xdeadbeef, v1, v26, local_d8, v30, v25) ^ 1)) == 0) {
            if ((uint8_t)sub_1410bd570((uint32_t)v4) != 0) {
                sub_1429262c0(local_d8, __noarg, __noarg, __noarg);
            }
        }
    } else {
        *(uint128_u *)local_108 = 0;
        sub_1410bd6b0(a1, a1, (uint32_t)v4, v22, *(uint64_u *)local_108, *(uint64_u *)&local_108[8], 0, local_d8, 0, (uint8_t)v23);
    }
    return;
}

int32_t sub_1410bd2e0(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 6) {
        v1 = 6;
    } else {
        v1 = *(uint32_u *)(g_146300ec4 + ((uint64_t)a1 << 2));
    }
    return v1;
}

uint64_t sub_1410bd300(struct s_144e91330_0 *a1)
{
    struct s_1410bd300_33 *v1;

    v1 = *(ptr_u *)(sub_144e91330(a1) + 16);
    return sub_1410bd3c0(sub_1453bba60(v1->f0x10_64, v1->f0x18_16));
}

void sub_1410bd330(void *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a1;
    sub_14134fc90(&local_28, &local_18, a3, a4);
    return;
}

int8_t sub_1410bd360(struct s_1410bd460_0 *a1)
{
    uint8_t v1;

    if ((uint8_t)sub_144ec8200(a1) == 0) {
        v1 = (uint8_t)sub_1410bd460(a1) ^ 1;
        return v1;
    }
    return sub_1410bd580(a1);
}

int8_t sub_1410bd390(struct s_144e91330_0 *a1)
{
    struct s_1410bd390_33 *v1;
    bool v2;

    v1 = *(ptr_u *)(sub_144e91330(a1) + 16);
    v2 = *(uint32_u *)(*(uint64_u *)sub_1453bba60(v1->f0x10_64, v1->f0x18_16) + 3344) == 0x81cc67b3;
    return v2;
}

void *sub_1410bd3c0(struct s_1410bd3c0_0 *a1)
{
    struct s_1410bd3c0_32 *v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (a1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_1410bd460(a1) == 0) {
        v1 = *(ptr_u *)a1->f0x0_64;
        v2 = sub_144f29860(v1, 0x8fc59620, 3);
        if ((uint8_t)v2 == 0) {
            v2 = sub_144f29860(v1, 0x8fc59620, 0);
            if ((uint8_t)v2 == 0) {
                v2 = sub_144f29860(v1, 0x8fc59620, 1);
                if ((uint8_t)v2 == 0) {
                    return NULL;
                }
            }
        }
        v3 = v1->f0x50_64 + ((uint32_t)(uint8_t)v2 << 4);
        if (__builtin_expect(!!(*(uint8_t *)(v3 - 4) != 0), 0)) {
            return NULL;
        }
        v4 = sub_144ee12a0(a1->f0x10_64, *(uint16_u *)(v3 - 8));
        if (v4 == 0) {
            return NULL;
        }
        v5 = (void *)(v4 + 8);
    } else {
        v5 = (void *)&g_147666710;
    }
    return *(ptr_u *)v5;
}

int8_t sub_1410bd460(struct s_1410bd460_0 *a1)
{
    struct s_1410bd460_32 *v1;
    int32_t v2;
    uint8_t v3;
    uint64_t v4;

    if (__builtin_expect(!!((uint8_t)sub_144ec8200(a1) == 0), 0)) {
        v1 = (struct s_1410bd460_32 *)a1->f0x0_64;
        v2 = v1->f0xd10_32;
        v3 = 1;
        if (v2 == 665093637) {
            return v3;
        }
        if (__builtin_expect(!!(v2 > 1218144438), 0)) {
            if (__builtin_expect(!!(v2 > 1283607651), 0)) {
                if (v2 == 1283607652 || v2 == 2060069107) {
                    return v3;
                }
            } else if (v2 == 1218144439 || v2 == 1267554511) {
                return v3;
            }
        } else if (v2 == -1127371535 || v2 == 123116704 || v2 == 262808808) {
            return v3;
        }
        v3 = 0;
    } else {
        v4 = sub_1410bd4f0(a1);
        v3 = (uint8_t)v4 ^ 1;
    }
    return v3;
}

int8_t sub_1410bd4f0(struct s_1410bd4f0_0 *a1)
{
    uint8_t v1, v3;
    struct s_1410bd4f0_32 *v2;
    void *v4, *v6;
    uint64_t v5;

    if ((uint8_t)sub_144ec8200(a1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1410bd4f0_32 *)a1->f0x0_64;
        if (v2->f0xd10_32 != 0x7f3a6aa9) {
            v1 = 0;
        } else {
            v3 = *(uint8_t *)&g_147b9a443;
            if (v3 == 0) {
                v1 = 0;
            } else {
                v4 = (void *)v2->f0xc88_64;
                v5 = *(uint64_u *)(v2->f0x0_64 + 80) + ((uint32_t)v3 << 4);
                v6 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3));
                v1 = *(uint32_u *)(v6 + *(uint16_u *)(v4 + (uint64_t)*(uint16_u *)v4 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12)) != 0;
            }
        }
    }
    return v1;
}

int8_t sub_1410bd570(int32_t a1)
{
    return a1 < 2;
}

int8_t sub_1410bd580(struct s_1410bd580_0 *a1)
{
    struct s_1410bd580_32 *v1;
    uint8_t v2, v3, v4;
    void *v5, *v6, *v7, *v8, *v9;
    uint64_t v10;

    if ((uint8_t)sub_144ec8200(a1) == 0) {
        return 0;
    }
    v1 = (struct s_1410bd580_32 *)a1->f0x0_64;
    if (v1->f0xd10_32 != 0x7f3a6aa9) {
        return 0;
    }
    v2 = *(uint8_t *)&g_147b9a441;
    v3 = *(uint8_t *)&g_147b9a443;
    v4 = *(uint8_t *)&g_147b9a444;
    if ((v2 == 0 || (v5 = v1->f0xc88_64, v6 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v2 << 4), *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v6 - 8) << 3)) + *(uint16_u *)(v5 + (uint64_t)*(uint16_u *)v5 * 24 + (uint64_t)*(uint16_u *)(v6 - 6) * 24 + 12)) == 0)) && (v3 == 0 || (v7 = v1->f0xc88_64, v8 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v3 << 4), *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v8 - 8) << 3)) + *(uint16_u *)(v7 + (uint64_t)*(uint16_u *)v7 * 24 + (uint64_t)*(uint16_u *)(v8 - 6) * 24 + 12)) == 0))) {
        if (v4 == 0) {
            return 0;
        }
        v9 = (void *)v1->f0xc88_64;
        v10 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v4 << 4);
        v1 = (struct s_1410bd580_32 *)(uint64_t)*(uint16_u *)(v9 + (uint64_t)*(uint16_u *)v9 * 24 + (uint64_t)*(uint16_u *)(v10 - 6) * 24 + 12);
        if (*(uint32_u *)((void *)v1 + *(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v10 - 8) << 3))) == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1410bd6b0(struct class_1462e68f0 *a1, struct class_1462e68f0 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10)
{
    void *v1, *v7, *v9, *v18, *v27;
    uint32_t v2, v3, v5, v10, v11, v40, v42, v44;
    bool v4, v41, v46, v50;
    uint64_t v6, v8, v12, v15, v20, v21, v39;
    struct s_1410bd6b0_33 *v13;
    struct s_1410bd6b0_32 *v14;
    uint8_t v16, v19;
    struct s_144fd09e0_0 *v17;
    struct class_1462e68f0 *v22;
    uint128_t v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    int64_t v43, v45, v47, v48, v49;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_b8[32];

    local_120 = (uint64_t)a4;
    local_128 = (uint64_t)a2;
    v1 = (void *)a8;
    v2 = *(uint32_u *)&g_147bb4860;
    for (;;) {
        if (__builtin_expect(!!((v2 & 0x10000ff) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&g_147bb4860, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            sub_14547fd00(&local_108);
            v5 = *(uint32_u *)&g_147b9a854;
            *(ptr_u *)local_118 = a1;
            if (v5 == 0) {
                v6 = 0xffffffff;
            } else {
                v7 = (void *)g_147b9a860;
                v8 = (uint64_t)v5 << 7;
                while (*(uint64_u *)v7 != (uint64_t)a1) {
                    if (v8 == 128) {
                        v6 = 0xffffffff;
                        goto L_b23;
                    }
                    v7 = v7 + 128;
                    v8 = v8 - 128;
                }
                v6 = (uint32_t)(((uint64_t)v7 + 0xfffffffeb84657a0) >> 7);
            }
        L_b23:
            sub_144e3af50(local_b8);
            *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v1 + 8) = 0x7f7fffff7f7fffff;
            v9 = v1 + 16;
            *(uint64_u *)v9 = 0xff7fffffff7fffff;
            *(uint64_u *)(v9 + 8) = 0xff7fffffff7fffff;
            if ((uint32_t)v6 == -1) {
                v10 = *(uint32_u *)&g_147b9a854;
                if (__builtin_expect(!!(v10 == *(uint32_u *)&g_147b9a850), 1)) {
                    v11 = 0;
                    sub_140465670(&g_147bb4860);
                    return v11;
                }
                v12 = (uint64_t)v10 << 7;
                *(uint32_u *)&g_147b9a854 = v10 + 1;
                v13 = (void *)&g_147b9a870 + v12;
                v14 = (void *)g_147b9a860 + v12;
                sub_14547fd00(v13);
                v15 = local_120;
                v6 = a5;
                v16 = a10;
                *(ptr_u *)v14 = a1;
                *(uint32_u *)(g_147b9a8d4 + v12) = a3;
                *(uint64_u *)(g_147b9a8b0 + v12) = v15;
                *(uint64_u *)(g_147b9a8b8 + v12) = v6;
                *(uint8_t *)(g_147b9a8d0 + v12) = v16;
                v17 = (struct s_144fd09e0_0 *)a6;
                if (v17 != NULL) {
                    v18 = (void *)&g_147b9a8c0 + v12;
                    sub_144fd09e0(v17, v18);
                    *(uint64_u *)(g_147b9a8c8 + v12) = a7;
                    sub_1451ac2b0(v18, 0);
                }
                v19 = a9;
            } else {
                v20 = (uint64_t)(uint32_t)v6 << 7;
                v14 = (void *)g_147b9a860 + v20;
                v13 = (void *)&g_147b9a870 + v20;
                v21 = v20 + (uint64_t)g_147b9a8d4;
                if (*(int32_u *)v21 >= a3) goto L_b35;
                v19 = a9;
                v6 = a5;
                *(uint32_u *)v21 = a3;
            }
            if (v6 != 0) {
                sub_145523940(local_128, (void *)v14 + 16);
            } else {
                v22 = (struct class_1462e68f0 *)local_128;
                *(uint64_u *)local_118 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_118[8] = 0x7f7fffff7f7fffff;
                local_108 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                sub_144f412b0(v22, local_118);
                v23 = *(uint128_t *)local_118;
                v24 = local_108;
                *(uint128_t *)&v14->f0x10_64 = v23;
                *(uint128_t *)&v14->f0x20_64 = v24;
                *(uint128_t *)((void *)v14 + 64) = insert128(v23, (uint64_t)v24, 64, 64);
                *(uint64_u *)((void *)v14 + 48) = 0;
                *(uint64_u *)((void *)v14 + 56) = 0x3f8000003f800000;
            }
            if (__builtin_expect(!!(v19 != 0), 0)) {
                v25 = *(uint128_t *)&v14->f0x10_64;
                v26 = *(uint128_t *)&v14->f0x20_64;
                v27 = (void *)v14 + 64;
                v28 = *(uint128_t *)v27;
                v29 = v_fmul32x4(v25, u128(0x3c8000003c800000, 0x3c8000003c800000));
                v30 = v_fmul32x4(v_fround_rtz32x4(v_fadd32x4(v29, (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff))), u128(0x4280000042800000, 0x4280000042800000));
                v14->f0x10_64 = v_select32x4(v_fcmp_olt32x4(u128(0x3b83126f3b83126f, 0x3b83126f3b83126f), v_fsub32x4(v30, v25) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v25, v30);
                v31 = v_fmul32x4(v26, u128(0x3c8000003c800000, 0x3c8000003c800000));
                v32 = v_fmul32x4(v28, u128(0x3c8000003c800000, 0x3c8000003c800000));
                v33 = v_fmul32x4(v_fround_rtz32x4(v_fadd32x4(v31, (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff))), u128(0x4280000042800000, 0x4280000042800000));
                v14->f0x20_64 = v_select32x4(v_fcmp_olt32x4(u128(0x3b83126f3b83126f, 0x3b83126f3b83126f), v_fsub32x4(v33, v26) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v26, v33);
                v34 = v_fmul32x4(v_fround_rtz32x4(v_fadd32x4(v32, (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff))), u128(0x4280000042800000, 0x4280000042800000));
                *(uint128_t *)v27 = v_select32x4(v_fcmp_olt32x4(u128(0x3b83126f3b83126f, 0x3b83126f3b83126f), v_fsub32x4(v34, v28) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v28, v34);
            }
        L_b35:
            v35 = *(uint128_t *)((void *)v14 + 64);
            v36 = v14->f0x4c_32;
            v37 = v14->f0x44_32;
            v38 = v_shuffle32x4(v_shuffle32x4(v35, *(uint128_u *)&v14->f0x20_64, 2, 6, 3, 7), v_shuffle32x4(v36, v36, 0, 0, 0, 0), 0, 4, 1, 5);
            *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v35, (uint128_t)v13->f0x8_32, 0, 4, -1, -1), v_shuffle32x4(v37, v37, 0, 0, 0, 0), 0, 4, 1, 5);
            *(uint128_t *)v9 = v38;
            v11 = (v6 & 0xffffffffffffff00) | 1;
            sub_140465670(&g_147bb4860);
            return v11;
        }
        v39 = v2;
        v40 = atomic_cas32((uint64_t)&g_147bb4860, v2, v2 + 0x10000);
        v41 = v2 == v40;
        if (v2 != v40) {
            v2 = v41 ? v39 : (uint64_t)v40;
            continue;
        }
        v42 = ((uint32_t)*(uint64_u *)&g_147bb4870 >> 7) & 0xffffff;
        if (v42 != 0) {
            v43 = *(uint64_u *)&g_147bb4870;
            v44 = v42;
            for (;;) {
                if (__builtin_expect(!!(v43 < 4294967296), 0)) {
                    pause();
                    v43 = *(uint64_u *)&g_147bb4870;
                } else {
                    v45 = atomic_cas64((uint64_t)&g_147bb4870, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                    v46 = v43 == v45;
                    v47 = v46 ? v43 : v45;
                    if (v43 == v47) goto L_b17;
                    v43 = v47;
                }
                if (v44 == 1) break;
                v44 = v44 - 1;
            }
        }
        v48 = *(uint64_u *)&g_147bb4870;
        do {
            *(uint64_u *)local_118 = v48;
            for (; v48 <= 4294967295; v48 = *(uint64_u *)local_118) {
                if ((uint8_t)sub_140006180(&g_147bb4870, 1, local_118) != 0) goto L_b17;
            }
            v49 = atomic_cas64((uint64_t)&g_147bb4870, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
            v50 = v48 == v49;
            v48 = v50 ? v48 : v49;
        } while (*(uint64_u *)local_118 != (uint64_t)v48);
    L_b17:
        v2 = v39;
    }
}
