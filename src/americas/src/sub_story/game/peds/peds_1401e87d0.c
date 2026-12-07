#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401e86f0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1415175b0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/peds/peds_143a56c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ee90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456ab5a0.h"

int8_t sub_1401e87d0(struct s_1401e87d0_0 *a1, struct s_1401e87d0_1 *a2)
{
    uint32_t v1, v6, v13, v14, v17, v18, v28, v31, v32;
    void *v2;
    uint64_t v3, v10, v15, v29;
    int8_t v4, v7, v8, v9, v35;
    struct s_1401e87d0_32 *v5, *v12, *v19, *v27;
    int8_t v11;
    struct s_1401e87d0_34 *v16;
    v256_t v20, v25, v33, v34;
    uint128_t v21, v22, v23, v24;
    float v26;
    struct s_1401e87d0_33 *v30;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    a2->f0x8_32 = a1->f0x7f4_32;
    v1 = *(uint32_u *)(a1->f0x498_64 + 160);
    if (v1 != -1) {
        v2 = *(ptr_u *)&g_149aa3990;
        if (v2 != NULL) {
            a2->f0xc_32 = *(uint32_u *)(v2 + (uint64_t)v1 * 224 + 8);
        }
    }
    v3 = sub_1401e8c10(a1);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        if (__builtin_expect(!!((a1->f0x971_8 & 2) != 0), 0)) {
            v4 = (uint8_t)sub_1456ab5a0(a1);
        } else if ((int8_t)a1->f0x970_8 < 0) {
            v4 = (uint8_t)sub_1456ab5a0(a1);
        } else if ((uint8_t)sub_1401e8bb0(a1) != 0) {
            v4 = (uint8_t)sub_1456ab5a0(a1);
        } else {
            v4 = 0;
        }
        v5 = (struct s_1401e87d0_32 *)a1->f0x498_64;
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            v6 = v5->f0x40_32 - 1;
            v7 = v6 > 1;
            if (__builtin_expect(!!(((v4 ^ 1) | v7) == 0), 0)) {
                v5 = (struct s_1401e87d0_32 *)sub_143a56c50(a1);
                if ((uint8_t)(uint64_t)v5 != 0) {
                    a2->f0x50_8 = 6;
                    return 1;
                }
            } else {
                v5 = (struct s_1401e87d0_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | v7);
            }
        }
        v8 = a1->f0x971_8;
        if (__builtin_expect(!!((v8 & 2) != 0 || (v8 & 1) != 0), 0)) {
            v9 = (a2->f0x52_8 & 2) >> 1;
        } else {
            v9 = 0;
        }
        if (v4 != 0) {
            if ((a2->f0x52_8 & 2) != 0) {
                v10 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                goto L_b38;
            }
            v10 = sub_1401e8d00(*(uint32_u *)(a1->f0x10_64 + 156));
        } else {
            v10 = 0;
        }
        if (__builtin_expect(!!((v9 | (uint8_t)v10) != 1), 1)) {
            v11 = a1->f0x96f_8;
            if (v11 < 0 && (a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
                v12 = (struct s_1401e87d0_32 *)a1->f0x10_64;
                v13 = v12->f0x9c_32;
                if ((uint8_t)sub_1401e8d00(v13) != 0) {
                    if ((uint8_t)sub_144e238f0(v13) == 0) {
                        a2->f0x50_16 = 2562;
                        v5 = (struct s_1401e87d0_32 *)a1->f0x488_64;
                        v14 = v5->f0x328_32;
                        v15 = (uint64_t)v14 & 0x1ffff;
                        if (v15 != 0x1ffff) {
                            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                            if (v16 == NULL) {
                                local_68 = *(uint128_t *)((void *)v5 + 48);
                            } else {
                                v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                                if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
                                    local_68 = *(uint128_t *)((void *)v5 + 48);
                                } else {
                                    v18 = v16->f0x30_32;
                                    if ((v17 & v18) != v18) {
                                        local_68 = *(uint128_t *)((void *)v5 + 48);
                                    } else {
                                        if (v16->f0x0_64 != 0) {
                                            *(uint128_t *)local_78 = *(uint128_t *)((void *)v5 + 96);
                                            ((void (*)(FD_ANYARGS))sub_1417b1710)(v14, v5->f0x330_64, &local_68, local_78,   &v5);
                                            v19 = (struct s_1401e87d0_32 *)a1->f0x10_64;
                                            v20 = *(v256_u *)&v19->f0x40_32;
                                            v21 = trunc128_256(v20);
                                            v22 = extract128_256(v20, 128);
                                            v23 = *(uint128_t *)((void *)v19 + 96);
                                            v24 = local_68;
                                            goto L_b45;
                                        }
                                        local_68 = *(uint128_t *)((void *)v5 + 48);
                                    }
                                }
                            }
                        } else {
                            local_68 = *(uint128_t *)((void *)v5 + 48);
                        }
                        v25 = *(v256_u *)&v12->f0x40_32;
                        v21 = trunc128_256(v25);
                        v22 = extract128_256(v25, 128);
                        v23 = *(uint128_t *)((void *)v12 + 96);
                        v24 = local_68;
                        goto L_b45;
                    }
                }
            }
            if ((v11 & 2) == 0) {
                return 0;
            }
            a2->f0x50_8 = (((v8 >> 3) & 1) | (a2->f0x50_8 & 0xfe)) ^ 1;
            *(uint32_u *)local_78 = 0xbf800000;
            v5 = (struct s_1401e87d0_32 *)sub_1401e8d30(a1->f0x10_64, a1->f0x950_32, local_78);
            if ((uint8_t)(uint64_t)v5 == 0) {
                return 1;
            }
            v26 = *(float_u *)local_78;
            if (v26 >= 0.5f) {
                ((void (*)(FD_ANYARGS))sub_143a539d0)(a1, a1->f0x10_64, (void *)a2 + 96,   &v5);
                a2->f0x88_f32 = v26;
            }
            return 1;
        }
    L_b38:
        if (v9 != 0) {
            a2->f0x50_8 = a2->f0x50_8 | 4;
        }
        if ((uint8_t)v10 != 0) {
            a2->f0x50_8 = a2->f0x50_8 | 2;
            a2->f0x51_8 = 10;
        }
        v27 = (struct s_1401e87d0_32 *)a1->f0x488_64;
        v28 = v27->f0x328_32;
        v29 = (uint64_t)v28 & 0x1ffff;
        if (__builtin_expect(!!(v29 != 0x1ffff), 0)) {
            v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
            if (v30 == NULL) {
                local_58 = *(uint128_t *)((void *)v27 + 48);
            } else {
                v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                if (((v31 >> 17) & 0x3ff) != v28 >> 22) {
                    local_58 = *(uint128_t *)((void *)v27 + 48);
                } else {
                    v32 = v30->f0x30_32;
                    if ((v31 & v32) != v32) {
                        local_58 = *(uint128_t *)((void *)v27 + 48);
                    } else {
                        if (v30->f0x0_64 != 0) {
                            *(uint128_t *)local_78 = *(uint128_t *)((void *)v27 + 96);
                            sub_1417b1710(v28, v27->f0x330_64, &local_58, local_78);
                            v5 = (struct s_1401e87d0_32 *)a1->f0x10_64;
                            v33 = *(v256_u *)&v5->f0x40_32;
                            v21 = trunc128_256(v33);
                            v22 = extract128_256(v33, 128);
                            v23 = *(uint128_t *)((void *)v5 + 96);
                            v24 = local_58;
                            goto L_b45;
                        }
                        local_58 = *(uint128_t *)((void *)v27 + 48);
                    }
                }
            }
        } else {
            local_58 = *(uint128_t *)((void *)v27 + 48);
        }
        v5 = (struct s_1401e87d0_32 *)a1->f0x10_64;
        v34 = *(v256_u *)&v5->f0x40_32;
        v21 = trunc128_256(v34);
        v22 = extract128_256(v34, 128);
        v23 = *(uint128_t *)((void *)v5 + 96);
        v24 = local_58;
    L_b45:
        *(v256_u *)((void *)a2 + 16) = concat256_128(v22, v21);
        *(uint128_t *)((void *)a2 + 48) = v23;
        *(uint128_t *)((void *)a2 + 64) = v24;
        return 1;
    }
    a2->f0x50_8 = a2->f0x50_8 | 8;
    v35 = 1;
    if ((a1->f0x6b1_8 & 2) != 0) {
        a2->f0x4_32 = a2->f0x4_32 | 0x204200;
        a2->f0x52_8 = a2->f0x52_8 | 1;
    }
    return v35;
}

int8_t sub_1401e8bb0(struct s_1401e8bb0_0 *a1)
{
    struct s_1401e8bb0_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((int8_t)a1->f0x96f_8 >= 0 || (a1->f0xd0_32 & 0x1fc0000) != 0x80000), 1)) {
        return 0;
    }
    v1 = (struct s_1401e8bb0_32 *)a1->f0x498_64;
    v2 = v1->f0x40_32;
    if (__builtin_expect(!!((v2 | 2) == 6 && (a1->f0x96e_8 & 0xa0) != 32 && (v2 != 4 || v1->f0x70_32 != 1)), 0)) {
        return 1;
    }
    return 0;
}

int32_t sub_1401e8c10(struct s_1401e8c10_0 *a1)
{
    uint32_t v1, v3, v8;
    struct s_1401e8c10_33 *v2;
    struct s_1401e8c10_34 *v4;
    struct s_1401e8c10_35 *v5;
    uint64_t v6, v7;

    v1 = *(uint32_u *)(a1->f0x498_64 + 848);
    if ((((int8_t)v1 > -1) | ((uint8_t)((v1 & 2) >> 1) & (a1->f0x950_32 != 4))) != 0) {
        return 0;
    }
    v2 = (struct s_1401e8c10_33 *)a1->f0x10_64;
    if (v2 == NULL || (int8_t)a1->f0x96f_8 > -1 || (uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 3) < 2) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1401e8c10_34 *)sub_144d9f7c0(v3);
    v5 = (struct s_1401e8c10_35 *)sub_144e63d10(v3);
    if (((v5 == NULL) | (v4 == NULL)) != 0) {
        return 0;
    }
    v6 = v4->f0x1ce0_64;
    v7 = sub_1415175b0(v3, a1->f0x488_64);
    v8 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (((uint8_t)v7 & (v6 == (uint64_t)v2)) != 0) {
        return v8;
    }
    if (v6 == sub_144ecd460(v5->f0x8_64)) {
        return v8;
    }
    if (v6 == sub_1450021b0(v5->f0x688_64)) {
        return v8;
    }
    return 0;
}

int8_t sub_1401e8d00(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 137) & 0x40) != 0) {
            return v2;
        }
        if ((*(uint8_t *)(v1 + 277) & 0x40) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_1401e8d30(struct s_1401e8d30_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v8;
    struct s_1401e8d30_32 *v2;
    struct s_1401e8d30_33 *v3;
    uint128_t v4, v7;
    struct s_1401e8d30_34 *v5;
    float v6;

    *(uint32_u *)a3 = 0xbf800000;
    if (__builtin_expect(!!((a2 & 0xfffffffe) != 2), 1)) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1401e8d30_32 *)sub_144dd1230(v1);
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        return 0;
    }
    v3 = (struct s_1401e8d30_33 *)sub_144d9f7c0(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_14433ee90(a1, v3);
    if (__builtin_expect(!!(!(-0.05f > as_f32((uint32_t)v4))), 1)) {
        v5 = (struct s_1401e8d30_34 *)sub_1424cbd10(v3->f0x1d70_64, v3->f0x1d78_16);
        if (v5->f0x18_8 != 1 || v5->f0x19_8 != 1) {
            return 0;
        }
        v6 = v5->f0x14_f32;
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a1,   &v7);
        if (!(as_f32((uint32_t)v7) > v6)) {
            return 0;
        }
        v8 = 0;
    } else {
        v8 = (uint32_t)v4 & 0x7fffffff;
    }
    *(uint32_u *)a3 = v8;
    return 1;
}
