#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555d150.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"

void sub_14555d150(void *a1, struct s_14555d150_1 *a2)
{
    struct s_14555d150_32 *v1;
    struct s_14555d150_33 *v2, *v24;
    uint32_t v3, v25, v26, v28;
    struct s_1453d3ca0_0 *v4;
    struct s_14555d150_34 *v5;
    float v6, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_14555d150_35 *v7;
    bool v11, v12, v23;
    uint64_t v27, v31, v35, v37;
    void *v29, *v30, *v32, *v34, *v38;
    struct s_14555d150_37 *v33;
    struct s_14555d150_39 *v36;
    uint8_t local_d1[17];
    uint8_t local_c0[16];
    uint8_t local_b0[34];

    sub_144da60a0(local_b0, a1, 26, 0xb80c6ae8);
    if (*(uint8_t *)&local_b0[33] != 0) {
        return;
    }
    for (;;) {
        v1 = *(ptr_u *)&local_b0[8];
        v2 = (struct s_14555d150_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            if (v1->f0xf_8 == 26) {
                v3 = v1->f0x10_32;
                sub_144debac0(local_c0, sub_144d9e2f0(v2, 0x24c2ee41));
                v4 = *(ptr_u *)local_c0;
                *(uint8_t *)local_d1 = 0;
                sub_1453d3ca0(v4, local_d1);
                if (*(uint8_t *)local_d1 == 1) {
                    v5 = *(ptr_u *)&local_b0[8];
                    if (v5->f0xf_8 != 26) {
                        v6 = 0.0f;
                    } else {
                        v7 = (struct s_14555d150_35 *)v5->f0x28_64;
                        v8 = v5->f0x18_f32;
                        v9 = v7->f0x4c_f32;
                        v10 = v7->f0x48_f32;
                        v11 = !(v9 >= v10);
                        if (0.0f > v5->f0x1c_f32 || v11) {
                            v12 = !(v10 > v8);
                            if (!(v10 > v8)) {
                                if (!v11 && !(v10 > v9)) {
                                    if (v8 >= v10 && v9 >= v8) {
                                        v13 = v9 - v10;
                                        if (v13 != 0.0f) {
                                            v6 = (v8 - v10) / v13;
                                            goto L_b12;
                                        }
                                    }
                                    v14 = v8;
                                    v15 = 0.5f * (v10 + 1.0f + v9);
                                    v6 = as_f32((uint32_t)-(int32_t)(v14 < v15) & 0x3f800000);
                                    goto L_b12;
                                }
                            }
                            if (v10 > v9) {
                                v16 = v9 + 1.0f;
                                if (!(v9 > v8)) {
                                    v17 = v8;
                                } else {
                                    v17 = v8 + 1.0f;
                                }
                            } else {
                                v17 = v8;
                                v16 = v9;
                            }
                            if (v17 >= v10) {
                                if (v16 >= v17) {
                                    v18 = v16 - v10;
                                    if (v18 != 0.0f) {
                                        v6 = (v17 - v10) / v18;
                                        goto L_b12;
                                    }
                                }
                            }
                            if (v11) {
                                v19 = v10;
                            } else {
                                v19 = v10 + 1.0f;
                            }
                            if (v11) {
                                v20 = v8;
                            } else {
                                v20 = v8 + 1.0f;
                            }
                            if (v12) {
                                v20 = v8;
                                v21 = (v19 + v9) * 0.5f;
                            } else {
                                v21 = (v19 + v9) * 0.5f;
                            }
                            v6 = as_f32((uint32_t)-(int32_t)(v20 < v21) & 0x3f800000);
                        } else {
                            v22 = v9 - v10;
                            v23 = v10 > v8;
                            if (!v23) {
                                if (((uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v8)) & v_fcmp_une32x4((uint128_t)as_u32(v22), 0)) & 1) != 0) {
                                    v6 = (v8 - v10) / v22;
                                    goto L_b12;
                                }
                            }
                            if (v23) {
                                v6 = 0.0f;
                            } else {
                                v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v8), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 == 0.0f), 0x3f800000, (uint128_t)as_u32((v8 - v10) / v22))));
                            }
                        }
                    }
                L_b12:
                    v24 = (struct s_14555d150_33 *)v1->f0x28_64;
                    v25 = a2->f0x4_32;
                    if (v25 == a2->f0x0_32) {
                        v26 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                        v27 = sub_144d9c140(8, ((uint64_t)v26 << 4) + ((uint64_t)v26 << 5));
                        v28 = a2->f0x4_32;
                        v29 = (void *)a2->f0x8_64;
                        if (v28 != 0) {
                            v30 = v29 + 8;
                            *(ptr_u *)&local_d1[9] = v29;
                            *(ptr_u *)&local_c0[8] = v30;
                            *(uint64_u *)&local_d1[1] = ((uint64_t)v28 << 4) + ((uint64_t)v28 << 5);
                            v31 = 0;
                            do {
                                v32 = (void *)(v27 + v31);
                                if (v32 == NULL) goto continue_b40;
                                v33 = *(ptr_u *)(v30 + v31 - 8);
                                *(ptr_u *)v32 = v33;
                                if (v33 != NULL) {
                                    sub_144e4e0f0(*(uint64_u *)(v33->f0x30_64 + 16));
                                }
                                v30 = *(ptr_u *)&local_c0[8];
                                v29 = *(ptr_u *)&local_d1[9];
                                v34 = v30 + v31;
                                *(uint32_u *)(v32 + 40) = *(uint32_u *)(v34 + 32);
                                *(v256_u *)(v32 + 8) = *(v256_u *)v34;
                            continue_b40:
                                v31 = v31 + 48;
                            } while (*(uint64_u *)&local_d1[1] != v31);
                            v35 = 0;
                            do {
                                v36 = *(ptr_u *)(v29 + v35);
                                if (v36 != NULL) {
                                    sub_144dd1d70(v36->f0x30_64);
                                }
                                v35 = v35 + 48;
                                v29 = *(ptr_u *)&local_d1[9];
                            } while (*(uint64_u *)&local_d1[1] != v35);
                            v29 = (void *)a2->f0x8_64;
                        }
                        if (v29 != NULL) {
                            sub_144d9c130(v29);
                        }
                        a2->f0x8_64 = v27;
                        a2->f0x0_32 = v26;
                        v37 = a2->f0x4_32;
                    } else {
                        v37 = v25;
                        v27 = a2->f0x8_64;
                    }
                    a2->f0x4_32 = v37 + 1;
                    if (v27 != 0) {
                        v38 = (void *)(v27 + (uint64_t)(uint32_t)v37 * 48);
                        *(ptr_u *)v38 = v24;
                        if (v24 != NULL) {
                            sub_144e4e0f0(*(uint64_u *)(v24->f0x30_64 + 16));
                        }
                        *(uint32_u *)(v38 + 24) = v1->f0x20_32;
                        *(uint128_u *)(v38 + 8) = *(uint128_u *)&v1->f0x10_32;
                        *(uint32_u *)(v38 + 28) = v3;
                        *(float_u *)(v38 + 32) = v6;
                        *(uint64_u *)(v38 + 36) = 0xffffff0000000000;
                    }
                }
            }
        }
        sub_144db7670(local_b0);
        if (*(uint8_t *)&local_b0[33] == 1) break;
    }
    return;
}
