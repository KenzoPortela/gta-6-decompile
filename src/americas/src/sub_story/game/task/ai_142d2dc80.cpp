#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2dc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/text/text_141246980.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce59e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

uint64_t sub_142d2dc80(uint64_t a1, uint64_t a2, struct s_142d2dc80_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14)
{
    struct s_142d2dc80_32 *v1;
    float v2, v4, v5, v6, v8, v30, v32;
    uint32_t v3, v7, v9, v13, v14, v16, v17, v18, v19, v20, v22, v23, v26, v27, v28, v29, v31, v33, v40;
    bool v10, v39;
    uint128_t v11, v12, v21, v25;
    void *v15, *v24, *v42, *v43;
    struct s_142d2dc80_35 *v34;
    uint64_t v35, v36, v37, v38, v41;
    uint64_t local_1c0;
    uint8_t local_1b8[48];
    uint8_t local_188[228];

    if (((uint64_t)(sub_145234970(a3, 0, 0))) != a2) {
        return 0;
    }
    v1 = (struct s_142d2dc80_32 *)sub_144fe37f0(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = as_f32(a9);
        v3 = a7;
        v4 = as_f32(a8);
        v5 = as_f32(a11);
        v6 = as_f32(a6);
        v7 = a5;
        v8 = f32_min_x86(255.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), u128(0x41a0000041a00000, 0x41a0000041a00000), (uint128_t)as_u32(v2))));
        v9 = a10 == 0 ? v3 : v3 | 0x200;
        v10 = f32_unordered(v6, -1.0f);
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), u128(0x4080000040800000, 0x4080000040800000), (uint128_t)as_u32(v4));
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v5 + 1.5707964f));
        if (!f32_lessgreater(v6, -1.0f) && !v10) {
            v13 = v1->f0x30_32;
            if (v13 == 0) {
                v14 = 0xffffffff;
                v15 = (void *)v1->f0x38_64;
            } else {
                v16 = v13 - 1;
                v17 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
                v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                v20 = (v19 >> 16) ^ v19;
                v15 = (void *)v1->f0x38_64;
                v21 = (uint8_t)v20 & 0x7f;
                v22 = v20 >> 7;
                for (;;) {
                    v23 = v22 & v16;
                    v24 = ((char *)(v15)) + (uint64_t)v23 * 144;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 3) + 16) == v17) {
                                v14 = v28 | (v23 << 4);
                                goto break_b13;
                            }
                            v29 = (v27 - 1) & v27;
                            v27 = v29;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                        v14 = 0xffffffff;
                        break;
                    }
                    v22 = v23 + 1;
                }
            }
        break_b13:
            v30 = *(float_u *)(*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v15)) + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) << 3)) + 168);
            v6 = v30 * 0.9f;
        }
        v31 = a13;
        sub_141246b10(((struct s_141246b10_0 *)(local_1b8)));
        *(ptr_u *)local_1b8 = a3;
        *(uint32_u *)&local_1b8[8] = v7;
        *(uint64_u *)&local_1b8[16] = a2;
        *(float_u *)&local_1b8[44] = v6;
        *(uint64_u *)&local_1b8[24] = a4;
        *(uint32_u *)&local_188[224] = v12;
        *(uint32_u *)&local_188[156] = v11;
        *(float_u *)&local_188[92] = v8;
        if (v9 != -1) {
            *(uint32_u *)&local_1b8[40] = v9;
        }
        v32 = as_f32(a12);
        if (v31 != -1) {
            *(uint32_u *)&local_188[216] = v31;
        }
        v33 = a14;
        if (v32 != -1.0f) {
            *(float_u *)&local_188[220] = v32;
        }
        if (v33 != -1) {
            sub_141b7e470(((struct class_146714220 *)(local_188)), v33);
        }
        local_1c0 = sub_141ce59e0(((struct s_141ce59e0_0 *)(local_1b8)));
        sub_1412129f0(a3, &local_1c0);
        v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v35 = v34->f0x20_64;
        for (;;) {
            if ((uint32_t)v35 == 0x1fffe) break;
            v36 = (uint64_t)(uint32_t)v35 << 2;
            v37 = (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
            v38 = atomic_cas64((uint64_t)&v34->f0x20_64, v35, v37);
            v39 = v35 == v38;
            if (v35 == v38) {
                v40 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
                v41 = v34->f0x28_64 + v36;
                *(uint32_u *)v41 = *(uint32_u *)v41 | v34->f0x30_32;
                v42 = (void *)v34->f0x0_64;
                if (v42 == NULL) break;
                v43 = ((char *)(v42)) + v34->f0x8_32 * (uint32_t)v35;
                if (v34->f0x18_64 != 0) {
                    sub_14004c030(v34, v43);
                }
                ((struct class_14666b350 *)((struct class_14666b350 *)v43))->ctor(a3, 2, 0);
                return (uint64_t)v43;
            }
            v35 = v39 ? v35 : v38;
        }
        __trap("bp");
    }
    return 0;
}
