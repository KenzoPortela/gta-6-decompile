#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145289d60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1435f4320.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c0f70.h"

void sub_145289d60(struct s_145289d60_0 *a1, void *a2, void *a3, struct s_145289d60_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    struct s_145289d60_32 *v1;
    struct s_145289d60_33 *v2;
    uint32_t v3, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v22, v23, v24, v25, v26, v28, v29,
        v32, v33, v34, v35, v36, v46;
    float v4, v37, v39, v40, v41, v42, v43, v44, v45;
    struct s_140453390_1 *v5;
    void *v11, *v15, *v30;
    uint128_t v12, v16, v27, v31;
    struct s_145289d60_35 *v21;
    uint8_t v38;
    uint8_t local_78[12];

    if (a1->f0x1dc_32 - 9 >= 6) {
        v1 = (struct s_145289d60_32 *)a1->f0xf8_64;
        v2 = (struct s_145289d60_33 *)v1->f0x0_64;
        if (v2 != NULL) {
            v3 = a4->f0x20_32;
            if (v3 == 0) {
                v4 = 0.0f;
                v5 = NULL;
            } else {
                v6 = v3 - 1;
                v7 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
                v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (v9 >> 16) ^ v9;
                v11 = (void *)a4->f0x28_64;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v6;
                    v15 = v11 + (uint64_t)v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_145289e3c;
                            v20 = (v14 << 4) | v19;
                            if (v20 != -1) {
                                v21 = *(ptr_u *)(a4->f0x18_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                                goto break_b12;
                            }
                            v21 = NULL;
                            goto break_b12;
                        continue_145289e3c:
                            v22 = (v18 - 1) & v18;
                            v18 = v22;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        v21 = NULL;
                        break;
                    }
                    v13 = v14 + 1;
                }
            break_b12:
                v23 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
                v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                v26 = (v25 >> 16) ^ v25;
                v27 = (uint8_t)v26 & 0x7f;
                v28 = v26 >> 7;
                for (;;) {
                    v29 = v28 & v6;
                    v30 = v11 + (uint64_t)v29 * 144;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = (uint16_t)v32;
                        do {
                            v34 = ctz32(v33);
                            if (*(uint32_u *)(v30 + ((uint64_t)v34 << 3) + 16) != v23) goto continue_145289ee4;
                            v35 = (v29 << 4) | v34;
                            if (v35 == -1) {
                                v5 = NULL;
                                goto break_b21;
                            }
                            v5 = *(ptr_u *)(a4->f0x18_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20) << 3));
                            goto break_b21;
                        continue_145289ee4:
                            v36 = (v33 - 1) & v33;
                            v33 = v36;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                        v5 = NULL;
                        break;
                    }
                    v28 = v29 + 1;
                }
            break_b21:
                if (v21 != NULL) {
                    v4 = as_f32(v21->f0x10_32);
                } else {
                    v4 = 0.0f;
                }
            }
            v37 = as_f32(a5);
            v38 = a8;
            if (v2->f0x3c_16 == 0xffff || v38 != 0) {
                if ((uint8_t)sub_1454c0f70(a1->f0x5c_32, a1->f0x3c8_16) == 0) {
                    v39 = as_f32(a1->f0x38_32 ^ 0x80000000);
                    *(float_u *)a2 = v39;
                    v1 = (struct s_145289d60_32 *)a1->f0xf8_64;
                    v2 = (struct s_145289d60_33 *)v1->f0x0_64;
                    goto L_b27;
                }
                if (v38 != 0) {
                    v40 = as_f32(a7);
                    *(float_u *)a2 = v40;
                    v1 = (struct s_145289d60_32 *)a1->f0xf8_64;
                    v2 = (struct s_145289d60_33 *)v1->f0x0_64;
                    goto L_b27;
                }
                if (v2->f0x44_16 == 0xffff) goto L_b27;
                sub_140453350(local_78, v1, 34);
                v41 = v4 + v37 - *(float_u *)&local_78[8];
            } else {
                sub_140453350(local_78, v1, 30);
                v41 = v4 + v37 - *(float_u *)&local_78[8];
            }
            v42 = v41 + *(float_u *)(sub_140453390(0xc5632281, v5, 1, 0, 0, a1->f0x1dc_32 - 12 < 3) + 156);
            *(float_u *)a2 = v42;
            v1 = (struct s_145289d60_32 *)a1->f0xf8_64;
            v2 = (struct s_145289d60_33 *)v1->f0x0_64;
        L_b27:
            if (v2->f0x40_16 == 0xffff) {
                v43 = as_f32((uint32_t)((uint128_t)a1->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000)));
            } else {
                v44 = as_f32(a6);
                sub_140453350(local_78, v1, 32);
                v45 = v4 + v44 - *(float_u *)&local_78[8];
                v43 = v45 + *(float_u *)(sub_140453390(0x6512e1d6, v5, 0, 0, 1, a1->f0x1dc_32 - 12 < 3) + 156);
            }
            *(float_u *)a3 = v43;
            return;
        }
    }
    v46 = (uint128_t)a1->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)a3 = v46;
    *(uint32_u *)a2 = v46;
    return;
}
