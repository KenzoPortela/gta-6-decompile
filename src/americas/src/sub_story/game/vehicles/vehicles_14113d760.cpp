#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113e660.h"
#include "americas/src/sub_story/game/system/system_141d131a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f23a50.h"
#include "americas/src/sub_story/game/network/network_142f44cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b90d60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456a2550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573d950.h"
#include "americas/src/sub_story/game/control/control_1457e5e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d21850.h"

void class_146399310::vf75()
{
    struct s_14113d760_32 *v1;
    uint64_t v2, v3;
    void *v4;

    sub_14113da50(this);
    sub_14113d820(((struct s_140036d30_32 *)(this->f0x2aa8_64)), ((struct class_14652dd80 *)(this->f0xab70_64)));
    v1 = (struct s_14113d760_32 *)this->vt->vf44(this);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
    }
    if (__builtin_expect(!!(v1->f0x74_8 != 0), 1)) {
        v2 = sub_14113e5a0(((struct class_14652df90 *)(v1)));
        v3 = this->f0xb240_64;
        if (__builtin_expect(!!(!((v3 >> 51) & 1)), 1)) {
            if ((uint8_t)v2 != 0) {
                ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   != 0) {
                ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
            }
            sub_1456a2550(0);
            this->f0xb240_64 = this->f0xb240_64 | 0x8000000000000;
            ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
        }
        if ((uint8_t)v2 == 0) {
            ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
        }
        v4 = ((char *)((void *)this)) + 0xb240;
    } else {
        v3 = this->f0xb240_64;
        if (__builtin_expect(!!(!((v3 >> 51) & 1)), 0)) {
            ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
        }
        v4 = ((char *)((void *)this)) + 0xb240;
    }
    *(uint64_u *)v4 = v3 & 0xfff7ffffffffffff;
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
}

void sub_14113d820(struct s_14113d820_0 *a1, struct class_14652dd80 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 != NULL && a1 != NULL), 1)) {
        v1 = a1->f0x3c_32;
        if (v1 != 0 && v1 != a2->f0x1670_32) {
            sub_14113e660(a2, v1); return;
        }
    }
    return;
}

void class_146398d60::vf75()
{
    struct s_14113d850_32 *v1;

    v1 = (struct s_14113d850_32 *)this->vt->vf40(this);
    if (v1 != NULL) {
        if (v1->f0x1438_8 == 1) {
            sub_14113d890(((struct s_14113d8d0_0 *)(v1)));
            if (__builtin_expect(!!(v1->f0x1440_8 == 1), 0)) {
                v1->f0x1440_8 = 0;
            }
        }
    }
    return;
}

void sub_14113d890(struct s_14113d8d0_0 *a1)
{
    sub_14113d940(((struct s_14008ace0_0 *)(a1)));
    sub_14113de70(((struct s_14113de70_0 *)(a1)));
    sub_14113d9b0(((struct s_14113d9b0_0 *)(a1)));
    sub_14113d8d0(a1);
    sub_14113e0a0(((struct s_14113e0a0_0 *)(a1))); return;
}

void sub_14113d8d0(struct s_14113d8d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142f23a50_1 *v3;

    if (((uint32_t)a1->f0x15b0_16 & 0x804) != 0) {
        return;
    }
    v1 = a1->f0x14a0_32;
    if (v1 != 0) {
        v2 = sub_144dc06c0(v1);
        if ((uint32_t)v2 > (uint32_t)f32_to_i64_trunc(*(float_u *)&g_149e44c78 * 1000.0f)) {
            v3 = (struct s_142f23a50_1 *)sub_145d21850(a1);
            if (v3 != NULL) {
                sub_142f23a50(a1, v3); return;
            }
        }
    }
    return;
}

void sub_14113d940(struct s_14113d940_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_14113d940_32 *v4;

    v1 = a1->f0x1b4_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + (int64_t)v1 * 104 + 400;
    v3 = v1;
    for (;;) {
        v4 = (struct s_14113d940_32 *)sub_144f3a220(*(uint32_u *)v2);
        if (v4 == NULL) {
            sub_1457e5e00(((struct s_1457e5e00_0 *)(a1)), (uint32_t)(v3 - 1));
        } else if ((uint8_t)sub_144e23920(v4->f0x9c_32) != 0) {
            sub_1457e5e00(((struct s_1457e5e00_0 *)(a1)), (uint32_t)(v3 - 1));
        }
        v5 = v3 - 1;
        v2 = ((char *)(v2)) - 104;
        if (v3 < 2) break;
        v3 = v5;
    }
    return;
}

void sub_14113d9b0(struct s_14113d9b0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14113d9b0_32 *v4;
    uint32_t v5;

    if (__builtin_expect(!!((a1->f0x15b0_8 & 0x40) == 0), 1)) {
        return;
    }
    v1 = a1->f0x1b4_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)a1)) + (int64_t)v1 * 104 + 424;
        v3 = v1;
        for (;;) {
            if ((*(uint8_t *)v2 & 8) == 0) goto continue_b5;
            v4 = (struct s_14113d9b0_32 *)sub_144f3a220(*(uint32_u *)(((char *)(v2)) - 24));
            if (v4 != NULL) {
                if ((uint8_t)sub_144e23920(v4->f0x9c_32) == 0) goto continue_b5;
            }
            sub_142f22d10(a1, (uint32_t)(v3 - 1), __noarg, __noarg);
        continue_b5:
            if (v3 > 1) {
                v2 = ((char *)(v2)) - 104;
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x1500_8 != 0) {
        v5 = *(uint32_u *)&g_14abbef40;
        if (a1->f0x1488_32 != v5) {
            a1->f0x1488_32 = v5;
        }
    }
    return;
}

void sub_14113da50(struct class_146399310 *a1)
{
    struct s_14113da50_32 *v1;
    struct s_14113da50_33 *v2;
    uint32_t v3, v12, v13;
    float v4, v5, v10, v11;
    bool v6, v7;
    uint128_t v8;
    struct s_14113da50_34 *v9;
    uint8_t v14;
    uint8_t local_30[32];

    v1 = (struct s_14113da50_32 *)a1->vt->vf44(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14113db90(a1->f0x2a78_32, ((struct s_1409b0d70_34 *)(a1->f0x2aa8_64)), ((struct s_14113dc40_0 *)(local_30)));
    if (__builtin_expect(!!(v1->f0x6138_64 == 0), 0)) {
        v2 = (struct s_14113da50_33 *)a1->vt->vf40(a1);
        if (v2 != NULL) {
            if (v2->f0x14a0_32 == 0) {
                v3 = *(uint32_u *)local_30;
                if (__builtin_expect(!!(v3 != 0 && v3 != v1->f0x1db0_32), 0)) {
                    sub_141d131a0(v1, v3);
                }
                v4 = *(float_u *)&local_30[4];
                if (__builtin_expect(!!(v4 != -1.0f), 1)) {
                    v5 = v1->f0x1dec_f32;
                    v6 = !f32_lessgreater(v4, v5);
                    v7 = f32_unordered(v4, v5);
                    v8 = (uint128_t)as_u32(v4);
                } else {
                    v9 = (struct s_14113da50_34 *)v1->f0x6120_64;
                    if (v9 == NULL) goto L_b2;
                    v10 = v9->f0x4c_f32;
                    v11 = v1->f0x1dec_f32;
                    v6 = !f32_lessgreater(v11, v10);
                    v7 = f32_unordered(v11, v10);
                    v8 = (uint128_t)as_u32(v10);
                }
                if (!v6 || v7) {
                    sub_14113e650(v1, v8);
                }
            }
        }
    }
L_b2:
    v12 = *(uint32_u *)&local_30[8];
    if (v12 != -1) {
        if (__builtin_expect(!!(v12 != v1->f0x1e48_32), 0)) {
            v1->f0x1e48_32 = v12;
        }
    }
    v13 = *(uint32_u *)&local_30[12];
    if (__builtin_expect(!!(v13 != -1), 0)) {
        if (v13 != v1->f0x1e60_32) {
            v1->f0x1e60_32 = v13;
        }
    }
    v14 = *(uint8_t *)&local_30[16];
    if (v14 > -1 && (uint8_t)v14 != v1->f0x1f40_8) {
        sub_143b91370(v1, (uint8_t)v14);
    }
    sub_14055dec0(((void *)(*(uint64_u *)&local_30[24])));
    return;
}

void sub_14113db90(uint32_t a1, struct s_14113dc90_0 *a2, struct s_14113dc40_0 *a3)
{
    uint32_t v1, v4, v5;
    struct s_14113db90_32 *v2;
    uint64_t v3;
    struct s_14113dd90_1 *v6;

    sub_14113dc40(a3);
    if (a2 == NULL) {
        return;
    }
    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = v2->f0x30_32;
            v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            v3 = (((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0;
        }
    } else {
        v3 = 0;
    }
    v6 = (struct s_14113dd90_1 *)sub_14113dc90(a2, v3);
    if (v6 != NULL) {
        sub_14113dd90(a3, v6); return;
    }
    return;
}

struct s_14113dc40_0 *sub_14113dc40(struct s_14113dc40_0 *a1)
{
    sub_14113dc70(a1);
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x10_8 = 255;
    a1->f0x18_64 = 0;
    return a1;
}

void *sub_14113dc70(void *a1)
{
    *(uint64_u *)a1 = 0xbf80000000000000;
    return a1;
}

void *sub_14113dc90(struct s_14113dc90_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x8_16 == 0) {
        return NULL;
    }
    v2 = 0;
    v1 = 24;
    for (;;) {
        if ((uint8_t)sub_14113dcf0(((struct class_146600350 *)(*(uint64_u *)(a1->f0x0_64 + v1))), a2) != 0) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x8_16) {
            return NULL;
        }
        v1 = v1 + 32;
    }
    return (void *)((v2 << 5) + a1->f0x0_64);
}

int32_t sub_14113dcf0(struct class_146600350 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint8_t local_120[258];

    if (a1 != NULL) {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, ((void *)(a2)));
        if ((uint8_t)sub_14519fae0(a1, ((struct s_1400704c0_1 *)(local_120))) == 0) {
            return 0;
        }
        rsi = 0;
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

void sub_14113dd90(struct s_14113dd90_0 *a1, struct s_14113dd90_1 *a2)
{
    uint32_t v1, v4, v5;
    float v2, v3;
    uint8_t v6;

    if (__builtin_expect(!!(*(int32_u *)&g_147efbee8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147efbee8);
        if (*(uint32_u *)&g_147efbee8 == -1) {
            sub_14113dc40(((struct s_14113dc40_0 *)(&g_147efbec8)));
            atexit(sub_142f44cf0);
            sub_1455db934(&g_147efbee8);
        }
    }
    v1 = a2->f0x0_32;
    if (v1 != *(uint32_u *)&g_147efbec8) {
        a1->f0x0_32 = v1;
    }
    v2 = a2->f0x4_f32;
    v3 = *(float_u *)&g_147efbecc;
    if (v2 != v3) {
        a1->f0x4_f32 = v2;
    }
    v4 = a2->f0x8_32;
    if (v4 != *(uint32_u *)&g_147efbed0) {
        a1->f0x8_32 = v4;
    }
    v5 = a2->f0xc_32;
    if (v5 != *(uint32_u *)&g_147efbed4) {
        a1->f0xc_32 = v5;
    }
    v6 = a2->f0x10_8;
    if (__builtin_expect(!!(v6 != *(uint8_t *)&g_147efbed8), 0)) {
        a1->f0x10_8 = v6;
    }
    return;
}

void sub_14113de70(struct s_14113de70_0 *a1)
{
    uint32_t v1, v3, v4, v11, v20, v21, v23, v25;
    struct s_14113de70_32 *v2;
    void *v5, *v12;
    int32_t v6;
    uint128_t v7, v14, v15, v16, v17;
    uint64_t v8, v9, v22;
    struct s_14113de70_33 *v10, *v13;
    uint8_t v18;
    struct s_14113de70_35 *v19;
    struct s_14113de70_34 *v24;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x1420_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((~v4 & v2->f0x30_32) == 0), 0)) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    if (a1->f0x1458_8 != 0) {
                        if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) == 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    v6 = a1->f0x1b4_32;
    if (__builtin_expect(!!(v6 > 0), 0)) {
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 5072);
        v8 = (int64_t)v6 * 104;
        v9 = 0;
        v10 = NULL;
        v11 = 0x4cbebc20;
        for (;;) {
            v12 = ((char *)((void *)a1)) + v9;
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(v12)) + 528) & 4) != 0), 0)) {
                v13 = (struct s_14113de70_33 *)sub_144f3a220(*(uint32_u *)(((char *)(v12)) + 504));
                if (v13 != NULL) {
                    if ((uint8_t)sub_144e23920(v13->f0x9c_32) == 0) {
                        local_98 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                        sub_144dc3790(&local_98, &local_88);
                        v14 = v_fsub32x4(local_88, v7);
                        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = (as_f32(v11) > as_f32((uint32_t)v17)) | (v10 == NULL);
                        v10 = v18 == 0 ? v10 : v13;
                        if (__builtin_expect(!!(v18 == 0), 0)) {
                            v17 = v11;
                        }
                        v11 = v17;
                    }
                }
            }
            v9 = v9 + 104;
            if (v8 == v9) break;
        }
    } else {
        v10 = NULL;
    }
    if (v1 != 0x1ffff) {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = v1 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) != 0) {
            v22 = 0;
        } else if ((v21 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v22 = 0;
        } else {
            v22 = v20 * v19->f0x8_32 + v19->f0x0_64;
        }
    } else {
        v22 = 0;
    }
    if (v22 == (uint64_t)v10) {
        return;
    }
    if (v10 == NULL) {
        v23 = 0x1ffff;
    } else {
        v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v25 = (uint32_t)(((uint64_t)v10 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        v23 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
    }
    a1->f0x1420_32 = v23;
    return;
}

void sub_14113e0a0(struct s_14113e0a0_0 *a1)
{
    uint32_t v1, v2, v3, v8, v9, v12, v18, v28, v29, v34;
    void *v4, *v10, *v14, *v22, *v30;
    uint64_t v5, v6, v13, v21;
    uint128_t v7, v15, v16, v17, v23, v24, v25, v26, v33, v37;
    int32_t v11;
    float v19, v31;
    uint8_t v20, v27, v32, v35, v36;
    uint8_t local_328[51];
    uint8_t local_2f5;
    uint8_t local_2f4[12];
    uint128_t local_2e8;
    uint32_t local_2cc;
    uint8_t local_2c8[516];

    v1 = a1->f0x158_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint32_t)sub_140255b50(v1);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            *(uint32_u *)&local_2c8[512] = 0;
            sub_14573d960(a1->f0x158_32, local_2c8);
            a1->f0x158_32 = 0;
            a1->f0x34_32 = 0;
            a1->f0x144_32 = 0;
            v3 = *(uint32_u *)&local_2c8[512];
            if (v3 == 0) {
                return;
            }
            v4 = ((char *)((void *)a1)) + 64;
            *(ptr_u *)&local_2f4[4] = v4;
            v5 = 64;
            v6 = 0;
            do {
                v6 = v6 + 1;
                *(uint128_t *)(((char *)((void *)a1)) + v5) = *(uint128_t *)(local_328 + v5 + 32);
                v5 = v5 + 16;
            } while (v3 != v6);
            a1->f0x34_32 = v6;
            v7 = *(uint128_t *)v4;
            v8 = a1->f0x144_32;
            v9 = v8 + 1;
            a1->f0x144_32 = v9;
            *(uint8_t *)(((char *)((void *)a1)) + v8 + 328) = 0;
            if (v3 == 1) {
                return;
            }
            v10 = ((char *)((void *)a1)) + 328;
            v11 = 1;
            v12 = v9;
            do {
                v13 = v12;
                v14 = ((char *)(v10)) + v13;
                v15 = (uint128_t)as_u32((float)v11);
                v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                v17 = rcpps(v16);
                v18 = 0;
                v19 = -1.0f;
                v20 = 0;
                do {
                    v21 = v18;
                    v22 = (void *)memchr(v10, v18, v13);
                    if (((v22 != NULL) & (v22 != v14)) != 0) goto continue_b17;
                    v23 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_2f4[4] + (v21 << 4)), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v7));
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    if (0.0f > v19 || as_f32((uint32_t)v26) > v19) {
                        v19 = as_f32((uint32_t)v26);
                        v20 = v21;
                    }
                continue_b17:
                    v27 = v18 + 1;
                    v18 = v27;
                } while (v3 > v27);
                v28 = v11 + 1;
                v7 = v_fadd32x4(v7, *(uint128_u *)(*(uint64_u *)&local_2f4[4] + ((uint32_t)v20 << 4)));
                v29 = v12 + 1;
                a1->f0x144_32 = v29;
                *(uint8_t *)(((char *)((void *)a1)) + v13 + 328) = v20;
                v11 = v28;
                v12 = v29;
            } while ((uint32_t)v11 != v3);
            return;
        }
        if (v2 != 2) {
            return;
        }
    }
    v30 = ((char *)((void *)a1)) + 48;
    local_2e8 = *(uint128_t *)(((char *)((void *)a1)) + 5072);
    sub_14113e4b0(((void *)(a1->f0x1408_64)), local_2f4, &local_2cc);
    v31 = as_f32(local_2cc);
    v32 = a1->f0x178_8;
    if (v32 > 2) {
        v33 = (uint128_t)as_u32(v31 + 5.0f);
    } else {
        v33 = (uint128_t)as_u32(v31);
    }
    v34 = *(uint32_u *)local_2f4;
    if ((uint8_t)sub_14113e520(&local_2e8, v34, v33, ((struct s_14113e520_3 *)(v30)), ((uint64_t)(&local_2f5))) == 0) {
        return;
    }
    if (local_2f5 != 1) {
        v35 = v32 + 1;
        a1->f0x178_8 = v35;
        if (v32 != 2) {
            v36 = v35;
        } else {
            v33 = insert128(v33, as_u32(as_f32((uint32_t)v33) + 5.0f), 0, 32);
            v36 = 3;
        }
    } else {
        a1->f0x178_8 = 0;
        v36 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 352) = local_2e8;
    a1->f0x170_32 = v34;
    a1->f0x174_32 = v33;
    a1->f0x34_32 = 0;
    a1->f0x144_32 = 0;
    *(uint64_u *)local_2c8 = 0;
    v37 = local_2e8;
    *(uint128_t *)&local_2c8[16] = v37;
    *(uint32_u *)&local_2c8[32] = v33;
    *(uint128_u *)&local_2c8[36] = 0;
    *(uint32_u *)&local_2c8[52] = 0xffffffff;
    *(uint16_u *)&local_2c8[56] = 0xffc7;
    *(uint32_u *)&local_2c8[80] = v34;
    *(float_u *)&local_2c8[84] = as_f32((uint32_t)v33) + 5.0f;
    *(uint8_t *)&local_2c8[92] = 0;
    *(uint32_u *)&local_2c8[96] = 16;
    *(uint8_t *)&local_2c8[100] = 5;
    *(uint32_u *)&local_2c8[104] = 0xffffffff;
    *(uint128_t *)&local_2c8[64] = v37;
    *(uint32_u *)&local_2c8[88] = 0x3f800000;
    if (v36 == 1) {
        *(uint8_t *)&local_2c8[56] = 231;
    } else if ((uint32_t)v36 - 2 < 2) {
        *(uint64_u *)&local_2c8[44] = 0x4040000040400000;
        *(uint8_t *)&local_2c8[56] = 231;
    }
    a1->f0x158_32 = (uint32_t)sub_14573d950(((struct s_14573d970_0 *)(local_2c8)));
    return;
}

void sub_14113e4b0(void *a1, void *a2, void *a3)
{
    uint32_t v1, v4;
    float v2;
    struct s_14113e4b0_32 *v3;

    *(uint32_u *)a2 = *(uint32_u *)&g_149e442e8;
    v1 = *(uint32_u *)&g_149e440b0;
    *(uint32_u *)a3 = v1;
    if (a1 == NULL) {
        v2 = as_f32(v1);
    } else {
        v3 = (struct s_14113e4b0_32 *)VCALL(a1, 43)(a1);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v2 = *(float_u *)a3;
        } else {
            *(uint32_u *)a2 = v3->f0x1e0c_32;
            v4 = v3->f0x1e2c_32;
            *(uint32_u *)a3 = v4;
            v2 = as_f32(v4);
        }
    }
    if (__builtin_expect(!!(*(float_u *)a2 > v2), 0)) {
        *(float_u *)a2 = v2;
    }
    return;
}

int8_t sub_14113e520(void *a1, float a2, float a3, struct s_14113e520_3 *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    float v6, v8;
    bool v7, v9;

    v1 = (void *)a5;
    v2 = 1;
    *(uint8_t *)v1 = 1;
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 304), *(uint128_u *)a1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 4.0f) {
        return v2;
    }
    v6 = a4->f0x140_f32;
    v7 = f32_unordered(v6, a2);
    if (f32_lessgreater(v6, a2) || v7) {
        return v2;
    }
    v8 = a4->f0x144_f32;
    v9 = f32_unordered(v8, a3);
    if (!f32_lessgreater(v8, a3) && !v9) {
        if (a4->f0x4_32 > 7 || a4->f0x148_8 == 3) {
            v2 = 0;
        } else {
            *(uint8_t *)v1 = 0;
            v2 = 1;
        }
    }
    return v2;
}

int8_t sub_14113e5a0(struct s_14113e5a0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v9;
    int64_t v4;
    uint32_t v5, v7, v8;
    struct s_14113e5a0_32 *v6;
    uint64_t v10;

    v1 = a1->f0x74_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 < 1) {
            v2 = 1;
        } else {
            v3 = ((char *)((void *)a1)) + 224;
            v4 = 0;
            for (;;) {
                v5 = *(uint32_u *)v3;
                if (v5 == 0x1ffff) break;
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) {
                    return 0;
                }
                if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    return 0;
                }
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) {
                    return 0;
                }
                v10 = sub_1452e35e0(((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v6->f0x8_32)), ((void *)(a1->f0x6138_64)), ((uint64_t)v6 & 0xffffffffffffff00) | 1);
                if ((uint8_t)v10 == 0) {
                    return 0;
                }
                v4 = v4 + 1;
                v2 = 1;
                if (v4 >= (int32_t)a1->f0x74_32) {
                    return v2;
                }
                v3 = ((char *)(v3)) + 464;
            }
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_14113e650(struct s_14113e650_0 *a1, float a2)
{
    a1->f0x1dec_32 = as_u32(a2);
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    return;
}
