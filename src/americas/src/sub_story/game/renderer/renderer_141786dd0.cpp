#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141786dd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144e7daf0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de70.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_144ea6040.h"
#include "americas/src/sub_story/game/peds/peds_14526a650.h"
#include "americas/src/sub_story/game/audio/audio_1457c0dc0.h"

void class_1461d7e60::vf33()
{
    struct class_1461d96f0 *v1, *v2, *v11;
    uint128_t v3, v4, v6, v7, v8, v9;
    uint64_t v5, v12, v16;
    uint32_t v10, v13, v14, v15;
    void *v17, *v18;
    uint8_t local_50[8];
    uint128_t local_48;

    if ((uint8_t)sub_144d9d7a0(this->f0x74_16, this->f0x76_16) == 0) {
        v1 = (struct class_1461d96f0 *)this->f0x68_64;
        if (v1 == NULL) {
            return;
        }
        ((struct class_1461d9250 *)((struct class_1461d9250 *)v1))->vf1(); return;
    }
    v2 = (struct class_1461d96f0 *)this->f0x68_64;
    if (v2->f0x3d7_8 != 1) {
        v1 = (struct class_1461d96f0 *)this->f0x68_64;
        if (v1 == NULL) {
            return;
        }
        ((struct class_1461d9250 *)((struct class_1461d9250 *)v1))->vf1(); return;
    }
    ((struct class_1461d96f0 *)(v2))->vf8(&local_48);
    ((uint128_t (*)(FD_ANYARGS))sub_144e7daf0)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0,   &v3);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_48,   &v4);
    if (!(as_f32((uint32_t)v3) * as_f32((uint32_t)v3) > as_f32((uint32_t)v4))) {
        v1 = (struct class_1461d96f0 *)this->f0x68_64;
        if (v1 == NULL) {
            return;
        }
        ((struct class_1461d9250 *)((struct class_1461d9250 *)v1))->vf1(); return;
    }
    v5 = this->f0x7c_64;
    v6 = this->f0x78_32;
    v7 = v_fsub32x4(local_48, v_shuffle32x4(v_shuffle32x4(insert128(v6, v5, 64, 64), (uint128_t)v5, 0, 2, 5, 7), v6, 0, 1, 2, 4));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
        v1 = (struct class_1461d96f0 *)this->f0x68_64;
        if (v1 == NULL) {
            return;
        }
        ((struct class_1461d9250 *)((struct class_1461d9250 *)v1))->vf1(); return;
    }
    v10 = this->f0x74_32;
    v11 = (struct class_1461d96f0 *)this->f0x68_64;
    sub_1414e48c0(local_50, v10);
    v12 = *(uint64_u *)local_50;
    sub_144d9d8a0((uint16_t)(v10 >> 16), local_50);
    v13 = *(uint32_u *)local_50;
    sub_141786f80(v11, 1);
    this->f0x68_64 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1475a0ad0)));
    v14 = *(uint32_u *)&g_1475a0ac4;
    if (v14 == *(uint32_u *)&g_1475a0ac0) {
        v15 = v14 >> 1;
        ((void (*)(FD_ANYARGS))sub_1457c0dc0)((v14 > 1 ? v15 : 1) + v14, (uint8_t)v15);
        v16 = *(uint32_u *)&g_1475a0ac4;
    } else {
        v16 = v14;
    }
    v17 = *(ptr_u *)&g_1475a0ac8;
    *(uint32_u *)&g_1475a0ac4 = v16 + 1;
    if (v17 != NULL) {
        v18 = ((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 5);
        *(ptr_u *)v18 = v11;
        *(uint32_u *)(((char *)(v18)) + 8) = v3;
        *(uint64_u *)(((char *)(v18)) + 16) = v12;
        *(uint32_u *)(((char *)(v18)) + 24) = v13;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475a0ad0)));
    v1 = (struct class_1461d96f0 *)this->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    ((struct class_1461d9250 *)((struct class_1461d9250 *)v1))->vf1(); return;
}

void class_1461d9250::vf1()
{
    sub_1402629a0(((struct class_1461d94a0 *)(this)), 0xffffffff); return;
}

void sub_141786f80(struct class_1461d96f0 *a1, uint8_t a2)
{
    void *v1, *v5, *v8, *v17;
    uint32_t v2, v3, v6, v20, v22, v24;
    bool v4, v21, v26, v30;
    uint64_t v7, v10, v15, v19;
    struct s_141786f80_32 *v9;
    struct s_141786f80_33 *v11;
    uint16_t v12;
    struct s_14526a650_0 *v13;
    struct s_141786f80_34 *v14;
    uint128_t v16;
    struct s_141786f80_35 *v18;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_58[16];

    v1 = ((char *)((void *)a1)) + 1008;
    if ((uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) == a2) {
        return;
    }
    if (a2 == 0) {
        *(uint128_t *)v1 = 0;
        a1->f0x404_32 = 0;
    } else {
        v2 = a1->f0x320_32;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = atomic_cas32((uint64_t)&a1->f0x320_32, v2, v2 | 0x1000000);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = *(ptr_u *)&g_14ab73aa0;
                v6 = *(uint32_u *)&g_14ab73a8c;
                v7 = 824;
                do {
                    v8 = ((char *)((void *)a1)) + v7;
                    v9 = (struct s_141786f80_32 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                    if (v9 == NULL) goto continue_14178715f;
                    v10 = *(uint64_u *)(((char *)(v5)) + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0) + v9->f0xd4_16 * v6 + 1594;
                    *(uint8_t *)v10 = *(uint8_t *)v10 | 0x20;
                    v11 = (struct s_141786f80_33 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                    v12 = v11->f0xd4_16;
                    if (v12 == 0xffff) {
                        v13 = NULL;
                    } else {
                        v13 = (struct s_14526a650_0 *)(v12 * v6 + *(uint64_u *)(((char *)(v5)) + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    }
                    sub_14526a650(v13);
                    v14 = (struct s_141786f80_34 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                    v15 = *(uint64_u *)(((char *)(v5)) + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0) + v14->f0xd4_16 * v6 + 1594;
                    *(uint8_t *)v15 = *(uint8_t *)v15 | 4;
                continue_14178715f:
                    v7 = v7 + 8;
                } while (v7 != 896);
                a1->vt->vf8(a1, local_58);
                *(uint128_t *)v1 = *(uint128_t *)local_58;
                ((uint128_t (*)(FD_ANYARGS))sub_144e7daf0)(a1->f0x3e8_64, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((a1->f0x38c_32 & 0xfffffffb) != 0), 0,   &v16);
                a1->f0x404_32 = v16;
                v17 = (void *)a1->vt->vf28__purecall(a1);
                if (v17 != NULL) {
                    v18 = (struct s_141786f80_35 *)sub_144e7de70(v17);
                    if (v18 != NULL) {
                        a1->f0x400_32 = v18->f0x1c_32;
                    }
                }
                a1->f0x3e8_64 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 800)));
                break;
            }
            v19 = v2;
            v20 = atomic_cas32((uint64_t)&a1->f0x320_32, v2, v2 + 0x10000);
            v21 = v2 == v20;
            if (v2 != v20) {
                v2 = v21 ? v19 : (uint64_t)v20;
                continue;
            }
            v22 = ((uint32_t)a1->f0x330_64 >> 7) & 0xffffff;
            if (v22 != 0) {
                v23 = a1->f0x330_64;
                v24 = v22;
                for (;;) {
                    if (v23 < 4294967296) {
                        pause();
                        v23 = a1->f0x330_64;
                    } else {
                        v25 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                        v26 = v23 == v25;
                        v27 = v26 ? v23 : v25;
                        if (v23 == v27) goto L_b19;
                        v23 = v27;
                    }
                    if (v24 == 1) break;
                    v24 = v24 - 1;
                }
            }
            v28 = a1->f0x330_64;
            do {
                *(uint64_u *)local_58 = v28;
                for (; v28 <= 4294967295; v28 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 816, 1, local_58) != 0) goto L_b19;
                }
                v29 = atomic_cas64((uint64_t)&a1->f0x330_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                v30 = v28 == v29;
                v28 = v30 ? v28 : v29;
            } while (*(uint64_u *)local_58 != (uint64_t)v28);
        L_b19:
            v2 = v19;
        }
    }
    return;
}
