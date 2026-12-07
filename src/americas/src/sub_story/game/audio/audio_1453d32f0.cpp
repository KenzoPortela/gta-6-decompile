#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453d32f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7120.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_1407c36d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c3730.h"
#include "americas/src/sub_story/game/stats/stats_1407c3770.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c39b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c3fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/audio/audio_1424484d0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"

void sub_1453d32f0(struct s_1453d32f0_0 *a1, uint64_t a2)
{
    struct s_1453d3510_2 *v1;
    uint32_t v2, v4, v5, v6, v9, v11, v12, v13, v14;
    void *v3;
    uint64_t v7, v10, v15;
    struct s_1453d32f0_32 *v8;

    v1 = (struct s_1453d3510_2 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x50_32;
    v3 = (void *)a1->f0x58_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 2576 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 2576 + (v5 & 0xf) * 160;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 2576) {
        return;
    }
    v8 = ((struct s_1424484d0_37 *)(((char *)(v3)) + (v7 + 16)));
    v9 = v4;
    for (;;) {
        if ((uint8_t)a2 == 0) {
            v8->f0x39_8 = 4;
        }
        v10 = *(uint64_u *)(v8->f0x30_64 + 8);
        if (v10 != (uint64_t)class_1461d74b0__vf1) {
            ((fn_t)v10)(((char *)((void *)v8)) + 48, v8, v1, 0);
        } else {
            class_1461d74b0__vf1((struct class_1461d74b0 *)&v8->f0x30_64, ((struct s_1404f09f0_1 *)(v8)), v1, 0);
        }
        if (v8->f0x38_8 == 5) {
            if (v5 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 2576 + (v5 & 0xf)))) break;
                    v11 = v5 + 1;
                    if (v9 == v11) {
                        v5 = v9;
                        break;
                    }
                    v5 = v11;
                }
            }
            sub_1407c4390(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 80)), v5);
            v3 = (void *)a1->f0x58_64;
            v12 = a1->f0x50_32 << 4;
            if (v5 == v12) {
                a2 = (uint32_t)a2;
                v9 = v5;
            } else {
                a2 = (uint32_t)a2;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 2576 + (v5 & 0xf)))) {
                        v9 = v12;
                        break;
                    }
                    v13 = v5 + 1;
                    if (v12 == v13) {
                        v9 = v12;
                        v5 = v9;
                        break;
                    }
                    v5 = v13;
                }
            }
        } else {
            a2 = (uint32_t)a2;
            if (v5 == v9) {
                v9 = v5;
            } else {
                for (;;) {
                    v14 = v5 + 1;
                    if (v14 >= v9) {
                        if (v14 == v9) break;
                        v5 = v14;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 2576 + (v14 & 0xf)))) {
                            v5 = v14;
                            goto L_b24;
                        }
                        v5 = v14;
                    }
                }
                v5 = v9;
            }
        }
    L_b24:
        v15 = (v5 & 0xf) * 160 + ((uint64_t)(v5 >> 4) * 2576 + (uint64_t)v3);
        v8 = (struct s_1453d32f0_32 *)(v15 + 16);
        if (v15 == (uint64_t)(a1->f0x50_32 & 0xfffffff) * 2576 + a1->f0x58_64) break;
    }
    return;
}

void class_1461d74b0__vf1(struct class_1461d74b0 *self, struct s_1453d3510_1 *a2, struct s_1453d3510_2 *a3, uint64_t a4)
{
    uint128_t v1;
    uint8_t v2, v3, v14, v17, v24, v25, v46;
    uint32_t v4, v6, v9, v10, v13, v16, v18, v22, v23, v26, v30, v31, v32, v36, v37, v40, v44, v45, v48,
        v52, v53, v55;
    uint64_t v5, v7, v19, v27, v28, v33, v38, v41, v42, v47, v49, v54;
    struct s_1453d3510_40 *v8;
    void *v11, *v20, *v34, *v50;
    struct s_1453d3510_34 *v12;
    struct s_1453d3510_35 *v15;
    struct s_1453d3510_38 *v21;
    struct s_1453d3510_32 *v29;
    struct s_1453d3510_36 *v35;
    bool v39;
    struct s_1453d3510_37 *v43;
    struct s_1453d3510_33 *v51;
    uint32_t local_3c;

    ((float (*)(FD_ANYARGS))sub_1453d3b60)(a2,   &v1);
    v2 = self->f0x8_8;
    if ((uint8_t)a4 == 0) {
        if (v2 != 4) {
            if (v2 > 3) {
                return;
            }
            switch ((uint64_t)v2) {
            case 0:
                sub_1407c36d0(((struct s_1400525e0_35 *)(a2->f0x0_64)), a2->f0x29_8, &local_3c);
                if (local_3c == 0xe51bab39) {
                    ((struct class_1461d74b0 *)(self))->sub_1407c39b0(a2, a3);
                    v3 = 4;
                    self->f0x8_8 = v3;
                    return;
                }
                v4 = (uint32_t)sub_1407c3fc0(a2);
                if (v4 != -1) {
                    v5 = sub_1407c3730(((void *)(*(uint64_u *)*(uint64_u *)(a3->f0x1d0_64 + 8))));
                    if (v5 != 0) {
                        v6 = *(uint32_u *)(v5 + ((uint64_t)v4 << 2) + 0x3878);
                        v7 = (uint64_t)v6 & 0x1ffff;
                        if (v7 != 0x1ffff) {
                            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                            if (v8 != NULL) {
                                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                                if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                                    v10 = v8->f0x30_32;
                                    if ((v9 & v10) == v10) {
                                        v11 = (void *)v8->f0x0_64;
                                        if (v11 != NULL) {
                                            v12 = ((struct s_14003d350_38 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32));
                                            goto L_b29;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                sub_1407c4060(a2, &local_3c);
                v12 = (struct s_1453d3510_34 *)sub_1404b7120(local_3c, a2->f0x1c_32, a3);
                if (v12 == NULL) {
                    v13 = 0x1ffff;
                    goto L_b30;
                }
            L_b29:
                v14 = v12->f0x30_8;
                v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
                v16 = (uint32_t)(((uint64_t)v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
            L_b30:
                self->f0x58_32 = v13;
                v3 = 2 - (uint8_t)((struct class_1461d74b0 *)(self))->sub_1407c4900(a2, a3);
                self->f0x8_8 = v3;
                return;
            case 1:
                v17 = self->f0x9_8;
                if (v17 == 4) {
                    sub_1407c36d0(((struct s_1400525e0_35 *)(a2->f0x0_64)), a2->f0x29_8, &local_3c);
                    if (local_3c != 0xe51bab39) {
                        v18 = self->f0x58_32;
                        v19 = (uint64_t)v18 & 0x1ffff;
                        if (v19 == 0x1ffff) {
                            v20 = NULL;
                        } else {
                            v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                            if (v21 == NULL) {
                                v20 = NULL;
                            } else {
                                v22 = v21->f0x30_32;
                                v23 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
                                v20 = (void *)((((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21->f0x8_32 * (uint32_t)v19 + v21->f0x0_64 : 0);
                            }
                        }
                        if (sub_1407c3730(v20) == 0) {
                            ((struct class_1461d74b0 *)(self))->sub_1407c4e50(a2, a3, 0);
                            v24 = 5;
                            self->f0x8_8 = v24;
                            return;
                        }
                    }
                    ((struct class_1461d74b0 *)(self))->sub_1407c39b0(a2, a3);
                    v24 = 4;
                    self->f0x8_8 = v24;
                    return;
                }
                if (v17 != 5) {
                    return;
                }
                break;
            case 2:
                v25 = self->f0x9_8;
                if (v25 == 4) {
                    if (a2->f0x28_8 != 0) {
                        v3 = 8;
                    } else {
                        v26 = self->f0x58_32;
                        v27 = (uint64_t)v26 & 0x1ffff;
                        if (v27 == 0x1ffff) {
                            v28 = 0;
                        } else {
                            v29 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                            if (v29 == NULL) {
                                v28 = 0;
                            } else {
                                v30 = v29->f0x30_32;
                                v31 = *(uint32_u *)(v29->f0x28_64 + (v27 << 2));
                                v28 = (((v26 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29->f0x8_32 * (uint32_t)v27 + v29->f0x0_64 : 0;
                            }
                        }
                        if ((uint8_t)sub_1407c3770(v28, a2, a3) != 0) break;
                        v3 = __clobbered_rcx;
                    }
                    if (f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || f32_unordered(as_f32((uint32_t)v1), 0.0f)) {
                        self->f0x8_8 = 2;
                        return;
                    }
                    if (*(uint32_u *)&g_14abbef44 - self->f0x68_32 > 2) {
                        v3 = 3;
                        self->f0x8_8 = v3;
                        return;
                    }
                    v32 = self->f0x58_32;
                    v33 = (uint64_t)v32 & 0x1ffff;
                    if (v33 == 0x1ffff) {
                        v34 = NULL;
                    } else {
                        v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                        if (v35 == NULL) {
                            v34 = NULL;
                        } else {
                            v36 = v35->f0x30_32;
                            v37 = *(uint32_u *)(v35->f0x28_64 + (v33 << 2));
                            v34 = (void *)((((v32 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) == 0 ? v35->f0x8_32 * (uint32_t)v33 + v35->f0x0_64 : 0);
                        }
                    }
                    v38 = sub_1407c3730(v34);
                    v3 = 2;
                    if (v38 == 0 || a2->f0x28_8 != 0) {
                        self->f0x8_8 = v3;
                        return;
                    }
                    v3 = 3;
                    self->f0x8_8 = v3;
                    return;
                }
                if (v25 != 5) {
                    return;
                }
                v39 = f32_unordered(as_f32((uint32_t)v1), 0.0f);
                if (f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || v39) goto L_b40;
                if (*(uint32_u *)&g_14abbef44 - self->f0x68_32 > 3) goto L_b40;
                if (a2->f0x28_8 == 1) {
                    self->f0x8_8 = 2;
                    return;
                }
                v40 = self->f0x58_32;
                v41 = (uint64_t)v40 & 0x1ffff;
                if (v41 == 0x1ffff) {
                    v42 = 0;
                } else {
                    v43 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
                    if (v43 == NULL) {
                        v42 = 0;
                    } else {
                        v44 = v43->f0x30_32;
                        v45 = *(uint32_u *)(v43->f0x28_64 + (v41 << 2));
                        v42 = (((v40 >> 22) ^ ((v45 >> 17) & 0x3ff)) | ((v45 & v44) ^ v44)) == 0 ? v43->f0x8_32 * (uint32_t)v41 + v43->f0x0_64 : 0;
                    }
                }
                if ((uint8_t)sub_1407c3770(v42, a2, a3) == 0) {
                    self->f0x8_8 = 2;
                    return;
                }
                break;
            case 3:
                if (self->f0x9_8 == 5) goto L_b40;
                return;
            default:
                __unreachable();
            }
            ((struct class_1461d74b0 *)(self))->sub_1407c39b0(a2, a3);
            self->f0x8_8 = 4;
            return;
        }
        v46 = self->f0x9_8;
        if (v46 != 4) {
            if (v46 != 5) {
                return;
            }
            v47 = 0;
            ((struct class_1461d74b0 *)(self))->sub_1407c4e50(a2, a3, v47);
            self->f0x8_8 = 5;
            return;
        }
        sub_1407c36d0(((struct s_1400525e0_35 *)(a2->f0x0_64)), a2->f0x29_8, &local_3c);
        if (local_3c == 0xe51bab39) {
            ((struct class_1461d74b0 *)(self))->sub_1407c39b0(a2, a3); return;
        }
        if (!f32_lessgreater(as_f32((uint32_t)v1), 0.0f) && !f32_unordered(as_f32((uint32_t)v1), 0.0f)) {
            return;
        }
        v48 = self->f0x58_32;
        v49 = (uint64_t)v48 & 0x1ffff;
        if (v49 == 0x1ffff) {
            v50 = NULL;
        } else {
            v51 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
            if (v51 == NULL) {
                v50 = NULL;
            } else {
                v52 = v51->f0x30_32;
                v53 = *(uint32_u *)(v51->f0x28_64 + (v49 << 2));
                v50 = (void *)((((v48 >> 22) ^ ((v53 >> 17) & 0x3ff)) | ((v53 & v52) ^ v52)) == 0 ? v51->f0x8_32 * (uint32_t)v49 + v51->f0x0_64 : 0);
            }
        }
        if (sub_1407c3730(v50) == 0) {
            ((struct class_1461d74b0 *)(self))->sub_1407c4e50(a2, a3, 0);
            v24 = 5;
        } else {
            ((struct class_1461d74b0 *)(self))->sub_1407c39b0(a2, a3);
            v24 = 4;
        }
        self->f0x8_8 = v24;
        return;
    }
    if (v2 != 4) {
        if ((uint32_t)((uint64_t)v2 - 2) < 2) goto L_b40;
        if (v2 != 1) {
            if (v2 != 0) {
                return;
            }
            self->f0x8_8 = 5;
            return;
        }
        v54 = (a4 & 0xffffffffffffff00) | 1;
    } else {
        v54 = (a4 & 0xffffffffffffff00) | 1;
    }
    ((struct class_1461d74b0 *)(self))->sub_1407c4e50(a2, a3, v54);
    self->f0x8_8 = 5;
    return;
L_b40:
    v55 = a2->f0x24_32;
    if (v55 == 0) {
        self->f0x8_8 = 5;
        return;
    }
    sub_1407c55a0(a2->f0x1c_32, v55, a2);
    self->f0x8_8 = 5;
    return;
}

float sub_1453d3b60(struct s_1453d3b60_0 *a1)
{
    struct s_1453d3b60_32 *v1, *v7;
    float v2, v3, v4, v8, v10, v11, v12;
    uint128_t v5, v9;
    struct s_1453d3ca0_0 *v6;
    int32_t v13;
    int64_t v14;
    struct s_1453d3ca0_0 *v15;
    uint32_t v16;
    uint8_t local_31;
    uint64_t local_30;

    v1 = (struct s_1453d3b60_32 *)a1->f0x0_64;
    v2 = v1->f0x4c_f32;
    v3 = v1->f0x48_f32;
    v4 = v2 - v3;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v3 <= v2), (uint128_t)as_u32(v4 + 1.0f), (uint128_t)as_u32(v4));
    if (v1->f0x40_32 != 0xb80c6ae8) {
        return as_f32((uint32_t)v5);
    }
    sub_144debac0(&local_30, ((void *)(sub_144d9e2f0(v1, 0x24c2ee41))));
    v6 = (struct s_1453d3ca0_0 *)local_30;
    local_31 = 0;
    sub_1453d3ca0(v6, &local_31);
    if (local_31 != 1) {
        return as_f32((uint32_t)v5);
    }
    v7 = (struct s_1453d3b60_32 *)a1->f0x0_64;
    v8 = v7->f0x4c_f32;
    v9 = (uint128_t)a1->f0x14_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v10 = v7->f0x48_f32;
    v11 = v8 - v10;
    v12 = as_f32((uint32_t)v9) * 30.0f * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v10 <= v8), (uint128_t)as_u32(v11 + 1.0f), (uint128_t)as_u32(v11)));
    v13 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v12);
    v14 = (uint32_t)(v13 - 1);
    sub_144debac0(&local_30, ((void *)(sub_144d9e2f0(v7, 0x5b98099f))));
    v15 = (struct s_1453d3ca0_0 *)local_30;
    local_31 = 0;
    sub_1453d3ca0(v15, &local_31);
    v16 = as_u32((float)v14);
    if (local_31 != 0) {
        v5 = 0x3f800000;
    } else {
        v5 = v16;
    }
    if (v13 != 1) {
        v5 = v16;
    }
    return as_f32((uint32_t)v5);
}
