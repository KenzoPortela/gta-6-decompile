#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14556e6f0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1c10.h"

void sub_14556e6f0(struct class_146546090 *a1, void *a2, uint32_t a3)
{
    struct s_14556e6f0_32 *v1;
    struct s_14556e6f0_33 *v2;
    float v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v6, v21, v22, v24, v35, v36, v37, v38;
    bool v7, v8, v20;
    uint64_t v23, v27, v31, v33, v39;
    void *v25, *v26, *v28, *v29, *v34, *v40, *v41;
    struct s_14556e6f0_35 *v30;
    struct s_14556e6f0_37 *v32;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[34];

    sub_144da60a0(local_b0, a2, 26, a3);
    if (*(uint8_t *)&local_b0[33] != 0) {
        return;
    }
    for (;;) {
        v1 = *(ptr_u *)&local_b0[8];
        v2 = (struct s_14556e6f0_33 *)v1->f0x28_64;
        if (v2 != NULL && v1->f0xf_8 == 26) {
            v3 = v2->f0x4c_f32;
            v4 = v2->f0x48_f32;
            v5 = v1->f0x18_f32;
            v6 = v1->f0x10_32;
            v7 = !(v3 >= v4);
            if (0.0f > v1->f0x1c_f32 || v7) {
                v8 = !(v4 > v5);
                if (!(v4 > v5)) {
                    if (!v7 && !(v4 > v3)) {
                        if (v5 >= v4 && v3 >= v5) {
                            v9 = v3 - v4;
                            if (v9 != 0.0f) {
                                v10 = (v5 - v4) / v9;
                                goto L_b10;
                            }
                        }
                        v11 = v5;
                        v12 = 0.5f * (v4 + 1.0f + v3);
                        v10 = as_f32((uint32_t)-(int32_t)(v11 < v12) & 0x3f800000);
                        goto L_b10;
                    }
                }
                if (v4 > v3) {
                    v13 = v3 + 1.0f;
                    if (!(v3 > v5)) {
                        v14 = v5;
                    } else {
                        v14 = v5 + 1.0f;
                    }
                } else {
                    v14 = v5;
                    v13 = v3;
                }
                if (v14 >= v4) {
                    if (v13 >= v14) {
                        v15 = v13 - v4;
                        if (v15 != 0.0f) {
                            v10 = (v14 - v4) / v15;
                            goto L_b10;
                        }
                    }
                }
                if (v7) {
                    v16 = v4;
                } else {
                    v16 = v4 + 1.0f;
                }
                if (v7) {
                    v17 = v5;
                } else {
                    v17 = v5 + 1.0f;
                }
                if (v8) {
                    v17 = v5;
                    v18 = (v16 + v3) * 0.5f;
                } else {
                    v18 = (v16 + v3) * 0.5f;
                }
                v10 = as_f32((uint32_t)-(int32_t)(v17 < v18) & 0x3f800000);
            } else {
                v19 = v3 - v4;
                v20 = v4 > v5;
                if (!v20) {
                    if (((uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v5)) & v_fcmp_une32x4((uint128_t)as_u32(v19), 0)) & 1) != 0) {
                        v10 = (v5 - v4) / v19;
                        goto L_b10;
                    }
                }
                if (v20) {
                    v10 = 0.0f;
                } else {
                    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v5), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 == 0.0f), 0x3f800000, (uint128_t)as_u32((v5 - v4) / v19))));
                }
            }
        L_b10:
            if (a3 == 0xb3712eec) {
                v21 = a1->f0x64_32;
                local_c4 = v6;
                if (v21 == a1->f0x60_32) {
                    v22 = (v21 > 1 ? v21 >> 1 : 1) + v21;
                    v23 = sub_144d9c140(8, ((uint64_t)v22 << 4) + ((uint64_t)v22 << 5));
                    v24 = a1->f0x64_32;
                    v25 = (void *)a1->f0x68_64;
                    if (v24 != 0) {
                        local_b8 = (uint64_t)v25;
                        v26 = v25 + 8;
                        local_c0 = ((uint64_t)v24 << 4) + ((uint64_t)v24 << 5);
                        v27 = 0;
                        do {
                            v28 = (void *)(v23 + v27);
                            if (v28 == NULL) goto continue_b39;
                            v29 = v26 + v27;
                            v30 = *(ptr_u *)(v29 - 8);
                            *(ptr_u *)v28 = v30;
                            if (v30 != NULL) {
                                sub_144e4e0f0(*(uint64_u *)(v30->f0x30_64 + 16));
                            }
                            *(uint32_u *)(v28 + 40) = *(uint32_u *)(v29 + 32);
                            *(v256_u *)(v28 + 8) = *(v256_u *)v29;
                        continue_b39:
                            v27 = v27 + 48;
                        } while (local_c0 != v27);
                        v31 = 0;
                        do {
                            v32 = *(ptr_u *)(local_b8 + v31);
                            if (v32 != NULL) {
                                sub_144dd1d70(v32->f0x30_64);
                            }
                            v31 = v31 + 48;
                        } while (local_c0 != v31);
                        v25 = (void *)a1->f0x68_64;
                    }
                    if (v25 != NULL) {
                        sub_144d9c130(v25);
                    }
                    a1->f0x68_64 = v23;
                    a1->f0x60_32 = v22;
                    v33 = a1->f0x64_32;
                } else {
                    v33 = v21;
                    v23 = a1->f0x68_64;
                }
                a1->f0x64_32 = v33 + 1;
                if (v23 != 0) {
                    v34 = (void *)(v23 + (uint64_t)(uint32_t)v33 * 48);
                    *(ptr_u *)v34 = v2;
                    sub_144e4e0f0(*(uint64_u *)(v2->f0x30_64 + 16));
                    *(uint32_u *)(v34 + 24) = v1->f0x20_32;
                    v35 = local_c4;
                    *(uint128_u *)(v34 + 8) = *(uint128_u *)&v1->f0x10_32;
                    *(uint32_u *)(v34 + 28) = v35;
                    *(float_u *)(v34 + 32) = v10;
                    *(uint64_u *)(v34 + 36) = 0xffffff0000000000;
                }
            } else {
                v36 = a1->f0x20_32;
                v37 = a1->f0x24_32;
                if ((v37 == v36 || v37 < 2) && v37 == v36) {
                    v38 = v37 >> 1;
                    ((void (*)(FD_ANYARGS))sub_145cf1c10)((void *)a1 + 32, (v37 > 1 ? v38 : 1) + v37, (uint8_t)v38);
                    v39 = a1->f0x24_32;
                } else {
                    v39 = v37;
                }
                v40 = (void *)a1->f0x28_64;
                a1->f0x24_32 = v39 + 1;
                v41 = v40 + ((uint64_t)(uint32_t)v39 << 4);
                *(ptr_u *)v41 = v2;
                *(float_u *)(v41 + 8) = v10;
                *(uint32_u *)(v41 + 12) = v6;
            }
        }
        sub_144db7670(local_b0);
        if (*(uint8_t *)&local_b0[33] == 1) break;
    }
    return;
}
