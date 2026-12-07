#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413d8550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3390.h"

int8_t class_14661c090::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1413d8550_32 *v1;
    int32_t v2, v7;
    struct s_1413d8550_33 *v3;
    struct s_1413d85d0_0 *v4;
    uint8_t v5, v8;
    struct s_1452e3390_0 *v6;

    v1 = (struct s_1413d8550_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1413d8550_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_1413d85d0_0 *)v3->f0x1068_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v5 = this->f0x24_8;
                v6 = (struct s_1452e3390_0 *)sub_144e6ea00(a2, this->f0x14_32);
                v2 = (uint8_t)sub_1413d85d0(v4, this->f0x18_32, v6, v5);
            }
        }
    }
    if (v2 >= (int32_t)this->f0x1c_32) {
        v7 = this->f0x20_32;
        v8 = (v2 <= v7) | (v7 < 1);
    } else {
        v8 = 0;
    }
    return v8;
}

int32_t sub_1413d85d0(struct s_1413d85d0_0 *a1, int32_t a2, struct s_1452e3390_0 *a3, uint8_t a4)
{
    uint64_t rsi;
    uint8_t v1;
    uint64_t v2, v13, v15, v20, v21;
    struct s_1452e3390_1 *v3;
    void *v4, *v14, *v18;
    float v5, v6;
    uint128_t v7, v8, v9, v19, v23, v24, v25;
    struct s_1413d85d0_32 *v10;
    uint32_t v11, v12, v16, v17;
    struct s_1452e3390_0 *v22;
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint8_t *)(((char *)((void *)a1)) + a2 + 1880);
    v2 = (rsi & 0xffffffffffffff00) | v1;
    if (((a3 == NULL) | (v1 == 0)) != 0) {
        return v2;
    }
    v3 = (struct s_1452e3390_1 *)a1->f0x8_64;
    local_98 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_98, &local_d8);
    v4 = *(ptr_u *)&g_14a9ad7c0;
    *(ptr_u *)&local_108[24] = v3;
    v5 = *(float_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)a2 << 2));
    v6 = v5 * v5;
    if ((uint8_t)sub_1452e3390(a3, v3, ((uint64_t)(a3))) != 0) {
        local_a8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_a8, &local_88);
        v7 = v_fsub32x4(local_d8, local_88);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (v6 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(v1 - 1);
        }
    }
    *(uint128_t *)local_108 = 0;
    if (a4 == 0) {
        return v2;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_e8)), a3);
    if ((uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(local_e8))) == 0) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_e8)));
        return v2;
    }
    v10 = (struct s_1413d85d0_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_e8)));
    if (v10 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_e8)));
        return v2;
    }
    v11 = v10->f0xc_32;
    if (v11 == 0) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_e8)));
        return v2;
    }
    v12 = 0;
    v13 = 0;
    v14 = NULL;
    do {
        v15 = ((uint64_t)(sub_144f92f40(v10->f0xc_32, ((void *)(v10->f0x10_64)), v12)));
        if (((v15 == (uint64_t)a3) | (v15 == 0)) != 0) goto continue_b14;
        if ((uint32_t)v13 == *(uint32_u *)local_108) {
            sub_14166a740(((struct s_140058f30_0 *)(local_108)), ((uint32_t)v13 < 2 ? 1 : (uint32_t)v13 >> 1) + (uint32_t)v13);
            v13 = *(uint32_u *)&local_108[4];
            v14 = *(ptr_u *)&local_108[8];
        }
        v16 = v13 + 1;
        *(uint32_u *)&local_108[4] = v16;
        *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v15;
        v13 = v16;
    continue_b14:
        v17 = v12 + 1;
        v12 = v17;
    } while (v11 != v12);
    v18 = *(ptr_u *)&local_108[8];
    sub_1450422a0(((struct s_140d885d0_0 *)(local_e8)));
    if ((uint32_t)v13 != 0) {
        v19 = local_d8;
        v20 = (uint64_t)(uint32_t)v13 << 3;
        v21 = 0;
        for (;;) {
            if ((uint8_t)v2 == 0) break;
            v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v18)) + v21)));
            if ((uint8_t)sub_1452e3390(v22, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_108[24])), __noarg) == 0) goto continue_b21;
            local_c8 = *(uint128_t *)(((char *)((void *)v22)) + 112);
            sub_144dc3790(&local_c8, &local_b8);
            v23 = v_fsub32x4(v19, local_b8);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v6)) {
                v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 - 1);
            }
        continue_b21:
            v21 = v21 + 8;
            if (v20 == v21) goto L_b25;
        }
        v2 = 0;
    }
L_b25:
    if (v18 == NULL) {
        return v2;
    }
    sub_144d9c130(((uint64_t)(v18)));
    return v2;
}
