#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143743380.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_1407ca390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebbc0.h"
#include "americas/src/sub_story/game/task/ai_144d9d800.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/scene/scene_1451fc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14557c740.h"

uint64_t class_1465005b0::vf2(struct class_1462e68f0 *a2)
{
    struct class_1465005b0 *self = this;
    struct s_143743380_32 *v1;
    struct s_143743380_33 *v2;
    uint32_t v3, v4, v7, v9, v11, v31, v33;
    bool v5, v8, v13, v17;
    uint64_t v6, v19, v30;
    int64_t v10, v12, v14, v15, v16;
    struct s_143743380_34 *v18;
    uint8_t v20, v21;
    struct s_143743380_35 *v22;
    struct s_143743380_36 *v23, *v34;
    uint16_t v24;
    uint128_t v25, v26, v27, v28, v29, v37;
    struct s_143743380_37 *v32;
    struct s_1428ebbc0_0 *v35;
    float v36;
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143743380_32 *)sub_144f42390(((struct class_1462e6510 *)(a2)));
    if (v1 != NULL) {
        v2 = (struct s_143743380_33 *)v1->f0x8_64;
        *(ptr_u *)&local_88[24] = self;
        v3 = v2->f0x90_32;
        for (;;) {
            if ((v3 & 0x1ff0000) == 0) {
                v4 = atomic_cas32((uint64_t)&v2->f0x90_32, v3, v3 + 1);
                v5 = v3 == v4;
                if (v3 == v4) break;
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)&v2->f0x90_32, v3, v3 + 256);
                v8 = v3 == v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = ((uint32_t)v2->f0x98_64 >> 7) & 0xffffff;
                v10 = v2->f0x98_64;
                v11 = v9;
                while (v11 != 0) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = v2->f0x98_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&v2->f0x98_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b17;
                        v10 = v14;
                    }
                    v11 = v11 - 1;
                }
                v15 = v2->f0x98_64;
                do {
                    *(uint64_u *)local_88 = v15;
                    for (; v15 <= 4294967295; v15 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v2)) + 152, 1, local_88) != 0) goto L_b17;
                    }
                    v16 = atomic_cas64((uint64_t)&v2->f0x98_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (*(uint64_u *)local_88 != (uint64_t)v15);
            L_b17:
                v3 = v6;
            }
        }
        v18 = (struct s_143743380_34 *)v1->f0xb0_64;
        v19 = sub_140005d30(((void *)(v1->f0xa8_64)), ((void *)(v18->f0x0_64)), v18->f0x30_32, 0x2deefadd, 0x7c5627b0, ((uint64_t)(local_88)));
        self = ((struct class_1465005b0 *)(*(ptr_u *)&local_88[24]));
        if ((uint8_t)v19 != 0) {
            sub_143743680(self, insert128(0x3f800000, as_u32(1.0f - f32_min_x86(f32_max_x86(*(float_u *)local_88, 0.0f), 1.0f)), 0, 32));
        }
        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v2)) + 144)));
    }
    v20 = a2->f0x30_8;
    if (v20 != 3) {
        v21 = 0;
    } else {
        v21 = (uint8_t)sub_144e52850(a2->f0x9c_32);
    }
    v22 = (struct s_143743380_35 *)sub_144f515e0(a2);
    if (v20 == 4 && v22->f0x30_8 == 3) {
        v21 = v21 | ((uint8_t)sub_144e52850(v22->f0x9c_32) ^ 1);
    }
    sub_14557c740(self, v21);
    v23 = (struct s_143743380_36 *)a2->f0x28_64;
    if (v23 != NULL) {
        v24 = v23->f0x118_16;
        if ((v24 >> 11) & 1) {
            if ((float)(int32_t)(uint32_t)(uint8_t)v24 * 0.003921569f > 0.01f) {
                v25 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                local_58 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
                sub_144d9d800(local_88, ((struct s_14001b020_1 *)(&local_58)));
                v30 = *(uint64_u *)local_88;
                sub_1437436c0(self, (uint32_t)v30, v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 1, 1, 3, 3));
            }
        }
    }
    v31 = self->f0x24_32;
    v32 = (struct s_143743380_37 *)sub_144db68c0(v31);
    if ((uint8_t)(uint64_t)v32 == 0) {
        v33 = v31;
    } else if ((self->f0x40_8 & 0x10) != 0) {
        v33 = v31;
    } else {
        v34 = (struct s_143743380_36 *)a2->f0x28_64;
        if (v34 == NULL) {
            v35 = NULL;
        } else {
            v35 = (struct s_1428ebbc0_0 *)v34->f0x8_64;
        }
        v32 = (struct s_143743380_37 *)sub_143743710(self, v35);
        self->f0x40_8 = self->f0x40_8 | 0x10;
        v33 = self->f0x24_32;
    }
    v36 = as_f32((uint32_t)sub_1451fc9b0(v33));
    if (v36 == 0.0f) {
        return (uint64_t)v32;
    }
    v32 = (struct s_143743380_37 *)sub_144de6230(a2->f0x9c_32);
    if (v32 != NULL) {
        if (v32->f0x30_8 != 2) {
            v37 = 0;
        } else {
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, local_88);
            v37 = *(uint128_u *)local_88 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144f42550)(self, v37,   &v32);
    }
    return (uint64_t)v32;
}

void sub_143743680(struct s_143743680_0 *a1, uint128_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x28_32;
    v2 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2)) * 255.0f), 0, 32))));
    if (__builtin_expect(!!(v2 != (uint8_t)v1), 0)) {
        a1->f0x28_32 = (v1 & 0xffffff00) | v2;
        ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(a1, v2); return;
    }
    return;
}

void sub_1437436c0(struct class_1465005b0 *a1, float a2, float a3)
{
    uint32_t v1, v2;

    v1 = (f32_to_i32_trunc(a3 * 255.0f) & 0xff) | ((f32_to_i32_trunc(a2 * 255.0f) & 0xff) << 8);
    v2 = a1->f0x2c_32;
    if (__builtin_expect(!!((uint16_t)v2 != v1), 0)) {
        a1->f0x2c_32 = v1 | (v2 & 0xffff0000);
        ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(a1, 0); return;
    }
    return;
}

int32_t sub_143743710(struct class_1465005b0 *a1, struct s_1428ebbc0_0 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x24_32;
    v2 = v1 & 0xffff7fff;
    v3 = ((uint32_t)(uint8_t)sub_1428ebbc0(a2) << 15) | v2;
    if (__builtin_expect(!!(v1 != v3), 0)) {
        a1->f0x24_32 = v3;
        return sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    return v3;
}
