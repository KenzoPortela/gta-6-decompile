#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449d3740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36290.h"
#include "americas/src/sub_story/game/audio/audio_142e2eac0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145819e30.h"

void sub_1449d3740(struct class_1466a8e70 *a1, struct s_1449d3740_1 *a2)
{
    uint32_t v1, v3, v4, v12, v20, v29, v30;
    int32_t v2;
    uint8_t v5;
    struct s_1449d3740_32 *v6;
    uint64_t v7, v8, v9, v10, v13, v17, v18, v26, v27;
    bool v11;
    void *v14, *v15, *v16, *v19, *v23;
    struct s_1449d3740_33 *v21;
    float v22;
    uint128_t v24, v25;
    struct s_1449d3740_34 *v28;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[305];

    sub_14581a180(a1);
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_188))->ctor();
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    v1 = a1->f0x140_32;
    *(uint32_u *)&local_188[64] = v1;
    *(uint32_u *)&local_188[88] = 0;
    *(uint128_u *)&local_188[72] = 0;
    *(uint8_t *)&local_188[100] = 0;
    *(uint128_t *)&local_188[112] = 0;
    *(uint128_t *)&local_188[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_188[144] = 0;
    *(uint8_t *)&local_188[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_188[208] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_188[216] = 0;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_188[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_188[256] = 0;
    *(uint128_t *)&local_188[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_188[288] = 0;
    *(uint8_t *)&local_188[304] = a1->f0x230_8;
    *(uint64_u *)&local_188[92] = 0x40200000;
    if ((a1->f0x8fd_8 & 0x20) != 0) {
        v2 = a1->f0x8cc_32;
        if (v2 >= 3) {
            if (((uint8_t)v1 & 1) == 0) {
                v3 = v1;
            } else {
                v4 = v1 & 0xfffffffe;
                *(uint32_u *)&local_188[64] = v4;
                v3 = v4;
            }
            v5 = (uint8_t)((v3 & 0x10) >> 4) & (v2 != 3);
            if (((((uint8_t)v3 & 2) == 0) & (v5 ^ 1)) == 0) {
                *(uint32_u *)&local_188[64] = v3 & (((uint32_t)(uint8_t)~v5 << 4) | 0xffffffed);
            }
        }
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1466bf460 *)((struct class_1466bf460 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_188)), ((struct s_14003d350_38 *)(sub_140177fa0(a1->f0x1f0_32))), 0);
            v16 = ((char *)(v15)) + 724;
            *(uint8_t *)v16 = *(uint8_t *)v16 | 3;
            v17 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
            *(uint16_u *)v16 = ((uint32_t)*(uint16_u *)v16 & 0xffffdfd7) + ((uint64_t)((uint8_t)v17 ^ 1) << 3) + 8224;
            v18 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
            v19 = ((char *)(v15)) + 320;
            v20 = *(uint32_u *)v19;
            if ((uint8_t)v18 != (uint8_t)!((v20 >> 27) & 1)) {
                *(uint32_u *)v19 = ((uint32_t)((uint8_t)v18 ^ 1) << 27) | (v20 & 0xf7ffffff);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
            v21 = (struct s_1449d3740_33 *)sub_140177fa0(a1->f0x1f0_32);
            if (v21 == NULL) {
                a1->f0x92c_32 = 0;
            } else {
                if ((uint8_t)sub_141a80810(a1) == 0) {
                    if (v21->f0x30_8 != 2) {
                        a1->f0x92c_32 = 0;
                        goto L_1449d3ac2;
                    }
                    sub_144fe3300(v21, &local_18c, &local_190);
                    v22 = f32_min_x86(as_f32(local_18c) + 0.2f, 2.0f);
                } else {
                    v23 = ((char *)(v15)) + 732;
                    v24 = *(uint64_u *)v23;
                    sub_144fe3300(v21, &local_18c, &local_190);
                    v25 = (uint128_t)as_u32(as_f32(local_18c) + as_f32(local_190));
                    *(uint64_u *)v23 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24);
                    *(uint8_t *)v16 = *(uint8_t *)v16 | 0x10;
                    v22 = f32_min_x86(as_f32((uint32_t)sub_142e302d0(((struct s_1400016d0_33 *)(sub_14198efc0(a1->f0x1f0_32))))), 8.5f);
                }
                v26 = *(uint64_u *)&g_146df5b88;
                v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
                *(uint64_u *)&g_146df5b88 = v27;
                a1->f0x92c_f32 = f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fff), v22 * 6.103702e-5f, -v22);
            }
        L_1449d3ac2:
            sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 1);
            v28 = (struct s_1449d3740_34 *)sub_144e24670(a2->f0x9c_32);
            if (v28 == NULL) {
                return;
            }
            v29 = v28->f0x14_32;
            if (!((v29 >> 29) & 1)) {
                v28->f0x14_32 = v29 | 0x20000000;
                if ((v28->f0x30_64 | v28->f0x20_64) != 0) {
                    ((fn_t)v28->f0x38_64)(((char *)((void *)v28)) + 32, 61);
                }
            }
            if ((a1->f0x8fd_8 & 0x20) != 0 && (int32_t)a1->f0x8cc_32 >= 3) {
                v30 = v28->f0x10_32;
                if (((uint8_t)v30 & 0x10) == 0) {
                    v28->f0x10_32 = v30 | 0x10;
                    if ((v28->f0x30_64 | v28->f0x20_64) != 0) {
                        ((fn_t)v28->f0x38_64)(((char *)((void *)v28)) + 32, 4);
                    }
                }
            }
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}
