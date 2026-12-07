#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457231a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140745530.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/system/system_141c7ec80.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"

int32_t sub_1457231a0(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1, v2, v5, v6;
    uint128_t v3;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_28;

    v1 = a5;
    v2 = a8;
    v3 = ((uint128_t)a10 << 64) | a9;
    v4 = a11;
    v5 = a6;
    v6 = a7;
    local_28 = *(uint128_t *)a1;
    local_48 = v3;
    return sub_145723220(&local_28, a2, a3, a4, v1, v5, v6, v2, __unset(stack_48), __unset(stack_50), v4);
}

int32_t sub_145723220(void *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct class_1465265c0 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v11, v12;
    struct s_145723220_32 *v5;
    struct s_145723220_33 *v9;
    struct s_145723220_34 *v10;
    uint64_t v13, v14, v16, v17, v18, v19;
    struct s_145723220_35 *v15;
    uint8_t local_78[9];

    v1 = ((struct class_1465265c0 *)(*(ptr_u *)&g_1491f9040));
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v1->vt->vf5)(v1)   == 0), 0)) {
        v2 = 0;
    } else {
        v3 = atomic_add32((uint64_t)&g_1491ccf40, 1);
        v4 = v3 + 1;
        *(uint8_t *)&local_78[8] = 1;
        v5 = (struct s_145723220_32 *)v1->vt->vf4(v1);
        *(ptr_u *)local_78 = v5;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v2 = 0;
        } else {
            v6 = a8;
            v7 = a5;
            v8 = a7;
            v9 = (struct s_145723220_33 *)a10;
            v10 = (struct s_145723220_34 *)a9;
            v11 = a6;
            v5->f0x8_32 = v4;
            v5->f0x28_32 = 0;
            v5->f0x1c_32 = *(uint32_u *)&g_14abbef40;
            v12 = v8 < 64 ? v8 : 64;
            *(uint128_t *)(((char *)((void *)v5)) + 208) = *(uint128_t *)a1;
            v5->f0xe0_32 = as_u32(a2);
            v5->f0xe4_32 = as_u32(a3);
            v5->f0xe8_32 = as_u32(a4);
            v5->f0xec_32 = v7;
            v5->f0x5c0_32 = v11;
            v5->f0xf4_32 = v12;
            v5->f0xf0_32 = v6;
            if (__builtin_expect(!!((uint64_t)v5 + 248 != (uint64_t)v10), 0)) {
                v13 = v5->f0x138_64;
                if (v13 != 0) {
                    ((fn_t)v13)(((uint64_t)v5 + 263) & 0xfffffffffffffff0, v13, v12);
                }
                v14 = v10->f0x38_64;
                if (v14 != 0) {
                    ((fn_t)v14)(((uint64_t)v5 + 263) & 0xfffffffffffffff0, ((uint64_t)v10 + 15) & 0xfffffffffffffff0);
                }
                v5->f0x128_64 = v10->f0x30_64;
                v5->f0x130_64 = v14;
                v5->f0x138_64 = v10->f0x40_64;
            }
            v15 = (struct s_145723220_35 *)a11;
            if (__builtin_expect(!!((uint64_t)v5 + 320 != (uint64_t)v9), 0)) {
                v16 = v5->f0x168_64;
                if (v16 != 0) {
                    ((fn_t)v16)(((uint64_t)v5 + 335) & 0xfffffffffffffff0);
                }
                v17 = v9->f0x20_64;
                if (v17 != 0) {
                    ((fn_t)v17)(((uint64_t)v5 + 335) & 0xfffffffffffffff0, ((uint64_t)v9 + 15) & 0xfffffffffffffff0);
                }
                v5->f0x158_64 = v9->f0x18_64;
                v5->f0x160_64 = v17;
                v5->f0x168_64 = v9->f0x28_64;
            }
            if (__builtin_expect(!!((uint64_t)v5 + 368 != (uint64_t)v15), 0)) {
                v18 = v5->f0x198_64;
                if (v18 != 0) {
                    ((fn_t)v18)(((uint64_t)v5 + 383) & 0xfffffffffffffff0);
                }
                v19 = v15->f0x20_64;
                if (v19 != 0) {
                    ((fn_t)v19)(((uint64_t)v5 + 383) & 0xfffffffffffffff0, ((uint64_t)v15 + 15) & 0xfffffffffffffff0);
                }
                v5->f0x188_64 = v15->f0x18_64;
                v5->f0x190_64 = v19;
                v5->f0x198_64 = v15->f0x28_64;
            }
            v5->f0x1a0_32 = 0;
            v5->f0xc0_32 = *(uint32_u *)&g_14abbef44;
            v5->f0xc8_32 = 0;
            v5->f0x20_32 = 0;
            v2 = v5->f0x8_32;
        }
        sub_145723510(((struct s_145723510_0 *)(local_78)));
    }
    return v2;
}

int8_t class_1465265c0::vf5()
{
    if (__builtin_expect(!!(this->f0x1760_8 != 0), 0)) {
        return 0;
    }
    return *(uint32_u *)&g_14abbef40 - this->f0xc_32 >= this->f0x8_32;
}

void sub_145723510(struct s_145723510_0 *a1)
{
    struct s_145723510_32 *v1;
    uint8_t v2;
    uint64_t local_18;

    v1 = (struct s_145723510_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = atomic_cas8((uint64_t)&v1->f0xcd_8, 1, 2);
        if (a1->f0x8_8 == 1) {
            sub_14516b880(&local_18);
            sub_140256540(((struct s_140256540_0 *)(*(uint64_u *)local_18)), ((struct s_140004220_32 *)(a1->f0x0_64)));
            sub_14516b870();
        }
        sub_1402564f0();
    }
    return;
}
