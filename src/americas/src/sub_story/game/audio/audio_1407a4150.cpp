#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a4150.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299030.h"
#include "americas/src/sub_story/game/frontend/frontend_1402990a0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/network/network_1406aeb00.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf170.h"
#include "americas/src/sub_story/game/audio/audio_1420cd2b0.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465f1cc0::vf2()
{
    struct class_1465f1cc0 *self = this;
    struct s_1407a4150_32 *v1;
    uint64_t v2, v10, v17, v18, v19, v23, v28, v32, v33;
    uint8_t v3, v16;
    uint32_t v4, v8, v25, v31;
    uint128_t v5, v6, v7, v12, v13, v14, v15, v20, v21, v26;
    struct s_142211b40_0 *v9;
    void *v11, *v29, *v30, *v34;
    float v22, v24;
    struct s_142212730_0 *v27;
    uint64_t local_110;
    uint8_t local_108[28];
    uint8_t local_e0[16];
    uint8_t local_d0[72];

    self->f0x34_32 = self->f0x30_32;
    self->f0x30_32 = 0;
    *(ptr_u *)&local_e0[8] = local_d0;
    *(uint64_u *)local_e0 = 1;
    v1 = (struct s_1407a4150_32 *)sub_140299030(&g_149ab3020, self->f0x2c_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        sub_1402990a0(v1->f0x24_32, ((struct s_1406aef40_0 *)(v1->f0x28_64)), ((struct s_1422112a0_0 *)(local_e0)));
        v8 = *(uint32_u *)&local_e0[4];
        if (v8 == 0) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else {
            v9 = ((struct s_1406aef40_0 *)(*(ptr_u *)&local_e0[8]));
            v5 = 0;
            v4 = 0;
            v3 = 0;
            v7 = 0;
            v2 = 0;
            v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 6);
            do {
                if ((uint8_t)sub_1406aec10(v9) == 0) goto continue_b9;
                sub_142211b40(v9, &local_110);
                v11 = (void *)local_110;
                if (v11 != NULL) {
                    *(uint128_u *)&local_108[12] = 0;
                    *(uint128_t *)local_108 = 0;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 22))(v11, local_108)   != 0) {
                        v12 = *(uint64_u *)&local_108[4];
                        v13 = *(uint128_u *)&local_108[12];
                        v14 = v_fmax_x86_32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5);
                        v15 = v_fmax_x86_32x4(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
                        v5 = v_select32x4(v_fcmp_oeq32x4(v_fmax_x86_32x4(v14, v_fmax_x86_32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12)), v14), v5, v12);
                        v4 = v4 | *(uint32_u *)local_108;
                        v3 = 1;
                        v7 = v_select32x4(v_fcmp_oeq32x4(v_fmax_x86_32x4(v15, v_fmax_x86_32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13)), v15), v7, v13);
                    }
                    VCALL(v11, 2)(v11);
                }
                v2 = (v2 & 0xffffffffffffff00) | 1;
            continue_b9:
                v9 = ((struct s_1406aef40_0 *)(((char *)((void *)v9)) + 72));
                v10 = v10 - 72;
            } while (v10 != 0);
            v6 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
        }
    }
    v16 = (uint8_t)v2 & 1;
    v17 = (uint32_t)((v2 & 0xffffffffffffff00) | v16);
    sub_141bcf170(self, v16);
    v18 = *(uint64_u *)&g_149ab1cd8;
    if (v18 != 0) {
        if (self->f0x28_8 != v16) {
            v19 = *(uint64_u *)&g_149ab1cd0;
            if (v19 == 0) {
                ((fn_t)v18)(v17);
            } else {
                ((fn_t)v18)(v19, v17);
            }
            self->f0x28_8 = v16;
            v17 = __clobbered_rdx;
        }
    }
    if ((v3 & 1) != 0) {
        sub_14439eeb0(self, 2, v4 & 0x400);
        sub_14439eeb0(self, 3, v4 & 0x800);
        sub_14439eeb0(self, 4, v4 & 0x20);
        sub_14439eeb0(self, 5, v4 & 8);
        sub_14439eeb0(self, 6, v4 & 4);
        sub_14439eeb0(self, 7, v4 & 0x10);
        sub_14439eeb0(self, 8, v4 & 2);
        sub_14439eeb0(self, 9, v4 & 0x1000);
        sub_14439eeb0(self, 10, v4 & 0x2000);
        sub_14439eeb0(self, 11, v4 & 1);
        sub_14439eeb0(self, 12, v4 & 0x40);
        sub_14439eeb0(self, 13, v4 & 0x200);
        sub_14439eeb0(self, 14, v4 & 0x80);
        sub_14439eeb0(self, 15, v4 & 0x100);
        v20 = sub_1401fed20(self->f0x398_32, self->f0x488_32);
        sub_14439eef0(self, 0, v5, sub_1401fed20(self->f0x270_32, self->f0x480_32), (uint32_t)v20);
        v21 = sub_1401fed20(self->f0x42c_32, self->f0x48c_32);
        sub_14439eef0(self, 1, v6, sub_1401fed20(self->f0x304_32, self->f0x484_32), (uint32_t)v21);
        *(uint128_u *)&self->f0x498_32 = v_shuffle32x4(v_shuffle32x4(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3), v_shuffle32x4(v7, v7, 3, 3, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
        v17 = 1;
    }
    if (self->f0x46c_8 == 1) {
        v22 = self->f0x490_f32;
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000))), v22))) {
            v23 = (v17 & 0xffffffffffffff00) | 1;
        } else {
            v24 = self->f0x494_f32;
            if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24))) {
                v23 = (v17 & 0xffffffffffffff00) | 1;
            } else {
                v23 = 0;
            }
        }
        sub_140538e30(self, v23);
        if (self->f0x460_8 == 1) {
            if ((uint8_t)sub_140005970(((uint64_t)self & 0xffffffffffffff00) | self->f0x45f_8) == 0) {
                sub_14439ee50(self, 0);
                sub_14439ee30(self, 0);
            }
            self->f0x460_8 = 0;
            v25 = *(uint32_u *)&local_e0[4];
            v26 = v_shuffle32x4(*(uint128_u *)&self->f0x494_32, (uint128_t)self->f0x490_32, 0, 4, 2, 3);
            *(uint64_u *)local_108 = (uint64_t)v_fcmp_uge32x4(v26, 0) & (uint64_t)v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26);
            *(uint64_u *)&local_108[8] = 0;
            if (v25 != 0) {
                v27 = ((struct s_1406aef40_0 *)(*(ptr_u *)&local_e0[8]));
                v28 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 6);
                do {
                    if ((uint8_t)sub_1406aec10(v27) != 0) {
                        sub_142212730(v27, &local_110);
                        v29 = (void *)local_110;
                        VCALL(v29, 10)(v29, local_108);
                        VCALL(v29, 2)(v29);
                    }
                    v27 = ((struct s_1406aef40_0 *)(((char *)((void *)v27)) + 72));
                    v28 = v28 - 72;
                } while (v28 != 0);
            }
        }
        sub_14439ee30(self, 0);
        sub_14439ee50(self, 0);
    }
    if (self->f0x45c_8 != 1) {
        self->vt->vf14(self);
    } else {
        self->f0x30_32 = self->f0x4a8_32;
        sub_1401fec90(self, self->f0x498_32, self->f0x49c_32);
        sub_1420cd2b0(self, self->f0x4a0_32, self->f0x4a4_32);
    }
    v30 = *(ptr_u *)&local_e0[8];
    v31 = *(uint32_u *)&local_e0[4];
    if (v31 != 0) {
        v32 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 6);
        v33 = 0;
        do {
            v34 = *(ptr_u *)(((char *)(v30)) + v33 + 32);
            if (v34 != NULL) {
                VCALL(v34, 2)(v34);
            }
            v33 = v33 + 72;
        } while (v32 != v33);
        v30 = *(ptr_u *)&local_e0[8];
    }
    *(uint32_u *)&local_e0[4] = 0;
    if ((void *)local_d0 != v30 && v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    return;
}
