#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141290f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/network/network_141df0940.h"
#include "americas/src/sub_story/game/network/network_1423070c0.h"
#include "americas/src/sub_story/game/network/network_142307110.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145ea9e20.h"

void sub_141290f10(struct s_141290f10_0 *a1)
{
    uint64_t v1, v2, v4, v29, v31, v40;
    struct s_141290f10_34 *v3;
    uint32_t v5, v6, v7, v10, v11, v14, v16, v17, v18, v20, v21, v24, v26, v27, v28, v35, v36, v37, v38,
        v39, v41;
    void *v8, *v12, *v15, *v22, *v25, *v33;
    uint128_t v9, v13, v19, v23;
    bool v30;
    struct s_141290f10_36 *v32;
    struct s_141290f10_35 *v34;
    uint8_t local_17d;
    uint32_t local_17c;
    uint8_t local_178[32];
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[32];
    uint8_t local_118[212];

    v1 = sub_144de8620();
    if (v1 != a1->f0x8_64) {
        return;
    }
    v2 = a1->f0x63e8_64;
    *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    a1->f0x82444_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_17d = 1;
    *(uint64_u *)local_178 = a1->f0x63d8_64;
    *(ptr_u *)&local_178[8] = (void *)a1 + 0x63d8;
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)&local_178[24] = (void *)a1 + 0x82440;
    do {
        v3 = *(ptr_u *)local_178;
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x8_64 == 0) {
            v4 = 0;
        } else if (v3->f0xe8_64 == 0) {
            v4 = 0;
        } else {
            local_17d = 1;
            v5 = a1->f0x18_32;
            if (v5 == 0) {
                local_17d = 0;
                v4 = 0;
            } else {
                v6 = v5 - 1;
                v7 = *(uint32_u *)v3->f0x0_64;
                v8 = (void *)a1->f0x20_64;
                v9 = (uint8_t)v7 & 0x7f;
                v10 = v7 >> 7;
                for (;;) {
                    v11 = v10 & v6;
                    v12 = v8 + (uint64_t)v11 * 400;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = v12 + 16;
                        v16 = (uint16_t)v14;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) != v7) goto continue_14129107b;
                            if ((v17 | (v11 << 4)) == -1) {
                                local_17d = 0;
                                v4 = 0;
                                goto L_b30;
                            }
                            v18 = *(uint32_u *)v3->f0xe0_64;
                            v19 = (uint8_t)v18 & 0x7f;
                            v20 = v18 >> 7;
                            for (;;) {
                                v21 = v20 & v6;
                                v22 = v8 + (uint64_t)v21 * 400;
                                v23 = *(uint128_t *)v22;
                                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v24 != 0) {
                                    v25 = v22 + 16;
                                    v26 = (uint16_t)v24;
                                    do {
                                        v27 = ctz32(v26);
                                        if (*(uint32_u *)(v25 + (uint64_t)v27 * 24) != v18) goto continue_141291106;
                                        v28 = (v21 << 4) | v27;
                                        v29 = (uint64_t)v8 + (uint64_t)(v28 >> 4) * 400 + (uint64_t)(v27 & 0xf) * 24;
                                        v30 = v28 == -1;
                                        v31 = v30 ? 0 : v29 + 16;
                                        if (v30) {
                                            v32 = NULL;
                                        } else {
                                            v33 = (void *)(v29 + 32);
                                            v34 = *(ptr_u *)v33;
                                            if (v34 == NULL) {
                                                v32 = NULL;
                                            } else {
                                                if ((int32_t)v34->f0x8_32 >= 1) {
                                                    v35 = atomic_add32((uint64_t)&v34->f0x8_32, 1);
                                                    v32 = *(ptr_u *)v33;
                                                    if (*(uint64_u *)(v31 + 8) == 0) {
                                                        local_17d = 0;
                                                        goto break_b35;
                                                    }
                                                    *(ptr_u *)local_138 = local_148;
                                                    *(ptr_u *)local_148 = v3;
                                                    *(ptr_u *)&local_138[8] = (void *)sub_1423070c0;
                                                    *(ptr_u *)&local_138[16] = (void *)sub_1408d04c0;
                                                    *(ptr_u *)&local_148[8] = &local_17d;
                                                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                                                    sub_142307110(a1->f0x82448_64, a1->f0x82444_32, local_138);
                                                    goto break_b35;
                                                }
                                                v32 = NULL;
                                            }
                                        }
                                        local_17d = 0;
                                        goto break_b35;
                                    continue_141291106:
                                        v36 = (v26 - 1) & v26;
                                        v26 = v36;
                                    } while (v26 != 0);
                                }
                                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) == 0) goto continue_14129111f;
                                v32 = NULL;
                                local_17d = 0;
                                break;
                            continue_14129111f:
                                v20 = v21 + 1;
                            }
                        break_b35:
                            if (v32 != NULL) {
                                v37 = atomic_add32((uint64_t)&v32->f0x8_32, 0xffffffff);
                                if (v37 == 1) {
                                    VCALL(v32, 1)(v32);
                                    v38 = atomic_add32((uint64_t)&v32->f0xc_32, 0xffffffff);
                                    if (v38 == 1) {
                                        VCALL(v32, 2)(v32);
                                    }
                                }
                            }
                            if (local_17d != 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                local_17c = v3->f0x1c4_32;
                                v39 = v3->f0x1c0_32;
                                local_150 = v3->f0x1b8_64;
                                local_158 = v3->f0xd8_64;
                                v40 = sub_141b1a620(a1, v3, &local_158, (void *)v3 + 224, &local_150, (void *)v3 + 456, v39, &local_17c, 1, local_118);
                                if ((uint32_t)v40 != 4) {
                                    v4 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((uint32_t)(v40 - 7) < 0xfffffffc);
                                    goto L_b30;
                                }
                                if (*(uint64_u *)&local_118[8] != 0) {
                                    sub_145ea9e20(*(uint64_u *)&local_178[24], local_118);
                                }
                            }
                            *(uint64_u *)local_178 = v3->f0x1d0_64;
                            goto continue_b31;
                        continue_14129107b:
                            v41 = (v16 - 1) & v16;
                            v16 = v41;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
                local_17d = 0;
                v4 = 0;
            }
        }
    L_b30:
        sub_141df0940(a1, local_148, local_178, v4);
        *(uint128_t *)local_178 = *(uint128_u *)local_148;
    continue_b31:
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
