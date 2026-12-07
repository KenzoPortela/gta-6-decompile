#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/task/ai_1405e56d0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113e660.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/physics/physics_141289b00.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/peds/peds_1416fb280.h"
#include "americas/src/sub_story/game/network/network_1417ca7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bb10.h"
#include "americas/src/sub_story/game/stats/stats_141d7a880.h"
#include "americas/src/sub_story/game/audio/audio_14207c3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14207db60.h"
#include "americas/src/sub_story/game/frontend/frontend_14207dbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/network/network_142f4ddf0.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/audio/audio_143b88030.h"
#include "americas/src/sub_story/game/frontend/frontend_143b92c10.h"
#include "americas/src/sub_story/game/task/ai_143b968a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1450e7610.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/peds/peds_1456b5670.h"
#include "americas/src/sub_story/game/script/script_14573f2b0.h"
#include "americas/src/sub_story/game/script/script_14573f2c0.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/network/network_14589cbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ec80.h"

struct class_14652dd80 *class_146399310::vf76()
{
    struct s_14117a410_32 *v1;
    void *v2, *v7, *v12, *v16, *v24, *v25, *v26;
    struct s_144efaf60_0 *v3;
    struct s_14117a410_33 *v4;
    uint32_t v5, v17, v21;
    uint64_t v6, v11, v13, v15, v18, v27;
    uint128_t v8, v10, v14;
    struct class_14652dd80 *v9;
    struct s_14117a410_34 *v19;
    uint16_t v20;
    uint8_t v22, v23;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[116];

    v1 = (struct s_14117a410_32 *)this->vt->vf44(this);
    if (v1 != NULL) {
        if ((v1->f0x6168_8 & 2) == 0) {
            sub_14117b860(this);
            v2 = (void *)sub_1451ad2b0(this->f0x2a78_32);
            if (v2 != NULL) {
                v3 = (struct s_144efaf60_0 *)this->vt->vf48(this);
                if (v3 != NULL && (this->f0xb270_8 & 0x30) != 0 && ((int32_t)this->f0xaca4_32 < 3 || (this->f0xaca8_8 & 1) != 0)) {
                    v4 = (struct s_14117a410_33 *)sub_144efaf60(v3, v2);
                    if (v4 != NULL) {
                        v5 = v4->f0x50_32;
                        v6 = sub_144fd53c0();
                        if ((uint32_t)sub_144dc06d0(v5, (uint32_t)v6) <= 0x240c83ff) {
                            v7 = *(ptr_u *)&g_14a01fed0;
                            if (__builtin_expect(!!(v7 != NULL), 0)) {
                                v8 = *(uint128_t *)(((char *)((void *)v4)) + 16);
                                local_c8 = v8;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 22))(v7, &local_c8)   != 0) {
                                    local_d8 = v8;
                                    sub_143b968a0(v1, &local_d8);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v9 = (struct class_14652dd80 *)this->vt->vf46(this);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this)   != 0 || (int8_t)this->f0xb271_8 < 0), 0)) {
            sub_14117a6e0(v9, 1);
            if ((int32_t)v9->f0x133c_32 >= 1) {
                sub_143b90920(v9, this->f0x2b20_32);
                v10 = *(uint128_t *)(((char *)((void *)this)) + 0x2ad0);
                v11 = (uint64_t)local_e8;
                *(uint128_t *)v11 = v10;
                v12 = NULL;
                sub_145a8f0d0(v9, ((void *)(v11)), v12);
            }
        } else {
            sub_14117a6e0(v9, 0);
            if ((int32_t)v9->f0x133c_32 > 0) {
                v13 = ((uint64_t (*)(FD_ANYARGS))sub_144de7c70)(this->f0x2a78_32, 0);
                if (v13 != 0) {
                    local_128 = *(uint128_t *)(v13 + 112);
                    sub_144dc3790(&local_128, local_f8);
                    sub_14513b9d0(((struct s_140bbed00_0 *)(local_b8)), local_f8, 2500.0f);
                    *(uint16_u *)&local_b8[92] = 257;
                    *(uint32_u *)&local_b8[100] = 0x41200000;
                    if (!((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_b8))) == 0)) {
                        v17 = *(uint32_u *)&local_b8[112];
                        v18 = (uint64_t)v17 & 0xffff;
                        if (v18 != 0xffff && (uint32_t)v18 <= 4799) {
                            v19 = ((struct s_14117a410_34 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v18 << 3) + 3120)));
                            if (v19 != NULL) {
                                v20 = v19->f0x8_16;
                                v21 = v17 >> 16;
                                v22 = v20 != 0;
                                v23 = v19->f0x48_16 != 0;
                                if (v21 < v20) {
                                    if ((v22 | v23) != 0) {
                                        v24 = (void *)v19->f0x0_64;
                                        if (v24 != NULL) {
                                            v25 = ((char *)(v24)) + (uint64_t)v21 * 52;
                                            sub_143b90920(v9, *(uint32_u *)(((char *)(v25)) + 20));
                                            v26 = (void *)sub_141637680(this);
                                            local_108 = *(uint128_u *)v25;
                                            v27 = (uint64_t)&local_108;
                                            sub_145a8f0d0(v9, ((void *)(v27)), v26);
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        sub_143b90920(v9, this->f0x2b20_32);
                        v14 = *(uint128_t *)(((char *)((void *)this)) + 0x2ad0);
                        v15 = (uint64_t)local_118;
                        *(uint128_t *)v15 = v14;
                        v16 = NULL;
                        sub_145a8f0d0(v9, ((void *)(v15)), v16);
                    }
                }
            }
        }
    }
    sub_14117af50(this);
    return (struct class_14652dd80 *)((struct class_146398d60 *)((struct class_146398d60 *)this))->vf76();
}

void sub_14117a6e0(struct class_14652dd80 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x1674_8;
    if (__builtin_expect(!!((v1 & 1) != a2), 0)) {
        a1->f0x1674_8 = (v1 & 0xfe) | a2;
    }
    return;
}

struct class_14652dd80 *class_146398d60::vf76()
{
    struct s_14117a700_32 *v1;
    bool v2;
    struct s_14117a700_33 *v3;
    uint8_t v4;
    struct class_14652d640 *v5;
    void *v6;
    uint128_t v7, v8, v9;
    struct class_14652dd80 *v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14117a700_32 *)this->vt->vf44(this);
    v2 = v1 == NULL;
    if (!v2) {
        if ((v1->f0x6168_8 & 2) == 0) {
            VCALL(v1, 20)(v1);
            v3 = (struct s_14117a700_33 *)v1->f0x6120_64;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   == 0 && v3 != NULL && v1->f0x1ee0_16 == 0 && (v3->f0x60_8 & 8) != 0), 0)) {
                sub_142f39e60(this);
            }
            v4 = v1->f0x6164_8;
            if ((v4 & 2) != 0) {
                v1->f0x6164_8 = v4 & 0xfd;
            }
        }
    }
    v5 = (struct class_14652d640 *)this->vt->vf42(this);
    if (v5 != NULL) {
        if (v2) {
            v6 = ((char *)((void *)v5)) + 0x366c;
            v7 = *(uint128_t *)(((char *)((void *)v5)) + 0x3670);
        } else {
            sub_1405e56d0(v1, &local_58);
            v6 = ((char *)((void *)v1)) + 7660;
            v7 = local_58;
        }
        v8 = v5->f0x367c_32;
        v9 = *(uint32_u *)v6;
        local_68 = v7;
        sub_14117a940(v5, &local_68, v8);
        local_78 = v7;
        sub_14117a910(v5, &local_78, v9);
        v5->vt->vf20(v5, &local_78, v9);
    }
    v10 = (struct class_14652dd80 *)this->vt->vf46(this);
    if (v10 == NULL) {
        return v10;
    }
    return ((struct class_14652dd80 *)(v10->vt->vf20(v10)));
}

struct class_14652dd80 *class_146399310::sub_14117a880()
{
    return (struct class_14652dd80 *)this->f0xab70_64;
}

struct class_14652d640 *class_146399310::sub_14117a890()
{
    return (struct class_14652d640 *)this->f0x49f8_64;
}

uint64_t class_14652df90::vf1()
{
    uint32_t v1;

    v1 = (uint32_t)this->f0x6168_16 & 0x10;
    return ((uint64_t)(v1 >> 4) & 0xffffffffffffff00) | ((uint8_t)(v1 >> 4) | (this->f0x2178_32 != 0));
}

void class_14652d640::vf20()
{
    sub_14117aab0(this);
    sub_14117a990(this); return;
}

uint64_t class_14652dd80::vf20()
{
    sub_14117b3a0(this);
    sub_14117aa20(this);
    return sub_14117ab50(this);
}

void sub_14117a910(struct class_14652d640 *a1, void *a2, uint128_t a3)
{
    uint128_t v1;
    void *v2;

    v1 = v_shuffle32x4(*(uint128_t *)a2, a3, 0, 1, 2, 4);
    v2 = ((char *)((void *)a1)) + 0x3660;
    if (__builtin_expect(!!((v_fcmp_une32x4(v1, *(uint128_u *)v2) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint128_t *)v2 = v1;
    }
    return;
}

void sub_14117a940(struct class_14652d640 *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2;
    void *v3;

    if (as_f32((uint32_t)a3) > 1e-6f) {
        v1 = *(uint128_t *)a2;
        if (__builtin_expect(!!(((uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 7), 0)) {
            v2 = v_shuffle32x4(v1, a3, 0, 1, 2, 4);
            v3 = ((char *)((void *)a1)) + 0x3670;
            if ((v_fcmp_une32x4(v2, *(uint128_u *)v3) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint128_t *)v3 = v2;
                a1->f0x3680_8 = a1->f0x3680_8 | 1;
            }
        }
    }
    return;
}

void sub_14117a990(struct class_14652d640 *a1)
{
    uint64_t v1;

    if ((a1->f0x3680_8 & 1) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    if ((a1->f0x3680_8 & 1) != 0) {
        sub_14573f2b0(a1);
        a1->f0x3680_8 = a1->f0x3680_8 & 0xfe;
    }
    v1 = sub_14117c820(a1);
    if (__builtin_expect(!!(((uint8_t)sub_14117c1f0(a1) | (uint8_t)v1) == 1), 1)) {
        sub_14117cba0(a1);
        sub_14117c330(a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18))); return;
}

void sub_14117aa20(struct class_14652dd80 *a1)
{
    uint32_t v1, v4, v7, v8;
    int32_t v2;
    uint64_t v3, v9;
    void *v5;
    struct s_14117aa20_32 *v6;

    v1 = a1->f0x1444_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 + 1298;
    v4 = v1;
    for (;;) {
        v5 = ((char *)((void *)a1)) + (v3 << 2);
        v6 = (struct s_14117aa20_32 *)sub_143b8bc80(a1, *(uint32_u *)v5);
        if (v6 != NULL) {
            sub_143b8aac0(v6);
            if ((v6->f0x0_8 & 2) != 0) {
                v7 = a1->f0x1444_32;
                v8 = v7 - 1;
                if (__builtin_expect(!!(v4 != v7), 0)) {
                    *(uint32_u *)v5 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 2) + 5192);
                }
                a1->f0x1444_32 = v8;
            }
        }
        v9 = v3 - 1;
        v4 = v4 - 1;
        if ((int64_t)(v3 - 1298) < 1) break;
        v3 = v9;
    }
    return;
}

void sub_14117aab0(struct class_14652d640 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v7;
    struct s_14117aab0_32 *v4;
    uint32_t v5, v6, v9, v10;
    struct s_143b7ca10_2 *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    if (__builtin_expect(!!(a1->f0x264c_32 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18))); return;
    }
    v1 = 0;
    for (;;) {
        v2 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v1 << 5);
        v3 = ((char *)(v2)) + 9816;
        v4 = ((struct s_140051d40_34 *)(*(ptr_u *)v3));
        if (v4 == NULL) {
            v5 = v1 - 1;
            sub_143b7c940(a1, (uint32_t)v1);
            v1 = v5;
        } else if (v4->f0x30_8 != 3) {
            v6 = v1 - 1;
            sub_143b7c940(a1, (uint32_t)v1);
            v1 = v6;
        } else if ((uint8_t)sub_144e3fa30(v4->f0x9c_32) == 0) {
            v7 = ((char *)(v2)) + 9808;
            v8 = (struct s_143b7ca10_2 *)sub_143b7c580(a1, *(uint32_u *)(((char *)(v2)) + 9824));
            if (v8 != v7) {
                sub_143b7ca10(a1, ((struct s_14003d350_38 *)(*(uint64_u *)v3)), v8);
            }
        } else {
            v9 = v1 - 1;
            sub_143b7c940(a1, (uint32_t)v1);
            v1 = v9;
        }
        v10 = (uint32_t)v1 + 1;
        if (v10 >= a1->f0x264c_32) break;
        v1 = v10;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18))); return;
}

uint64_t sub_14117ab50(struct class_14652dd80 *a1)
{
    uint32_t v1, v2, v3, v4, v5;
    uint8_t v6, v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b38)));
    if (a1->f0x133c_32 != 0) {
        v1 = 0;
        for (;;) {
            if ((uint8_t)sub_143b8ae80(a1, v1) == 0) {
                sub_143b8aeb0(a1, v1);
                v1 = v1 - 1;
            }
            v2 = v1 + 1;
            if (v2 >= a1->f0x133c_32) break;
            v1 = v2;
        }
    }
    sub_14117ac00(a1);
    if (a1->f0x133c_32 != 0) {
        v3 = 0;
        do {
            sub_143b8af80(a1, v3);
            v4 = a1->f0x133c_32;
            v5 = v3 + 1;
            v3 = v5;
        } while (v3 < v4);
        if ((int32_t)v4 >= 1) {
            a1->f0x1674_8 = a1->f0x1674_8 | 2;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)))));
        }
    }
    v6 = a1->f0x1674_8;
    if ((v6 & 2) != 0) {
        sub_145a8ef80(a1);
        v7 = a1->f0x1674_8;
    } else {
        v7 = v6;
    }
    a1->f0x1674_8 = v7 & 0xfd;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)))));
}

void sub_14117ac00(struct class_14652dd80 *a1)
{
    uint32_t v1;
    struct s_14117ac00_32 *v2, *v5, *v7;
    uint64_t v3, v4, v6, v8, v9;
    uint8_t local_40[16];

    v1 = a1->f0x133c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_14117ac00_32 *)sub_144d9c140(4, (uint64_t)v1 << 2);
        if (a1->f0x133c_32 == 0) {
            v3 = 0;
            v4 = v1;
        } else {
            v2->f0x0_32 = 0;
            if (a1->f0x133c_32 < 2) {
                v3 = 1;
                v4 = v1;
            } else {
                if (v1 != 1) {
                    v4 = v1;
                } else {
                    v5 = (struct s_14117ac00_32 *)sub_144d9c140(4, 8);
                    v5->f0x0_32 = v2->f0x0_32;
                    sub_144d9c130(((uint64_t)(v2)));
                    v2 = v5;
                    v4 = 2;
                }
                v2->f0x4_32 = 1;
                if (a1->f0x133c_32 < 3) {
                    v3 = 2;
                } else {
                    v3 = 2;
                    v6 = 8;
                    for (;;) {
                        if (v3 == (uint32_t)v4) {
                            v4 = ((uint32_t)v3 >> 1) + (uint32_t)v3;
                            v7 = (struct s_14117ac00_32 *)sub_144d9c140(4, v4 << 2);
                            memcpy(v7, v2, v6);
                            sub_144d9c130(((uint64_t)(v2)));
                            v2 = v7;
                        }
                        *(uint32_u *)(((char *)((void *)v2)) + v6) = v3;
                        v6 = v6 + 4;
                        v3 = v3 + 1;
                        if (a1->f0x133c_32 <= (uint32_t)v3) break;
                    }
                }
            }
        }
    } else {
        v3 = 0;
        v4 = 0;
        v2 = NULL;
    }
    *(uint32_u *)&local_40[4] = v3;
    *(uint32_u *)local_40 = v4;
    *(ptr_u *)&local_40[8] = v2;
    v8 = ((uint64_t)(((char *)(sub_14117ae30(a1->f0x1670_32))) + 4));
    if ((((uint32_t)v3 == 0) | (*(uint32_u *)v8 == 0)) == 0) {
        v9 = 1;
        do {
            sub_143b8c910(a1, ((struct s_1400095e0_32 *)(local_40)), (uint32_t)(v9 - 1));
            if ((uint32_t)v9 >= *(uint32_u *)v8) break;
            v9 = (uint32_t)v9 + 1;
        } while (*(uint32_u *)&local_40[4] != 0);
        v2 = ((struct s_140005030_32 *)(*(ptr_u *)&local_40[8]));
    }
    sub_14117adb0(a1, ((struct s_1400095e0_32 *)(local_40)));
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_14117adb0(struct class_14652dd80 *a1, struct s_14117adb0_1 *a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v6;
    struct s_14117adb0_32 *v5;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(a2->f0x8_64 + (v2 << 2));
        v5 = (struct s_14117adb0_32 *)sub_143b8afd0(a1, v4);
        if (v5->f0x98_32 != -1) goto continue_b5;
        v6 = sub_143b90510(a1, v4);
        if (v5->f0x84_32 != (uint32_t)v6) {
            sub_143b8c690(a1, v4, (uint32_t)v6, 0xffffffff);
            v3 = a2->f0x4_32;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void *sub_14117ae30(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v14, v17;
    void *v2, *v8, *v11;
    uint128_t v5, v9;
    bool v15, v18;
    uint64_t v16;

    v1 = *(uint32_u *)&g_1492977d0;
    v2 = *(ptr_u *)&g_1492977d8;
    if (v1 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v2)) + (uint64_t)v7 * 528;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (v13 << 5)) == a1) {
                        v3 = v13 | (v7 << 4);
                        goto break_b7;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b7:
    v15 = v3 == -1;
    v16 = v15 ? 0 : (v15 ? 0 : ((v3 & 0xf) << 5) + ((uint64_t)(v3 >> 4) * 528 + (uint64_t)v2) + 16) + 8;
    if (a1 == 0 || v15) {
        v17 = (uint32_t)sub_143b8ac30();
        v18 = v17 == -1;
        v16 = v18 ? 0 : (v18 ? 0 : ((v17 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v17 >> 4) * 528) + 16) + 8;
    }
    return (void *)v16;
}

void sub_14117af50(struct class_146399310 *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    void *v5, *v10;
    uint128_t v6, v7, v8, v9;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[36];

    v1 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (90.0f > a1->f0xacc0_f32) {
        return;
    }
    if (45.0f > a1->f0xacc4_f32) {
        return;
    }
    v2 = sub_144fd53c0();
    v3 = a1->f0xb120_32;
    if ((uint32_t)sub_144dc06d0(v3, (uint32_t)v2) <= 0x240c83ff) {
        v4 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v3, (uint32_t)v4) < 0x7530) {
            return;
        }
    }
    v5 = ((char *)((void *)a1)) + 0x3070;
    v6 = *(uint128_t *)v5;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0), 0)) {
        local_98 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_98, local_78);
        v7 = v_fsub32x4(*(uint128_t *)local_78, v6);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            return;
        }
    }
    sub_142f42870(((struct s_14010a760_32 *)(a1)), a1->f0xacb8_32);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[16] = 0x3f00000041200000;
    *(uint32_u *)&local_78[28] = 0x4e20;
    v10 = (void *)(v1 + 112);
    local_a8 = *(uint128_t *)v10;
    sub_144dc3790(&local_a8, local_78);
    *(uint32_u *)&local_78[24] = 1;
    a1->f0xacb8_32 = (uint32_t)sub_142f42760(((struct class_146398d60 *)(a1)), local_78);
    a1->f0xb120_32 = (uint32_t)sub_144fd53c0();
    local_b8 = *(uint128_t *)v10;
    sub_144dc3790(&local_b8, &local_88);
    *(uint128_t *)v5 = local_88;
    return;
}

uint64_t class_14652df90::vf20()
{
    int16_t v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v7, v12;
    struct s_14117b110_32 *v6;
    float v8, v9, v10;
    uint8_t v11, v13;
    int32_t v14;
    int64_t v15;
    struct s_14117b110_33 *v16;

    v1 = this->f0x6168_16;
    if (((uint8_t)v1 & 2) != 0) {
        return v1;
    }
    if (((uint8_t)v1 & 0x20) == 0) {
        v2 = v1;
    } else {
        sub_143b92f10(this);
        v2 = this->f0x6168_16;
    }
    if ((v2 >> 8) & 1) {
        sub_143b92ff0(this);
        v2 = this->f0x6168_16;
    }
    if (((uint8_t)v2 & 0x40) != 0) {
        sub_143b93200(this);
        v2 = this->f0x6168_16;
    }
    if ((int8_t)v2 <= -1) {
        sub_14207db60(this);
        sub_141a335f0(this);
        sub_141d7a880(this, __noarg, __noarg);
        this->f0x6164_8 = this->f0x6164_8 | 2;
        v2 = this->f0x6168_16;
    }
    v3 = v2 & 0xfe1f;
    this->f0x6168_16 = v3;
    v4 = this->f0x74_32;
    if (this->f0x6138_64 == 0) {
        v5 = v3;
    } else {
        v5 = sub_14113e5a0(this);
        if ((uint8_t)v5 != 0) {
            return sub_140849690(((struct s_1408491a0_0 *)(this)));
        }
    }
    v6 = (struct s_14117b110_32 *)this->f0x6140_64;
    if (v6 != NULL && v6->f0x2b58_32 == 1) {
        if ((uint8_t)sub_1451ad1b0(v6) != 0) {
            v5 = sub_140849690(((struct s_1408491a0_0 *)(this)));
        } else if ((uint8_t)sub_1452dd4c0(v6->f0xb1b4_32, v6->f0xb1b8_32) != 0) {
            v5 = sub_140849690(((struct s_1408491a0_0 *)(this)));
        } else {
            v5 = sub_142f4ddf0(v6->f0xb1d4_32);
            if ((uint8_t)v5 != 0) {
                v5 = sub_140849690(((struct s_1408491a0_0 *)(this)));
            }
        }
    }
    if (v4 == 0) {
        return v5;
    }
    this->sub_143b93260();
    sub_143b93700(this);
    sub_143b93740(((struct s_1405e53a0_0 *)(this)));
    v7 = sub_144fd53c0();
    v8 = *(float_u *)&g_149e44644;
    if (v8 > 0.0f) {
        if (as_f32((uint32_t)sub_1452da5b0((uint32_t)v7, this->f0x6154_32)) > v8) {
            sub_141d7a880(this, __noarg, __noarg);
        }
    }
    v9 = *(float_u *)&g_149e44640;
    if (v9 > 0.0f) {
        if (__builtin_expect(!!(as_f32((uint32_t)sub_1452da5b0((uint32_t)v7, this->f0x6158_32)) > v9), 0)) {
            sub_14589cbd0(this);
        }
    }
    v5 = this->vt->vf1(this);
    if ((uint8_t)v5 != 0) {
        return v5;
    }
    v10 = *(float_u *)&g_149e4463c;
    v11 = this->f0x6168_8 & 1;
    if (v10 > 0.0f) {
        if (as_f32((uint32_t)sub_1452da5b0((uint32_t)v7, this->f0x615c_32)) > v10) {
            v11 = 1;
        }
    }
    v12 = sub_143b93ad0(this);
    v13 = (uint8_t)sub_1417ca7e0(this) | (uint8_t)v12 | v11;
    sub_1405e53a0(((struct s_1405e53a0_0 *)(this)));
    sub_14207dbb0(this);
    if (v13 == 1) {
        sub_1416e9b70(((struct s_1405e53a0_0 *)(this)));
    }
    v5 = sub_1416e9df0(((struct s_14113da50_34 *)(this->f0x6120_64)));
    if ((uint8_t)v5 == 0) {
        this->f0x6168_8 = this->f0x6168_8 & 0xf6;
        return v5;
    }
    v14 = this->f0x2150_32;
    if (v14 < 1) {
        v5 = (uint32_t)v14;
        this->f0x6168_8 = this->f0x6168_8 & 0xf6;
        return v5;
    }
    v15 = 0;
    v5 = (uint32_t)v14;
    do {
        v16 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(((char *)((void *)this)) + (v15 << 3) + 8016)));
        if (v16 != NULL && (v16->f0x14_8 & 1) == 0) {
            this->sub_143b93c80(((struct s_143b93c80_1 *)(v16)), (uint32_t)v15);
            v5 = this->f0x2150_32;
        }
        v15 = v15 + 1;
    } while (v15 < (int32_t)v5);
    this->f0x6168_8 = this->f0x6168_8 & 0xf6;
    return v5;
}

void sub_14117b3a0(struct class_14652dd80 *a1)
{
    struct s_14117b3a0_32 *v1;
    int32_t v2, v4, v6, v9, v11, v12, v15, v17, v18, v19, v21, v24, v30, v35, v36, v40, v41;
    void *v3, *v23, *v25, *v27, *v31, *v32, *v33, *v37, *v38, *v39;
    uint64_t v5, v7, v8, v13, v14, v20, v22, v26;
    struct s_14117b3a0_33 *v10;
    struct s_14117b3a0_34 *v16;
    struct s_14117b3a0_35 *v28;
    uint16_t v29;
    uint8_t v34;
    uint64_t local_50;

    v1 = (struct s_14117b3a0_32 *)sub_14117b7b0(a1->f0x10_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14116e0d0(v1->f0x30_32, v1->f0x34_8) == 0), 1)) {
        return;
    }
    v2 = a1->f0x20_32;
    v3 = ((char *)((void *)a1)) + 48;
    v4 = v2 << 4;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v5 >> 4) * 272 + ((uint32_t)v5 & 0xf)))) break;
            v6 = (uint32_t)v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    } else {
        v5 = 0;
    }
    v7 = (uint64_t)((uint32_t)v5 >> 4) * 272 + (uint8_t)((uint32_t)v5 << 4);
    if (v7 != (uint64_t)(v2 & 0xfffffff) * 272) {
        local_50 = (uint64_t)&a1->f0x20_32;
        v8 = v7 + 16;
        v9 = v4;
        do {
            v10 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)((void *)a1)) + v8 + 56)));
            v11 = v1->f0x84_32;
            if (v11 != 0) {
                v12 = v10->f0x4_32;
                v13 = (uint64_t)v11 << 2;
                v14 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)v1)) + v14 + 136) != v12) goto continue_14117b4a7;
                    sub_143b8abb0(v10);
                    if (__builtin_expect(!!((uint32_t)v5 == v9), 1)) {
                        v9 = v5;
                        goto continue_b25;
                    }
                    for (;;) {
                        v15 = (uint32_t)v5 + 1;
                        if (v15 >= v9) {
                            if (v15 == v9) break;
                            v5 = v15;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) {
                                v5 = v15;
                                goto continue_b25;
                            }
                            v5 = v15;
                        }
                    }
                    v5 = v9;
                    goto continue_b25;
                continue_14117b4a7:
                    v14 = v14 + 4;
                } while (v13 != v14);
            }
            if (v10 != NULL) {
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 192)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 184)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 176)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 168)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 160)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 152)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 144)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 136)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 128)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 120)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 112)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 104)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 96)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 88)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 80)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)v10)) + 72)));
                v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492977b8));
                sub_1455060a0(v16, v10);
                if (v16->f0x18_64 != 0) {
                    sub_140189080(v16, v10);
                }
            }
            if ((uint32_t)v5 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v5 >> 4) * 272 + ((uint32_t)v5 & 0xf)))) break;
                    v17 = (uint32_t)v5 + 1;
                    if (__builtin_expect(!!(v9 == v17), 0)) {
                        v5 = v9;
                        break;
                    }
                    v5 = v17;
                }
            }
            sub_143b90610(((struct s_140005030_32 *)(((char *)((void *)a1)) + 32)), (uint32_t)v5);
            v18 = a1->f0x20_32 << 4;
            if ((uint32_t)v5 != v18) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v5 >> 4) * 272 + ((uint32_t)v5 & 0xf)))) {
                        v9 = v18;
                        break;
                    }
                    v19 = (uint32_t)v5 + 1;
                    if (v18 == v19) {
                        v9 = v18;
                        v5 = v9;
                        break;
                    }
                    v5 = v19;
                }
            } else {
                v9 = v5;
            }
        continue_b25:
            v20 = (uint64_t)((uint32_t)v5 >> 4) * 272 + (uint8_t)((uint32_t)v5 << 4);
            v8 = v20 + 16;
        } while (v20 != (uint64_t)(a1->f0x20_32 & 0xfffffff) * 272);
    }
    v21 = v1->f0x84_32;
    if (v21 == 0) {
        sub_145a8eff0(a1->f0x10_32); return;
    }
    v22 = (uint64_t)v1 + ((uint64_t)v21 << 2) + 136;
    v23 = ((char *)((void *)v1)) + 136;
    do {
        v24 = *(uint32_u *)v23;
        v25 = (void *)sub_143b8bc30(a1, v24);
        local_50 = (uint64_t)v25;
        if (v25 == NULL) goto continue_b39;
        v26 = (uint64_t)v24 & 0xffff;
        if (v26 == 0xffff || (uint32_t)v26 > 4799) goto continue_b39;
        v27 = *(ptr_u *)&g_14a9e88c0;
        v28 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v27)) + (v26 << 3) + 3120)));
        if (v28 == NULL) goto continue_b39;
        v29 = v28->f0x8_16;
        if (((v28->f0x48_16 != 0) | (v29 != 0)) != 1) goto continue_b39;
        v30 = v24 >> 16;
        if (v30 >= v29) goto continue_b39;
        v31 = (void *)v28->f0x0_64;
        if (v31 == NULL) goto continue_b39;
        v32 = ((char *)(v31)) + (uint64_t)v30 * 52;
        v33 = ((char *)(v32)) + 44;
        v34 = *(uint8_t *)v33;
        v5 = (v5 & 0xffffffffffffff00) | v34;
        if (v34 == 0) goto continue_b39;
        v35 = 0;
        do {
            v36 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint16_u *)(((char *)(v32)) + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(((char *)(v32)) + 38) + v35) << 5) + 4);
            v37 = *(ptr_u *)(((char *)(v27)) + ((uint64_t)(uint16_t)v36 << 3) + 3120);
            if (v37 == NULL) goto continue_b52;
            v38 = *(ptr_u *)v37;
            if (v38 == NULL) goto continue_b52;
            v39 = (void *)v1->f0x78_64;
            v40 = (uint32_t)sub_141c9bdc0(v1->f0x70_32, v39, *(uint32_u *)(((char *)(v38)) + (uint64_t)(v36 >> 16) * 52 + 20));
            if (v40 != -1) {
                sub_143b8aa80(v25, v35, *(uint32_u *)(((char *)(v39)) + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3) + 20));
                v5 = (v5 & 0xffffffffffffff00) | *(uint8_t *)v33;
            }
        continue_b52:
            v41 = v35 + 1;
            v35 = v41;
        } while (v35 < (uint8_t)v5);
    continue_b39:
        v23 = ((char *)(v23)) + 4;
    } while ((uint64_t)v23 != v22);
    sub_145a8eff0(a1->f0x10_32); return;
}

void *sub_14117b7b0(uint32_t a1)
{
    struct s_14117b7b0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    uint64_t v6;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return NULL;
    }
    v4 = v1->f0x30_32;
    if ((v3 & v4) != v4) {
        return NULL;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 != NULL) {
        v6 = sub_14117b820(((struct s_140f373b0_0 *)(*(uint64_u *)(((char *)(v5)) + v2 * v1->f0x8_32 + 0x2aa0))));
        return (void *)(v6 == 0 ? v6 : v6 + 2976);
    }
    return NULL;
}

uint64_t sub_14117b820(struct s_14117b820_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_14117b840(a1->f0x3fc0_32)));
}

void *sub_14117b840(int32_t a1)
{
    return (void *)(a1 > -1 ? (uint64_t)(uint32_t)a1 * 3680 + 0x147ed6160 : 0);
}

void sub_14117b860(struct class_146399310 *a1)
{
    struct s_14117b860_32 *v1;
    uint128_t v2, v6, v7, v9, v20, v21, v23, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115;
    void *v3, *v4, *v13;
    uint64_t v5, v15, v17, v19, v25, v26, v30;
    float v8, v22, v31, v35;
    struct s_144efaf60_0 *v10;
    struct s_14117b860_33 *v11;
    uint8_t v12, v24;
    uint32_t v14, v18, v27, v28, v29;
    bool v16;
    struct s_1413cd130_0 *v116;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14117b860_32 *)a1->vt->vf44(a1);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ae0);
    v3 = ((char *)((void *)a1)) + 0x3110;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)v3)) & 7) == 0) {
        if (v1->f0x6138_64 == 0) {
            return;
        }
        v4 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
        if (v4 == NULL) {
            return;
        }
        if ((uint8_t)sub_14117c0b0(a1) != 0) {
            sub_14117c050(a1); return;
        }
        v5 = a1->f0xb240_64;
        if (!((v5 >> 34) & 1)) {
            local_98 = *(uint128_t *)(((char *)(v4)) + 112);
            sub_144dc3790(&local_98, &local_b8);
            v6 = v_fsub32x4(local_b8, *(uint128_u *)(((char *)((void *)a1)) + 0x2ad0));
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = *(float_u *)&g_149e44884;
            v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) >= v8 * v8) {
                a1->f0xb240_64 = v5 | 0x400000000;
            }
        }
        v10 = (struct s_144efaf60_0 *)a1->vt->vf48(a1);
        if (v10 == NULL) {
            return;
        }
        v11 = (struct s_14117b860_33 *)sub_144efaf60(v10, v4);
        if (v11 == NULL) {
            return;
        }
        local_a8 = *(uint128_t *)(((char *)(v4)) + 112);
        sub_144dc3790(&local_a8, &local_b8);
        v12 = a1->f0xb21d_8;
        v13 = ((char *)(v3)) + ((uint32_t)v12 << 4);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v13)) & 7) == 0) {
            local_68 = *(uint128_t *)(((char *)((void *)v11)) + 16);
            sub_14117c0f0(a1, v12, &local_68);
        }
        v14 = v11->f0x50_32;
        v15 = sub_144fd53c0();
        v16 = (uint32_t)sub_144dc06d0(v14, (uint32_t)v15) > 0x240c83ff;
        if (v16 || (a1->f0xb240_64 & 0x400000000) != 0) {
            v17 = v14;
        } else {
            v18 = *(uint32_u *)&g_149e44888 + v14;
            v19 = sub_144fd53c0();
            if ((uint8_t)sub_144e3f250((uint32_t)v19, v18) == 0) {
                v17 = v14;
            } else {
                v20 = v_fsub32x4(local_b8, *(uint128_u *)v13);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = *(float_u *)&g_149e4487c;
                v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) >= v22 * v22)) {
                    v17 = v14;
                } else {
                    v24 = (a1->f0xb21d_8 + 1) & 0xf;
                    a1->f0xb21d_8 = v24;
                    local_78 = local_b8;
                    sub_14117c0f0(a1, v24, &local_78);
                    v25 = sub_144fd53c0();
                    v26 = sub_144dc06d0(v14, (uint32_t)v25);
                    v27 = *(uint32_u *)&g_149e448a4;
                    v28 = ((uint32_t)v26 < v27 ? 0 : (uint32_t)v26 - v27) / v27;
                    a1->f0xb21e_8 = v28 < 16 ? v28 : 16;
                    v17 = v11->f0x50_32;
                }
            }
        }
        if ((uint8_t)sub_1416fb280(v17, v11->f0xb0_32) == 0 || v16) {
            return;
        }
        v29 = a1->f0xb1a8_32;
        v30 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v29, (uint32_t)v30) <= 0x240c83ff) {
            if ((uint8_t)sub_144e3f250(v29, v14) == 0) {
                return;
            }
        }
        v31 = *(float_u *)&g_149e44880;
        v32 = *(uint128_t *)v3;
        v33 = *(uint128_t *)(((char *)((void *)v11)) + 16);
        v34 = local_b8;
        v35 = v31 * v31;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v32, 0)) & 7) != 0) {
            v36 = v_fsub32x4(v32, v34);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(100000000.0f > as_f32((uint32_t)v39)) || !(as_f32((uint32_t)v39) >= v35)), 0)) {
                v39 = 0x4cbebc20;
            } else {
                v33 = v32;
            }
        } else {
            v39 = 0x4cbebc20;
        }
        v40 = *(uint128_t *)(((char *)((void *)a1)) + 0x3120);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, 0)) & 7) != 0) {
            v41 = v_fsub32x4(v40, v34);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v44) && as_f32((uint32_t)v44) >= v35), 1)) {
                v39 = v44;
                v33 = v40;
            }
        }
        v45 = *(uint128_t *)(((char *)((void *)a1)) + 0x3130);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v45, 0)) & 7) != 0) {
            v46 = v_fsub32x4(v45, v34);
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v49) && as_f32((uint32_t)v49) >= v35), 0)) {
                v39 = v49;
                v33 = v45;
            }
        }
        v50 = *(uint128_t *)(((char *)((void *)a1)) + 0x3140);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v50, 0)) & 7) != 0) {
            v51 = v_fsub32x4(v50, v34);
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v54) && as_f32((uint32_t)v54) >= v35), 0)) {
                v39 = v54;
                v33 = v50;
            }
        }
        v55 = *(uint128_t *)(((char *)((void *)a1)) + 0x3150);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v55, 0)) & 7) != 0) {
            v56 = v_fsub32x4(v55, v34);
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v59) && as_f32((uint32_t)v59) >= v35), 0)) {
                v39 = v59;
                v33 = v55;
            }
        }
        v60 = *(uint128_t *)(((char *)((void *)a1)) + 0x3160);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v60, 0)) & 7) != 0) {
            v61 = v_fsub32x4(v60, v34);
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v64) && as_f32((uint32_t)v64) >= v35), 0)) {
                v39 = v64;
                v33 = v60;
            }
        }
        v65 = *(uint128_t *)(((char *)((void *)a1)) + 0x3170);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v65, 0)) & 7) != 0) {
            v66 = v_fsub32x4(v65, v34);
            v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v69) && as_f32((uint32_t)v69) >= v35), 0)) {
                v39 = v69;
                v33 = v65;
            }
        }
        v70 = *(uint128_t *)(((char *)((void *)a1)) + 0x3180);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v70, 0)) & 7) != 0) {
            v71 = v_fsub32x4(v70, v34);
            v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v74) && as_f32((uint32_t)v74) >= v35), 0)) {
                v39 = v74;
                v33 = v70;
            }
        }
        v75 = *(uint128_t *)(((char *)((void *)a1)) + 0x3190);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v75, 0)) & 7) != 0) {
            v76 = v_fsub32x4(v75, v34);
            v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v79) && as_f32((uint32_t)v79) >= v35), 0)) {
                v39 = v79;
                v33 = v75;
            }
        }
        v80 = *(uint128_t *)(((char *)((void *)a1)) + 0x31a0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v80, 0)) & 7) != 0) {
            v81 = v_fsub32x4(v80, v34);
            v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v84) && as_f32((uint32_t)v84) >= v35), 0)) {
                v39 = v84;
                v33 = v80;
            }
        }
        v85 = *(uint128_t *)(((char *)((void *)a1)) + 0x31b0);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v85, 0)) & 7) != 0), 0)) {
            v86 = v_fsub32x4(v85, v34);
            v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v89) && as_f32((uint32_t)v89) >= v35), 0)) {
                v39 = v89;
                v33 = v85;
            }
        }
        v90 = *(uint128_t *)(((char *)((void *)a1)) + 0x31c0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v90, 0)) & 7) != 0) {
            v91 = v_fsub32x4(v90, v34);
            v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v94) && as_f32((uint32_t)v94) >= v35), 0)) {
                v39 = v94;
                v33 = v90;
            }
        }
        v95 = *(uint128_t *)(((char *)((void *)a1)) + 0x31d0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v95, 0)) & 7) != 0) {
            v96 = v_fsub32x4(v95, v34);
            v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v99) && as_f32((uint32_t)v99) >= v35), 0)) {
                v39 = v99;
                v33 = v95;
            }
        }
        v100 = *(uint128_t *)(((char *)((void *)a1)) + 0x31e0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v100, 0)) & 7) != 0) {
            v101 = v_fsub32x4(v100, v34);
            v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v104) && as_f32((uint32_t)v104) >= v35), 0)) {
                v39 = v104;
                v33 = v100;
            }
        }
        v105 = *(uint128_t *)(((char *)((void *)a1)) + 0x31f0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v105, 0)) & 7) != 0) {
            v106 = v_fsub32x4(v105, v34);
            v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v39) > as_f32((uint32_t)v109) && as_f32((uint32_t)v109) >= v35), 0)) {
                v39 = v109;
                v33 = v105;
            }
        }
        v110 = *(uint128_t *)(((char *)((void *)a1)) + 0x3200);
        v111 = v_fcmp_oeq32x4(v110, 0);
        if ((~(uint8_t)movemask32x4(v111) & 7) != 0) {
            v112 = v_fsub32x4(v110, v34);
            v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v34 = v_fcmp_uge32x4(v115, v39);
            if (((uint8_t)(v34 | v_fcmp_ugt32x4((uint128_t)as_u32(v35), v115)) & 1) != 0) {
                v111 = 0;
            } else {
                v111 = 0;
                v33 = v110;
            }
        }
        v116 = (struct s_1413cd130_0 *)a1->vt->vf44(a1, v34, v39, v111);
        if (v116 != NULL) {
            local_88 = v33;
            sub_1413cd130(v116, &local_88);
        }
        a1->f0xb1a8_32 = (uint32_t)sub_144fd53c0();
    } else {
        local_58 = v2;
        sub_14117c010(a1, &local_58);
    }
    return;
}

void sub_14117c010(struct class_146399310 *a1, void *a2)
{
    uint128_t local_28;

    sub_14117c050(a1);
    local_28 = *(uint128_t *)a2;
    sub_14117c0f0(a1, a1->f0xb21d_8, &local_28);
    return;
}

void sub_14117c050(struct class_146399310 *a1)
{
    a1->f0xb244_8 = a1->f0xb244_8 & 0xfb;
    a1->f0xb21d_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x3110) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x3130) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x3150) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x3170) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x3190) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x31b0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x31d0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x31f0) = v256(0, 0, 0, 0);
    return;
}

int32_t sub_14117c0b0(struct s_14117c0b0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_1410a94a0(a1, v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

void sub_14117c0f0(struct class_146399310 *a1, uint8_t a2, void *a3)
{
    void *v1, *v3;
    struct s_14117c1a0_0 *v2;
    uint128_t local_38;

    *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)a2 << 4) + 0x3110) = *(uint128_t *)a3;
    v1 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    if (a2 > 15) {
        return;
    }
    if (v1 != NULL) {
        v2 = (struct s_14117c1a0_0 *)a1->vt->vf48(a1);
        if (v2 != NULL) {
            v3 = (void *)sub_14117c1a0(v2, v1);
            if (v3 != NULL) {
                local_38 = *(uint128_t *)a3;
                VCALL(v3, 4)(v3, &local_38);
            }
        }
    }
    return;
}

int32_t class_146419750::vf4(void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->vf4(&local_18);
    this->f0x11f_8 = 1;
    return v1;
}

uint64_t sub_14117c1a0(struct s_14117c1a0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144efb110(a1, a2);
    if ((uint32_t)v1 >= a1->f0xa98_32) {
        return 0;
    }
    return ((uint64_t)(sub_14117c1d0(a1, (uint32_t)v1)));
}

void *sub_14117c1d0(struct s_14117c1d0_0 *a1, uint32_t a2)
{
    if (a1->f0xa98_32 <= a2) {
        return NULL;
    }
    return *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 2584);
}

int8_t sub_14117c1f0(struct class_14652d640 *a1)
{
    int32_t v1, v2, v5, v6, v7;
    uint64_t v3;
    struct s_14117c260_1 *v4;

    v1 = a1->f0x2e54_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = ((struct s_14117c260_1 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 3) + 0x2e58)));
            if (v4 != NULL) {
                if ((uint8_t)sub_14117c260(a1, v4) != 0) goto continue_b4;
            }
            v5 = v3 - 1;
            sub_14117ced0(a1, (uint32_t)v3);
            v3 = v5;
        continue_b4:
            v6 = a1->f0x2e54_32;
            v7 = (uint32_t)v3 + 1;
            v3 = v7;
        } while (v7 < v6);
        v2 = v6;
    }
    return v1 != v2;
}

int8_t sub_14117c260(struct class_14652d640 *a1, struct s_14117c260_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_28;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xc0303a5d)   != 0) {
        v1 = (void *)a2->f0x60_64;
        if (v1 != NULL) {
            v2 = *(uint128_t *)v1;
            v3 = *(uint128_t *)(((char *)(v1)) + 16);
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x3670);
            v5 = v_fmul32x4(v4, v4);
            v6 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v2, v3), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v3, v2), v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v7 = v_fmul32x4(v6, v6);
            v8 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
            v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            return (v_fcmp_ugt32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8) & u128(0x100000001, 0x100000001)) == 0;
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(a2, 5)(a2))), &local_28);
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 0x3670);
    v11 = v_fsub32x4(v10, local_28);
    v12 = v_fmul32x4(v10, v10);
    v7 = v_fmul32x4(v11, v11);
    v8 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return (v_fcmp_ugt32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8) & u128(0x100000001, 0x100000001)) == 0;
}

void sub_14117c330(struct class_14652d640 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_14117c330_32 *v4;

    sub_14117cd00(a1);
    v1 = a1->f0x2e54_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_14004a9e0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 0x2e58)));
        if (v4 == NULL) goto continue_b5;
        if ((uint8_t)sub_14117c490(v4->f0x68_32) == 0) {
            sub_14117c390(a1, v4);
            v3 = a1->f0x2e54_32;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_14117c390(struct class_14652d640 *a1, struct s_14117c390_1 *a2)
{
    uint32_t v1, v2, v3, v6, v8;
    void *v4, *v5;
    uint64_t v7;
    struct s_14117c440_1 *v9;

    v1 = a2->f0x68_32;
    if (__builtin_expect(!!((uint8_t)sub_14117c490(v1) != 0), 0)) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_14117c6b0(a1, a2) != 0) {
            return;
        }
        v3 = a1->f0x34_32;
        if (v3 == a1->f0x30_32) {
            return;
        }
        a2->f0x68_32 = v3;
        a1->f0x34_32 = v3 + 1;
        v4 = ((char *)((void *)a1)) + (uint64_t)v3 * 288;
        v5 = ((char *)(v4)) + 64;
        *(uint64_u *)v5 = 32;
        *(uint128_t *)(((char *)(v4)) + 336) = 0;
        sub_14117c4a0(((struct s_140005030_32 *)(v5)), a2);
        v2 = a2->f0x68_32;
    }
    v6 = a1->f0x2e54_32;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        return;
    }
    v7 = 0;
    v8 = v6;
    for (;;) {
        v9 = ((struct s_14004a9e0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v7 << 3) + 0x2e58)));
        if (v9 != NULL) {
            sub_14117c440(a1, v9, v2);
            v8 = a1->f0x2e54_32;
        }
        v7 = v7 + 1;
        if (v7 >= v8) {
            return;
        }
    }
}

int8_t sub_14117c440(struct class_14652d640 *a1, struct s_14117c440_1 *a2, uint32_t a3)
{
    int64_t v1;

    if (__builtin_expect(!!(a1->f0x34_32 > a3), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_14117c490(a2->f0x68_32) == 0), 1)) {
            v1 = sub_14117c4a0(((struct s_140005030_32 *)(((char *)((void *)a1)) + (uint64_t)a3 * 288 + 64)), a2);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
                a2->f0x68_32 = a3;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_14117c490(uint32_t a1)
{
    return a1 < 32;
}

int32_t sub_14117c4a0(struct s_14117c4a0_0 *a1, void *a2)
{
    uint64_t v1;
    float v2, v3;
    uint128_t v4, v6, v7;
    void *v5;
    uint32_t v8;
    uint128_t local_48;

    v1 = sub_14117c560(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (float)(int64_t)(uint64_t)a1->f0x4_32;
        v3 = v2 + 1.0f;
        v4 = (uint128_t)as_u32(v2 / v3);
        v5 = ((char *)((void *)a1)) + 272;
        *(uint128_t *)v5 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v5);
        sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(a2, 5)(a2))), &local_48);
        v6 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
        v7 = rcpps(v6);
        *(uint128_t *)v5 = v_fmuladd32x4(local_48, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), *(uint128_u *)v5);
        v8 = a1->f0x4_32;
        a1->f0x4_32 = v8 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 3) + 8) = a2;
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_14117c560(struct s_14117c560_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        return 0;
    }
    v2 = sub_14117c5a0(a1, a2);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        if (v1 != 0) {
            v2 = sub_14117c5d0(a1, a2);
            if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_14117c5a0(struct s_14117c5a0_0 *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v3;
    bool v4;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 8;
        for (;;) {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + v3) == (uint64_t)a2;
            rax = (rax & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return rax;
            }
            if (v2 == v3) {
                return rax;
            }
            v3 = v3 + 8;
        }
    }
    rax = 0;
    return rax;
}

int8_t sub_14117c5d0(struct s_14117c5d0_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v6, v7, v8;
    uint64_t v3, v4;
    void *v5;
    bool v9;
    uint8_t v10;
    uint128_t local_78;
    uint128_t local_68;

    local_68 = 0;
    if ((uint8_t)sub_144fa06b0(((struct s_1401013c0_1 *)(VCALL(a2, 5)(a2))), ((uint64_t)(&local_68))) == 0) {
        return 0;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = local_68;
        v3 = (uint64_t)v1 << 3;
        v4 = 8;
        for (;;) {
            v5 = *(ptr_u *)(((char *)((void *)a1)) + v4);
            sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v5, 5)(v5))), &local_78);
            v6 = v_fsub32x4(v2, local_78);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = 7225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = v9;
            if (v9) {
                return v10;
            }
            if (v3 == v4) {
                return v10;
            }
            v4 = v4 + 8;
        }
    }
    return 0;
}

int32_t sub_14117c6b0(struct class_14652d640 *a1, struct s_14117c440_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a1->f0x34_32 != 0) {
        v1 = 0;
        for (;;) {
            v2 = sub_14117c440(a1, a2, v1);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return v2;
            }
            v3 = v1 + 1;
            if (v3 >= a1->f0x34_32) {
                return v2;
            }
            v1 = v3;
        }
    }
    return 0;
}

void sub_14117c6f0(struct class_14652d640 *a1)
{
    struct s_14117c6f0_32 *v1;
    int32_t v2;
    uint32_t v3, v4, v6, v17, v18;
    uint64_t v5, v7, v8, v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16;

    a1->f0x2444_32 = 0;
    v1 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_149e576c8));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = a1->f0x2440_32;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v4 & 0xffffff;
        if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0) goto continue_b5;
        v7 = v1->f0x0_64;
        if (v7 == 0) goto continue_b5;
        v8 = v7 + v6 * v1->f0x8_32;
        v9 = ((uint64_t)(sub_1450e7610(((void *)(v8)))));
        v10 = *(uint128_t *)v9;
        v11 = *(uint128_t *)(v9 + 16);
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 0x3670);
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v10, v11), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v11, v10), v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v15 = v_fmul32x4(v14, v14);
        v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b5;
        if ((uint32_t)v5 == v3) {
            return;
        }
        v17 = v5 + 1;
        a1->f0x2444_32 = v17;
        *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v5 << 3) + 9288) = v8;
        v5 = v17;
    continue_b5:
        v18 = v4 + 1;
        v4 = v18;
    } while ((uint32_t)v2 != v4);
    return;
}

int8_t sub_14117c820(struct class_14652d640 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    struct s_14117c820_32 *v5, *v14;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = a1->f0x2e54_32;
    v2 = a1->f0x2444_32;
    if (v2 == 0) {
        return v1 != a1->f0x2e54_32;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = (struct s_14117c820_32 *)sub_1450e7610(((void *)(*(uint64_u *)(((char *)((void *)a1)) + v4 + 9288))));
        v6 = *(uint128_t *)v5;
        v7 = *(uint128_t *)(((char *)((void *)v5)) + 16);
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 0x3670);
        v9 = v_fmul32x4(v_fadd32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = v_fmul32x4(v8, v8);
        v11 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v6, v7), v_fsub32x4(v8, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v12 = v_fmul32x4(v11, v11);
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b5;
        local_b8 = v9;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_a8)), &local_b8);
        v14 = (struct s_14117c820_32 *)sub_14117c950(a1, ((struct s_1401013c0_1 *)(local_a8)));
        if (v14 == NULL) break;
        v14->f0x60_64 = (uint64_t)v5;
    continue_b5:
        v4 = v4 + 8;
    } while (v3 != v4);
    return v1 != a1->f0x2e54_32;
}

void *sub_14117c950(struct class_14652d640 *a1, struct s_14117ca50_0 *a2)
{
    void *v1;

    v1 = (void *)sub_14117c980(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((void *)(sub_14117cb40(a1, ((struct s_1404e9720_34 *)(a2)))));
    }
    return v1;
}

uint64_t sub_14117c980(struct class_14652d640 *a1, struct s_14117ca50_0 *a2)
{
    return sub_14117c990(a1, a2);
}

uint64_t sub_14117c990(struct class_14652d640 *a1, struct s_14117ca50_0 *a2)
{
    uint16_t v1;
    struct s_14117c990_32 *v2, *v5;
    uint64_t v3, v4, v6, v8;
    void *v7;
    uint64_t local_20;

    sub_14117ca20(((struct s_1402ab5e0_0 *)(&local_20)), a2, *(uint32_u *)&g_1492981c0, *(uint32_u *)&g_1492981c4);
    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14117c990_32 *)a1->f0x20_64;
    v3 = local_20;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint64_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_14117c990_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_64 == v3) {
        return v5->f0x8_64;
    }
    return 0;
}

struct s_14117ca20_0 *sub_14117ca20(struct s_14117ca20_0 *a1, struct s_14117ca50_0 *a2, uint32_t a3, uint32_t a4)
{
    a1->f0x0_64 = sub_14117ca50(a2);
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    a1->f0x10_8 = 0;
    return a1;
}

uint64_t sub_14117ca50(struct s_14117ca50_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_14117ca50_32 *v3;
    uint8_t local_28[8];

    if ((uint8_t)sub_145311e80(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_144fa06a0(a1, local_28);
        return sub_14117cb10(*(uint32_u *)local_28, *(uint32_u *)&local_28[4]);
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_144fa06a0(a1, local_28);
        return sub_14117cb10(*(uint32_u *)local_28, *(uint32_u *)&local_28[4]);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = v3->f0x0_64;
            if (v6 != 0) {
                return ((uint64_t)(sub_1406151a0(((void *)(v6 + (uint32_t)v2 * v3->f0x8_32)))));
            }
        }
    }
    sub_144fa06a0(a1, local_28);
    return sub_14117cb10(*(uint32_u *)local_28, *(uint32_u *)&local_28[4]);
}

uint64_t sub_14117cb10(float a1, float a2)
{
    return (int32_t)f32_to_i32_trunc(a2 * 0.1f) + ((uint64_t)f32_to_i32_trunc(a1 * 0.1f) << 32);
}

uint64_t sub_14117cb40(struct class_14652d640 *a1, struct s_145072400_1 *a2)
{
    uint32_t v1;
    struct class_14652d5d0 *v2;
    uint64_t v3;

    v1 = a1->f0x2e54_32;
    if (v1 == a1->f0x2e50_32) {
        v2 = NULL;
    } else {
        v2 = (struct class_14652d5d0 *)sub_144f97130(128);
        if (v2 == NULL) {
            v3 = v1;
        } else {
            ((struct class_14652d5d0 *)(v2))->ctor(a2);
            v3 = a1->f0x2e54_32;
        }
        a1->f0x2e54_32 = v3 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 3) + 0x2e58) = v2;
    }
    return (uint64_t)v2;
}

void sub_14117cba0(struct class_14652d640 *a1)
{
    uint64_t v1, v3, v4, v7;
    uint32_t v2;
    void *v5, *v8, *v10;
    uint16_t v6, v9;
    uint64_t local_48;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    v2 = a1->f0x2e54_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)((void *)a1)) + v4 + 0x2e58);
        sub_14117cc90(((struct s_1402ab5e0_0 *)(&local_48)), v5);
        a1->f0x18_8 = 0;
        v6 = a1->f0x28_16;
        if (__builtin_expect(!!(v6 == a1->f0x2a_16), 0)) {
            sub_1456b5670(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 32)), (uint64_t)v6 + 16, v6);
            v7 = a1->f0x28_16;
        } else {
            v7 = v6;
        }
        v8 = (void *)a1->f0x20_64;
        v4 = v4 + 8;
        v9 = v7 + 1;
        a1->f0x28_16 = v9;
        v10 = ((char *)(v8)) + ((uint32_t)(uint16_t)v7 << 4);
        *(uint64_u *)v10 = local_48;
        *(ptr_u *)(((char *)(v10)) + 8) = v5;
    } while (v3 != v4);
    if ((a1->f0x18_8 & 1) == 0) {
        if (v9 != 0) {
            sub_14117cf90(v8, ((char *)(v8)) + ((uint32_t)v9 << 4), v9);
        }
        a1->f0x18_8 = 1;
    }
    return;
}

void sub_14117cc90(struct s_14117ca20_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = VCALL(a2, 9)(a2);
    v2 = VCALL(a2, 8)(a2);
    sub_14117ca20(a1, ((struct s_1401013c0_1 *)(VCALL(a2, 5)(a2))), (uint32_t)v2, (uint32_t)v1); return;
}

int32_t class_14652e540__vf9(void)
{
    return *(uint32_u *)&g_1492981c4;
}

int32_t class_14652e540__vf8(void)
{
    return *(uint32_u *)&g_1492981c0;
}

uint64_t sub_14117cd00(struct class_14652d640 *a1)
{
    struct s_143b7c490_1 *v1;
    uint64_t v2, v4, v5, v8, v9, v10, v14;
    int32_t v3, v6;
    uint128_t v7, v12, v17, v19;
    v256_t v11, v13, v15, v16, v18;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    if (a1->f0x264c_32 != 0) {
        v1 = ((struct s_14117ced0_32 *)(((char *)((void *)a1)) + 9808));
        v2 = 0;
        do {
            sub_143b7c490(a1, v1, 1);
            v2 = v2 + 1;
            v1 = ((struct s_14117ced0_32 *)(((char *)((void *)v1)) + 32));
        } while (v2 < a1->f0x264c_32);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
    v3 = a1->f0x34_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 8);
        v5 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + v5 + 64) = 32;
            v5 = v5 + 288;
        } while (v4 != v5);
    }
    a1->f0x34_32 = 0;
    v6 = a1->f0x2e54_32;
    if (v6 == 0) {
        return v6;
    }
    v7 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v8 = (uint64_t)v6 + 0x1fffffffffffffff;
    v9 = v8 & 0x1fffffffffffffff;
    v10 = v9 - ((uint32_t)v8 & 3) + 4;
    v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
    v12 = trunc128_256(v11) | u128(0x8000000000000000, 0x8000000000000000);
    v13 = or256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v14 = 0;
    do {
        v15 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v12) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v14 << 3) + 0x2e58) + 104) = 0xffffffff;
        }
        v16 = or256(v15, v256(0x3, 0x2, 0x1, 0x0));
        v17 = v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        if (((uint8_t)((v_shuffle32x4(v17, v17, 2, 2, 2, 2) ^ v7) >> 32) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v14 << 3) + 0x2e60) + 104) = 0xffffffff;
        }
        v18 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
        v19 = extract64_256(v18, 128);
        if (__builtin_expect(!!(((uint8_t)((v_shuffle64x2(v19, v19, 0, 0) ^ v7) >> 64) & 1) != 0), 1)) {
            *(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v14 << 3) + 0x2e68) + 104) = 0xffffffff;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v18, 128), extract128_256(v18, 128), 2, 2, 2, 2) ^ v7) >> 96) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v14 << 3) + 0x2e70) + 104) = 0xffffffff;
        }
        v14 = v14 + 4;
    } while (v10 != v14);
    return v10;
}

void sub_14117ced0(struct class_14652d640 *a1, uint32_t a2)
{
    uint32_t v1, v8;
    uint64_t v2, v4, v5, v6;
    struct s_14117ced0_32 *v3;
    void *v7;

    if (a1->f0x2e54_32 <= a2) {
        return;
    }
    v1 = a1->f0x264c_32;
    if (v1 == 0) {
        v2 = a2;
    } else {
        v2 = a2;
        v3 = ((struct s_14117ced0_32 *)(((char *)((void *)a1)) + 9808));
        v4 = (uint64_t)v1 << 5;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 0x2e58);
            if (v5 == ((struct class_14652d640 *)(a1))->sub_143b7c920((uint64_t)(v3->f0x18_32))) {
                sub_143b7c490(a1, v3, 0);
            }
            v3 = ((struct s_14117ced0_32 *)(((char *)((void *)v3)) + 32));
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    v6 = (uint64_t)a1 + (v2 << 3) + 0x2e58;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
    }
    v8 = a1->f0x2e54_32 - 1;
    if (v8 != a2) {
        *(uint64_u *)v6 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 3) + 0x2e58);
    }
    a1->f0x2e54_32 = v8;
    return;
}

void sub_14117cf90(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v9, v11, v12, v15, v16, v21, v22, v28, v30, v36, v37;
    void *v2, *v3, *v4, *v10, *v18, *v19, *v20, *v32, *v33, *v34, *v35, *v38, *v39, *v40;
    int64_t v6, v8, v13, v14, v17, v23, v24, v25, v26, v27, v29, v31;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 1)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_14117d2d0(((struct s_140095400_0 *)(local_50)), a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_14117cf90(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14117cf90(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        local_58 = (v5 << 4) + (uint64_t)a1;
        v6 = v5 >> 1;
        v8 = v1 >> 5;
        v7 = (v6 << 4) + (uint64_t)a1;
        for (;;) {
            v9 = v8 - 1;
            v10 = ((char *)(a1)) + (v9 << 4);
            v11 = *(uint64_u *)v10;
            v12 = *(uint64_u *)(((char *)(v10)) + 8);
            if (v8 > v6) {
                v13 = v9;
            } else {
                v14 = v9;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(uint64_u *)(((char *)(a1)) + (v16 << 4)) >= *(uint64_u *)(((char *)(a1)) + (v13 << 4))) {
                        v13 = v16;
                    }
                    *(uint128_u *)(((char *)(a1)) + (v14 << 4)) = *(uint128_u *)(((char *)(a1)) + (v13 << 4));
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v13 == v6) {
                *(uint128_u *)v7 = *(uint128_u *)local_58;
                v13 = v5;
            }
            if (__builtin_expect(!!(v13 >= v8), 0)) {
                for (;;) {
                    v17 = (v13 - 1) >> 1;
                    v18 = ((char *)(a1)) + (v17 << 4);
                    if (*(uint64_u *)v18 >= v11) break;
                    *(uint128_u *)(((char *)(a1)) + (v13 << 4)) = *(uint128_u *)v18;
                    if (v17 < v8) {
                        v13 = v17;
                        goto continue_b27;
                    }
                    v13 = v17;
                }
            }
        continue_b27:
            v19 = ((char *)(a1)) + (v13 << 4);
            *(uint64_u *)v19 = v11;
            *(uint64_u *)(((char *)(v19)) + 8) = v12;
            if (v8 > 1) {
                v8 = v9;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v20 = ((char *)(a2)) - 16;
            v21 = *(uint64_u *)v20;
            v22 = *(uint64_u *)(((char *)(a2)) - 8);
            *(uint128_u *)v20 = *(uint128_u *)a1;
            v23 = (uint64_t)v20 - (uint64_t)a1;
            v24 = (v23 >> 4) - 1;
            v25 = v24 >> 1;
            if (v25 < 1) {
                v26 = 0;
            } else {
                v27 = 0;
                do {
                    v28 = v27 << 1;
                    v29 = v28 + 2;
                    v26 = v28 + 1;
                    if (*(uint64_u *)(((char *)(a1)) + (v29 << 4)) >= *(uint64_u *)(((char *)(a1)) + (v26 << 4))) {
                        v26 = v29;
                    }
                    *(uint128_u *)(((char *)(a1)) + (v27 << 4)) = *(uint128_u *)(((char *)(a1)) + (v26 << 4));
                    v27 = v26;
                } while (v27 < v25);
            }
            if (((uint8_t)v23 & 0x10) == 0 && v26 == v25) {
                *(uint128_u *)(((char *)(a1)) + (v25 << 4)) = *(uint128_u *)(((char *)(a1)) + (v24 << 4));
                v26 = v24;
            }
            if (v26 < 1) goto continue_b44;
            for (;;) {
                v30 = v26 - 1;
                v31 = v30 >> 1;
                v32 = ((char *)(a1)) + (v31 << 4);
                if (*(uint64_u *)v32 >= v21) break;
                *(uint128_u *)(((char *)(a1)) + (v26 << 4)) = *(uint128_u *)v32;
                if (v30 <= 1) {
                    v26 = 0;
                    break;
                }
                v26 = v31;
            }
        continue_b44:
            v33 = ((char *)(a1)) + (v26 << 4);
            *(uint64_u *)v33 = v21;
            *(uint64_u *)(((char *)(v33)) + 8) = v22;
            a2 = v20;
        } while (v23 > 16);
        return;
    }
L_b1:
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    v34 = ((char *)(a1)) + 16;
    if (v34 == a2) {
        return;
    }
    v35 = a1;
    do {
        v36 = *(uint64_u *)(((char *)(v34)) + 8);
        v37 = *(uint64_u *)(((char *)(v35)) + 16);
        if (v37 < *(uint64_u *)a1) {
            sub_145744e50(a1, v34, ((char *)(v35)) + 32);
            v38 = a1;
        } else if (v37 >= *(uint64_u *)(((char *)(v34)) - 16)) {
            v38 = v34;
        } else {
            v39 = v34;
            for (;;) {
                v38 = ((char *)(v39)) - 16;
                *(uint128_u *)v39 = *(uint128_u *)v38;
                if (v37 < *(uint64_u *)(((char *)(v39)) - 32)) {
                    v39 = v38;
                } else {
                    break;
                }
            }
        }
        *(uint64_u *)v38 = v37;
        *(uint64_u *)(((char *)(v38)) + 8) = v36;
        v40 = ((char *)(v34)) + 16;
        v35 = v34;
        v34 = v40;
    } while (v34 != a2);
    return;
}

void sub_14117d2d0(struct s_14117d2d0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v11, *v13, *v17;
    uint64_t v7, v8, v10, v12;
    uint128_t v9, v14, v15, v16, v18, v19, v20;

    v1 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4);
    sub_14573f2c0(a2, v1, ((char *)(a3)) - 16);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = ((char *)(v2)) - 16;
        if (*(uint64_u *)v2 != *(uint64_u *)v3) break;
        v2 = v3;
    }
    v4 = ((char *)(v1)) + 16;
    while ((uint64_t)v4 < (uint64_t)a3) {
        if (*(uint64_u *)v2 != *(uint64_u *)v4) break;
        v4 = ((char *)(v4)) + 16;
    }
    v5 = v4;
    v6 = v2;
    for (;;) {
        if ((uint64_t)v4 < (uint64_t)a3) {
            v7 = *(uint64_u *)v2;
            v8 = *(uint64_u *)v4;
            if (__builtin_expect(!!(v7 >= v8), 0)) {
                if (v7 > v8) goto L_14117d358;
                if (v4 != v5) {
                    v9 = *(uint128_u *)v5;
                    *(uint128_u *)v5 = *(uint128_u *)v4;
                    *(uint128_u *)v4 = v9;
                }
                v5 = ((char *)(v5)) + 16;
            }
            v4 = ((char *)(v4)) + 16;
            continue;
        }
    L_14117d358:
        if ((uint64_t)v6 > (uint64_t)a2) {
            for (;;) {
                v10 = *(uint64_u *)v2;
                v11 = ((char *)(v6)) - 16;
                v12 = *(uint64_u *)v11;
                if (v12 >= v10) {
                    if (v12 > v10) break;
                    v13 = ((char *)(v2)) - 16;
                    if (v6 == v2) {
                        v2 = v13;
                    } else {
                        v14 = *(uint128_u *)v13;
                        *(uint128_u *)v13 = *(uint128_u *)v11;
                        *(uint128_u *)v11 = v14;
                        v2 = v13;
                    }
                }
                if ((uint64_t)v11 <= (uint64_t)a2) goto L_b20;
                v6 = v11;
            }
        }
        v11 = v6;
    L_b20:
        if (v4 == a3 && v11 == a2) {
            a1->f0x0_64 = (uint64_t)v2;
            a1->f0x8_64 = (uint64_t)v5;
            return;
        }
        if (v11 == a2) {
            if (v5 != v4) {
                v15 = *(uint128_u *)v2;
                *(uint128_u *)v2 = *(uint128_u *)v5;
                *(uint128_u *)v5 = v15;
            }
            v16 = *(uint128_u *)v2;
            *(uint128_u *)v2 = *(uint128_u *)v4;
            *(uint128_u *)v4 = v16;
            v4 = ((char *)(v4)) + 16;
            v2 = ((char *)(v2)) + 16;
            v5 = ((char *)(v5)) + 16;
            v6 = a2;
        } else {
            v6 = ((char *)(v11)) - 16;
            if (v4 == a3) {
                v17 = ((char *)(v2)) - 16;
                if (v11 != v2) {
                    *(uint128_u *)v6 = *(uint128_u *)v17;
                    v18 = *(uint128_u *)v6;
                    *(uint128_u *)v17 = v18;
                }
                v19 = *(uint128_u *)v17;
                v5 = ((char *)(v5)) - 16;
                *(uint128_u *)v17 = *(uint128_u *)v5;
                *(uint128_u *)v5 = v19;
                v2 = v17;
            } else {
                v20 = *(uint128_u *)v4;
                *(uint128_u *)v4 = *(uint128_u *)v6;
                *(uint128_u *)v6 = v20;
                v4 = ((char *)(v4)) + 16;
            }
        }
    }
}
