#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1c2a0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140731720.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/task/ai_141c38c50.h"
#include "americas/src/sub_story/game/task/ai_141c38d10.h"
#include "americas/src/sub_story/game/task/ai_142d19770.h"
#include "americas/src/sub_story/game/task/ai_142d19940.h"
#include "americas/src/sub_story/game/task/ai_142d19bc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142d1c100.h"
#include "americas/src/sub_story/game/task/ai_143a94d10.h"
#include "americas/src/sub_story/game/peds/peds_143aa1120.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

int32_t class_1463764a0::vf18(void *a2, struct s_142d19770_2 *a3)
{
    struct s_142d1c2a0_32 *v1;
    uint128_t v2, v26, v28;
    uint16_t v3, v9;
    uint32_t v4, v6, v14;
    uint64_t v5, v8, v16, v17, v20, v21, v29;
    struct s_144ef3e20_0 *v7;
    void *v10, *v12, *v13, *v18, *v22, *v25;
    v256_t v11, v24;
    int32_t v15, v19, v31;
    uint8_t v23;
    struct class_14669c1d0 *v27;
    struct s_143aa1120_3 *v30;
    uint64_t local_250;
    uint128_t local_248;
    uint8_t local_238[449];

    v1 = ((struct s_140358ae0_32 *)(*(ptr_u *)a2));
    v2 = this->f0x3c_32;
    local_250 = (uint64_t)this;
    v3 = a3->f0xa_16;
    v4 = (uint32_t)sub_14072fa90(((void *)(v1->f0x2a070_64))) + v3;
    if (v4 > a3->f0xa_16) {
        sub_142d19940(a3, v4, a3->f0x8_16);
    }
    v5 = sub_14072fa90(((void *)(v1->f0x2a070_64)));
    if ((int32_t)v5 < 1) {
        return v5;
    }
    v6 = 0;
    do {
        v7 = (struct s_144ef3e20_0 *)sub_14072fc80(v1->f0x2a070_64, v6);
        if (v7 == NULL) goto continue_b14;
        v8 = ((uint64_t)(sub_144ef3e20(v7)));
        if (v8 == 0) goto continue_b14;
        ((struct class_1465283b0 *)((struct class_1465283b0 *)local_238))->ctor();
        v9 = a3->f0x8_16;
        v10 = (void *)a3->f0x0_64;
        a3->f0x8_16 = v9 + 1;
        v11 = *(v256_u *)&local_238[32];
        v12 = ((char *)(v10)) + (uint64_t)v9 * 464;
        *(v256_u *)(((char *)(v12)) + 64) = *(v256_u *)&local_238[64];
        *(v256_u *)(((char *)(v12)) + 32) = v11;
        *(uint128_t *)(((char *)(v12)) + 96) = *(uint128_t *)&local_238[96];
        *(uint128_t *)(((char *)(v12)) + 112) = *(uint128_t *)&local_238[112];
        *(uint128_t *)(((char *)(v12)) + 128) = *(uint128_t *)&local_238[128];
        *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)&local_238[16];
        v13 = ((char *)(v12)) + 448;
        *(uint8_t *)v13 = *(uint8_t *)v13 | 2;
        v14 = *(uint32_u *)&local_238[291];
        *(uint32_u *)(((char *)(v12)) + 288) = *(uint32_u *)&local_238[288];
        *(uint32_u *)(((char *)(v12)) + 291) = v14;
        if ((void *)v12 != local_238) {
            v15 = *(uint32_u *)&local_238[272];
            *(uint32_u *)(((char *)(v12)) + 272) = v15;
            if (v15 != 0) {
                v16 = (int64_t)v15 << 4;
                v17 = (uint64_t)v12 + 144;
                v18 = NULL;
                do {
                    *(uint128_t *)(((char *)(v18)) + v17) = *(uint128_t *)(&local_238[32] + (uint64_t)v18 + 112);
                    v18 = ((char *)(v18)) + 16;
                } while (v16 != (uint64_t)v18);
            }
            v19 = *(uint32_u *)&local_238[432];
            *(uint32_u *)(((char *)(v12)) + 432) = v19;
            if (v19 != 0) {
                v20 = (int64_t)v19 << 5;
                v21 = (uint64_t)v12 + 304;
                v22 = NULL;
                do {
                    *(v256_u *)(((char *)(v22)) + v21) = *(v256_u *)(&local_238[32] + (uint64_t)v22 + 272);
                    v22 = ((char *)(v22)) + 32;
                } while (v20 != (uint64_t)v22);
            }
        }
        v23 = (*(uint8_t *)v13 & 0xfe) | (*(uint8_t *)&local_238[448] & 1);
        *(uint8_t *)v13 = v23;
        *(uint8_t *)v13 = (v23 & 0xfb) | (*(uint8_t *)&local_238[448] & 4);
        ((struct class_1465283b0 *)((struct class_1465283b0 *)local_238))->dtor();
        v24 = *(v256_u *)(v8 + 64);
        v25 = (void *)((uint64_t)((uint32_t)a3->f0x8_16 - 1) * 464 + a3->f0x0_64);
        *(v256_u *)&local_238[16] = *(v256_u *)(v8 + 80);
        *(v256_u *)local_238 = v24;
        v26 = *(uint128_t *)(v8 + 112);
        v27 = (struct class_14669c1d0 *)local_250;
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_238[48] = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v26);
        v29 = sub_142d19bc0(v27->f0x28_8);
        v30 = (struct s_143aa1120_3 *)((struct class_14669c1d0 *)(v27))->sub_140731720();
        local_248 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        sub_143aa1120(((struct s_143aa1120_0 *)(v25)), local_238, &local_248, v30, (uint32_t)v29);
    continue_b14:
        v31 = v6 + 1;
        v5 = sub_14072fa90(((void *)(v1->f0x2a070_64)));
        v6 = v31;
    } while ((int32_t)v6 < (int32_t)v5);
    return v5;
}
