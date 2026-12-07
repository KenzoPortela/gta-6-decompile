#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb7df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_140fb85f0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb3a0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t sub_140fb7df0(struct s_140fb7df0_0 *a1, struct s_140fb80f0_1 *a2, uint8_t a3)
{
    if (a1->f0x8_64 == 0) {
        return sub_14350e480(a1, a3);
    }
    return sub_140fb80f0(a1, a2, a3);
}

void sub_140fb7e10(struct s_140fb7e40_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140fb7ec0(((struct s_1401648f0_34 *)(a1))) != 0), 0)) {
        sub_140fb8550(a1); return;
    }
    sub_140fb7e40(a1); return;
}

void sub_140fb7e40(struct s_140fb7e40_0 *a1)
{
    struct class_1465b2330 *v1;

    v1 = (struct class_1465b2330 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0xe0_64 = 0;
    }
    return;
}

void sub_140fb7e80(struct s_140fb7e80_0 *a1)
{
    struct s_140c84670_0 *v1;

    v1 = (struct s_140c84670_0 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (a1->f0xe8_32 != *(uint32_u *)&g_14abbef44) {
            sub_140c84670(v1);
            a1->f0xe8_32 = *(uint32_u *)&g_14abbef44;
        }
    }
    return;
}

int32_t sub_140fb7ec0(struct s_140fb7ec0_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v5, v6, v7;
    void *v3;
    float v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    if (__builtin_expect(!!((a1->f0x84_8 & 0x40) == 0), 0)) {
        sub_145071840(((struct s_1400ff690_0 *)(local_68)));
        sub_140fb8050(((struct s_140fb8050_0 *)(a1)), ((struct s_1401013c0_1 *)(local_68)));
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_68))) == 0) {
            v1 = 0;
        } else {
            v2 = sub_140458040(((struct s_140457ec0_1 *)(a1)), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v3 = *(ptr_u *)&g_14ab56e38;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v4 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
                local_98 = *(uint128_t *)(((char *)(v3)) + 112);
                sub_144dc3790(&local_98, &local_78);
                sub_144fa06a0(((struct s_1401013c0_1 *)(local_68)), &local_88);
                v5 = v_fsub32x4(local_78, local_88);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v1 = ((uint64_t)&local_78 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v4);
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_140fb7f90(struct s_140fb7f90_0 *a1, void *a2, struct s_140fb7f90_2 *a3, struct s_144fa0de0_2 *a4)
{
    struct s_144fa0c80_0 *v1;
    uint32_t v2, v3;
    uint128_t local_38;

    a1->f0x0_64 = (uint64_t)a4;
    v1 = (struct s_144fa0c80_0 *)a3->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    local_38 = 0;
    sub_144fa0c80(v1, &local_38, a4, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = local_38;
    v2 = *(uint32_u *)a2;
    a1->f0x20_8 = (uint8_t)(v2 >> 23) & 1;
    a1->f0x23_8 = (uint8_t)(v2 >> 27) & 1;
    a1->f0x25_8 = 1;
    a1->f0x28_8 = 0;
    a1->f0x2a_8 = 0;
    a1->f0x31_8 = 1;
    v3 = a3->f0x80_64;
    if (__builtin_expect(!!((v3 >> 13) & 1), 0)) {
        a1->f0x2b_8 = 1;
    } else if ((v3 >> 23) & 1) {
        a1->f0x28_8 = 1;
        a1->f0x2a_8 = 1;
    } else {
        a1->f0x29_8 = 1;
    }
    if (!((v3 >> 25) & 1)) {
        a1->f0x31_8 = 1;
    }
    if (__builtin_expect(!!((v3 >> 26) & 1), 0)) {
        a1->f0x2c_8 = 1;
    }
    return;
}

int8_t sub_140fb8050(struct s_140fb8050_0 *a1, struct s_140fb8050_1 *a2)
{
    struct s_145224ba0_1 *v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_40[32];

    sub_145118560(a2);
    v1 = (struct s_145224ba0_1 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = ((char *)((void *)a1)) + 192;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
            return 0;
        }
        local_68 = *(uint128_t *)v2;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_68);
        v3 = (uint64_t)local_58;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v1);
        v3 = (uint64_t)local_58;
    }
    *(uint128_t *)a2 = *(uint128_t *)v3;
    a2->f0xd_64 = *(uint64_u *)(v3 + 13);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(local_40)));
    v4 = *(uint64_u *)&local_40[24];
    a2->f0x30_64 = v4;
    return 1;
}

int32_t sub_140fb80f0(struct s_140fb80f0_0 *a1, struct s_140fb80f0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23,
        v24, v25, v26, v27, v29, v30, v33, v35, v38, v41, v44;
    uint8_t v3, v34, v42, v43, v48;
    void *v20, *v45, *v46, *v47;
    struct s_140fb80f0_32 *v22;
    int32_t v28, v39;
    struct s_140fb80f0_33 *v31;
    struct s_140fb80f0_34 *v32;
    int32_t v36, v37;
    float v40;
    uint8_t local_a8[106];

    v1 = (uint32_t)a1->f0x21_8 << 12;
    v3 = a1->f0x22_8;
    v2 = a1->f0x20_8 == 0 ? v1 : v1 + 0x20000;
    v4 = v3 == 0 ? v2 : v2 + 0x4000000;
    v5 = a1->f0x25_8 | (a1->f0x24_8 == 0 ? v4 : v4 | 0x80000);
    v6 = a1->f0x26_8 == 0 ? v5 : v5 | 0x200000000;
    v7 = a1->f0x27_8 == 0 ? v6 : v6 | 8;
    v8 = a1->f0x28_8 == 0 ? v7 : v7 | 2;
    v9 = a1->f0x29_8 == 0 ? v8 : v8 | 0x40000;
    v10 = a1->f0x2a_8 == 0 ? v9 : v9 | 4;
    v11 = a1->f0x2b_8 == 0 ? v10 : v10 | 0x10;
    v12 = a1->f0x2f_8 == 0 ? v11 : v11 | 0x40000000;
    v13 = a1->f0x30_8 == 0 ? v12 : v12 | 0x2000000000;
    v14 = a1->f0x31_8 == 0 ? v13 : v13 | 0x4000000000;
    v15 = a1->f0x2c_8 == 0 ? v14 : v14 | 0x80;
    v16 = a1->f0x2e_8 == 0 ? v15 : v15 | 0x8000000000;
    v17 = a1->f0x32_8 == 0 ? v16 : v16 | 0x80000000000;
    v18 = a1->f0x33_8 == 0 ? v17 : v17 | 0x400000000000;
    if (__builtin_expect(!!(a1->f0x23_8 == 1), 1)) {
        v19 = v18 | 0x10000088;
    } else if (v3 != 0) {
        v19 = (uint8_t)sub_144efb3a0(*(uint32_u *)(a1->f0x0_64 + 156), 0) == 0 ? v18 | 0x80000000 : v18;
    } else {
        v19 = v18 | 0x80000000;
    }
    v20 = ((char *)((void *)a2)) + 0x4220;
    *(uint128_t *)v20 = 0;
    if (a1->f0x34_8 == 1) {
        *(uint128_t *)v20 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v21 = v19 | 0x30040000000000;
    } else {
        v21 = v19 | 0x30000000000000;
    }
    v22 = (struct s_140fb80f0_32 *)a1->f0x8_64;
    v23 = v21 | 0x80;
    v24 = (a1->f0x50_8 & 2) != 0 ? v23 : v21;
    if (v22 == NULL) {
        v25 = (((uint32_t)a1->f0x2c_8 ^ 1) << 5) | v24 | 0x4000;
        if (a3 == 0) goto L_b25;
        v22 = NULL;
    } else {
        if (v22->f0x30_8 == 3) {
            v26 = sub_144ef6280(v22->f0x9c_32);
            if (v26 != 0) {
                if (__builtin_expect(!!((*(uint8_t *)(v26 + 138) & 1) != 0), 0)) {
                    v24 = v23;
                } else {
                    v24 = (*(uint8_t *)(v26 + 278) & 1) != 0 ? v23 : v24;
                }
            }
        }
        v27 = (((uint32_t)a1->f0x2c_8 ^ 1) << 5) | v24;
        v25 = v27 | 0x4000;
        if (__builtin_expect(!!(a3 == 0), 0)) {
            if (a1->f0x26_8 == 0) {
                v28 = a2->f0x4_32;
                if (v28 >= 1) {
                    v29 = (uint64_t)(uint32_t)v28 * 176;
                    v30 = 0;
                    do {
                        if (__builtin_expect(!!(*(uint64_u *)(((char *)((void *)a2)) + v30 + 16) == (uint64_t)v22), 0)) {
                            v25 = v27 | 0x200004000;
                            goto L_b24;
                        }
                        v30 = v30 + 176;
                    } while (v29 != v30);
                }
            }
        L_b24:
            if (v22->f0x30_8 == 3) goto L_b25;
            *(uint128_t *)(((char *)((void *)a2)) + 0x4230) = *(uint128_t *)(((char *)((void *)a1)) + 16);
            v22 = (struct s_140fb80f0_32 *)a1->f0x8_64;
            goto L_b25;
        }
    }
    v31 = (struct s_140fb80f0_33 *)a1->f0x0_64;
    v32 = (struct s_140fb80f0_34 *)sub_14067d720(v31, v22, v25, 0);
    if (v32 != NULL) {
        v33 = sub_145225720(v31, v22->f0x30_8, v22->f0x9c_32, v32);
        if ((uint8_t)v33 != 0) {
            v34 = v32->f0x104_8;
            v35 = (v33 & 0xffffffffffffff00) | v34;
            if (((v34 == 2) | (v32->f0xfc_32 != 0)) == 0) {
                v32->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            }
            return v35;
        }
    }
    v36 = atomic_add32((uint64_t)&g_14a952bc8, 1);
    if (__builtin_expect(!!(v36 > 255), 0)) {
        v37 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
        v38 = v36;
    } else {
        v38 = sub_14037cfd0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v36 << 5))), v31, v22, v25);
    }
    return (v38 & 0xffffffffffffff00) | 2;
L_b25:
    sub_145224f20(local_a8);
    v35 = sub_140fb85f0(((struct s_1400016d0_33 *)(a1->f0x0_64)), v22, v25, local_a8, ((uint64_t)(a2)));
    if (a1->f0x8_64 == 0) {
        return v35;
    }
    v39 = a2->f0x4_32;
    if (v39 < 1) {
        return v35;
    }
    v40 = *(float_u *)&local_a8[96];
    v41 = (uint64_t)(uint32_t)v39 * 176;
    v43 = *(uint8_t *)&local_a8[104] << 2;
    v42 = (*(uint8_t *)&local_a8[105] << 1) | ((*(uint8_t *)&local_a8[101] << 7) | ((*(uint8_t *)&local_a8[100] << 6) | (((v40 >= 1.0f) << 5) | ((v40 > 0.0f) << 4))));
    v44 = 0;
    do {
        v45 = ((char *)((void *)a2)) + v44;
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v45)) + 16) == a1->f0x8_64), 0)) {
            v46 = ((char *)(v45)) + 160;
            v47 = ((char *)(v45)) + 161;
            v48 = (*(uint8_t *)v46 & 0xd) | v42;
            *(uint8_t *)v47 = (*(uint8_t *)v47 & 0xfb) | v43;
            *(uint8_t *)v46 = v48;
        }
        v44 = v44 + 176;
    } while (v41 != v44);
    return v35;
}

void sub_140fb8550(struct s_140fb8550_0 *a1)
{
    struct class_1465b2330 *v1;
    uint8_t local_58[72];

    if (__builtin_expect(!!(a1->f0xe0_64 == 0), 0)) {
        v1 = (struct class_1465b2330 *)sub_144f97130(128);
        if (v1 != NULL) {
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
            v1->vt = ((struct class_1465b2330_vtbl *)((void *)&g_1465b2330));
            v1->f0x14_8 = 1;
            sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)v1)) + 48)));
            sub_140d25170(v1);
        }
        a1->f0xe0_64 = (uint64_t)v1;
        sub_145071840(((struct s_1400ff690_0 *)(local_58)));
        sub_140fb8050(((struct s_140fb8050_0 *)(a1)), ((struct s_1401013c0_1 *)(local_58)));
        sub_140d24f50(((struct class_1465b2330 *)(a1->f0xe0_64)), ((struct s_1401013c0_1 *)(local_58)), -1.0f, 1);
    }
    return;
}
