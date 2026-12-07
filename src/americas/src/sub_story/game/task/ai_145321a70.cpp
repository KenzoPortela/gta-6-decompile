#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145321a70.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/physics/physics_142aea110.h"
#include "americas/src/sub_story/game/script/script_142b06dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e39140.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4520.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146324ba8::sub_145321a70(void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v6, v15, v18, v29, v30, v40, v44;
    void *v2, *v3, *v14, *v26, *v33, *v37, *v42;
    struct s_145321a70_32 *v4, *v9, *v10, *v11;
    struct s_145321a70_33 *v5;
    uint64_t v7, v8, v16, v22, v23, v25, v39, v48, v49, v50, v51;
    struct s_145321a70_40 *v12, *v13;
    struct s_145321a70_34 *v17, *v20;
    struct class_146324ba8 *v19;
    struct s_145321a70_36 *v21;
    uint32_t v24, v27, v31, v32, v34, v35, v36, v38;
    struct s_145321a70_35 *v28;
    struct class_146324ba8 *v41;
    struct s_145321a70_37 *v43;
    struct s_145321a70_38 *v45;
    struct class_146324ba8 *v46;
    struct s_145321a70_39 *v47;
    uint64_t local_21b0;
    uint64_t local_21a8;
    uint64_t local_21a0;
    uint128_t local_2198;
    uint128_t local_2188;
    uint128_t local_2178;
    uint128_t local_2168;
    uint128_t local_2158;
    uint128_t local_2148;
    uint128_t local_2138;
    uint128_t local_2128;
    uint128_t local_2118;
    uint128_t local_2108;
    uint8_t local_20f8[132];
    uint8_t local_2068[16];
    uint64_t local_2058;

    __chkstk();
    local_2118 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    local_2108 = v1;
    if (__builtin_expect(!!((uint8_t)this->sub_1405df3f0(&local_2108, &local_2118) == 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)this)) + 16;
    v3 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v2 = *(uint128_t *)a2;
    *(uint128_t *)v3 = *(uint128_t *)a3;
    this->f0x58_8 = 0;
    v4 = (struct s_145321a70_32 *)this->f0x40_64;
    v5 = (struct s_145321a70_33 *)a5;
    while (v4 != NULL) {
        v6 = *(uint128_t *)v2;
        local_2158 = *(uint128_t *)v3;
        local_2148 = v6;
        if ((uint8_t)sub_1453220a0(v4, &local_2148, &local_2158) == 0) {
            v7 = v5->f0x0_64;
            v8 = v5->f0x8_64;
            if (v7 == 0) {
                ((fn_t)v8)(v4, __noarg, &local_2158);
            } else {
                ((fn_t)v8)(v7, v4, &local_2158);
            }
            v9 = (struct s_145321a70_32 *)v4->f0x10_64;
            v10 = (struct s_145321a70_32 *)this->f0x40_64;
            if (v10 == v4) {
                v4->f0x10_64 = 0;
                this->f0x40_64 = v10->f0x10_64;
                v11 = (struct s_145321a70_32 *)this->f0x40_64;
                if (v11 == NULL) {
                    this->f0x48_64 = 0;
                } else {
                    v11->f0x18_64 = 0;
                }
            } else {
                v12 = (struct s_145321a70_40 *)this->f0x48_64;
                if ((void *)v12 == v4) {
                    v4->f0x18_64 = 0;
                    this->f0x48_64 = v12->f0x18_64;
                    v13 = (struct s_145321a70_40 *)this->f0x48_64;
                    if (v13 != NULL) {
                        v13->f0x10_64 = 0;
                    }
                } else {
                    *(ptr_u *)(v4->f0x18_64 + 16) = v9;
                    v9->f0x18_64 = v4->f0x18_64;
                    *(uint128_u *)&v4->f0x10_64 = 0;
                }
            }
            this->f0x50_64 = this->f0x50_64 - 1;
            v4 = v9;
        } else {
            v4 = (struct s_145321a70_32 *)v4->f0x10_64;
        }
    }
    v14 = (void *)this->f0x38_64;
    if (v14 == NULL) {
        return;
    }
    v15 = *(uint128_t *)v2;
    local_21b0 = (uint64_t)this;
    local_21a0 = a4;
    local_21a8 = (uint64_t)v2;
    *(uint128_t *)local_20f8 = v15;
    *(uint32_u *)&local_20f8[128] = 5;
    *(ptr_u *)&local_2068[8] = &local_2058;
    *(uint64_u *)local_2068 = 1024;
    v16 = *(uint64_u *)v14;
    if (v16 != 0) {
        *(uint32_u *)&local_2068[4] = 1;
        local_2058 = v16;
    }
    v17 = (struct s_145321a70_34 *)sub_145322140(((struct s_14015b5a0_0 *)(local_20f8)));
    if (v17 != NULL) {
        for (;;) {
            if (__builtin_expect(!!(v17->f0x18_64 == 0 && v17->f0x10_64 == 0 && *(uint64_u *)(local_21b0 + 64) != (uint64_t)v17), 0)) {
                v18 = *(uint128_t *)local_21a8;
                local_2178 = *(uint128_t *)v3;
                local_2168 = v18;
                if ((uint8_t)sub_1453220a0(v17, &local_2168, &local_2178) != 0) {
                    v19 = (struct class_146324ba8 *)local_21b0;
                    v20 = (struct s_145321a70_34 *)v19->f0x48_64;
                    if (v20 == NULL) {
                        v19->f0x48_64 = (uint64_t)v17;
                        v19->f0x40_64 = (uint64_t)v17;
                    } else {
                        v20->f0x10_64 = (uint64_t)v17;
                        v17->f0x18_64 = v19->f0x48_64;
                        v19->f0x48_64 = (uint64_t)v17;
                        if (v19->f0x40_64 == 0) {
                            v19->f0x40_64 = (uint64_t)v17;
                        }
                    }
                    v21 = (struct s_145321a70_36 *)local_21a0;
                    v19->f0x50_64 = v19->f0x50_64 + 1;
                    v22 = v21->f0x0_64;
                    v23 = v21->f0x8_64;
                    if (v22 == 0) {
                        ((fn_t)v23)(v17, __noarg, &local_2178);
                    } else {
                        ((fn_t)v23)(v22, v17, &local_2178);
                    }
                }
            }
            v24 = *(uint32_u *)&local_2068[4];
            if (v24 == 0) break;
            v25 = v24;
            for (;;) {
                v26 = *(ptr_u *)&local_2068[8];
                v27 = v25 - 1;
                v28 = ((struct s_145321a70_35 *)(*(ptr_u *)(((char *)(v26)) + ((uint64_t)v27 << 3))));
                *(uint32_u *)&local_2068[4] = v27;
                v29 = *(uint128_t *)v28;
                v30 = *(uint128_t *)(((char *)((void *)v28)) + 16);
                local_2128 = v_fmul32x4(v_fsub32x4(v30, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
                local_2138 = v_fmul32x4(v_fadd32x4(v29, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
                if ((uint8_t)sub_144e39140(((struct s_1407800a0_0 *)(local_20f8)), &local_2138, &local_2128) == 0) {
                    v31 = v27;
                    goto continue_b15;
                }
                if (v28->f0x38_64 == 0) break;
                if (__builtin_expect(!!(v27 == *(uint32_u *)local_2068), 0)) {
                    sub_142aea220(((struct s_140003fc0_0 *)(local_2068)), (v27 < 2 ? 1 : v27 >> 1) + v27);
                    v33 = *(ptr_u *)&local_2068[8];
                    v32 = *(uint32_u *)&local_2068[4];
                    v34 = v32 + 1;
                    *(uint32_u *)&local_2068[4] = v34;
                    if (v33 != NULL) {
                        v35 = v32;
                        v25 = v34;
                        *(uint64_u *)(((char *)(v33)) + ((uint64_t)v35 << 3)) = v28->f0x30_64;
                    } else {
                        v25 = v34;
                    }
                } else {
                    *(uint32_u *)&local_2068[4] = v25;
                    v36 = v27;
                    *(uint64_u *)(((char *)(v26)) + ((uint64_t)v36 << 3)) = v28->f0x30_64;
                }
                if ((uint32_t)v25 == *(uint32_u *)local_2068) {
                    sub_142aea220(((struct s_140003fc0_0 *)(local_2068)), ((uint32_t)v25 < 2 ? 1 : (uint32_t)v25 >> 1) + (uint32_t)v25);
                    v25 = *(uint32_u *)&local_2068[4];
                }
                v37 = *(ptr_u *)&local_2068[8];
                v38 = v25 + 1;
                *(uint32_u *)&local_2068[4] = v38;
                if (v37 == NULL) {
                    v31 = v38;
                } else {
                    *(uint64_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v25 << 3)) = v28->f0x38_64;
                    v31 = v38;
                }
            continue_b15:
                if (v31 == 0) goto break_b33;
                v25 = v31;
            }
            v17 = (struct s_145321a70_34 *)v28->f0x30_64;
            if (v17 == NULL) break;
        }
    }
break_b33:
    *(uint32_u *)&local_2068[4] = 0;
    v39 = *(uint64_u *)&local_2068[8];
    if (__builtin_expect(!!((uint64_t)&local_2058 != v39 && v39 != 0), 0)) {
        sub_144d9c130(v39);
    }
    v40 = *(uint128_t *)v3;
    v41 = (struct class_146324ba8 *)local_21b0;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, 0)) & 7) == 0), 1)) {
        return;
    }
    v42 = (void *)v41->f0x38_64;
    *(uint128_t *)local_20f8 = v40;
    *(uint32_u *)&local_20f8[128] = 5;
    *(ptr_u *)&local_2068[8] = &local_2058;
    *(uint64_u *)local_2068 = 1024;
    if (*(uint64_u *)v42 != 0) {
        sub_1455b4520(((struct s_140003fc0_0 *)(local_2068)), v42);
    }
    v43 = (struct s_145321a70_37 *)sub_145322140(((struct s_14015b5a0_0 *)(local_20f8)));
    while (v43 != NULL) {
        if (v43->f0x18_64 != 0 || v43->f0x10_64 != 0 || *(uint64_u *)(local_21b0 + 64) == (uint64_t)v43) goto continue_b40;
        v44 = *(uint128_t *)local_21a8;
        local_2198 = *(uint128_t *)v3;
        local_2188 = v44;
        if ((uint8_t)sub_1453220a0(v43, &local_2188, &local_2198) == 0) goto continue_b40;
        v45 = ((struct s_145321a70_38 *)(*(ptr_u *)(local_21b0 + 72)));
        if (v45 == NULL) {
            *(ptr_u *)(local_21b0 + 72) = v43;
            *(ptr_u *)(local_21b0 + 64) = v43;
        } else {
            v46 = (struct class_146324ba8 *)local_21b0;
            v45->f0x10_64 = (uint64_t)v43;
            v43->f0x18_64 = v46->f0x48_64;
            v46->f0x48_64 = (uint64_t)v43;
            if (__builtin_expect(!!(v46->f0x40_64 == 0), 1)) {
                *(ptr_u *)(local_21b0 + 64) = v43;
            }
        }
        v47 = (struct s_145321a70_39 *)local_21a0;
        v48 = local_21b0 + 80;
        *(uint64_u *)v48 = *(uint64_u *)v48 + 1;
        v49 = v47->f0x0_64;
        v50 = v47->f0x8_64;
        if (v49 == 0) {
            ((fn_t)v50)(v43, v47, &local_2198);
        } else {
            ((fn_t)v50)(v49, v43, &local_2198);
        }
    continue_b40:
        v43 = (struct s_145321a70_37 *)sub_145322140(((struct s_14015b5a0_0 *)(local_20f8)));
    }
    *(uint32_u *)&local_2068[4] = 0;
    v51 = *(uint64_u *)&local_2068[8];
    if (__builtin_expect(!!((uint64_t)&local_2058 != v51 && v51 != 0), 1)) {
        sub_144d9c130(v51);
    }
    return;
}

uint64_t sub_1453220a0(struct s_1453220a0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8;
    struct s_1453220a0_32 *v2;
    float v3;
    uint32_t v9;
    uint64_t v10;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1453220a0_32 *)a1->f0x8_64;
    if ((a1->f0x18_64 | a1->f0x10_64) == 0) {
        v3 = 0.0f;
    } else {
        v3 = 50.0f;
    }
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 288);
    v5 = (uint128_t)as_u32(v3 + v2->f0x130_f32);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)(((char *)((void *)v2)) + 272);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v7, v_fadd32x4(v6, v1)) & v_fcmp_ole32x4(v_fsub32x4(v1, v6), v4)) & 7) != 0) {
        v8 = *(uint128_t *)a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
            v9 = movemask32x4(v_fcmp_ole32x4(v7, v_fadd32x4(v6, v8)) & v_fcmp_ole32x4(v_fsub32x4(v8, v6), v4));
            v10 = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v9 & 7) == 0);
        } else {
            v10 = 0;
        }
    } else {
        v10 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return v10;
}

void *sub_145322140(struct s_145322140_0 *a1)
{
    int32_t v1, v4, v8, v9, v11, v12, v13, v15;
    uint64_t v2;
    void *v3, *v10, *v14;
    struct s_145322140_32 *v5;
    uint128_t v6, v7;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x94_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1;
    do {
        v3 = (void *)a1->f0x98_64;
        v4 = v2 - 1;
        v5 = ((struct s_140150b70_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3))));
        a1->f0x94_32 = v4;
        v6 = *(uint128_t *)v5;
        v7 = *(uint128_t *)(((char *)((void *)v5)) + 16);
        local_68 = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
        local_78 = v_fmul32x4(v_fadd32x4(v6, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if ((uint8_t)sub_144e39140(((struct s_1407800a0_0 *)(a1)), &local_78, &local_68) == 0) {
            v8 = v4;
            goto continue_b10;
        }
        if (v5->f0x38_64 == 0) {
            return (void *)v5->f0x30_64;
        }
        if (v4 == a1->f0x90_32) {
            sub_142aea220(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 144)), (v4 > 1 ? v4 >> 1 : 1) + v4);
            v9 = a1->f0x94_32;
            v10 = (void *)a1->f0x98_64;
            v11 = v9 + 1;
            a1->f0x94_32 = v11;
            if (v10 != NULL) {
                v12 = v9;
                v2 = v11;
                *(uint64_u *)(((char *)(v10)) + ((uint64_t)v12 << 3)) = v5->f0x30_64;
            } else {
                v2 = v11;
            }
        } else {
            a1->f0x94_32 = v2;
            v13 = v4;
            *(uint64_u *)(((char *)(v3)) + ((uint64_t)v13 << 3)) = v5->f0x30_64;
        }
        if ((uint32_t)v2 == a1->f0x90_32) {
            sub_142aea220(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 144)), ((uint32_t)v2 > 1 ? (uint32_t)v2 >> 1 : 1) + (uint32_t)v2);
            v2 = a1->f0x94_32;
        }
        v14 = (void *)a1->f0x98_64;
        v15 = v2 + 1;
        a1->f0x94_32 = v15;
        if (v14 == NULL) {
            v8 = v15;
        } else {
            *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v2 << 3)) = v5->f0x38_64;
            v8 = v15;
        }
    continue_b10:
        v2 = v8;
    } while (v8 != 0);
    return NULL;
}
