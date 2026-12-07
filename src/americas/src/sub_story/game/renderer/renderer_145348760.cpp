#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145348760.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140448540.h"
#include "americas/src/sub_story/game/script/script_1404485a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/frontend/frontend_14061cce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/scene/scene_14166b220.h"
#include "americas/src/sub_story/game/animation/animation_1418ef990.h"
#include "americas/src/sub_story/game/task/ai_142027580.h"
#include "americas/src/sub_story/game/task/ai_142027610.h"
#include "americas/src/sub_story/game/task/ai_142027870.h"
#include "americas/src/sub_story/game/task/ai_1420278f0.h"
#include "americas/src/sub_story/game/task/ai_142027970.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/task/ai_1436a45d0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff150.h"
#include "americas/src/sub_story/game/task/ai_145310f90.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9fe0.h"
#include "americas/src/sub_story/game/task/ai_145edd3f0.h"

float sub_145348760(struct s_145348760_0 *a1, struct s_145348760_1 *a2, struct s_145348760_2 *a3)
{
    uint128_t v1, v10, v11, v20;
    uint64_t v2, v5, v7, v13, v16, v17, v18, v19, v22;
    float v3, v14;
    uint32_t v4, v6, v15;
    void *v8, *v9;
    struct s_145348760_32 *v12;
    struct class_14641adb0 *v21;
    uint32_t local_500;
    uint32_t local_4fc;
    uint8_t local_4f8[1096];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint32_u *)&local_4f8[4] = 0xffffffff;
    v2 = a1->f0xd8_64;
    *(v256_u *)&local_4f8[804] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[676] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[708] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[740] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[772] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[835] = 0;
    *(uint64_u *)&local_4f8[1016] = v2;
    *(uint128_t *)&local_4f8[1024] = v1;
    *(ptr_u *)&local_4f8[1080] = a1;
    *(ptr_u *)&local_4f8[1088] = a2;
    *(uint8_t *)&local_4f8[1072] = a2->f0x30_8;
    *(v256_u *)&local_4f8[1040] = *(v256_u *)a2;
    v3 = a2->f0x34_f32;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        a3 = (struct s_145348760_2 *)sub_1405b8590(a1->f0x2550_32);
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            return 0.0f;
        }
    }
    v4 = a3->f0x24_32;
    if (v4 == 0) {
        return 1.0f;
    }
    v5 = 0;
    v6 = 0x3f800000;
    v7 = v4;
    do {
        v8 = (void *)a3->f0x28_64;
        v9 = ((char *)(v8)) + v5 * 24;
        if (__builtin_expect(!!(v3 > as_f32(v6) * *(float_u *)(((char *)(v9)) + 16)), 0)) {
            return as_f32(v6);
        }
        v5 = v5 + 1;
        if (v5 >= (uint32_t)v7) {
            v10 = (uint128_t)as_u32(v3);
        } else {
            v10 = (uint128_t)as_u32(v3 / *(float_u *)(((char *)(v8)) + v5 * 24 + 16));
        }
        local_4fc = 0x3f800000;
        v11 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(v6)), 0, 32), insert128(v10, as_u32(as_f32((uint32_t)v10) / as_f32(v6)), 0, 32), v10);
        *(uint32_u *)local_4f8 = v11;
        v12 = ((struct s_144f70240_33 *)(*(ptr_u *)(((char *)(v9)) + 8)));
        v13 = *(uint64_u *)v12->f0x0_64;
        if (v13 != (uint64_t)class_14641add0__vf0) {
            ((fn_t)v13)(v12, &local_4fc, local_4f8);
            v14 = as_f32(local_4fc);
        } else {
            v15 = v12->f0x34_32;
            if (v15 == 0) {
                v14 = 1.0f;
                goto continue_b15;
            }
            v14 = 1.0f;
            v16 = 40;
            v17 = 0;
            v18 = v15;
            do {
                v19 = v12->f0x38_64 + v16;
                if (__builtin_expect(!!(as_f32((uint32_t)v11) > v14 * *(float_u *)(v19 - 24)), 0)) {
                    *(uint32_u *)&local_4f8[4] = v17;
                    break;
                }
                v17 = v17 + 1;
                if (v17 >= (uint32_t)v18) {
                    v20 = v11;
                } else {
                    v20 = insert128(v11, as_u32(as_f32((uint32_t)v11) / *(float_u *)v19), 0, 32);
                }
                local_500 = 0x3f800000;
                *(uint32_u *)local_4f8 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v14), 0, 32), insert128(v20, as_u32(as_f32((uint32_t)v20) / v14), 0, 32), v20);
                v21 = ((struct class_14641adb0 *)(*(ptr_u *)(v19 - 32)));
                v22 = (uint64_t)v21->vt->vf0;
                if (v22 != (uint64_t)class_14641adb0__vf0) {
                    ((fn_t)v22)(v21, &local_500, local_4f8);
                } else {
                    class_14641adb0__vf0(v21, &local_500, ((struct s_1400947e0_0 *)(local_4f8)));
                }
                v14 = v14 * as_f32(local_500);
                *(uint32_u *)local_4f8 = v11;
                v18 = v12->f0x34_32;
                v16 = v16 + 24;
            } while (v17 < v18);
        }
    continue_b15:
        *(float_u *)local_4f8 = v3;
        v6 = as_u32(v14 * as_f32(v6));
        v7 = a3->f0x24_32;
    } while (v5 < v7);
    return as_f32(v6);
}

int8_t class_14641adb0__vf0(struct class_14641adb0 *self, void *a2, struct s_145348a60_2 *a3)
{
    struct s_145348a60_32 *v1;
    void *v2, *v4, *v5, *v22, *v25, *v26, *v34, *v35, *v42, *v43;
    int32_t v3, v24, v33, v41;
    uint64_t v6, v7, v8, v13, v14, v15, v16, v19, v20, v23, v27, v28, v29, v31, v32, v36, v37, v38, v39,
        v40, v44, v45, v46;
    uint32_t v9;
    float v10, v11, v12, v21, v48, v49, v50, v51;
    uint128_t v17, v47;
    struct s_145348a60_33 *v18;
    struct s_145348a60_34 *v30;
    uint8_t local_b4[12];

    v1 = (struct s_145348a60_32 *)self->f0x50_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)(v1->f0x0_64 + 8);
        if ((void *)v2 == class_14641ab30__vf1) {
            v3 = v1->f0x10_32;
            v4 = ((char *)((void *)a3)) + v3;
            v5 = ((char *)(v4)) + 676;
            if (*(uint8_t *)v5 == 0) {
                *(uint8_t *)(((char *)(v4)) + 843) = 0;
                *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v3 << 2) + 8) = 0xc479c000;
                *(uint8_t *)v5 = 1;
                v6 = *(uint64_u *)&g_1487669f8;
                v7 = *(uint64_u *)&g_148766a00;
                if (__builtin_expect(!!(v6 != 0), 0)) {
                    ((fn_t)v7)(v6, (uint32_t)v3);
                } else if (v7 != (uint64_t)sub_14061d090) {
                    ((fn_t)v7)((uint32_t)v3, a3);
                } else {
                    sub_14061d090((uint32_t)v3, ((struct s_14061d090_1 *)(a3)));
                }
            }
            if (*(uint8_t *)(((char *)(v4)) + 843) == 0) {
                *(uint32_u *)a2 = 0x3f800000;
                return 1;
            }
            v8 = ((uint64_t)(sub_1453491b0(*(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v3 << 2) + 8), v1->f0x18_32, v1->f0x14_32)));
        } else if ((void *)v2 == class_14641ac50__vf1) {
            v8 = class_14641ac50__vf1(((uint64_t)((struct class_14641ac50 *)(uint64_t)144)), ((struct s_140373390_0 *)(a3)));
        } else if ((void *)v2 == class_14641abf0__vf1) {
            v8 = class_14641abf0__vf1((struct class_14641abf0 *)v1, ((struct s_14061d090_1 *)(a3)));
        } else {
            v8 = ((fn_t)v2)(v1, a3);
        }
        if (__builtin_expect(!!((uint8_t)v8 == 0), 1)) {
            *(uint32_u *)a2 = 0x3f800000;
            return 1;
        }
    }
    v9 = self->f0x5c_32;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        v10 = 1.0f;
    } else {
        v11 = a3->f0x0_f32;
        v12 = 1.0f;
        v13 = 21;
        v14 = 0;
        v15 = v9;
        for (;;) {
            v16 = self->f0x60_64 + v13;
            if (!(v12 * *(float_u *)(v16 - 5) >= v11)) break;
            if (__builtin_expect(!!(*(uint8_t *)(v16 - 1) == 1), 0)) {
                if (v14 + 1 >= (uint32_t)v15) {
                    v17 = (uint128_t)as_u32(v11);
                } else {
                    v17 = (uint128_t)as_u32(v11 / *(float_u *)(v16 + 19));
                }
                a3->f0x0_32 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v12), 0, 32), insert128(v17, as_u32(as_f32((uint32_t)v17) / v12), 0, 32), v17);
            }
            *(uint32_u *)local_b4 = 0x3f800000;
            v18 = ((struct s_145348a60_33 *)(*(ptr_u *)(v16 - 13)));
            v19 = *(uint64_u *)v18->f0x0_64;
            if (v19 != (uint64_t)class_14641ad90__vf0) {
                if (__builtin_expect(!!(v19 != (uint64_t)class_14641ad70__vf0), 0)) {
                    if (v19 != (uint64_t)class_14641adb0__vf0) {
                        v20 = ((fn_t)v19)(v18, local_b4);
                        v21 = *(float_u *)local_b4;
                        if ((uint8_t)v20 == 0) goto continue_b23;
                    } else {
                        class_14641adb0__vf0((struct class_14641adb0 *)v18, local_b4, a3);
                        v21 = *(float_u *)local_b4;
                    }
                } else {
                    v22 = (void *)v18->f0x20_64;
                    if (__builtin_expect(!!(v22 != NULL), 1)) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 1))(v22, a3)   == 0) {
                            v23 = 24;
                            v21 = *(float_u *)(((char *)((void *)v18)) + v23);
                            goto continue_b23;
                        }
                    }
                    v24 = v18->f0x10_32;
                    v25 = ((char *)((void *)a3)) + v24;
                    v26 = ((char *)(v25)) + 676;
                    if (*(uint8_t *)v26 == 0) {
                        *(uint8_t *)(((char *)(v25)) + 843) = 0;
                        *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v24 << 2) + 8) = 0xc479c000;
                        *(uint8_t *)v26 = 1;
                        v27 = *(uint64_u *)&g_1487669f8;
                        v28 = *(uint64_u *)&g_148766a00;
                        if (__builtin_expect(!!(v27 != 0), 0)) {
                            ((fn_t)v28)(v27, (uint32_t)v24);
                        } else if (v28 != (uint64_t)sub_14061d090) {
                            ((fn_t)v28)((uint32_t)v24, a3);
                        } else {
                            sub_14061d090((uint32_t)v24, ((struct s_14061d090_1 *)(a3)));
                        }
                    }
                    if (*(uint8_t *)(((char *)(v25)) + 843) != 1) {
                        v29 = 24;
                        v21 = *(float_u *)(((char *)((void *)v18)) + v29);
                        goto continue_b23;
                    }
                    v21 = v18->f0x14_f32 * *(float_u *)(((char *)((void *)a3)) + ((int64_t)v24 << 2) + 8);
                }
            } else {
                v30 = (struct s_145348a60_34 *)v18->f0x30_64;
                if (__builtin_expect(!!(v30 != NULL), 0)) {
                    v31 = *(uint64_u *)(v30->f0x0_64 + 8);
                    if (__builtin_expect(!!(v31 != (uint64_t)class_14641ab30__vf1), 0)) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v31))(v30, a3)   == 0) {
                            v32 = 40;
                            v21 = *(float_u *)(((char *)((void *)v18)) + v32);
                            goto continue_b23;
                        }
                    } else {
                        *(ptr_u *)&local_b4[4] = a2;
                        v33 = v30->f0x10_32;
                        v34 = ((char *)((void *)a3)) + v33;
                        v35 = ((char *)(v34)) + 676;
                        if (*(uint8_t *)v35 == 0) {
                            *(uint8_t *)(((char *)(v34)) + 843) = 0;
                            *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v33 << 2) + 8) = 0xc479c000;
                            *(uint8_t *)v35 = 1;
                            v36 = *(uint64_u *)&g_1487669f8;
                            v37 = *(uint64_u *)&g_148766a00;
                            if (__builtin_expect(!!(v36 != 0), 0)) {
                                ((fn_t)v37)(v36, (uint32_t)v33);
                            } else if (v37 != (uint64_t)sub_14061d090) {
                                ((fn_t)v37)((uint32_t)v33, a3);
                            } else {
                                sub_14061d090((uint32_t)v33, ((struct s_14061d090_1 *)(a3)));
                            }
                        }
                        if (*(uint8_t *)(((char *)(v34)) + 843) == 0) {
                            v38 = 40;
                            a2 = *(ptr_u *)&local_b4[4];
                            v21 = *(float_u *)(((char *)((void *)v18)) + v38);
                            goto continue_b23;
                        }
                        v39 = ((uint64_t)(sub_1453491b0(*(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v33 << 2) + 8), v30->f0x18_32, v30->f0x14_32)));
                        a2 = *(ptr_u *)&local_b4[4];
                        if ((uint8_t)v39 == 0) {
                            v40 = 40;
                            v21 = *(float_u *)(((char *)((void *)v18)) + v40);
                            goto continue_b23;
                        }
                    }
                }
                v41 = v18->f0x10_32;
                v42 = ((char *)((void *)a3)) + v41;
                v43 = ((char *)(v42)) + 676;
                if (*(uint8_t *)v43 == 0) {
                    *(uint8_t *)(((char *)(v42)) + 843) = 0;
                    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v41 << 2) + 8) = 0xc479c000;
                    *(uint8_t *)v43 = 1;
                    v44 = *(uint64_u *)&g_1487669f8;
                    v45 = *(uint64_u *)&g_148766a00;
                    if (__builtin_expect(!!(v44 != 0), 0)) {
                        ((fn_t)v45)(v44, (uint32_t)v41);
                    } else if (v45 != (uint64_t)sub_14061d090) {
                        ((fn_t)v45)((uint32_t)v41, a3);
                    } else {
                        sub_14061d090((uint32_t)v41, ((struct s_14061d090_1 *)(a3)));
                    }
                }
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v42)) + 843) != 1), 0)) {
                    v46 = 40;
                    v21 = *(float_u *)(((char *)((void *)v18)) + v46);
                    goto continue_b23;
                }
                v47 = *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v41 << 2) + 8);
                if (v18->f0x14_8 != 0) {
                    v47 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                if (v18->f0x15_8 != 0) {
                    v48 = v18->f0x18_f32;
                    v49 = v18->f0x1c_f32;
                    if (f32_min_x86(v49, v48) > as_f32((uint32_t)v47) || as_f32((uint32_t)v47) > f32_max_x86(v48, v49)) {
                        v21 = 1.0f;
                        goto continue_b23;
                    }
                    v50 = v49;
                } else {
                    v48 = v18->f0x18_f32;
                    v50 = v18->f0x1c_f32;
                }
                v51 = v18->f0x20_f32;
                v21 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)v47) - v48) / (v50 - v48), 0.0f), 1.0f), v18->f0x24_f32 - v51, v51);
            }
            if (*(uint8_t *)(self->f0x60_64 + v13) == 1) {
                a3->f0x4_32 = v14;
                *(float_u *)a2 = v21;
                return 1;
            }
        continue_b23:
            a3->f0x0_f32 = v11;
            v10 = v12 * v21;
            v14 = v14 + 1;
            v15 = self->f0x5c_32;
            if (v14 >= v15) {
                *(float_u *)a2 = v10;
                return 1;
            }
            v12 = v10;
            v13 = v13 + 24;
        }
        a3->f0x4_32 = v14;
        v10 = v12;
    }
    *(float_u *)a2 = v10;
    return 1;
}

int8_t class_14641ab70::vf1(struct s_145349030_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a2->f0x410_64 + 80);
    if (__builtin_expect(!!((~v1 & this->f0x10_32) != 0 || (this->f0x14_32 & v1) != 0), 1)) {
        return 0;
    }
    return 1;
}

int8_t class_14641abb0__vf1(struct class_14641abb0 *self, struct s_145349050_1 *a2)
{
    struct s_145349050_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145349050_32 *)a2->f0x438_64;
    v2 = v1->f0x2794_32;
    if ((~v2 & self->f0x10_32) == 0) {
        v3 = v1->f0x2798_32;
        if ((~v3 & self->f0x14_32) == 0 && (self->f0x18_32 & v2) == 0) {
            return (self->f0x1c_32 & v3) == 0;
        }
    }
    return 0;
}

int8_t class_14641ac50__vf1(uint64_t a1, struct s_145349090_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = (void *)a2->f0x410_64;
    v2 = *(ptr_u *)v1;
    v3 = *(uint64_u *)(((char *)(v2)) + 8);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_1452ff150), 0)) {
        if (v3 != (uint64_t)sub_140426320) {
            v4 = ((fn_t)v3)(v1, v3, sub_1452ff150);
            v5 = (uint32_t)v4 == 2;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 1;
    }
    return v5;
}

int8_t class_14641ac90::vf1(struct s_1453490d0_1 *a2)
{
    struct s_1453490d0_32 *v1, *v8;
    uint64_t v2, v5, v6, v10, v12;
    struct s_1453490d0_33 *v3;
    uint32_t v4, v11;
    void *v7;
    struct s_145310f90_1 *v9;

    v1 = (struct s_1453490d0_32 *)a2->f0x410_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 8);
    if (v2 != (uint64_t)sub_1452ff150) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(v1, a2, v2, sub_1452ff150)   != 2) {
            return 0;
        }
    }
    v3 = (struct s_1453490d0_33 *)a2->f0x438_64;
    v4 = v3->f0x450_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return 0;
    }
    v5 = (uint64_t)v4 << 6;
    v6 = 0;
    for (;;) {
        v7 = ((char *)((void *)v3)) + v6;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v7)) + 392) & 1) != 0), 0)) {
            v8 = (struct s_1453490d0_32 *)a2->f0x410_64;
            v9 = (struct s_145310f90_1 *)v8->f0x110_64;
            v10 = sub_145310f90(((void *)(v8->f0x108_64)), v9);
            if (v10 == *(uint64_u *)(((char *)(v7)) + 376)) {
                v11 = *(uint32_u *)(((char *)(v7)) + 388);
                v12 = v11 >> 5;
                if (__builtin_expect(!!((*(uint32_u *)(((char *)((void *)this)) + (v12 << 2) + 16) >> (v11 & 0x1f)) & 1), 1)) {
                    return 1;
                }
            }
        }
        v6 = v6 + 64;
        if (__builtin_expect(!!(v5 == v6), 1)) {
            return 0;
        }
    }
}

void *sub_1453491b0(uint128_t a1, uint128_t a2, uint32_t a3)
{
    float v1, v8, v9, v10, v11, v12;
    uint128_t v2, v4, v5, v14, v15, v16, v18;
    v256_t v3;
    uint64_t v6, v7, v17;
    bool v13;

    v1 = as_f32((uint32_t)a1) - as_f32((uint32_t)a2);
    v2 = insert128(a1, as_u32(v1), 0, 32);
    v3 = *(v256_t *)&g_146171780;
    __unknown("unlifted vpermps",   v_shuffle32x4(a2, a1, 0, 4, 2, 3),   trunc128_256(v3),   v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0),   extract128_256(v3, 128),   &v4,   &v5);
    if (__builtin_expect(!!(ne1_256(and256(v_fcmp_olt32x8(concat256_128(v4, v5), v256(0, 0, 0, 0)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0)) || 0.0f > as_f32((uint32_t)a1)), 1)) {
        if (a3 > 5) {
            v6 = 0;
            return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
        }
        v7 = a3;
        v6 = *(int32_u *)(g_14675841c + (v7 << 2)) + (uint64_t)g_14675841c;
        switch (v7) {
        case 0:
            v8 = f32_max_x86(as_f32((uint32_t)a1 ^ 0x80000000), as_f32((uint32_t)a1));
            v9 = f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2));
            v1 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(f32_max_x86(1.0f, v8), v9) * 1e-12f >= v1);
            return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
        case 1:
            v10 = f32_max_x86(as_f32((uint32_t)a1 ^ 0x80000000), as_f32((uint32_t)a1));
            v11 = f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2));
            v12 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)!(f32_max_x86(f32_max_x86(1.0f, v10), v11) * 1e-12f >= v12);
            return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
        case 2:
            v13 = !(as_f32((uint32_t)a2) > as_f32((uint32_t)a1));
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)!v13;
            return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
        case 3:
            v6 = (v6 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(as_f32((uint32_t)a2) > as_f32((uint32_t)a1)), 0)) {
                return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
            }
            v8 = f32_max_x86(as_f32((uint32_t)a1 ^ 0x80000000), as_f32((uint32_t)a1));
            v9 = f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2));
            v1 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(f32_max_x86(1.0f, v8), v9) * 1e-12f >= v1);
            return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
        case 4:
            v13 = !(as_f32((uint32_t)a1) > as_f32((uint32_t)a2));
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)!v13;
            return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
        case 5:
            v14 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v15 = insert128(0x3f800000, as_u32(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)a1 ^ 0x80000000), as_f32((uint32_t)a1))), f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2)))), 0, 32);
            v16 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), v1)), 0, 32);
            v6 = (uint32_t)(v_fcmp_ole32x4(a2, a1) | v_fcmp_ole32x4(v16, insert128(v15, as_u32(as_f32((uint32_t)v15) * 1e-12f), 0, 32)));
            return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
        default:
            __unreachable();
        }
    }
    if (a3 > 5) {
        v6 = 0;
        return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
    }
    v17 = a3;
    v6 = *(int32_u *)(g_146758434 + (v17 << 2)) + (uint64_t)g_146758434;
    switch (v17) {
    case 0:
        v8 = as_f32((uint32_t)a1);
        v9 = as_f32((uint32_t)a2);
        v1 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
        v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(f32_max_x86(1.0f, v8), v9) * 1e-12f >= v1);
        return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
    case 1:
        v10 = as_f32((uint32_t)a1);
        v11 = as_f32((uint32_t)a2);
        v12 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
        v6 = (v6 & 0xffffffffffffff00) | (uint8_t)!(f32_max_x86(f32_max_x86(1.0f, v10), v11) * 1e-12f >= v12);
        return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
    case 2:
        v13 = !(as_f32((uint32_t)a2) > as_f32((uint32_t)a1));
        v6 = (v6 & 0xffffffffffffff00) | (uint8_t)!v13;
        return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
    case 3:
        v6 = (v6 & 0xffffffffffffff00) | 1;
        if (as_f32((uint32_t)a2) > as_f32((uint32_t)a1)) {
            return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
        }
        v8 = as_f32((uint32_t)a1);
        v9 = as_f32((uint32_t)a2);
        v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(f32_max_x86(1.0f, v8), v9) * 1e-12f >= v1);
        return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
    case 4:
        v13 = !(as_f32((uint32_t)a1) > as_f32((uint32_t)a2));
        v6 = (v6 & 0xffffffffffffff00) | (uint8_t)!v13;
        return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
    case 5:
        v18 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = insert128(0x3f800000, as_u32(f32_max_x86(f32_max_x86(1.0f, as_f32((uint32_t)a1)), as_f32((uint32_t)a2))), 0, 32);
        v16 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), v1)), 0, 32);
        v6 = (uint32_t)(v_fcmp_ole32x4(a2, a1) | v_fcmp_ole32x4(v16, insert128(v15, as_u32(as_f32((uint32_t)v15) * 1e-12f), 0, 32)));
        return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
    default:
        __unreachable();
    }
}

int32_t class_14641abf0__vf1(struct class_14641abf0 *self, struct s_145349390_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v2, v5, v7;
    uint32_t v3;
    void *v4;
    bool v6;

    if (__builtin_expect(!!((self->f0x10_8 != 1 || *(uint64_u *)(a2->f0x438_64 + 288) == 0) && (self->f0x11_8 != 1 || *(uint64_u *)(a2->f0x438_64 + 280) == 0)), 1)) {
        if (self->f0x12_8 != 1) {
            return 0;
        }
        if (a2->f0x2be_8 == 0) {
            a2->f0x365_8 = 0;
            a2->f0x70_32 = 0xc479c000;
            a2->f0x2be_8 = 1;
            v1 = *(uint64_u *)&g_1487669f8;
            v2 = *(uint64_u *)&g_148766a00;
            if (__builtin_expect(!!(v1 != 0), 0)) {
                ((fn_t)v2)(v1, 26, a2);
            } else if (v2 != (uint64_t)sub_14061d090) {
                ((fn_t)v2)(26);
            } else {
                sub_14061d090(26, a2);
            }
        }
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if (a2->f0x365_8 == 1) {
            if (__builtin_expect(!!(a2->f0x70_f32 > 0.0f), 0)) {
                return v3;
            }
        }
        v4 = (void *)a2->f0x410_64;
        v5 = *(uint64_u *)(*(uint64_u *)v4 + 160);
        v6 = v5 != (uint64_t)sub_14061cce0;
        if (__builtin_expect(!!(v6), 0)) {
            if (v6) {
                v7 = ((fn_t)v5)(v4, sub_14061cce0);
            } else {
                v7 = ((uint64_t (*)(FD_ANYARGS))sub_14061cce0)(v4, sub_14061cce0);
            }
        } else {
            v7 = ((uint64_t (*)(FD_ANYARGS))sub_14061cce0)(v4, sub_14061cce0);
        }
        if (v7 != 0) {
            return v3;
        }
        v3 = 0;
    } else {
        v3 = (rdi & 0xffffffffffffff00) | 1;
    }
    return v3;
}
