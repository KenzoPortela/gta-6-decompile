#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1446a5cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/control/control_140deaae0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/streaming/streaming_1414941d0.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/network/network_14469e3a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_1451c86b0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

struct class_146661070 *class_146661070::vf0(uint32_t a2)
{
    struct s_1446a5cc0_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void *class_146661070::vf1(uint8_t a2, struct s_1400016d0_33 *a3)
{
    void *v1;

    sub_140d00420(this, a2, a3);
    v1 = (void *)sub_14526f780(a3->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_1446a6370(((struct s_140d005a0_0 *)(((char *)(v1)) + 5408)))));
}

void class_146661070::vf2(struct class_14638e010 *a2)
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf2(a2);
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 32)), 0); return;
}

uint64_t class_146661070::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    uint64_t rbp;
    int64_t v1, v13, v29;
    struct s_1446a5df0_32 *v2, *v19;
    void *v3, *v4, *v11, *v18, *v28, *v34, *v35, *v37;
    uint32_t v5, v14, v16, v17, v30, v32, v33, v36;
    uint128_t v6, v7, v8, v9, v10, v12, v23, v24, v25, v26;
    struct s_1446a5df0_34 *v15;
    struct s_1446a5df0_35 *v20;
    struct s_1446a5df0_36 *v21;
    uint64_t v22;
    bool v27;
    struct s_1446a5df0_33 *v31;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf7(a2, a3);
    v2 = (struct s_1446a5df0_32 *)this->f0x28_64;
    if (v2 == NULL) {
        v3 = ((char *)((void *)a2)) + 7600;
        v1 = sub_145211700(((struct class_1466d26b0 *)(v3)));
        if ((int32_t)v1 < 1) {
            v2 = NULL;
        } else {
            v4 = ((char *)((void *)this)) + 32;
            v5 = 0;
            v6 = 0;
            for (;;) {
                if ((int32_t)v5 >= (int32_t)sub_145211700(((struct class_1466d26b0 *)(v3)))) break;
                sub_1451c86b0(((struct s_140fab050_1 *)(sub_1451c86c0(v3, v5))), &local_98);
                v5 = v5 + 1;
                v6 = v_fadd32x4(v6, local_98);
            }
            v1 = sub_145211700(((struct class_1466d26b0 *)(v3)));
            if ((int32_t)a2->f0x1c98_32 < 1) {
                v2 = NULL;
            } else {
                v7 = (uint128_t)as_u32((float)(int32_t)v1);
                v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                v9 = rcpps(v8);
                v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v6);
                v11 = ((char *)((void *)a2)) + 5336;
                v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v2 = NULL;
                v13 = 0;
                do {
                    v14 = *(uint32_u *)v11;
                    if (v14 == 0x1ffff) goto continue_b33;
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v16 = v14 & 0x1ffff;
                    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                    if ((~v17 & v15->f0x30_32) != 0) goto continue_b33;
                    if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b33;
                    v18 = (void *)v15->f0x0_64;
                    if (v18 == NULL) goto continue_b33;
                    v19 = ((struct s_1400016d0_33 *)(((char *)(v18)) + v16 * v15->f0x8_32));
                    if ((uint8_t)sub_1414941d0(v19) != 0) goto continue_b33;
                    v20 = (struct s_1446a5df0_35 *)sub_14526f780(v19->f0x9c_32);
                    if (v20 != NULL) {
                        v21 = (struct s_1446a5df0_36 *)v20->f0x1b80_64;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        if (v21 != NULL && (v21->f0x18_8 & 1) != 0) {
                            local_88 = v10;
                            rbp = (uint32_t)sub_1405bd320(v21, &local_88);
                        }
                        v22 = sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v20)) + 4256)));
                        if ((uint8_t)rbp == 0 || (uint32_t)v22 == 0) goto continue_b33;
                    }
                    local_c8 = *(uint128_t *)(((char *)((void *)v19)) + 112);
                    sub_144dc3790(&local_c8, &local_a8);
                    v23 = v_fsub32x4(local_a8, v10);
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = (v_fcmp_ugt32x4(v26, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    if (!v27) {
                        v26 = v12;
                    }
                    v12 = v26;
                    v2 = v27 ? v19 : v2;
                continue_b33:
                    v1 = (int32_t)a2->f0x1c98_32;
                    v13 = v13 + 1;
                    v11 = ((char *)(v11)) + 40;
                } while (v13 < v1);
                if (v2 != NULL) {
                    sub_140d00480(v2, 10);
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(v4)), v2);
                    v1 = sub_1446a6250(((struct s_1400032a0_0 *)(sub_14526f780(v2->f0x9c_32) + 5408)));
                }
            }
        }
    }
    if ((int32_t)a2->f0x1c98_32 < 1) {
        return v1;
    }
    v28 = ((char *)((void *)a2)) + 5336;
    v29 = 0;
    do {
        v30 = *(uint32_u *)v28;
        if (v30 == 0x1ffff) goto continue_b11;
        v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v32 = v30 & 0x1ffff;
        v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
        if ((~v33 & v31->f0x30_32) != 0) goto continue_b11;
        if ((v33 & 0x7fe0000) != (v30 & 0xfffe0000)) goto continue_b11;
        v34 = (void *)v31->f0x0_64;
        if (v34 == NULL) goto continue_b11;
        v35 = ((char *)(v34)) + v32 * v31->f0x8_32;
        if (v35 == v2) goto continue_b11;
        sub_140d00480(((struct s_1400016d0_33 *)(v35)), 11);
        v36 = *(uint32_u *)(((char *)(v35)) + 156);
        v37 = (void *)(sub_14526f780(v36) + 5408);
        local_b8 = *(uint128_t *)(((char *)(v35)) + 112);
        if ((uint8_t)sub_1446a6270(&local_b8, v36) == 0) {
            sub_140d005a0(((struct s_140d005a0_0 *)(v37)));
        } else {
            sub_1446a6370(((struct s_140d005a0_0 *)(v37)));
        }
    continue_b11:
        v1 = (int32_t)a2->f0x1c98_32;
        v29 = v29 + 1;
        v28 = ((char *)(v28)) + 40;
    } while (v29 < v1);
    return v1;
}

void class_146661070__vf9(uint64_t a1, uint64_t a2, void *a3)
{
    sub_14101ec80(a3, 0x72c90b9c, 1.0f, 2000, 0, 1, 0, 0);
    return;
}

void *class_146661070__vf13(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe96e9455;
    return a2;
}

int32_t class_146661070::vf16(struct s_1400016d0_33 *a2, uint8_t a3)
{
    uint32_t v1;
    void *v2;
    uint128_t local_28;

    if ((a3 & 4) != 0) {
        sub_140d00480(a2, 10);
        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 32)), a2);
        return sub_1446a6250(((struct s_1400032a0_0 *)(sub_14526f780(a2->f0x9c_32) + 5408)));
    }
    sub_140d00480(a2, 11);
    v1 = a2->f0x9c_32;
    v2 = (void *)(sub_14526f780(v1) + 5408);
    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if ((uint8_t)sub_1446a6270(&local_28, v1) == 0) {
        return sub_140d005a0(((struct s_140d005a0_0 *)(v2)));
    }
    return sub_1446a6370(((struct s_140d005a0_0 *)(v2)));
}

int32_t sub_1446a6250(struct s_1446a6250_0 *a1)
{
    uint64_t v1;

    v1 = sub_140d005a0(((struct s_140d005a0_0 *)(a1)));
    a1->f0x0_8 = a1->f0x0_8 | 2;
    return v1;
}

int32_t sub_1446a6270(void *a1, uint32_t a2)
{
    uint64_t rsi;
    uint128_t v1, v6, v7, v8, v9;
    struct s_1451d0260_0 *v2;
    uint32_t v3, v11;
    void *v4;
    float v5;
    struct s_1446a6270_32 *v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_1451d0260_0 *)sub_145311f50(a2);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (void *)sub_1452cd0d0(v2);
    if (v4 == NULL) {
        return v3;
    }
    v5 = *(float_u *)&g_14a9508e4;
    local_78 = *(uint128_t *)(((char *)(v4)) + 112);
    v6 = (uint128_t)as_u32(v5 * v5);
    sub_144dc3790(&local_78, &local_58);
    local_88 = v1;
    sub_144dc3790(&local_88, &local_68);
    v7 = v_fsub32x4(local_68, local_58);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v10 = (struct s_1446a6270_32 *)sub_1451d0260(v2, v4);
        if (v10 == NULL) {
            return v3;
        }
        v11 = v10->f0x98_32;
        if (v11 == 0 || *(uint32_u *)&g_14abbef40 >= v11 + 3000) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_1446a6370(struct s_140d005a0_0 *a1)
{
    return sub_140d005a0(a1);
}

void class_146661070::ctor_2()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_146661070_vtbl *)((void *)&g_146661070));
    v1 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    return;
}
