#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14160a7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/audio/audio_141221450.h"
#include "americas/src/sub_story/game/peds/peds_14143b1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143538350.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/system/system_1454dced0.h"

int32_t sub_14160a7b0(struct s_140004b40_0 *a1, struct s_14160a7b0_1 *a2, struct s_14160a7b0_2 *a3)
{
    void *v1, *v5, *v32;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v16, v23, v29, v30, v31, v33, v36, v37, v39, v40, v42,
        v43, v44;
    struct s_14160a7b0_32 *v6;
    uint64_t v9, v15, v20, v22, v34;
    struct s_14160a7b0_33 *v10;
    uint8_t v14, v17, v25, v26, v27, v41;
    struct s_14160a7b0_2 *v18;
    v256_t v19;
    uint128_t v21, v38;
    float v24, v28;
    struct s_14160a7b0_34 *v35;
    uint64_t local_190;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[165];

    sub_140004b40(a1);
    if (*(uint8_t *)&g_14a9e88c8 == 1) {
        a2->f0x94_32 = a2->f0x94_32 | 0x1000004;
    }
    v1 = ((char *)((void *)a2)) + 16;
    v2 = a2->f0x44_32;
    v3 = a2->f0x40_32;
    v4 = a2->f0x38_32;
    v5 = ((char *)((void *)a2)) + 136;
    local_138 = *(uint128_t *)v1;
    local_148 = *(uint128_t *)a2;
    v6 = (struct s_14160a7b0_32 *)sub_14032dad0(a1, &local_148, &local_138, v4, ((uint64_t)(v5)), v3, v2, 0x3f800000);
    if (v6 == NULL) {
        v7 = 1;
        a2->f0x54_32 = v7;
        v8 = 0;
    } else {
        v9 = v6->f0x0_16;
        v10 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v9 << 3) + 32)));
        if (v10 == NULL) {
            v11 = *(uint32_u *)&g_149271d48;
            v9 = v11;
            v12 = v11 >> 16;
        } else {
            v12 = (uint32_t)sub_144ea8070(v10->f0x10_64, v6);
        }
        v13 = a2->f0x50_32;
        if (((uint8_t)v13 & 2) != 0 && (v6->f0xc_32 & 0x100003c) != 0) {
            a2->f0x50_32 = v13 | 1;
        }
        sub_143538780(((struct s_143248fb0_32 *)(((char *)((void *)a2)) + 88)));
        sub_143538790(((struct s_14299f5d0_0 *)(((char *)((void *)a2)) + 112)));
        v14 = a2->f0x4c_8;
        if (v14 == 2) {
            v15 = a2->f0x30_64;
            v16 = a2->f0x50_32;
            v17 = (uint8_t)(v16 >> 18) & 1;
            v18 = (struct s_14160a7b0_2 *)(((uint64_t)(v16 >> 18) & 0xffffffffffffff00) | v17);
            *(v256_u *)local_188 = *(v256_u *)v1;
            ((struct class_14641b6f0 *)((struct class_14641b6f0 *)local_128))->ctor(a2, (uint16_t)v9 | (v12 << 16));
            v19 = *(v256_u *)local_188;
            *(ptr_u *)local_128 = (void *)&g_14641ca30;
            *(v256_u *)&local_128[48] = v19;
            *(uint64_u *)&local_128[80] = v15;
            *(uint64_u *)&local_128[144] = 0x41f0000000000000;
            *(uint64_u *)&local_128[152] = 0x41f0000041700000;
            *(uint32_u *)&local_128[160] = 0x3ff47ae1;
            *(uint8_t *)&local_128[164] = v17;
            *(uint64_u *)&local_128[112] = 0;
            v20 = (uint64_t)local_128;
        } else if (v14 == 1) {
            v21 = *(uint128_t *)v1;
            v22 = a2->f0x30_64;
            v23 = a2->f0x50_32;
            v24 = (float)(int32_t)(uint32_t)a3->f0xf8_16;
            v25 = (uint8_t)(v23 >> 20) & 1;
            v26 = (uint8_t)(v23 >> 23) & 1;
            v27 = (uint8_t)(v23 >> 22) & 1;
            v28 = f32_min_x86(25.5f, v24 * 0.000778222f);
            v29 = -(int32_t)(0.0f < v24 * 3.051851e-5f);
            ((struct class_14641b6f0 *)((struct class_14641b6f0 *)local_128))->ctor(a2, (uint16_t)v9 | (v12 << 16));
            *(ptr_u *)local_128 = (void *)&g_14641c9f0;
            *(uint128_t *)&local_128[48] = v21;
            *(uint64_u *)&local_128[64] = v22;
            *(uint32_u *)&local_128[128] = 0;
            *(uint8_t *)&local_128[132] = 0;
            *(uint32_u *)&local_128[133] = 0x1010101;
            *(uint8_t *)&local_128[137] = v25;
            *(uint8_t *)&local_128[138] = v26;
            *(uint64_u *)&local_128[140] = 0x4170000043200000;
            *(uint64_u *)&local_128[148] = 0x3fcccccd42480000;
            *(uint32_u *)&local_128[156] = v29 & as_u32(v28);
            *(uint64_u *)&local_128[96] = 0;
            *(uint8_t *)&local_128[32] = v27;
            v20 = (uint64_t)local_128;
            v18 = a3;
        } else {
            if (v14 != 0) {
                v30 = 3;
                a2->f0x54_32 = v30;
                v8 = 0;
                sub_144d9dab0(a1);
                return v8;
            }
            v31 = a2->f0x40_32;
            local_158 = 0;
            local_168 = *(uint128_t *)(((char *)((void *)a2)) + 32);
            v32 = (void *)sub_14032dad0(a1, &local_168, &local_158, 0.1f, ((uint64_t)(v5)), v31, 0xbf800000, 0x3f800000);
            if (v32 == NULL) {
                v33 = 2;
                a2->f0x54_32 = v33;
                v8 = 0;
                sub_144d9dab0(a1);
                return v8;
            }
            v34 = *(uint16_u *)v32;
            local_190 = (uint64_t)a3;
            v35 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v34 << 3) + 32)));
            if (v35 == NULL) {
                v36 = *(uint32_u *)&g_149271d48;
                v37 = v36 >> 16;
                v34 = v36;
            } else {
                v37 = (uint16_t)sub_144ea8070(v35->f0x10_64, v32);
            }
            v38 = *(uint128_t *)v1;
            v39 = a2->f0x50_32;
            v40 = (uint16_t)v34 | (v37 << 16);
            v41 = (uint8_t)(v39 >> 20) & 1;
            v18 = (struct s_14160a7b0_2 *)(((uint64_t)(v39 >> 20) & 0xffffffffffffff00) | v41);
            ((struct class_14641b6f0 *)((struct class_14641b6f0 *)local_128))->ctor(a2, (uint16_t)v9 | (v12 << 16));
            a3 = (struct s_14160a7b0_2 *)local_190;
            *(ptr_u *)local_128 = (void *)&g_14641c9b0;
            *(uint32_u *)&local_128[40] = v40;
            *(ptr_u *)&local_128[48] = v32;
            *(uint8_t *)&local_128[56] = v41;
            *(uint128_t *)&local_128[64] = v38;
            *(uint8_t *)&local_128[33] = 1;
            v20 = (uint64_t)local_128;
        }
        if ((uint8_t)sub_1454dced0(((struct s_1454dced0_0 *)(v20)), a3) == 0) {
            v42 = 3;
            a2->f0x54_32 = v42;
            v8 = 0;
        } else if (a2->f0x60_16 == 0) {
            v43 = 3;
            a2->f0x54_32 = v43;
            v8 = 0;
        } else {
            sub_14143b1a0(a1, a2);
            if (a2->f0x78_16 != 0) {
                v8 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
            } else {
                v44 = 3;
                a2->f0x54_32 = v44;
                v8 = 0;
            }
        }
    }
    sub_144d9dab0(a1);
    return v8;
}
