#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14305cd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/frontend/frontend_1435499a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14581da90.h"
#include "americas/src/sub_story/game/renderer/renderer_14581e2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145891010.h"

void sub_14305cd30(struct class_1463bf710 *a1, struct s_14305cd30_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint128_t v2, v3, v4, v5;
    struct class_14641c4c0 *v6;
    struct s_14305cd30_32 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    uint32_t v13;
    void *v15, *v16;
    v256_t v17;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint8_t local_768[756];
    uint8_t local_408[144];
    uint8_t local_378[832];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    sub_14305d9f0(a1, &local_778);
    v2 = local_778;
    local_798 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_798, &local_788);
    v3 = v_fsub32x4(local_788, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        sub_144ecf9b0();
        return;
    }
    ((struct class_1466e1790 *)((struct class_1466e1790 *)local_378))->ctor();
    sub_14305da40(a1, ((struct class_1466e1790 *)(local_378)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_768))->ctor_3();
    v6 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_768[72]));
    if (v6 != NULL) {
        v6->vt->vf0(v6, 1);
        *(uint64_u *)&local_768[72] = 0;
    }
    if (*(uint32_u *)&local_768[752] != 36) {
        *(uint32_u *)&local_768[752] = 36;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0xfffffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0xffffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v16))->ctor(((struct s_140f21460_2 *)(local_378)));
            *(ptr_u *)v16 = (void *)&g_1466e1790;
            v17 = *(v256_u *)&local_378[800];
            *(v256_u *)(((char *)(v16)) + 784) = *(v256_u *)&local_378[784];
            *(v256_u *)(((char *)(v16)) + 800) = v17;
            if (*(uint64_u *)&local_768[72] != (uint64_t)v16) {
                *(ptr_u *)&local_768[72] = v16;
                *(uint8_t *)&local_768[80] = 0;
            }
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_768)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 832)), ((struct class_1461bf888 *)(local_408)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_768))->dtor();
            sub_144ecf9b0();
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_14305cf50(struct class_1463bf710 *a1, struct s_14305cf50_1 *a2)
{
    struct s_1403e5eb0_0 *v1;
    uint64_t v2, v5, v6;
    void *v3;
    struct s_140fd6b60_0 *v4;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_141a8b8d0(a1, 0) == 0) {
        v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = 5;
        } else {
            v3 = ((char *)((void *)a1)) + 832;
            if (__builtin_expect(!!((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v3))) == 0), 1)) {
                if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v3))) == 0) {
                    v4 = (struct s_140fd6b60_0 *)a1->f0x10_64;
                    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 976);
                    sub_14305d8b0(v4, &local_38, ((struct s_140341340_1 *)(local_28)));
                    sub_140d498f0(v1, ((struct s_14040bfb0_1 *)(local_28)), ((struct class_1461bf888 *)(v3)));
                    sub_144ecf9b0();
                    return;
                }
                v5 = 8;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
                sub_144ecf9b0();
                return;
            }
            v2 = 5;
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    } else if ((uint8_t)sub_141a8b6e0(a1, 3.0f) != 0) {
        v6 = 8;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v6);
    }
    sub_144ecf9b0();
    return;
}

void sub_14305d020(struct class_1463bf710 *a1, struct s_14305d020_1 *a2)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1451565c0(a1->f0x380_32, a1->f0x398_32) != 0) {
        v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1419f18e0(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 832)));
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14305d080(struct class_1463bf710 *a1, struct s_14305d080_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v12, v22;
    void *v3, *v24, *v25, *v26;
    uint64_t v4, v7, v8, v9, v10, v13, v14, v16, v18, v19, v20, v23;
    struct class_1465c1168 *v5;
    struct s_14305d080_32 *v6;
    bool v11, v21;
    uint128_t v15;
    struct class_1465c1168 *v17;
    v256_t v27;
    uint8_t local_628[20];
    uint8_t local_608[164];
    uint8_t local_558[756];
    uint8_t local_1f8[84];
    uint8_t local_198[180];
    uint8_t local_d8[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v2 = a1->f0x130_32;
    if (((uint8_t)v2 & 2) != 0) {
        v3 = ((char *)((void *)a1)) + 672;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v3))) != 0) {
            *(ptr_u *)local_628 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_608)));
            *(ptr_u *)local_628 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_628[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_608)));
            v4 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_608[112] = 0;
            *(uint64_u *)&local_608[136] = v4;
            *(uint64_u *)&local_608[120] = 0;
            *(uint32_u *)&local_608[160] = 0xbf800000;
            *(uint32_u *)&local_608[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_628)), 0);
            sub_1405bd790(((struct class_1466e16d8 *)(local_628)), ((struct s_1401013c0_1 *)(v3)));
            sub_14087ac80(((struct class_1466e16d8 *)(local_628)), 1);
            ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_1f8))->ctor(((struct s_140003340_34 *)(local_628)), 0);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_558))->ctor_3();
            v5 = ((struct class_1465c1168 *)(*(ptr_u *)&local_558[72]));
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v5->vt->vf0_deleting_dtor(v5, 1);
                *(uint64_u *)&local_558[72] = 0;
            }
            if (*(uint32_u *)&local_558[752] != 2) {
                *(uint32_u *)&local_558[752] = 2;
            }
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v7 = v6->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v7 == 0xfffffe), 0)) {
                    __trap("bp");
                }
                v8 = (uint32_t)v7;
                v9 = (*(uint32_u *)(v6->f0x28_64 + (v8 << 2)) & 0xffffff) | (v7 & 0xffffffff00000000);
                v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
                v11 = v7 == v10;
                v7 = v11 ? v7 : v10;
                if (__builtin_expect(!!(v11), 1)) {
                    v12 = v8;
                    v13 = (uint64_t)&g_1466e16e8;
                    v14 = (uint64_t)&g_1466e16e8;
                    goto L_b17;
                }
            }
        }
    }
    if (!((v2 >> 18) & 1)) {
        sub_144ecf9b0();
        return;
    }
    v15 = a1->f0x2f4_32;
    *(ptr_u *)local_628 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_608)));
    *(ptr_u *)local_628 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_628[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_608)));
    v16 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_608[112] = 0;
    *(uint64_u *)&local_608[136] = v16;
    *(uint64_u *)&local_608[120] = 0;
    *(uint32_u *)&local_608[160] = 0xbf800000;
    *(uint32_u *)&local_608[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_628)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_628)), v15);
    sub_14087ac80(((struct class_1466e16d8 *)(local_628)), 1);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_1f8))->ctor(((struct s_140003340_34 *)(local_628)), 0);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_558))->ctor_3();
    v17 = ((struct class_1465c1168 *)(*(ptr_u *)&local_558[72]));
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v17->vt->vf0_deleting_dtor(v17, 1);
        *(uint64_u *)&local_558[72] = 0;
    }
    if (*(uint32_u *)&local_558[752] != 2) {
        *(uint32_u *)&local_558[752] = 2;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v18 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v18 == 0xfffffe) {
            __trap("bp");
        }
        v8 = (uint32_t)v18;
        v19 = (*(uint32_u *)(v6->f0x28_64 + (v8 << 2)) & 0xffffff) | (v18 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v6->f0x20_64, v18, v19);
        v21 = v18 == v20;
        if (v18 != v20) {
            v18 = v21 ? v18 : v20;
        } else {
            v12 = v8;
            v13 = (uint64_t)&g_1466e16e8;
            v14 = (uint64_t)&g_1466e16e8;
            break;
        }
    }
L_b17:
    v22 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
    v23 = v6->f0x28_64 + (v8 << 2);
    *(uint32_u *)v23 = *(uint32_u *)v23 | v6->f0x30_32;
    v24 = (void *)v6->f0x0_64;
    if (v24 == NULL) {
        __trap("bp");
    }
    v25 = ((char *)(v24)) + v6->f0x8_32 * v12;
    if (v6->f0x18_64 != 0) {
        sub_14004c030(v6, v25);
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)v25))->ctor();
    *(ptr_u *)v25 = (void *)&g_1466dffe0;
    *(uint128_t *)(((char *)(v25)) + 48) = *(uint128_t *)&local_1f8[48];
    v26 = ((char *)(v25)) + 64;
    *(uint64_u *)v26 = v13;
    *(uint32_u *)(((char *)(v25)) + 80) = *(uint32_u *)&local_1f8[80];
    sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v25)) + 96)), ((struct s_1411e4d50_1 *)(local_198)));
    v27 = *(v256_u *)&local_198[132];
    *(v256_u *)(((char *)(v25)) + 208) = *(v256_u *)&local_198[112];
    *(v256_u *)(((char *)(v25)) + 228) = v27;
    *(uint64_u *)v26 = v14;
    *(uint32_u *)(((char *)(v25)) + 272) = *(uint32_u *)&local_198[176];
    if (*(uint64_u *)&local_558[72] != (uint64_t)v25) {
        *(ptr_u *)&local_558[72] = v25;
        *(uint8_t *)&local_558[80] = 0;
    }
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_d8)), ((struct class_14641c458 *)(local_558)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 832)), ((struct class_1461bf888 *)(local_d8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_558))->dtor();
    sub_144ecf9b0();
    return;
}

void sub_14305d480(struct class_1463bf710 *a1, struct s_14305d480_1 *a2)
{
    struct s_1403e5eb0_0 *v1;
    uint64_t v2, v7;
    void *v3, *v11;
    uint32_t v4, v9;
    struct s_14305d480_32 *v5;
    float v6, v13, v14, v15, v17;
    struct s_14305d480_33 *v8;
    uint128_t v10, v12, v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_141a8b8d0(a1, 0) == 0) {
        v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
        v3 = ((char *)((void *)a1)) + 832;
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v3))) != 0), 0)) {
            v2 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v3))) != 0) {
            v2 = 8;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_140d49890(v1, ((struct class_1461bf888 *)(v3))) == 0) {
            sub_144ecf9b0(); return;
        }
        v4 = a1->f0x130_32;
        if (((uint8_t)v4 & 0x10) != 0) {
            if (*(uint8_t *)&g_148efebd8 != 0) {
                v2 = 5;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
                sub_144ecf9b0(); return;
            }
            sub_144ecf9b0(); return;
        }
        v5 = (struct s_14305d480_32 *)a1->f0x308_64;
        if (v5 == NULL) {
            v5 = (struct s_14305d480_32 *)a1->f0x558_64;
        }
        if (v5 == NULL) {
            sub_144ecf9b0(); return;
        }
        v6 = v5->f0xb8_f32;
        if (!(v6 >= 0.0f)) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_14581e590((uint8_t)v4, a1->f0x148_16, v5) != 0) {
            sub_144ecf9b0(); return;
        }
        v7 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v7 == 0) {
            sub_144ecf9b0(); return;
        }
        v8 = (struct s_14305d480_33 *)sub_144ecfea0(((void *)(v7)));
        local_98 = *(uint128_t *)v8;
        v9 = v8->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v9, 1,   &v10);
        if (((uint8_t)v4 & 2) != 0) {
            v11 = ((char *)((void *)a1)) + 672;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v11))) != 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(v11)), &local_78);
                local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_a8, &local_88);
                v12 = v_fsub32x4(local_78, local_88);
                v13 = as_f32((uint32_t)as_u128(atan2f(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v12, v12, 1, 1, 3, 3))));
                v6 = v5->f0xb8_f32;
                goto L_b24;
            }
        }
        if ((v4 >> 18) & 1) {
            v13 = a1->f0x2f4_f32;
        } else {
            v13 = as_f32((uint32_t)v10);
        }
    L_b24:
        v14 = as_f32((uint32_t)v10) - v13;
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        if (!(v6 * 0.017453292f >= as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            sub_144ecf9b0(); return;
        }
        sub_14305d840(a1);
        v2 = 5;
    } else {
        if ((uint8_t)sub_141a8b6e0(a1, 3.0f) == 0) {
            sub_144ecf9b0(); return;
        }
        v2 = 8;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_14305d700(struct class_1463bf710 *a1, struct s_14305d700_1 *a2)
{
    struct s_14529f360_0 *v1;
    void *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1451565c0(a1->f0x380_32, a1->f0x398_32) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 832;
        if (*(uint8_t *)&g_148efebd8 == 1) {
            if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) == 0) {
                sub_144ecf9b0(); return;
            }
        }
        sub_1419f18e0(v1, ((struct class_1461bf888 *)(v2)));
    }
    sub_144ecf9b0(); return;
}

int8_t sub_14305d780(uint8_t a1, uint16_t a2, struct s_141316ce0_2 *a3)
{
    uint64_t v1, v2, v4, v5;
    uint8_t v3;
    struct s_14305d780_32 *v6;
    uint8_t local_138[40];
    uint8_t local_110[264];

    v1 = sub_14581e590(a1, a2, 0);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return 1 & 1;
    }
    v2 = ((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_141316ce0(((struct s_1405a6a00_1 *)(local_110)), a3);
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v4 = (uint32_t)v2;
        v5 = 1;
        v3 = 1;
        for (;;) {
            v6 = ((struct s_140250010_38 *)(*(ptr_u *)(local_138 + (v5 << 3) + 40)));
            if (v6 != NULL && (v6->f0x158_8 & 1) != 0) {
                return v3 & 1;
            }
            v3 = v5 < v4;
            if (v5 != v4) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return v3 & 1;
}

int32_t sub_14305d800(void *a1)
{
    struct s_140407090_0 *v1;
    uint8_t local_10[16];

    v1 = ((struct s_140407090_0 *)(*(ptr_u *)a1));
    *(uint32_u *)local_10 = 0x1010000;
    *(uint16_u *)&local_10[4] = 0;
    *(uint64_u *)&local_10[8] = 0x100000000;
    return sub_140407090(v1, 1, 1, ((struct s_140407090_3 *)(local_10)));
}

void sub_14305d840(struct class_1463bf710 *a1)
{
    struct s_14305d840_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_14305d840_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 672))) == 0 && (a1->f0x132_8 & 4) == 0) {
        return;
    }
    v2 = a1->f0x148_32;
    if (!((v2 >> 13) & 1)) {
        a1->f0x148_16 = v2 | 0x2000;
    }
    v3 = (void *)sub_144da10f0(v1->f0x9c_32);
    if (v3 != NULL) {
        sub_141363d90(v3, 1); return;
    }
    return;
}

void sub_14305d8b0(struct s_140fd6b60_0 *a1, void *a2, struct s_14305d8b0_2 *a3)
{
    uint128_t v1, v2;
    uint32_t v3;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint128_t local_48;

    v1 = rcpps(u128(0x4120000041200000, 0x4120000041200000));
    local_78 = *(uint128_t *)a2;
    sub_14305d970(((struct s_140006c10_32 *)(&local_78)), &local_48);
    v2 = local_48;
    local_68 = v_select32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4120000041200000, 0x4120000041200000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), v2), v2, u128(0x3f8000003f800000, 0x3f8000003f800000));
    sub_14305d980(&local_58, a1, &local_68);
    v3 = local_58;
    a3->f0x0_32 = v3;
    a3->f0x8_64 = 0x500000000;
    sub_1409c7a60(a3, v3);
    a3->f0x4_32 = 0x3f000000;
    return;
}

void sub_14305d970(struct s_14305d970_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = a1->f0xc_32;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}

void sub_14305d980(void *a1, struct s_140fd6b60_0 *a2, void *a3)
{
    uint128_t v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if ((uint8_t)sub_1458910e0(a2) == 0) {
            v1 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v1 = u128(0x4000000040000000, 0x4000000040000000);
        }
        *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a3, v1), u128(0x4040000040400000, 0x4040000040400000));
    } else {
        *(uint128_t *)a1 = *(uint128_t *)a3;
    }
    return;
}

void sub_14305d9f0(struct class_1463bf710 *a1, void *a2)
{
    uint128_t v1;
    void *v2;
    uint128_t local_18;

    if ((a1->f0x130_8 & 1) != 0) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 976);
    } else {
        v2 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            local_18 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_18, a2);
            return;
        }
        v1 = 0;
    }
    *(uint128_t *)a2 = v1;
    return;
}

void sub_14305da40(struct class_1463bf710 *a1, struct class_1466e1790 *a2)
{
    uint32_t v1, v21, v25, v26;
    void *v2, *v18;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t v11, v12, v13, v14, v15;
    v256_t v16, v17;
    struct s_140fd6b60_0 *v19;
    float v20, v22, v24, v27;
    bool v23;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[20];
    uint8_t local_118[224];

    sub_14305d9f0(a1, &local_168);
    local_148 = local_168;
    a2->vt->vf10(a2, &local_148);
    a2->f0x2fc_8 = 1;
    v1 = a1->f0x130_32;
    if (((uint8_t)v1 & 2) != 0) {
        v2 = ((char *)((void *)a1)) + 672;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) != 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), local_138);
            v3 = v_fsub32x4(*(uint128_t *)local_138, local_168);
            v4 = (uint64_t)v3;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3), v3);
            v10 = atan2f(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v9, v9, 1, 1, 3, 3));
            *(ptr_u *)local_138 = (void *)&g_1466e16e8;
            v11 = (uint64_t)local_118;
            goto L_b6;
        }
    }
    if (!((v1 >> 18) & 1)) {
        a2->f0x310_8 = a2->f0x310_8 | 4;
        goto L_b7;
    }
    v10 = a1->f0x2f4_32;
    *(ptr_u *)local_138 = (void *)&g_1466e16e8;
    v11 = (uint64_t)local_118;
L_b6:
    sub_14087ac50(((struct class_1464029b0 *)(v11)));
    *(ptr_u *)(v11 - 32) = (void *)&g_1466e16d8;
    v12 = v11 + 176;
    *(uint8_t *)v12 = 0;
    *(uint32_u *)(v11 + 180) = 0x3f800000;
    v13 = v11 + 192;
    *(uint8_t *)v13 = 0;
    *(uint64_u *)(v11 + 208) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)(v11 + 208))) + 8) = 0x4234000041a00000;
    *(uint32_u *)(v11 - 16) = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v11)));
    v14 = *(uint64_u *)&g_14a955128;
    v15 = v11 + 112;
    *(uint8_t *)v15 = 0;
    *(uint64_u *)(v11 + 136) = v14;
    *(uint64_u *)(v11 + 120) = 0;
    *(uint32_u *)(v11 + 160) = 0xbf800000;
    *(uint32_u *)(v11 + 152) = 0;
    *(uint8_t *)v12 = 0;
    *(uint8_t *)v13 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_138)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_138)), v10);
    a2->f0x200_32 = *(uint32_u *)&local_138[16];
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a2)) + 528)), ((struct s_140792d60_1 *)(v11)));
    v16 = *(v256_u *)&local_118[132];
    *(v256_u *)(((char *)((void *)a2)) + 640) = *(v256_u *)v15;
    *(v256_u *)(((char *)((void *)a2)) + 660) = v16;
    v17 = *(v256_u *)&local_118[192];
    *(v256_u *)(((char *)((void *)a2)) + 704) = *(v256_u *)&local_118[176];
    *(v256_u *)(((char *)((void *)a2)) + 720) = v17;
L_b7:
    a2->f0x310_32 = a2->f0x310_32 | 0xc01;
    v18 = ((char *)((void *)a2)) + 112;
    sub_140402630(((struct s_1401bd0b0_0 *)(v18)), 14, 1);
    sub_140402630(((struct s_1401bd0b0_0 *)(v18)), 13, 1);
    if ((uint8_t)sub_14581dd40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x130_32) != 0) {
        a2->f0x310_8 = a2->f0x310_8 | 0x40;
    }
    v19 = (struct s_140fd6b60_0 *)a1->f0x10_64;
    local_158 = *(uint128_t *)(((char *)((void *)a1)) + 976);
    sub_14305d8b0(v19, &local_158, ((struct s_140341340_1 *)(local_138)));
    v20 = *(float_u *)local_138;
    v21 = *(uint32_u *)&local_138[12];
    v22 = a2->f0x60_f32;
    v23 = f32_unordered(v20, v22);
    if (f32_lessgreater(v20, v22)) {
        v24 = *(float_u *)&local_138[4];
        v25 = *(uint32_u *)&local_138[8];
    } else if (v23) {
        v24 = *(float_u *)&local_138[4];
        v25 = *(uint32_u *)&local_138[8];
    } else if (v21 != a2->f0x6c_32) {
        v24 = *(float_u *)&local_138[4];
        v25 = *(uint32_u *)&local_138[8];
    } else {
        v26 = *(uint32_u *)&local_138[8];
        if (v26 != a2->f0x68_32) {
            v24 = *(float_u *)&local_138[4];
            v25 = *(uint32_u *)&local_138[8];
        } else {
            v24 = *(float_u *)&local_138[4];
            v27 = a2->f0x64_f32;
            if (__builtin_expect(!!(f32_lessgreater(v24, v27)), 1)) {
                v25 = v26;
            } else {
                if (!f32_unordered(v24, v27)) {
                    return;
                }
                v25 = v26;
            }
        }
    }
    a2->f0x60_f32 = v20;
    a2->f0x64_f32 = v24;
    a2->f0x6c_32 = v21;
    a2->f0x68_32 = v25;
    return;
}
