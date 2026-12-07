#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a427a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd8820.h"
#include "americas/src/sub_story/game/streaming/streaming_14230ba70.h"
#include "americas/src/sub_story/game/frontend/frontend_14230ba90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/frontend/frontend_142a42790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/peds/peds_1458c25b0.h"

int8_t class_146310820__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a43740)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310470__vf3(((uint64_t)((struct class_146310470 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146310820__vf4(uint64_t a1, void *a2)
{
    sub_142a43740(a2);
    return a2;
}

void class_146310820::vf39(void *a2)
{
    uint128_t v1, v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v22, v23, v25, v26;
    uint32_t v3, v17;
    uint64_t v5, v15, v20, v24;
    float v16, v21;
    void *v18;
    struct s_142a42800_32 *v19;
    uint8_t local_111;
    uint64_t local_110;
    uint8_t local_108[8];
    uint128_t local_f8;

    v1 = *(uint64_u *)a2;
    v2 = this->f0x1c4_64;
    v3 = this->f0x16c_32;
    ((void (*)(FD_ANYARGS))sub_142a436a0)(this->f0xe8_64,   &v4);
    v5 = sub_142a436c0(((void *)(this->f0xe8_64)));
    ((float (*)(FD_ANYARGS))sub_142a43490)(this,   &v6);
    ((void (*)(FD_ANYARGS))sub_142a43530)(this->f0xe8_64,   &v7);
    local_111 = (uint8_t)sub_142a43550(((void *)(this->f0xe8_64)));
    if (v3 == 0) {
        return;
    }
    v8 = (uint8_t)v5;
    v9 = v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v2, v9);
    v11 = (uint32_t)v4;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_fcmp_olt32x4(v12, v10);
    v14 = v_select32x4(v_shl32x4(v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0) & v_shuffle32x4(v13, v13, 0, 1, 5, 5), 31), v12, v10);
    v15 = 0;
    v16 = 360.0f - as_f32((uint32_t)v7);
    do {
        v17 = this->f0x16c_32;
        v18 = (void *)this->f0x170_64;
        v19 = (struct s_142a42800_32 *)sub_1405c63d0(v17, v18, v15);
        if (v19 != NULL && (local_111 == 0 || v19->f0x155_8 == 1)) {
            v20 = ((uint64_t)(sub_1407bcd50(v19)));
            v21 = f32_fma(v16, 0.017453292f, -1.5707964f);
            v22 = cosf(v21);
            v23 = sinf(v21);
            v24 = *(uint64_u *)v20;
            sub_142a43700(v17, v18, local_108, v15);
            v25 = *(uint32_u *)local_108;
            sub_142a43700(this->f0x16c_32, ((void *)(this->f0x170_64)), local_108, v15);
            v26 = v_shuffle32x4(v25, (uint128_t)*(uint32_u *)&local_108[4], 0, 4, 2, 3);
            local_110 = v24;
            local_f8 = v_fadd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), (uint128_t)v24, v_fmuladd32x4(v14, v_shuffle32x4(v22, v23, 0, 4, 2, 3), v9)), v26);
            sub_144f21c60(((struct s_140007b80_0 *)(local_108)), &local_f8, &local_110);
            sub_140b46740(v19, ((struct s_140070be0_0 *)(local_108)));
            v16 = v16 + as_f32((uint32_t)v6);
        }
        v15 = v15 + 1;
    } while (v3 != v15);
    return;
}

double class_146310820::vf92(void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_1407bcd50_0 *v4;
    struct s_142a42a90_32 *v6;
    uint64_t local_40;

    this->f0x1c4_64 = 0;
    v1 = this->f0x16c_32;
    if (v1 == 0) {
        v2 = *(uint64_u *)a2;
        *(uint64_u *)a3 = v2;
        return as_f64(v2);
    }
    v3 = 0;
    do {
        v4 = (struct s_1407bcd50_0 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), v3);
        local_40 = *(uint64_u *)a2;
        if (v4 != NULL) {
            sub_1407bd2f0(v4, &local_40);
            v5 = ((uint64_t)(sub_1407bcd50(v4)));
            this->f0x1c4_f32 = f32_max_x86(*(float_u *)v5, this->f0x1c4_f32);
            v6 = (struct s_142a42a90_32 *)sub_1407bcd50(v4);
            this->f0x1c8_f32 = f32_max_x86(v6->f0x4_f32, this->f0x1c8_f32);
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    v2 = *(uint64_u *)a2;
    *(uint64_u *)a3 = v2;
    return as_f64(v2);
}

struct s_140001830_35 *class_146310820::vf97(struct s_140001830_35 *a2, struct s_14003bf10_33 *a3)
{
    uint32_t v1, v2;
    bool v3, v7, v8;
    uint128_t v4, v9, v11, v13;
    void *v5;
    uint64_t v6, v12;
    float v10;
    uint8_t local_40[24];

    v1 = a3->f0xc_32;
    v2 = a3->f0x10_32;
    if (v2 == 0) {
        v3 = v1 == -1;
        if (v1 == 1) {
            v4 = 0;
            goto L_b12;
        }
        v5 = (void *)&g_146164e90;
        v6 = v3;
    } else {
        if (v2 == 1) {
            v7 = v1 == -1;
            if (v1 == 1) {
                v4 = 0x42340000;
                goto L_b12;
            }
            v4 = *(uint32_u *)(g_146164e98 + ((uint64_t)v7 << 2));
            goto L_b12;
        }
        v8 = v1 == -1;
        if (v1 == 1) {
            v9 = 0xc2340000;
            v4 = insert128(0x43b40000, as_u32(360.0f - as_f32((uint32_t)as_u128(fmodf(v9 ^ u128(0x8000000080000000, 0x8000000080000000), 360.0f)))), 0, 32);
            goto L_b12;
        }
        v5 = (void *)&g_146164ea0;
        v6 = v8;
    }
    v10 = *(float_u *)(((char *)(v5)) + (v6 << 2));
    if (!(0.0f > v10)) {
        v4 = (uint128_t)as_u32(v10);
    } else {
        v11 = (uint128_t)as_u32(v10);
        v4 = insert128(0x43b40000, as_u32(360.0f - as_f32((uint32_t)as_u128(fmodf(v11 ^ u128(0x8000000080000000, 0x8000000080000000), 360.0f)))), 0, 32);
    }
L_b12:
    v12 = sub_142a42e00(this, insert128(v4, as_u32(as_f32((uint32_t)v4) * 0.017453292f), 0, 32), 1.0f, 0xffffffff);
    sub_14230ba70(a2);
    sub_14230ba90(((struct s_14230ba90_0 *)(local_40)), sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), (int64_t)(int32_t)v12), (uint32_t)v12, (uint32_t)v12, (uint32_t)v12, (uint32_t)v12);
    v13 = *(uint128_u *)local_40;
    a2->f0x10_64 = *(uint64_u *)&local_40[16];
    *(uint128_u *)a2 = v13;
    return a2;
}

struct s_140001830_35 *class_146310820::vf98(struct s_140001830_35 *a2, struct s_142a42ca0_2 *a3)
{
    struct class_146310820 *self = this;
    float v1, v2;
    uint128_t v3, v5;
    uint64_t v4;
    uint32_t v6, v7;
    uint8_t local_70[24];

    v1 = a3->f0xc_f32;
    v2 = a3->f0x10_f32;
    v3 = atan2f(v2, v1);
    if (!(0.0f > as_f32((uint32_t)v3))) {
        if (as_f32((uint32_t)v3) > 6.2831855f) {
            v3 = fmodf(as_f32((uint32_t)v3) + -6.2831855f, 6.2831855f);
        }
    } else {
        v3 = insert128(0x40c90fdb, as_u32(6.2831855f - as_f32((uint32_t)as_u128(fmodf(v3 ^ u128(0x8000000080000000, 0x8000000080000000), 6.2831855f)))), 0, 32);
    }
    v4 = sub_142a42e00(self, v3, f32_sqrt(f32_fma(v1, v1, v2 * v2)), *(uint32_u *)(a3->f0x0_64 + 216));
    sub_14230ba70(a2);
    if ((uint32_t)v4 != -1) {
        sub_14230ba90(((struct s_14230ba90_0 *)(local_70)), sub_1405c63d0(self->f0x16c_32, ((void *)(self->f0x170_64)), (int64_t)(int32_t)v4), (uint32_t)v4, (uint32_t)v4, (uint32_t)v4, 0xffffffff);
        v5 = *(uint128_u *)local_70;
        a2->f0x10_64 = *(uint64_u *)&local_70[16];
        *(uint128_u *)a2 = v5;
        if (*(uint8_t *)(((char *)(sub_1458c25b0(((void *)(self->f0xe8_64))))) + 56) == 1) {
            v6 = atomic_or32((uint64_t)&self->f0x148_32, 8);
            v7 = *(uint32_u *)&g_14a943768;
            self->f0x1c0_32 = v7 + (v7 == 0);
        }
    }
    return a2;
}

int32_t sub_142a42e00(struct class_146310820 *a1, uint128_t a2, float a3, uint32_t a4)
{
    struct s_142a42e00_32 *v1;
    uint128_t v2;
    uint32_t v3;

    v1 = (struct s_142a42e00_32 *)sub_142a42ea0(((void *)(a1->f0xe8_64)));
    if (!(a3 > v1->f0x20_f32)) {
        return 0xffffffff;
    }
    v2 = v1->f0x28_32;
    v3 = v1->f0x30_32;
    if (v3 == 1) {
        return sub_142a43270(a1, a2, v2, a4);
    }
    if (v3 == 0) {
        return sub_142a42ee0(a1, a2, v2, a4);
    }
    return 0xffffffff;
}

void *sub_142a42ea0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_141bd8820(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

int32_t sub_142a42ee0(struct class_146310820 *a1, float a2, float a3, int32_t a4)
{
    int32_t v1, v18;
    uint128_t v2, v4, v6, v11, v13, v14, v19, v25, v27, v28, v29;
    float v3, v5, v8, v9, v10, v12, v24, v26;
    uint32_t v7, v20, v31;
    uint8_t v15, v17, v30;
    bool v16;
    void *v21;
    uint64_t v22;
    struct s_142a42ee0_32 *v23;

    v1 = a1->f0x16c_32;
    ((float (*)(FD_ANYARGS))sub_142a43490)(a1,   &v2);
    v3 = as_f32((uint32_t)v2) * 0.5f;
    ((void (*)(FD_ANYARGS))sub_142a43530)(a1->f0xe8_64,   &v4);
    v5 = 360.0f - as_f32((uint32_t)v4);
    v6 = insert128(0x43b40000, as_u32(v5), 0, 32);
    if (a4 == -1) {
        v7 = 0xffffffff;
    } else {
        v8 = v3 + a3;
        v9 = f32_fma(as_f32((uint32_t)v2), (float)a4, v5);
        v10 = v8 + v9;
        v11 = insert128(v2, as_u32(v10), 0, 32);
        if (!(0.0f > v10)) {
            if (v10 > 360.0f) {
                v11 = fmodf(v10 + -360.0f, 360.0f);
            }
        } else {
            v11 = insert128(0x43b40000, as_u32(360.0f - as_f32((uint32_t)as_u128(fmodf(v11 ^ u128(0x8000000080000000, 0x8000000080000000), 360.0f)))), 0, 32);
        }
        v12 = v9 - v8;
        v13 = insert128(__clobbered_xmm3, as_u32(v12), 0, 32);
        if (!(0.0f > v12)) {
            if (v12 > 360.0f) {
                v13 = fmodf(v12 + -360.0f, 360.0f);
            }
        } else {
            v13 = insert128(0x43b40000, as_u32(360.0f - as_f32((uint32_t)as_u128(fmodf(v13 ^ u128(0x8000000080000000, 0x8000000080000000), 360.0f)))), 0, 32);
        }
        v14 = fmodf(f32_fma(a2, 57.295776f, 90.0f), 360.0f);
        v15 = (uint32_t)v_fcmp_ole32x4(v14, v11) & (uint32_t)v_fcmp_ole32x4(v13, v14);
        v16 = !(as_f32((uint32_t)v13) > as_f32((uint32_t)v11));
        if (v16) {
            v17 = 1;
        } else if (!(360.0f >= as_f32((uint32_t)v14)) || !(as_f32((uint32_t)v14) >= as_f32((uint32_t)v13))) {
            v17 = (uint32_t)(v_fcmp_ugt32x4(0, v14) | v_fcmp_ugt32x4(v14, v11));
        } else {
            v17 = 0;
        }
        v18 = (v15 & 1) != 0 ? a4 : -1;
        v7 = v16 ? v18 : ((v17 & 1) != 0 ? v18 : a4);
    }
    if (v1 < 1 || v7 != -1) {
        return v7;
    }
    v19 = fmodf(f32_fma(a2, 57.295776f, 90.0f), 360.0f);
    v20 = a1->f0x16c_32;
    v21 = (void *)a1->f0x170_64;
    v22 = 0;
    do {
        v23 = (struct s_142a42ee0_32 *)sub_1405c63d0(v20, v21, v22);
        if (v23 == NULL) {
            v7 = 0xffffffff;
            goto continue_b35;
        }
        if (v23->f0x155_8 != 1) {
            v7 = 0xffffffff;
            goto continue_b35;
        }
        v24 = as_f32((uint32_t)v6) + v3;
        v25 = insert128(v6, as_u32(v24), 0, 32);
        if (!(0.0f > v24)) {
            if (v24 > 360.0f) {
                v25 = fmodf(v24 + -360.0f, 360.0f);
            }
        } else {
            v25 = insert128(0x43b40000, as_u32(360.0f - as_f32((uint32_t)as_u128(fmodf(v25 ^ u128(0x8000000080000000, 0x8000000080000000), 360.0f)))), 0, 32);
        }
        v26 = as_f32((uint32_t)v6) - v3;
        v27 = insert128(v6, as_u32(v26), 0, 32);
        if (!(0.0f > v26)) {
            if (v26 > 360.0f) {
                v27 = fmodf(-360.0f + v26, 360.0f);
            }
        } else {
            v27 = insert128(0x43b40000, as_u32(360.0f - as_f32((uint32_t)as_u128(fmodf(v27 ^ u128(0x8000000080000000, 0x8000000080000000), 360.0f)))), 0, 32);
        }
        v28 = v_fcmp_ole32x4(v27, v19);
        v29 = v_fcmp_ole32x4(v19, v25);
        if (!(as_f32((uint32_t)v27) > as_f32((uint32_t)v25))) {
            v30 = 0;
        } else {
            v30 = ((uint32_t)v_fcmp_ole32x4(0, v19) & (uint32_t)v29) | ((uint32_t)v_fcmp_ole32x4(v19, 0x43b40000) & (uint32_t)v28);
        }
        if ((v30 & 1) != 0) {
            v31 = v22;
        } else {
            v31 = 0xffffffff;
        }
        v7 = ((uint8_t)((uint32_t)v29 & (uint32_t)v28) & 1) != 0 ? (uint32_t)v22 : (as_f32((uint32_t)v27) > as_f32((uint32_t)v25) ? v31 : 0xffffffff);
        v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)v2)), 0, 32);
    continue_b35:
        v22 = v22 + 1;
    } while (v22 < (uint32_t)v1 && v7 == -1);
    return v7;
}

int32_t sub_142a43270(struct class_146310820 *a1, uint128_t a2, uint128_t a3, int32_t a4)
{
    int32_t v1;
    uint32_t v2;
    struct s_142a43270_32 *v3;
    struct s_142a43270_33 *v4;
    float v5, v7, v11, v13;
    uint128_t v6, v12, v14;
    uint64_t v8;
    struct s_142a43270_34 *v9;
    struct s_142a43270_35 *v10;

    v1 = a1->f0x16c_32;
    if (a4 != -1) {
        v2 = a4;
        v3 = (struct s_142a43270_32 *)sub_1405c63d0((uint32_t)v1, ((void *)(a1->f0x170_64)), (int64_t)a4);
        if (v3 != NULL) {
            v4 = (struct s_142a43270_33 *)sub_142a43440(((void *)(v3->f0xf8_64)));
            if (v4 != NULL) {
                v5 = (as_f32((uint32_t)a3) + v4->f0x1c_f32) * 0.017453292f;
                v6 = insert128(a3, as_u32(v5), 0, 32);
                v7 = (v4->f0x18_f32 - as_f32((uint32_t)a3)) * 0.017453292f;
                if (v5 >= as_f32((uint32_t)a2) && as_f32((uint32_t)a2) >= v7) {
                    return v2;
                }
                if (v7 > v5) {
                    if (((uint8_t)((uint32_t)v_fcmp_ole32x4(0, a2) & (uint32_t)v_fcmp_ole32x4(a2, v6)) & 1) != 0) {
                        return v2;
                    }
                    if (((uint8_t)(v_fcmp_ole32x4(a2, 0x40c90fdb) & v_fcmp_ole32x4((uint128_t)as_u32(v7), a2)) & 1) != 0) {
                        return v2;
                    }
                }
            }
        }
    }
    if (v1 < 1) {
        return 0xffffffff;
    }
    v8 = 0;
    do {
        v9 = (struct s_142a43270_34 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v8);
        if (v9 == NULL) {
            v2 = 0xffffffff;
        } else if (v9->f0x155_8 != 1) {
            v2 = 0xffffffff;
        } else {
            v10 = (struct s_142a43270_35 *)sub_142a43440(((void *)(v9->f0xf8_64)));
            if (v10 == NULL) {
                v2 = 0xffffffff;
            } else {
                v11 = 0.017453292f * v10->f0x1c_f32;
                v12 = insert128(0x3c8efa35, as_u32(v11), 0, 32);
                v13 = 0.017453292f * v10->f0x18_f32;
                v14 = insert128(0x3c8efa35, as_u32(v13), 0, 32);
                if (!(v11 >= as_f32((uint32_t)a2)) || !(as_f32((uint32_t)a2) >= v13)) {
                    if (!(v13 > v11)) {
                        v2 = 0xffffffff;
                    } else if (((uint8_t)(v_fcmp_ole32x4(0, a2) & v_fcmp_ole32x4(a2, v12)) & 1) != 0) {
                        v2 = v8;
                    } else if (((uint8_t)(v_fcmp_ole32x4(a2, 0x40c90fdb) & v_fcmp_ole32x4(v14, a2)) & 1) != 0) {
                        v2 = v8;
                    } else {
                        v2 = 0xffffffff;
                    }
                } else {
                    v2 = v8;
                }
            }
        }
        v8 = v8 + 1;
        if (v8 >= (uint32_t)v1) {
            return v2;
        }
    } while (v2 == -1);
    return v2;
}

void *sub_142a43440(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_142a43480(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_142a43480(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146974478;
    return;
}

float sub_142a43490(struct class_146310820 *a1)
{
    struct s_142a43490_32 *v1;
    float v2, v3, v7, v8;
    uint64_t v4, v6;
    uint32_t v5;

    v1 = (struct s_142a43490_32 *)sub_142a42ea0(((void *)(a1->f0xe8_64)));
    v2 = v1->f0x18_f32;
    v3 = v1->f0x1c_f32;
    v4 = sub_142a43550(((void *)(a1->f0xe8_64)));
    v5 = a1->f0x16c_32;
    if ((uint8_t)v4 == 0) {
        v6 = v5;
    } else {
        v6 = sub_142a43570(v5, ((void *)(a1->f0x170_64)));
    }
    v7 = v3 - v2;
    v8 = 360.0f - v7;
    return v7 / (float)(int32_t)((uint32_t)v6 - !(1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)));
}

void sub_142a43530(void *a1)
{
    sub_142a42ea0(a1);
    return;
}

int8_t sub_142a43550(void *a1)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_142a42ea0(a1))) + 44) == 0;
    return v1;
}

uint64_t sub_142a43570(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_142a43570_32 *v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = (struct s_142a43570_32 *)sub_1405c63d0(a1, a2, v2);
            if (v3 != NULL) {
                v1 = v1 + v3->f0x155_8;
            }
            v2 = v2 + 1;
        } while (a1 != v2);
    }
    return v1;
}

uint64_t sub_142a435d0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1 - 8;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    return v1;
}

int8_t class_14630fc60__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_141bd8820)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630fe20__vf3(((uint64_t)((struct class_14630fe20 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14630fc60__vf4(uint64_t a1, void *a2)
{
    sub_141bd8820(a2);
    return a2;
}

uint64_t class_14630fc60::vf7(void *a2)
{
    struct class_14630fc60 *v1, *v2;
    uint64_t v3;

    v1 = (struct class_14630fc60 *)sub_142a42ea0(a2);
    v2 = v1 == NULL ? this : v1;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)v2)) + 24);
    v3 = v2->f0x2c_64;
    this->f0x2c_64 = v3;
    return v3;
}

int8_t class_14630fc60__vf9(uint64_t a1, void *a2)
{
    return *(uint32_u *)a2 == 0xdefb6c8b;
}

void sub_142a436a0(void *a1)
{
    sub_142a42ea0(a1);
    return;
}

uint64_t sub_142a436c0(void *a1)
{
    struct s_142a436c0_32 *v1;
    float v2;

    v1 = (struct s_142a436c0_32 *)sub_142a42ea0(a1);
    v2 = v1->f0x24_f32;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2));
}

void sub_142a43700(int32_t a1, void *a2, void *a3, uint64_t a4)
{
    struct s_142a43700_32 *v1;
    struct s_142a43700_33 *v2;

    *(uint64_u *)a3 = 0;
    v1 = (struct s_142a43700_32 *)sub_1405c63d0((uint32_t)a1, a2, a4);
    if (v1 != NULL) {
        v2 = (struct s_142a43700_33 *)sub_142a43440(((void *)(v1->f0xf8_64)));
        if (v2 != NULL) {
            *(uint64_u *)a3 = v2->f0x20_64;
        }
    }
    return;
}

void sub_142a43740(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146974b18;
    return;
}
