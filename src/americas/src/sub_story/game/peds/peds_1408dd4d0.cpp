#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/task/ai_1407d20b0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dab350.h"
#include "americas/src/sub_story/game/audio/audio_14116f040.h"
#include "americas/src/sub_story/game/audio/audio_14116f0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6eb0.h"
#include "americas/src/sub_story/game/task/ai_14173f840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9a10.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1780.h"
#include "americas/src/sub_story/game/scene/scene_141fbf780.h"
#include "americas/src/sub_story/game/audio/audio_141fbfa10.h"
#include "americas/src/sub_story/game/audio/audio_141fbfa50.h"
#include "americas/src/sub_story/game/audio/audio_141fbfad0.h"
#include "americas/src/sub_story/game/camera/camera_14243d3b0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/physics/physics_143164940.h"
#include "americas/src/sub_story/game/renderer/renderer_143164b40.h"
#include "americas/src/sub_story/game/renderer/renderer_143165f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e90.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_1408dd4d0(struct s_1408dd4d0_0 *a1)
{
    int16_t v1;
    uint64_t v2, v3, v6, v7, v11, v12, v15, v17;
    struct s_1408dd4d0_32 *v4;
    uint32_t v5, v9, v10, v13, v14, v16, v18, v20, v21, v26;
    struct s_1408dd4d0_33 *v8;
    struct s_1408dd4d0_34 *v19;
    void *v22, *v23;
    uint8_t v24;
    struct s_1408dd4d0_35 *v25;

    *(uint64_u *)&a1->f0x4c_32 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 84) = 0;
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 + 1;
    do {
        v3 = v2 << 3;
        if ((uint8_t)sub_1408dd6c0(((struct s_1403222f0_0 *)(*(uint64_u *)(a1->f0x10_64 + v3 - 16)))) != 0) {
            sub_1408dda90(a1, (uint32_t)(v2 - 2));
        } else {
            sub_1408dd670(((struct s_1405369d0_33 *)(*(uint64_u *)(a1->f0x10_64 + v3 - 16))), __noarg, __noarg);
            v4 = ((struct s_14014e5e0_33 *)(*(ptr_u *)(a1->f0x10_64 + v3 - 16)));
            v5 = v4->f0x1f4_32;
            v6 = (uint64_t)a1 + ((uint64_t)(v5 >> 5) << 2) + 80;
            *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
            v7 = sub_1451dc740(((struct s_1403222f0_0 *)(v4)), 0);
            v8 = ((struct s_1408dd4d0_33 *)(*(ptr_u *)(a1->f0x10_64 + v3 - 16)));
            if ((uint8_t)v7 != 0) {
                v9 = v8->f0x1f4_32;
                v10 = (uint32_t)1 << ((uint8_t)v9 & 0x1f);
                v11 = v9 >> 5;
                v12 = (uint64_t)a1 + (v11 << 2) + 84;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v10;
                v13 = v10;
            } else {
                if ((v8->f0x2ac_8 & 2) == 0) goto continue_b14;
                v14 = v8->f0x1f4_32;
                v11 = v14 >> 5;
                v13 = (uint32_t)1 << ((uint8_t)v14 & 0x1f);
            }
            v15 = (uint64_t)a1 + (v11 << 2) + 88;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v13;
            v16 = v8->f0x19c_32;
            v17 = (uint64_t)v16 & 0x1ffff;
            if (v17 == 0x1ffff) {
                v18 = 0x1ffff;
            } else {
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                if (v19 == NULL) {
                    v18 = 0x1ffff;
                } else {
                    v20 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                    if (((v20 >> 17) & 0x3ff) != v16 >> 22) {
                        v18 = 0x1ffff;
                    } else {
                        v21 = v19->f0x30_32;
                        if ((v20 & v21) != v21) {
                            v18 = 0x1ffff;
                        } else {
                            v22 = (void *)v19->f0x0_64;
                            if (v22 == NULL) {
                                v18 = 0x1ffff;
                            } else {
                                v23 = ((char *)(v22)) + (uint32_t)v17 * v19->f0x8_32;
                                v24 = *(uint8_t *)(((char *)(v23)) + 48);
                                v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
                                v26 = (uint32_t)(((uint64_t)v23 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                                v18 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                            }
                        }
                    }
                }
            }
            a1->f0x4c_32 = v18;
        }
    continue_b14:
        v2 = v2 - 1;
    } while (v2 > 1);
    return;
}

void sub_1408dd670(struct s_1408dd670_0 *a1, uint64_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1->f0x214_32 == 5), 0)) {
        sub_1408dd6a0(((struct s_1408dd6a0_0 *)(a1)), __noarg, a3);
        sub_1408dd740(((struct s_1408dd740_0 *)(a1))); return;
    }
    return;
}

void sub_1408dd6a0(struct s_1408dd6a0_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_1408dd7e0(((struct s_1408dd7e0_0 *)(((char *)((void *)a1)) + 176)), ((struct s_1403222f0_0 *)(a1)), (a3 & 0xffffffffffffff00) | ((a1->f0x2af_8 & 4) >> 2)); return;
}

int8_t sub_1408dd6c0(struct s_1408dd6c0_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v4;
    uint64_t v3;

    v1 = a1->f0x214_32;
    v2 = 1;
    if (v1 == 6 || v1 == 0) {
        return v2;
    }
    v3 = sub_1451dc740(a1, 1);
    v4 = a1->f0x1f0_8;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v2 = a1->f0x1f2_16 != 0;
    } else if (a1->f0x90_16 != 0) {
        v2 = a1->f0x1f2_16 != 0;
    } else {
        v2 = 1;
        if (__builtin_expect(!!(v4 > 31), 0)) {
            return v2;
        }
        if (a1->f0x1f2_16 == 0) {
            return v2;
        }
    }
    if (v4 <= 31 && v2 != 0) {
        if (*(uint32_u *)&g_14abbef40 >= a1->f0x25c_32 + a1->f0x238_32) {
            return 1;
        }
    }
    return 0;
}

void sub_1408dd740(struct s_1408dd740_0 *a1)
{
    struct s_1408dd740_33 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x228_32 == 0), 1)) {
        return;
    }
    v1 = (struct s_1408dd740_33 *)sub_145213ad0(((struct s_1400016d0_33 *)(*(uint64_u *)(a1->f0x1a8_64 + 64))));
    v2 = *(uint32_u *)&g_14aa31a7c;
    if (__builtin_expect(!!((a1->f0x2ad_8 & 0x20) != 0), 1)) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else if (v1 != NULL) {
        v3 = sub_144da28f0(v1->f0x9c_32);
    } else {
        v3 = 0;
    }
    v4 = a1->f0x22c_32;
    if (v4 != 0) {
        if ((((uint8_t)v3 ^ 1) | (v2 - v4 < 1001)) != 0) {
            return;
        }
    }
    if ((a1->f0x2af_8 & 4) == 0) {
        sub_144ec8b40();
        a1->f0x22c_32 = v2;
    }
    return;
}

void sub_1408dd7e0(struct s_1408dd7e0_0 *a1, struct s_14036a3b0_0 *a2, uint32_t a3)
{
    uint64_t v1, v7, v8, v11, v13, v15;
    uint8_t v2, v3, v9, v10, v24, v25, v26, v27;
    struct s_14079e350_0 *v4;
    struct s_1408dd7e0_32 *v5;
    uint16_t v6;
    void *v12, *v14;
    float v16, v17, v18, v19, v20, v21, v22, v23, v32;
    uint32_t v28, v31;
    int32_t v29, v30;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = sub_1453e9e90(a1->f0x20_32, a1->f0x24_32);
    if ((uint8_t)v1 == 0) {
        v1 = sub_141ca1780(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)), a1->f0x28_32, 0);
    }
    if (__builtin_expect(!!(a1->f0x48_32 == 0 || a1->f0x2c_32 == 0), 0)) {
        v2 = a1->f0x64_8;
        a1->f0x64_8 = (v2 & 0xfd) | ((uint8_t)(((v1 & 0xffffffffffffff00) | v2) << 1) & 2);
        return;
    }
    v3 = a1->f0x64_8;
    v1 = (v1 & 0xffffffffffffff00) | v3;
    if ((v3 & 0x10) == 0 && !sub_overflow_s8(0, a1->f0x77_8) && a1->f0x68_64 != 0) {
        v4 = (struct s_14079e350_0 *)sub_142a90ce0(a1);
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | a1->f0x64_8;
    }
    if (((uint8_t)v1 & 0x10) == 0) {
        ((void (*)(FD_ANYARGS))sub_142a90d50)(a1, a2,   &v1);
        if ((a1->f0x64_8 & 0x10) == 0) {
            v2 = a1->f0x64_8;
            a1->f0x64_8 = (v2 & 0xfd) | ((uint8_t)(((v1 & 0xffffffffffffff00) | v2) << 1) & 2);
            return;
        }
    }
    if ((a1->f0x65_8 & 2) != 0) {
        v2 = a1->f0x64_8;
        a1->f0x64_8 = (v2 & 0xfd) | ((uint8_t)(((v1 & 0xffffffffffffff00) | v2) << 1) & 2);
        return;
    }
    v5 = (struct s_1408dd7e0_32 *)sub_141fbf780(a1, a2, (uint8_t)a3);
    v6 = a1->f0x8_16;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = a3;
        v8 = v6;
    } else {
        v9 = a1->f0x64_8;
        v10 = (v9 >> 1) & ~v9 & 1;
        if ((uint8_t)a3 == 0) {
            v7 = 0;
            v11 = 0;
            v8 = v6;
            do {
                v12 = (void *)(a1->f0x0_64 + v7);
                if ((a1->f0x64_8 & (v12 == v5)) == 0) {
                    sub_14116f0a0(((struct s_14116f0a0_0 *)(v12)), v10);
                    v8 = a1->f0x8_16;
                }
                v11 = v11 + 1;
                v7 = v7 + 32;
            } while (v11 < (uint16_t)v8);
        } else {
            v8 = a1->f0x0_64;
            v7 = 0;
            v13 = 0;
            do {
                v14 = (void *)(v8 + v7);
                if ((a1->f0x64_8 & 1) != 0 && v14 == v5) goto continue_b23;
                sub_14116f0a0(((struct s_14116f0a0_0 *)(v14)), v10);
                v8 = a1->f0x0_64;
                v15 = v8 + v7 + 31;
                if (*(uint8_t *)v15 != 1) goto continue_b23;
                v16 = *(float_u *)&g_146dd88f0;
                v17 = *(float_u *)&g_146dd88f4;
                v18 = *(float_u *)&g_146dd88f8;
                v19 = *(float_u *)&g_146dd88fc;
                v20 = *(float_u *)&g_146dd8900;
                v21 = *(float_u *)&g_146dd8904;
                v22 = *(float_u *)&g_146dd8908;
                if (*(uint32_u *)&g_14ab778b0 == 0) {
                    v23 = f32_min_x86(v22, f32_min_x86(v21, f32_min_x86(v20, f32_min_x86(v19, f32_min_x86(v18, f32_min_x86(v17, v16))))));
                } else {
                    v23 = f32_max_x86(v22, f32_max_x86(v21, f32_max_x86(v20, f32_max_x86(v19, f32_max_x86(v18, f32_max_x86(v17, v16))))));
                }
                if (v23 != 0.0f) {
                    *(uint8_t *)v15 = 0;
                }
            continue_b23:
                v13 = v13 + 1;
                v7 = v7 + 32;
            } while (v13 < a1->f0x8_16);
        }
    }
    v24 = a1->f0x64_8;
    v25 = v24;
    v26 = ((v24 & 4) >> 2) & v24;
    v27 = (v24 & 8) == 0;
    if (__builtin_expect(!!((v27 & v26) == 0), 0)) {
        v1 = (v8 & 0xffffffffffffff00) | v27;
    } else {
        local_60 = 0;
        local_5c = 0;
        v1 = sub_14036a3b0(a2, &local_5c, &local_60);
        if ((uint8_t)v1 != 0) {
            v28 = local_5c;
            if (v5 == NULL) {
                v29 = v28;
                v30 = local_60;
            } else {
                v31 = v5->f0x14_32;
                v29 = v28 - v31;
                v30 = local_60 - v31;
            }
            if (v29 == 0) {
                v32 = 0.0f;
            } else {
                v32 = (float)v30 / (float)v29;
            }
            v25 = v32 > *(float_u *)(g_147bd0b68 + ((uint64_t)*(uint8_t *)&g_147bd0b74 << 2)) ? 0 : (uint32_t)v24;
            v1 = (uint64_t)g_147bd0b68;
        }
    }
    if (v5 != NULL && v5->f0x1f_8 == 0 && (v25 & 1) != 0 && v5->f0x10_32 == 0) {
        ((void (*)(FD_ANYARGS))sub_142a90df0)(a1, v5, a2,   &v1);
        if (v26 != 0) {
            a1->f0x64_8 = a1->f0x64_8 | 8;
        }
    }
    v2 = a1->f0x64_8;
    a1->f0x64_8 = (v2 & 0xfd) | ((uint8_t)(((v1 & 0xffffffffffffff00) | v2) << 1) & 2);
    return;
}

void sub_1408dda90(struct s_1408dda90_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v9, v11;
    struct s_1408ddbd0_0 *v2;
    struct s_1408dda90_32 *v3;
    uint32_t v4, v5, v6, v8, v10, v14;
    bool v12;
    void *v13;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8550)));
    if (a1->f0x18_16 <= a2) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8550))); return;
    }
    v1 = (uint64_t)a2 << 3;
    sub_1408de0d0(((struct s_1408ddbd0_0 *)(*(uint64_u *)(a1->f0x10_64 + v1))));
    v2 = ((struct s_1408ddbd0_0 *)(*(ptr_u *)(a1->f0x10_64 + v1)));
    if (v2 != NULL) {
        sub_1408ddbd0(v2);
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc85c8));
        v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
        v7 = v3->f0x20_64;
        v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        v9 = v6 & 0x1ffff;
        v10 = v6 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
            v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
            v12 = v7 == v11;
            if (v7 != v11) {
                v7 = v12 ? v7 : v11;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v3->f0x18_64 != 0), 0)) {
            sub_140189080(v3, v2);
        }
    }
    v13 = (void *)a1->f0x10_64;
    v14 = a1->f0x18_32 - 1;
    a1->f0x18_16 = v14;
    *(uint64_u *)(((char *)(v13)) + ((uint64_t)(a2 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v13)) + ((uint64_t)(v14 & 0xffff) << 3));
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8550))); return;
}

void sub_1408ddbd0(struct s_1408ddbd0_0 *a1)
{
    struct s_1408ddbd0_32 *v1, *v2;
    void *v3, *v4, *v11, *v12, *v13;
    struct s_1404a7ed0_0 *v5;
    uint32_t v6, v8, v9, v10;
    struct s_1408ddbd0_33 *v7;
    uint64_t v14, v15, v16;

    v1 = (struct s_1408ddbd0_32 *)a1->f0x2b8_64;
    if (v1 != NULL) {
        sub_1408de030(v1);
        v2 = (struct s_1408ddbd0_32 *)a1->f0x2b8_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        a1->f0x2b8_64 = 0;
    }
    sub_1408ddda0(a1);
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v3 = (void *)a1->f0x1c8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 2)(v3);
        v4 = (void *)a1->f0x1c8_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v5 = (struct s_1404a7ed0_0 *)a1->f0x1b0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1404a7ed0(v5);
        a1->f0x1b0_64 = 0;
    }
    v6 = a1->f0x2a8_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099ad0));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if (__builtin_expect(!!((v6 ^ v9) <= 0x1ffff), 0)) {
            v10 = v7->f0x30_32;
            if ((v9 & v10) == v10) {
                v11 = (void *)v7->f0x0_64;
                if (v11 != NULL) {
                    v12 = ((char *)(v11)) + v8 * v7->f0x8_32;
                    if (*(uint8_t *)(((char *)(v12)) + 128) == 0) {
                        sub_1455060a0(v7, v12);
                        if (v7->f0x18_64 != 0) {
                            sub_140189080(v7, v12);
                        }
                    }
                }
            }
        }
    }
    v13 = (void *)a1->f0x1d0_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_1408de2b0(v13);
    }
    sub_144ddb0c0(a1->f0x198_16);
    sub_1408dde30(((struct s_1408dde30_0 *)(((char *)((void *)a1)) + 176)));
    sub_1408ddd90(((struct class_146307620 *)(((char *)((void *)a1)) + 152)));
    if (a1->f0x92_16 != 0) {
        v14 = a1->f0x88_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (__builtin_expect(!!(a1->f0x52_16 != 0), 0)) {
        v15 = a1->f0x48_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (__builtin_expect(!!(a1->f0x42_16 != 0), 0)) {
        v16 = a1->f0x38_64;
        if (v16 != 0) {
            sub_144d9c130(v16); return;
        }
    }
    return;
}

uint64_t sub_1408ddd90(struct class_146307620 *a1)
{
    return sub_14068ae70(a1);
}

void sub_1408ddda0(struct s_1408ddda0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2;
    struct s_1408dde10_0 *v4;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v1 = a1->f0x90_16;
    if (v1 == 0) {
        a1->f0x90_16 = 0;
        sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_1400f8e20_33 *)(*(ptr_u *)(a1->f0x88_64 + (v2 << 3))));
        if (v4 != NULL) {
            sub_1408dde10(v4, a1->f0x218_32);
            v3 = a1->f0x90_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x90_16 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
}

void sub_1408dde10(struct s_1408dde10_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = a2;
    a1->f0xc_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1408dde30(struct s_1408dde30_0 *a1)
{
    uint16_t v1, v2;
    uint64_t v3, v4, v5;

    sub_1408ddec0(a1);
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 104)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 80)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 56)));
    sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)));
    v1 = a1->f0x1a_16;
    if (v1 == 0) {
        v2 = a1->f0xa_16;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_14116f040(a1->f0x0_64, v2); return;
        }
        return;
    }
    v3 = a1->f0x10_64;
    v4 = (uint32_t)v1 << 4;
    v5 = 0;
    do {
        sub_1403c9020(((struct s_140008d40_0 *)(v3 + v5)));
        v5 = v5 + 16;
    } while (v4 != v5);
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v2 = a1->f0xa_16;
    if (v2 != 0) {
        sub_14116f040(a1->f0x0_64, v2); return;
    }
    return;
}

void sub_1408ddec0(struct s_1408ddec0_0 *a1)
{
    uint64_t r8;
    uint64_t v1, v2;
    uint8_t v3;
    void *v4;

    if (__builtin_expect(!!((int8_t)a1->f0x64_8 < 0), 1)) {
        return;
    }
    if ((a1->f0x65_8 & 1) != 0) {
        return;
    }
    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = a1->f0x65_8;
        v4 = (void *)(a1->f0x0_64 + v1);
        if (*(uint8_t *)(((char *)(v4)) + 28) != 0) {
            r8 = (r8 & 0xffffffffffffff00) | v3;
        } else {
            sub_14116f0a0(((struct s_14116f0a0_0 *)(v4)), (v3 & 0x10) == 0);
            r8 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x65_8;
        }
        if (__builtin_expect(!!(((uint8_t)r8 & 0x10) != 0), 0)) {
            *(uint8_t *)(a1->f0x0_64 + v1 + 31) = 0;
        }
        v2 = v2 + 1;
        v1 = v1 + 32;
        if (v2 >= a1->f0x8_16) break;
    }
    return;
}

struct class_1461d74c0 *sub_1408ddf40(struct class_1461d74c0 *a1, uint32_t a2)
{
    struct s_1408ddf40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1461d74c0 *)(a1))->ctor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc8f0));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, a1);
    }
    return a1;
}

void class_1461d74c0::ctor()
{
    this->vt = ((struct class_1461d74c0_vtbl *)((void *)&g_1461d74c0));
    sub_1408de030(this); return;
}

int32_t sub_1408de030(struct s_1408de030_0 *a1)
{
    uint64_t local_20;

    if (a1->f0x10_32 != 0) {
        sub_141ac9a10(((struct s_140001550_33 *)(((char *)((void *)a1)) + 12)));
    }
    if ((uint8_t)sub_1414c1910(a1->f0xc_64) != 0) {
        sub_143165f00(((char *)((void *)a1)) + 12);
        sub_143164940(((char *)((void *)a1)) + 12);
        if (a1->f0x18_8 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1)   == 0) goto L_b7;
        }
        if (a1->f0x14_8 == 9) {
            sub_143164b40(((char *)((void *)a1)) + 12);
        }
    L_b7:
        sub_14525fbb0(&local_20);
        a1->f0xc_64 = local_20;
    }
    sub_1415b6eb0(a1);
    a1->f0x14_16 = 0;
    a1->f0x8_32 = 0;
    a1->f0x16_8 = 0;
    a1->f0x18_8 = 0;
    return 0;
}

void sub_1408de0d0(struct s_1408de0d0_0 *a1)
{
    struct s_1408de030_0 *v1;
    void *v2, *v3, *v6, *v7;
    struct s_141fbfa10_0 *v4;
    struct s_1404a7ed0_0 *v5;

    v1 = (struct s_1408de030_0 *)a1->f0x2b8_64;
    if (v1 != NULL) {
        sub_1408de030(v1);
    }
    v2 = (void *)a1->f0x1a8_64;
    if (v2 != NULL) {
        if ((a1->f0x2ac_8 & 0x10) == 0) {
            if (a1->f0x1d8_64 != 0 && (a1->f0x2ae_8 & 0x10) != 0) {
                if (VCALL(v2, 9)(v2)   != 0) {
                    v3 = (void *)a1->f0x1a8_64;
                    v4 = (struct s_141fbfa10_0 *)VCALL(v3, 9)(v3);
                    sub_141fbfa10(v4, a1->f0x1d8_64);
                }
            }
        }
    }
    sub_141fbfa50(a1);
    if (a1->f0x224_32 == 2) {
        sub_14243d3b0();
    }
    sub_1407d20d0(((struct s_1407d20d0_0 *)(((char *)((void *)a1)) + 32)));
    ((struct class_14631e160 *)((struct class_14631e160 *)((uint64_t)a1 + 152)))->vf1();
    sub_141fbfad0(((struct s_1408dde30_0 *)(((char *)((void *)a1)) + 176)));
    sub_144ddab30(((char *)((void *)a1)) + 408);
    a1->f0x19c_64 = 0x1ffff0001ffff;
    a1->f0x1a8_64 = 0;
    v5 = (struct s_1404a7ed0_0 *)a1->f0x1b0_64;
    if (v5 != NULL) {
        sub_1404a7ed0(v5);
        a1->f0x1b0_64 = 0;
    }
    a1->f0x1d8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 440) = 0;
    sub_1408ddda0(a1);
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v6 = (void *)a1->f0x1c8_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6);
        v7 = (void *)a1->f0x1c8_64;
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
        }
        a1->f0x1c8_64 = 0;
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    a1->f0x1e4_8 = 255;
    a1->f0x214_32 = 0;
    a1->f0x20c_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 508) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 516) = 4;
    a1->f0x234_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 536) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 572) = 0;
    a1->f0x24c_64 = 0;
    a1->f0x254_64 = 0xffffffff;
    a1->f0x2ac_8 = a1->f0x2ac_8 & 0x88;
    a1->f0x2ae_8 = a1->f0x2ae_8 & 0x8c;
    a1->f0x2af_8 = a1->f0x2af_8 | 0x44;
    a1->f0x2b0_8 = a1->f0x2b0_8 & 0xe1;
    a1->f0x27c_64 = 0;
    a1->f0x284_32 = 0;
    return;
}

uint64_t sub_1408de2b0(void *a1)
{
    struct s_1408de2b0_32 *v1;
    uint16_t v2, v10;
    uint64_t v3, v5, v6;
    void *v4, *v9;
    struct s_1408de2b0_33 *v7, *v8;

    v1 = (struct s_1408de2b0_32 *)sub_140dab5b0(*(uint32_u *)a1);
    if (v1->f0x1448_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)v1)) + 5160)));
    }
    v2 = v1->f0x1420_16;
    if (v2 == 0) {
        v3 = v2;
        if (v1->f0x1448_8 != 1) {
            return v3;
        }
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)v1)) + 5160)))));
    }
    v4 = (void *)v1->f0x1418_64;
    v5 = 0;
    for (;;) {
        if (*(uint64_u *)(((char *)(v4)) + (v5 << 3)) == (uint64_t)a1) break;
        v5 = v5 + 1;
        if (v2 == v5) {
            v3 = v2;
            if (v1->f0x1448_8 != 1) {
                return v3;
            }
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)v1)) + 5160)))));
        }
    }
    v6 = (uint64_t)(uint32_t)v5 << 3;
    v7 = ((struct s_1408de2b0_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
    v7->f0x8_32 = 0xffffffff;
    v7->f0x20_32 = 0;
    v8 = (struct s_1408de2b0_33 *)v1->f0x1408_64;
    if (v8 == NULL) {
        v1->f0x1408_64 = (uint64_t)v7;
        v1->f0x1400_64 = (uint64_t)v7;
    } else {
        v8->f0x10_64 = (uint64_t)v7;
        v7->f0x18_64 = v1->f0x1408_64;
        v1->f0x1408_64 = (uint64_t)v7;
        if (v1->f0x1400_64 == 0) {
            v1->f0x1400_64 = (uint64_t)v7;
        }
    }
    v1->f0x1410_64 = v1->f0x1410_64 + 1;
    v9 = (void *)v1->f0x1418_64;
    v10 = v2 - 1;
    v1->f0x1420_16 = v10;
    v3 = *(uint64_u *)(((char *)(v9)) + ((uint64_t)v10 << 3));
    *(uint64_u *)(((char *)(v9)) + v6) = v3;
    if (v1->f0x1448_8 != 1) {
        return v3;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)v1)) + 5160)))));
}
