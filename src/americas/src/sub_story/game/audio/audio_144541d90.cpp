#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144541d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_144541a40.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

__regs_t class_14662d130::vf2()
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    struct s_144541d90_32 *v1;
    void *v2, *v4, *v8, *v11, *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v29,
        *v32, *v33, *v36, *v37, *v40;
    struct s_1404a7310_2 *v3, *v5;
    uint64_t v6, v13, v14;
    float v7, v9, v39;
    uint32_t v10, v16, v27;
    uint128_t v12, v28, v30, v31, v34, v35, v38;
    uint8_t local_42a;
    uint8_t local_429[17];
    uint8_t local_418[890];
    uint8_t local_9e[29];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (struct s_144541d90_32 *)this->f0x48_64;
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v3 = ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 128));
    *(ptr_u *)&local_429[1] = ((char *)(v2)) + 20;
    v4 = ((char *)(v2)) + 12;
    *(ptr_u *)&local_429[9] = ((char *)(v2)) + 28;
    v5 = v3;
    v6 = 0;
    do {
        v7 = *(float_u *)(((char *)((void *)v5)) - 24);
        v8 = ((char *)((void *)v5)) - 8;
        v9 = as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v8 - v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v9 > 0.005f) {
            v10 = *(uint32_u *)&g_14abbef40;
            v11 = ((char *)((void *)v5)) - 4;
            *(float_u *)(((char *)((void *)v5)) - 20) = 100.0f * v9 / (float)(int64_t)(uint64_t)(v10 - *(uint32_u *)v11);
            *(float_u *)v8 = v7;
            *(uint32_u *)v11 = v10;
            sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
            *(uint8_t *)&local_9e[22] = 0;
            *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 0x80;
            ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x89f44362, (*(uint8_t *)(this->f0x40_64 + 1664) & 0x10) >> 4,   &v12);
            *(uint32_u *)&local_9e[18] = v12;
            if (sub_144da31b0(((struct s_140837590_37 *)(v5))) == 0) {
                v13 = (uint32_t)v6;
                v14 = *(int32_u *)(g_146768f50 + (v13 << 2)) + (uint64_t)g_146768f50;
                switch (v13) {
                case 0:
                    v15 = v4;
                    break;
                case 1:
                    v15 = *(ptr_u *)&local_429[9];
                    break;
                case 2: case 3:
                    v15 = *(ptr_u *)&local_429[1];
                    break;
                default:
                    __indirect_jump(__undef64(),   v4,   v14,   v5,   v6,   this,   local_9e,   v4,   g_146768f50,   local_418,   r15);
                }
                r15 = *(uint64_u *)v15;
                v16 = (uint32_t)sub_144e66270((uint32_t)r15);
                if (v16 != 0xe38fcf16 && v16 != 0) {
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), r15, v5, local_418, 1);
                }
            }
            sub_144de1380(local_9e);
        }
        v17 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        if (v17 == NULL) {
            *(uint32_u *)(((char *)((void *)v5)) - 20) = 0;
            *(uint32_u *)(((char *)((void *)v5)) - 4) = *(uint32_u *)&g_14abbef40;
        } else {
            v18 = *(ptr_u *)v17;
            VTCALL(v18, 3)(v17, 0x1b3cdfc7, v18);
            v19 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v20 = *(ptr_u *)v19;
            VTCALL(v20, 3)(v19, 0x1eab2103, v20);
            v21 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v22 = *(ptr_u *)v21;
            VTCALL(v22, 3)(v21, 0x49ad8791, v22);
            v23 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v24 = *(ptr_u *)v23;
            VTCALL(v24, 3)(v23, 0x9c328aa, v24);
            v25 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v26 = *(ptr_u *)v25;
            VTCALL(v26, 3)(v25, 0x9d6c549a, v26);
        }
        v5 = ((struct s_140094bc0_1 *)(((char *)((void *)v5)) + 32));
        v6 = v6 + 1;
    } while (v6 != 4);
    v27 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v1 = (struct s_144541d90_32 *)((uint64_t (*)(FD_ANYARGS))sub_14006e7f0)(v27, 0xf92689a,   &xmm0);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    ((void (*)(FD_ANYARGS))sub_1447963c0)(*(uint64_u *)(v1->f0x10_64 + 8), 0x5bd0c3d1, local_418,   &v28);
    this->f0x70_32 = v28;
    v29 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (v29 != NULL) {
        VCALL(v29, 3)(v29, 0xc9c4eaac);
    }
    local_42a = 0;
    *(uint8_t *)local_429 = 0;
    ((void (*)(FD_ANYARGS))sub_1447963c0)(*(uint64_u *)(v1->f0x10_64 + 8), 0xc5e949d9, &local_42a,   &v30);
    ((void (*)(FD_ANYARGS))sub_1447963c0)(*(uint64_u *)(v1->f0x10_64 + 8), 0xc19dc146, local_429,   &v31);
    if (*(uint8_t *)local_429 != 0) {
        v31 = 0xbf800000;
    }
    if (local_42a != 0) {
        v30 = 0xbf800000;
    }
    this->f0x90_f32 = f32_max_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v31));
    v32 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 160)));
    if (v32 != NULL) {
        v33 = *(ptr_u *)v32;
        VTCALL(v33, 3)(v32, 0xae9c2d00, v33);
    }
    ((void (*)(FD_ANYARGS))sub_1447963c0)(*(uint64_u *)(v1->f0x10_64 + 8), 0x5b71cbfb, &local_42a,   &v34);
    ((void (*)(FD_ANYARGS))sub_1447963c0)(*(uint64_u *)(v1->f0x10_64 + 8), 0x67066348, local_429,   &v35);
    if (*(uint8_t *)local_429 != 0) {
        v35 = 0xbf800000;
    }
    if (local_42a != 0) {
        v34 = 0xbf800000;
    }
    this->f0xb0_f32 = f32_max_x86(as_f32((uint32_t)v34), as_f32((uint32_t)v35));
    v36 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 192)));
    if (v36 != NULL) {
        v37 = *(ptr_u *)v36;
        VTCALL(v37, 3)(v36, 0x369e6870, v37);
    }
    ((void (*)(FD_ANYARGS))sub_1447963c0)(*(uint64_u *)(v1->f0x10_64 + 8), 0x4837a391, &local_42a,   &v38);
    ((void (*)(FD_ANYARGS))sub_1447963c0)(*(uint64_u *)(v1->f0x10_64 + 8), 0xa4d1dcc4, local_429,   &xmm0);
    if (*(uint8_t *)local_429 != 0) {
        v39 = -1.0f;
    } else {
        v39 = as_f32((uint32_t)xmm0);
    }
    if (local_42a != 0) {
        v38 = 0xbf800000;
    }
    this->f0xd0_f32 = f32_max_x86(as_f32((uint32_t)v38), v39);
    v1 = (struct s_144541d90_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 224)));
    if (v1 != NULL) {
        v40 = *(ptr_u *)v1;
        VTCALL(v40, 3)(v1, 0x717071c0, v40,   &xmm0,   &v1);
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
