#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5b1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/peds/peds_141999960.h"
#include "americas/src/sub_story/game/renderer/renderer_142027e70.h"
#include "americas/src/sub_story/game/renderer/renderer_142028800.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_145d5b1d0(struct s_145d5b1d0_0 *a1, struct s_145d5b1d0_1 *a2, struct s_145d5b1d0_2 *a3)
{
    float v1, v3, v12, v13, v22, v24, v29;
    struct s_145d5b1d0_32 *v2;
    struct s_145d5b1d0_33 *v4;
    v256_t v5, v8, v9, v10, v11, v14, v15;
    uint64_t v6, v7, v21, v25, v27, v28;
    uint128_t v16;
    uint32_t v17, v18, v20;
    uint8_t v19;
    void *v23;
    struct s_1452e2b10_0 *v26;
    uint8_t local_4dc[20];
    uint8_t local_4c8[92];
    uint8_t local_468[264];
    uint32_t local_348;
    uint8_t local_2f0[24];
    uint8_t local_2d8[328];
    uint8_t local_181[89];
    uint8_t local_119[89];
    uint8_t local_c0[88];

    v1 = a3->f0x4_f32;
    v2 = (struct s_145d5b1d0_32 *)a1->f0x8_64;
    v3 = as_f32((uint32_t)sub_140dd5870(3));
    if (!(v3 > v1)) {
        return;
    }
    if (v2->f0x28_64 != 0 || v2->f0x108_64 != 0) {
        return;
    }
    if (v2->f0x119_8 != 0) {
        return;
    }
    v4 = (struct s_145d5b1d0_33 *)a1->f0x28_64;
    if (v1 > 0.0f || (a1->f0x15_8 & 2) != 0) {
        *(float_u *)local_4dc = v1;
        *(uint128_t *)&local_4dc[4] = *(uint128_u *)(((char *)((void *)a1)) + 16);
        *(uint64_u *)local_2f0 = v2->f0x0_64;
        *(uint128_u *)&local_2f0[8] = *(uint128_u *)(((char *)((void *)v2)) + 8);
        memcpy(local_2d8, ((char *)((void *)v2)) + 24, 265);
        *(uint64_u *)&local_2d8[268] = v2->f0x124_64;
        v5 = *(v256_u *)(((char *)((void *)v2)) + 300);
        *(v256_u *)&local_2d8[296] = *(v256_u *)(((char *)((void *)v2)) + 320);
        *(v256_u *)&local_2d8[276] = v5;
        v6 = v2->f0x1b8_64;
        if (v6 != 0) {
            ((fn_t)v6)((uint64_t)local_181 & 0xfffffffffffffff0, ((uint64_t)v2 + 367) & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_181[65] = v2->f0x1b0_64;
        *(uint64_u *)&local_181[73] = v6;
        *(uint64_u *)&local_181[81] = v2->f0x1c0_64;
        v7 = v2->f0x220_64;
        if (v7 != 0) {
            ((fn_t)v7)((uint64_t)local_119 & 0xfffffffffffffff0, ((uint64_t)v2 + 471) & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_119[65] = v2->f0x218_64;
        *(uint64_u *)&local_119[73] = v7;
        *(uint64_u *)&local_119[81] = v2->f0x228_64;
        sub_142027e70(((struct s_140bc7cf0_1 *)(local_2f0)), ((struct s_14050e160_0 *)(local_468)));
        sub_14350e1d0(((struct s_14350e1d0_0 *)(local_c0)), *(uint32_u *)&local_468[16]);
        v8 = *(v256_u *)local_c0;
        v9 = *(v256_u *)&local_c0[56];
        *(v256_u *)&local_2d8[56] = *(v256_u *)&local_c0[32];
        *(v256_u *)&local_2d8[24] = v8;
        *(v256_u *)&local_2d8[80] = v9;
        v10 = *(v256_u *)(((char *)((void *)v2)) + 136);
        v11 = *(v256_u *)(((char *)((void *)v2)) + 168);
        *(v256_u *)&local_4c8[60] = *(v256_u *)(((char *)((void *)v2)) + 196);
        *(v256_u *)&local_4c8[32] = v11;
        *(v256_u *)local_4c8 = v10;
        sub_142027e70(v2, ((struct s_14050e160_0 *)(local_468)));
        if (*(float_u *)local_468 > 0.0f) {
            sub_142027e70(((struct s_140bc7cf0_1 *)(local_2f0)), ((struct s_14050e160_0 *)(local_468)));
            v12 = *(float_u *)&local_468[16];
            sub_142027e70(v2, ((struct s_14050e160_0 *)(&local_348)));
            v13 = v12 * 0.925f / as_f32(local_348);
            sub_14350c2f0(local_4c8, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40800000, as_u32(f32_min_x86(4.0f, v13)), 0, 32)));
        }
        v14 = *(v256_u *)&local_4c8[60];
        v15 = *(v256_u *)&local_4c8[32];
        *(v256_u *)&local_2d8[112] = *(v256_u *)local_4c8;
        v16 = *(uint128_t *)&local_4dc[4];
        *(v256_u *)&local_2d8[172] = v14;
        *(v256_u *)&local_2d8[144] = v15;
        *(uint128_u *)&local_2f0[8] = v16;
        *(ptr_u *)&local_2d8[16] = local_4dc;
        v17 = a3->f0x4_32;
        *(ptr_u *)&local_2d8[240] = &local_348;
        *(uint8_t *)&local_2d8[256] = 1;
        local_348 = v17;
        ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_468))->ctor_2();
        sub_14050cfe0(((struct s_14050cfe0_0 *)(local_2f0)), local_468, 1, 0);
        v18 = v4->f0x60_32;
        if (sub_144de7c70(v18) == 0) {
            v19 = 0;
        } else {
            v20 = *(uint32_u *)&local_468[96];
            v21 = sub_144de7c70(v20);
            if (v21 == 0) {
                v19 = 0;
            } else if (sub_144de7c70(v18) == v21) {
                v19 = 0;
            } else {
                v22 = *(float_u *)local_4dc;
                if (!(v22 >= v3) || !(v22 > a3->f0x4_f32)) {
                    v19 = 0;
                } else {
                    a3->f0x4_f32 = v22;
                    v23 = (void *)a1->f0x30_64;
                    if (v23 == NULL) {
                        v19 = 1;
                    } else if ((uint8_t)sub_14501bbd0(v20, *(uint8_t *)&local_468[176]) == 0 || (*(uint8_t *)&local_468[200] & 4) != 0) {
                        v19 = 1;
                    } else {
                        *(uint8_t *)v23 = 1;
                        v19 = 1;
                    }
                }
            }
        }
        v24 = as_f32(local_348);
        if (v24 > a3->f0xc_f32) {
            a3->f0xc_f32 = v24;
        }
        *(ptr_u *)local_468 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_468[252] = 0;
        v25 = *(uint64_u *)&local_468[256];
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        *(uint32_u *)&local_468[248] = 0;
        *(uint64_u *)&local_468[256] = 0;
        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_468[240]));
        if (v26 != NULL) {
            sub_1452e2b10(v26, *(uint16_u *)&local_468[232]);
        }
        v27 = *(uint64_u *)&local_119[81];
        if (v27 != 0) {
            ((fn_t)v27)((uint64_t)local_119 & 0xfffffffffffffff0);
        }
        v28 = *(uint64_u *)&local_181[81];
        if (v28 != 0) {
            ((fn_t)v28)((uint64_t)local_181 & 0xfffffffffffffff0);
        }
    } else {
        v19 = 0;
    }
    if (a2 != NULL) {
        if ((uint8_t)sub_140bc9570(a2->f0x9c_32) != 0) {
            return;
        }
    }
    v29 = a3->f0xc_f32;
    if (v29 >= v3) {
        if ((v19 | (v29 > a3->f0x4_f32)) == 0) {
            return;
        }
    } else if (v19 == 0) {
        return;
    }
    sub_144fdb460(v4);
    return;
}
