#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cac070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5f40.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/task/ai_141ac2c20.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/stats/stats_141fedc10.h"
#include "americas/src/sub_story/game/stats/stats_1420aecd0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/stats/stats_1437e1570.h"
#include "americas/src/sub_story/game/stats/stats_1440e3e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e4280.h"
#include "americas/src/sub_story/game/peds/peds_14433ef40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/physics/physics_1453e93c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455486a0.h"

void class_1465cc1b0::vf12()
{
    struct s_141cac070_32 *v1, *v8;
    struct s_141cac070_33 *v2, *v9;
    uint32_t v3, v10;
    void *v4, *v7, *v11;
    uint64_t v5, v6, v12, v13;
    struct s_141cac070_34 *v14;
    uint8_t local_a8[101];

    v1 = (struct s_141cac070_32 *)this->f0x10_64;
    if (sub_144db7a60(v1) == 0 || v1 == NULL) {
        return;
    }
    v2 = (struct s_141cac070_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (v7 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xadc84bc3)   == 0) goto continue_b7;
            v8 = (struct s_141cac070_32 *)this->f0x10_64;
            if (v8 == NULL) {
                return;
            }
            v9 = (struct s_141cac070_33 *)v8->f0x20_64;
            do {
                v10 = v9->f0xc_32;
                if (v10 == 0) goto continue_b18;
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v14 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                    if (v14 == NULL) goto continue_b17;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x24e7293a)   != 0) {
                        *(uint64_u *)local_a8 = 0;
                        *(uint64_u *)&local_a8[8] = 0xffffffff;
                        *(uint32_u *)&local_a8[16] = 1;
                        *(v256_u *)&local_a8[20] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_a8[44] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_a8[76] = 0xbf800000;
                        *(uint64_u *)&local_a8[84] = 0xbf8000003e19999a;
                        *(uint64_u *)&local_a8[92] = 0;
                        *(uint8_t *)&local_a8[100] = 0;
                        sub_141cac3b0(this, ((struct s_141cac3b0_1 *)(local_a8)));
                        sub_141cac1d0(v7, ((struct s_141cac1d0_1 *)(local_a8)), ((struct s_1440e3e80_1 *)(sub_1453e93c0(((struct s_140014c60_34 *)(this->f0x10_64)), v14))));
                        return;
                    }
                continue_b17:
                    v13 = v13 + 8;
                } while (v12 != v13);
            continue_b18:
                v9 = (struct s_141cac070_33 *)v9->f0x28_64;
            } while (v9 != NULL);
            return;
        continue_b7:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b8:
        v2 = (struct s_141cac070_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

void sub_141cac1d0(void *a1, struct s_141cac1d0_1 *a2, struct s_1440e3e80_1 *a3)
{
    if (a2->f0x0_64 == 0) {
        return;
    }
    sub_141cac1e0(((struct s_14158c260_34 *)(((char *)(a1)) + 32)), a2, a3); return;
}

void sub_141cac1e0(struct s_141cac1e0_0 *a1, struct s_141cac1e0_1 *a2, struct s_1440e3e80_1 *a3)
{
    uint32_t v1, v12;
    uint64_t v2, v4, v11;
    uint8_t v3, v5, v6, v7, v8;
    struct s_141cac1e0_32 *v9;
    struct s_1437e1570_0 *v10;
    struct s_141cac1e0_33 *v13;
    uint8_t local_35[1];
    uint8_t local_34[4];

    a1->f0x90_64 = a2->f0x0_64;
    v1 = a2->f0x8_32;
    a1->f0x34_32 = v1;
    a1->f0x28_64 = sub_144340800(v1);
    a1->f0x40_32 = a2->f0x14_32;
    a1->f0x38_64 = a2->f0xc_64;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    sub_1420aecd0(a1, a2->f0x48_32);
    a1->f0x0_32 = a2->f0x44_32;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = *(uint128_u *)(((char *)((void *)a2)) + 76);
    a1->f0x1c_64 = a2->f0x5c_64;
    a1->f0x24_8 = (a1->f0x24_8 & 0xfd) | ((a2->f0x1c_32 == 0) << 1);
    v2 = sub_141fedc10(((struct s_1400016d0_33 *)(a1->f0x90_64)));
    v3 = (a1->f0x24_8 & 0xfb) | ((uint8_t)v2 << 2);
    a1->f0x24_8 = v3;
    v4 = sub_1440e3e60(a2->f0x40_32);
    v5 = 1;
    v6 = (v3 & 0xc7) | ((uint8_t)v4 << 3);
    a1->f0x24_8 = v6;
    v7 = (v6 & 0xf) | (a2->f0x64_8 << 6) | 0x80;
    v8 = v7;
    a1->f0x24_8 = v7;
    v9 = (struct s_141cac1e0_32 *)a1->f0x90_64;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_1437e1570_0 *)sub_14074f4f0(v9->f0x9c_32);
        if (v10 != NULL) {
            sub_1437e1570(v10, __noarg, __noarg, __noarg);
            v8 = a1->f0x24_8;
            v5 = 0;
        }
    }
    if ((v8 & 2) != 0) {
        v11 = ((uint64_t)(sub_1440e3e80(((struct s_141be08c0_32 *)(a1->f0x28_64)), a3, ((char *)((void *)a1)) + 48, local_35)));
        v12 = *(uint32_u *)(v11 != 0 ? v11 + 8 : (uint64_t)&g_1465a6ed0);
        a1->f0x88_32 = v12;
        v13 = (struct s_141cac1e0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x90_64 + 156));
        if ((uint8_t)sub_140ee5f40(((struct s_140050480_34 *)(v13->f0x2128_64)), v12) != 0) {
            sub_1431fd110(((struct s_140030170_0 *)(((char *)((void *)v13)) + 8144)), ((struct s_1401bd0b0_0 *)(local_34)), v12);
            sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 152)), local_34);
            sub_144ea5460(((struct s_1401bd0b0_0 *)(local_34)));
        }
        if (v5 == 0) {
            sub_1409c72e0(v10);
        }
    } else {
        a1->f0x88_32 = a2->f0x1c_32;
        a1->f0x30_32 = a2->f0x18_32;
    }
    return;
}

void sub_141cac3b0(struct class_1465cc1b0 *a1, struct s_141cac3b0_1 *a2)
{
    struct s_141cac3b0_32 *v1, *v3, *v12, *v23, *v25;
    struct s_141cac3b0_33 *v2;
    struct s_141cac3b0_34 *v4, *v13, *v26;
    uint32_t v5, v14, v19, v27;
    void *v6, *v11, *v15, *v28;
    uint64_t v7, v8, v16, v17, v29, v30;
    struct s_141cac3b0_35 *v9;
    struct s_141cac3b0_38 *v10;
    struct s_141cac3b0_36 *v18;
    uint128_t v20, v21;
    float v22;
    struct s_141cac3b0_39 *v24;
    struct s_141cac3b0_37 *v31;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141cac3b0_32 *)a1->f0x10_64;
    v2 = (struct s_141cac3b0_33 *)a1->f0x8_64;
    a2->f0x0_64 = ((uint64_t)(sub_144db7a60(v1)));
    local_88 = *(uint128_t *)(((char *)(sub_144db7a60(v1))) + 112);
    sub_144dc3790(&local_88, local_a8);
    a2->f0x48_32 = *(uint32_u *)&local_a8[8];
    a2->f0x4c_32 = v2->f0x1c_32;
    a2->f0x50_32 = v2->f0x14_32;
    a2->f0x58_32 = v2->f0x20_32;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)v2)) + 48);
    v3 = (struct s_141cac3b0_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141cac3b0_34 *)v3->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b7;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_141cac3b0_35 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x287804cb)   == 0) goto continue_b6;
            v10 = (struct s_141cac3b0_38 *)v9->f0x80_64;
            a2->f0x44_32 = v10->f0x90_32;
            a2->f0x40_32 = v10->f0x98_32;
            a2->f0x5c_32 = v10->f0x9c_32;
            v11 = ((char *)((void *)a2)) + 32;
            *(uint128_t *)v11 = *(uint128_t *)(((char *)((void *)v10)) + 96);
            a2->f0x8_32 = 4;
            if (*(uint8_t *)(v9->f0x80_64 + 160) == 1) {
                local_68 = *(uint128_t *)v11;
                a2->f0x14_32 = 2 - (uint32_t)(uint8_t)sub_14025b360(&local_68);
            }
            a2->f0x48_32 = v9->f0x94_32;
            goto break_b8;
        continue_b6:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b7:
        v4 = (struct s_141cac3b0_34 *)v4->f0x28_64;
    } while (v4 != NULL);
break_b8:
    v12 = (struct s_141cac3b0_32 *)a1->f0x10_64;
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_141cac3b0_34 *)v12->f0x20_64;
    do {
        v14 = v13->f0xc_32;
        if (v14 == 0) goto continue_b15;
        v15 = (void *)v13->f0x10_64;
        v16 = (uint64_t)v14 << 3;
        v17 = 0;
        do {
            v18 = ((struct s_141cac3b0_36 *)(*(ptr_u *)(((char *)(v15)) + v17)));
            if (v18 == NULL) goto continue_b14;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 0x2add226)   == 0) goto continue_b14;
            a1->f0x48_8 = a1->f0x48_8 | 1;
            v19 = v18->f0xb8_32;
            a2->f0x48_32 = v19;
            a2->f0x8_32 = 0;
            local_98 = *(uint128_t *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 112);
            sub_144dc3790(&local_98, local_a8);
            v20 = v18->f0xbc_32;
            v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)local_a8);
            if ((v18->f0xb4_8 & 2) != 0) {
                local_78 = v21;
                a2->f0x14_32 = 2 - (uint32_t)(uint8_t)sub_14025b360(&local_78);
                v22 = as_f32(v18->f0xb8_32);
            } else {
                v22 = as_f32(v19);
            }
            a2->f0x44_f32 = v22 - as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
            if ((v18->f0xaf_8 & 0x10) == 0) goto break_b16;
            a2->f0x10_32 = 0;
            v23 = (struct s_141cac3b0_32 *)a1->f0x10_64;
            if (v23 == NULL) {
                return;
            }
            v24 = (struct s_141cac3b0_39 *)sub_1455486a0(((struct s_140212fd0_33 *)(v23->f0x20_64)));
            if (v24 == NULL) goto break_b16;
            v24->f0xc0_8 = v24->f0xc0_8 | 1;
            goto break_b16;
        continue_b14:
            v17 = v17 + 8;
        } while (v16 != v17);
    continue_b15:
        v13 = (struct s_141cac3b0_34 *)v13->f0x28_64;
    } while (v13 != NULL);
break_b16:
    v25 = (struct s_141cac3b0_32 *)a1->f0x10_64;
    if (v25 == NULL) {
        return;
    }
    v26 = (struct s_141cac3b0_34 *)v25->f0x20_64;
    do {
        v27 = v26->f0xc_32;
        if (v27 == 0) goto continue_b23;
        v28 = (void *)v26->f0x10_64;
        v29 = (uint64_t)v27 << 3;
        v30 = 0;
        do {
            v31 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v28)) + v30)));
            if (v31 == NULL) goto continue_b22;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 0))(v31, 0x8d3c5cab)   != 0) {
                sub_1442e53c0(((struct s_1442e53c0_0 *)(v31)), a2); return;
            }
        continue_b22:
            v30 = v30 + 8;
        } while (v29 != v30);
    continue_b23:
        v26 = (struct s_141cac3b0_34 *)v26->f0x28_64;
    } while (v26 != NULL);
    return;
}
