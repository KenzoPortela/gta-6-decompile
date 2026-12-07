#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c578c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/streaming/streaming_14142d050.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/physics/physics_145181490.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1454a3c10.h"

int32_t class_14640f810::vf29()
{
    uint32_t v1;
    struct s_140c578c0_33 *v2;
    uint32_t local_c;

    v1 = (uint32_t)sub_140c57940(this->f0xd0_32);
    if (v1 != this->f0x508_32) {
        this->f0x508_32 = v1;
    }
    local_c = v1;
    sub_140c57960(((struct s_1400016d0_33 *)(this->f0x10_64)), ((uint64_t)(&local_c)));
    sub_140c579a0(this);
    sub_140c57b90(this);
    sub_140c579f0(this);
    sub_140c58130(this);
    v2 = (struct s_140c578c0_33 *)sub_1450bd950(*(uint32_u *)(this->f0x10_64 + 156));
    if (v2 != NULL && (v2->f0x12_8 & 2) == 0) {
        sub_1400ee880(((struct class_14651f080 *)(v2)));
    }
    return 0;
}

int32_t sub_140c57940(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = ((int32_t)(a1 << 7) >> 25) - 5;
    if (v1 > 11) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1464188c4 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_140c57960(struct s_1452c44c0_0 *a1, uint64_t a2)
{
    struct s_1404b8950_0 *v1;

    v1 = (struct s_1404b8950_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1404b8950(v1, 0x50e5658, ((void *)(a2)), 0x8000); return;
}

void sub_140c579a0(struct class_14640f810 *a1)
{
    struct s_140c579a0_32 *v1;
    struct s_140c579a0_33 *v2;
    uint64_t v3;

    v1 = (struct s_140c579a0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_140c579a0_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_140c57e10(a1);
            v2->f0x10_32 = (v2->f0x10_32 & 0xffffefff) | ((uint32_t)(uint8_t)v3 << 12);
        }
    }
    return;
}

void sub_140c579f0(struct class_14640f810 *a1)
{
    struct s_140c579f0_33 *v1;
    uint32_t v2, v3, v4;
    uint128_t v5, v6, v7;
    uint64_t v8, v9;
    void *v10;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    if ((int8_t)a1->f0x5e5_8 >= 0) {
        return;
    }
    v1 = (struct s_140c579f0_33 *)sub_140aa1550(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 - 2 > 2) {
        if (v2 > 14) {
            a1->f0x5e5_8 = a1->f0x5e5_8 & 0x7f;
            return;
        }
        v3 = v2 & 0x1f;
        if (!(lshr32(608, v3) & 1)) {
            if (lshr32(0x6000, v3) & 1) {
                v1->f0xce0_8 = v1->f0xce0_8 & 0xfd;
                v4 = *(uint32_u *)&g_1487651e4;
                ((void * (*)(FD_ANYARGS))sub_141260530)(a1, local_b8, 0);
                sub_1402b7510(v1, local_b8, v4);
            }
            a1->f0x5e5_8 = a1->f0x5e5_8 & 0x7f;
            return;
        }
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 960);
        v1->f0xce0_8 = v1->f0xce0_8 & 0xfd;
        v6 = *(uint32_u *)&g_1487651e4;
        ((void * (*)(FD_ANYARGS))sub_141260530)(a1, local_88, 96);
        ((void * (*)(FD_ANYARGS))sub_141260530)(a1, &local_a8,   &v7);
        local_98 = v_fadd32x4(v_fmuladd32x4(v5, u128(0xbe99999abe99999a, 0xbe99999abe99999a), v_shuffle32x4(v7, (uint128_t)a1->f0x558_32, -1, -1, 4, -1)), local_a8);
        v8 = (uint64_t)&local_98;
        v9 = (uint64_t)local_88;
    } else {
        v1->f0xce0_8 = v1->f0xce0_8 | 2;
        v10 = ((char *)((void *)a1)) + 528;
        v6 = *(uint32_u *)&g_1487651e0;
        local_68 = *(uint128_t *)v10;
        local_78 = *(uint128_t *)v10;
        v8 = (uint64_t)&local_78;
        v9 = (uint64_t)&local_68;
    }
    sub_140c58100(v1, ((void *)(v8)), ((void *)(v9)), v6);
    a1->f0x5e5_8 = a1->f0x5e5_8 & 0x7f;
    return;
}

void sub_140c57b90(struct class_14640f810 *a1)
{
    uint32_t v1, v2;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v4, v6, v14;
    void *v5;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 <= 12) {
        v2 = v1 & 0x1f;
        if (lshr32(5184, v2) & 1) {
            if (a1->f0x230_8 == 0) {
                a1->f0x230_8 = 1;
            }
            if ((a1->f0x5e6_8 & 0x20) != 0) {
                a1->f0x230_8 = 0;
                goto L_b4;
            }
            if ((uint8_t)(a1->f0x538_8 - 3) < 254) goto L_b4;
            a1->f0x230_8 = 0;
            goto L_b4;
        }
        if (lshr32(416, v2) & 1) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140688e20)(a1->f0x27c_32, 160)   == 0) {
                v3 = 0;
                v4 = (uint64_t)&local_78;
                v5 = ((char *)((void *)a1)) + 576;
            } else {
                v6 = !((a1->f0x5e4_32 >> 14) & 1);
                sub_141260530(a1, &local_78);
                v7 = *(uint128_t *)(((char *)((void *)a1)) + 960);
                v8 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v7);
                v9 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
                v10 = v_shuffle32x4(v8, v8, 1, 0, 7, 7);
                v11 = v_fadd32x4(v9, v10);
                v12 = v_shuffle32x4(v7, v11, 2, 1, 5, 7);
                v13 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v10, v9), v11, 0, 4, 1, 5), v12, 2, 1, 4, 6);
                v14 = sub_14142d5a0(a1->f0x278_32);
                v15 = v_shuffle32x4(v12, (uint128_t)*(uint32_u *)(g_1461711b8 + (v6 << 2)), -1, -1, 4, -1);
                v5 = ((char *)((void *)a1)) + 576;
                if ((uint8_t)v14 != 0) {
                    v16 = v_fadd32x4(v13, v15);
                } else {
                    v16 = v_fsub32x4(v15, v13);
                }
                v3 = v_fadd32x4(v16, local_78);
                v4 = (uint64_t)local_68;
            }
            *(uint128_t *)v4 = v3;
            sub_1451b9ca0(v5, ((void *)(v4)));
            if (a1->f0x230_8 == 0) {
                return;
            }
            a1->f0x230_8 = 0;
            return;
        }
    }
    if (a1->f0x230_8 != 0) {
        a1->f0x230_8 = 0;
    }
L_b4:
    local_78 = 0;
    sub_1451b9ca0(((char *)((void *)a1)) + 576, &local_78);
    return;
}

int32_t sub_140c57e10(struct class_14640f810 *a1)
{
    uint64_t rbx;
    uint128_t xmm7;
    struct s_140c57e10_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v15;
    struct s_140c57e10_33 *v4;
    float v6, v7, v8, v9, v22;
    bool v10;
    void *v11;
    struct s_140c57e10_34 *v12;
    uint128_t v13, v14, v17, v18, v19, v20, v21;
    struct s_144f7ad70_3 *v16;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_8c[4];
    uint8_t local_88[32];

    v1 = (struct s_140c57e10_32 *)a1->f0x10_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_140c57e10_33 *)sub_1450bd950(v3);
    if (v4 == NULL) {
        return v2;
    }
    v5 = a1->f0x4c0_32;
    if (v5 == 1) {
        v6 = v4->f0x1124_f32;
        if (!(v6 > 0.0f)) {
            return v2;
        }
        v7 = v4->f0x1120_f32;
        if (v7 == 3.4028235e38f) {
            return v2;
        }
        v8 = v7 + v6;
        sub_145225c10(v3, local_b8);
        if ((v4->f0x10_32 >> 12) & 1) {
            v9 = 0.0f;
        } else {
            v9 = 0.05f;
        }
        v10 = !(*(float_u *)&local_b8[8] >= v8 + v9);
    } else {
        if (v5 != 2) {
            return v2;
        }
        v11 = ((char *)((void *)v4)) + 1840;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 4000))) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 4016))) & 7) != 0) {
                v12 = ((struct s_14006e3c0_1 *)(((char *)((void *)v4)) + 3984));
                goto L_b16;
            }
        }
        v12 = (struct s_140c57e10_34 *)sub_140677150(v11);
        if (v12 == NULL) {
            return v2;
        }
    L_b16:
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
        if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 4) == 0) {
            v14 = v_fcmp_olt32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
            if ((~(uint8_t)movemask32x4(v14) & 7) != 0) {
                ((void (*)(FD_ANYARGS))sub_14125a520)(a1, local_b8, v11,   &v14);
                v13 = *(uint128_t *)local_b8;
                v2 = (uint64_t)local_b8;
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_14125a520)(a1, local_b8, v11,   &v14);
            v13 = *(uint128_t *)local_b8;
            v2 = (uint64_t)local_b8;
        }
        v15 = a1->f0x278_32 - 1;
        if (v15 <= 3) {
            switch ((uint64_t)v15) {
            case 0: case 2:
                sub_144f7ad70(v12->f0x8_32, v12->f0xc_8, local_b8, ((struct s_140005a50_0 *)(((char *)((void *)v12)) + 16)));
                v16 = ((struct s_140005a50_0 *)(((char *)((void *)v12)) + 32));
                xmm7 = *(uint128_t *)local_b8;
                break;
            case 1: case 3:
                sub_144f7ad70(v12->f0x8_32, v12->f0xc_8, local_b8, ((struct s_140005a50_0 *)(((char *)((void *)v12)) + 32)));
                v16 = ((struct s_140005a50_0 *)(((char *)((void *)v12)) + 16));
                xmm7 = *(uint128_t *)local_b8;
                break;
            default:
                __unreachable();
            }
            sub_144f7ad70(v12->f0x8_32, v12->f0xc_8, local_b8, v16);
            v14 = *(uint128_t *)local_b8;
        }
        v17 = (uint64_t)v_fsub32x4(xmm7, v14);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        sub_145225c10(v1->f0x9c_32, local_b8);
        *(uint128_t *)&local_b8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        *(uint128_t *)local_88 = xmm7;
        *(uint128_t *)&local_88[16] = v_fsub32x4(xmm7, v13);
        sub_145181490(((struct s_140001830_35 *)(local_b8)), ((struct s_140001830_35 *)(local_88)), &local_bc, local_8c);
        if ((v4->f0x10_32 >> 12) & 1) {
            v22 = 0.0f;
        } else {
            v22 = 0.05f;
        }
        v10 = !(0.0f >= v22 + as_f32(local_bc));
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)!v10;
}

void sub_140c58100(struct s_140c58100_0 *a1, void *a2, void *a3, float a4)
{
    *(uint128_t *)(((char *)((void *)a1)) + 3216) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 3232) = *(uint128_t *)a3;
    a1->f0xcb0_32 = as_u32(a4);
    a1->f0xce0_8 = a1->f0xce0_8 | 1;
    return;
}

void sub_140c58130(struct class_14640f810 *a1)
{
    struct s_140c58130_32 *v1;
    struct s_140c58130_33 *v2;
    float v3, v15, v18, v19;
    uint32_t v4, v17;
    struct s_1400b25e0_0 *v5;
    uint64_t v6;
    void *v7, *v8;
    uint8_t v9;
    uint128_t v10, v11, v12, v13, v14, v16, v20, v21;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = (struct s_140c58130_32 *)sub_1454a3c10(a1->f0x57c_32);
    v2 = (struct s_140c58130_33 *)a1->f0x10_64;
    local_60 = 0;
    local_64 = 0;
    v3 = a1->f0x564_f32;
    if (v3 > 1e-6f) {
        v4 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 5;
        if (v4 > 7) {
            v5 = (struct s_1400b25e0_0 *)sub_1452c44c0(v2);
            if (v5 == NULL) {
                return;
            }
            sub_1400b25e0(v5, 0x5f1f63a3);
            sub_1400b25e0(v5, 0x2f31c7ad);
            sub_1400b25e0(v5, 0x4c726be6);
            sub_1400b25e0(v5, 0x6ea70262);
            v6 = 0xfecfa9a9;
            sub_1402191e0(v5, v6); return;
        }
        v7 = ((char *)((void *)v1)) + 48;
        switch ((uint64_t)v4) {
        case 0: case 2: case 4: case 6:
            v8 = ((char *)((void *)v1)) + 68;
            v9 = 0;
            break;
        case 1: case 3:
            v8 = ((char *)((void *)v1)) + 72;
            v7 = ((char *)((void *)v1)) + 52;
            v9 = 0;
            break;
        case 5: case 7:
            v8 = ((char *)((void *)v1)) + 72;
            v7 = ((char *)((void *)v1)) + 52;
            v9 = v1->f0x64_8;
            break;
        default:
            __unreachable();
        }
        v10 = v_shuffle32x4((uint128_t)*(uint32_u *)v7, (uint128_t)as_u32(v3 + *(float_u *)v8), 0, 4, 2, 3);
        v11 = sub_14125b610(v2->f0x9c_32);
        v12 = (uint128_t)as_u32(1.0f / a1->f0x560_f32);
        v13 = v_fmul32x4(v_fadd32x4(v10, v_shuffle32x4((uint128_t)as_u32(v3), v11, 0, 4, 2, 3)), v_shuffle32x4(v12, v12, 0, 0, 0, 0));
        v14 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
        local_64 = v13;
        local_60 = v14;
        if (v9 != 0) {
            local_5c = 0;
            if ((uint8_t)sub_140c58460(v2, &local_5c) != 0) {
                v15 = f32_max_x86(as_f32((uint32_t)v14), as_f32(local_5c));
                v16 = insert128(v14, as_u32(v15), 0, 32);
                v17 = a1->f0x550_32;
                local_60 = as_u32(v15);
                sub_1450bd650(((struct s_14095ce70_0 *)(local_58)), v2, v17, 1);
                v18 = f32_max_x86(as_f32((uint32_t)v13), *(float_u *)&local_58[12]);
                local_64 = as_u32(v18);
                v13 = v_shuffle32x4(insert128(v13, as_u32(v18), 0, 32), v16, 0, 4, 2, 3);
            }
        }
        v5 = (struct s_1400b25e0_0 *)sub_1452c44c0(v2);
        if (v5 == NULL) {
            return;
        }
        v19 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
        if (as_f32((uint32_t)v13) > 1e-6f) {
            sub_14017c310(v5, 0x5f1f63a3, &local_64, 0x8000);
            v20 = sub_1401ff510(v5, 0x5f1f63a3);
            *(float_u *)local_58 = as_f32((uint32_t)v20) - as_f32((uint32_t)sub_1401ff510(v5, 0x11ef6f5c));
            sub_14017c310(v5, 0x2f31c7ad, local_58, 0x8000);
            goto L_b4;
        }
    } else {
        v5 = (struct s_1400b25e0_0 *)sub_1452c44c0(v2);
        if (v5 == NULL) {
            return;
        }
        v19 = 0.0f;
    }
    sub_1400b25e0(v5, 0x5f1f63a3);
    sub_1400b25e0(v5, 0x2f31c7ad);
L_b4:
    if (v19 > 1e-6f) {
        sub_14017c310(v5, 0x4c726be6, &local_60, 0x8000);
        v21 = sub_1401ff510(v5, 0x4c726be6);
        *(float_u *)local_58 = as_f32((uint32_t)v21) - as_f32((uint32_t)sub_1401ff510(v5, 0x11ef6f5c));
        sub_14017c310(v5, 0x6ea70262, local_58, 0x8000);
        sub_140264ac0(v5, 0xfecfa9a9, ((char *)((void *)v1)) + 100, 0x8000); return;
    }
    sub_1400b25e0(v5, 0x4c726be6);
    sub_1400b25e0(v5, 0x6ea70262);
    v6 = 0xfecfa9a9;
    sub_1402191e0(v5, v6); return;
}

int32_t sub_140c58460(struct s_1452c44c0_0 *a1, void *a2)
{
    struct s_14027f120_0 *v1, *v2;

    v1 = (struct s_14027f120_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        *(uint32_u *)a2 = 0;
        v2 = (struct s_14027f120_0 *)sub_14027f120(v1, 0x148fca50b, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
