#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143315340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_1410d6b90.h"
#include "americas/src/sub_story/game/text/text_1417133c0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/physics/physics_142a769f0.h"
#include "americas/src/sub_story/game/physics/physics_142a77560.h"
#include "americas/src/sub_story/game/physics/physics_142a77740.h"
#include "americas/src/sub_story/game/physics/physics_142a77780.h"
#include "americas/src/sub_story/game/script/script_142f6da20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd180.h"

void sub_143315340(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v8, v10;
    uint32_t v4, v7;
    bool v5;
    void *v6, *v9;
    uint8_t local_28[16];

    if (a3 != 0x36548962) {
        return;
    }
    v1 = a5;
    v2 = sub_1451cce80(0x2d94b444, 0);
    v3 = sub_1451cce80(0x88bc404c, 90);
    if (v1 != 2) {
        if (((uint32_t)v3 | (uint32_t)v2) == 0) {
            return;
        }
        sub_143315440(local_28, a2);
        v4 = *(uint32_u *)&local_28[4];
        v5 = v4 == 0;
        if (v5 || *(uint32_u *)local_28 != 0) {
            v6 = *(ptr_u *)&local_28[8];
            if (v5) {
                if (v6 == NULL) {
                    return;
                }
                sub_144d9c130(((uint64_t)(v6))); return;
            }
            v7 = v4;
        } else {
            v8 = sub_144d9c140(4, (uint64_t)v4 << 2);
            if (v8 == 0) {
                __trap("bp");
            }
            v6 = *(ptr_u *)&local_28[8];
            sub_144d9c130(v8);
            v7 = v4;
        }
    } else {
        v6 = (void *)sub_144d9c140(4, 4);
        *(uint32_u *)v6 = *(uint32_u *)a2;
        v7 = 1;
    }
    v9 = v6;
    v10 = v7;
    for (;;) {
        sub_143315880(v9);
        if (v10 != 1) {
            v9 = ((char *)(v9)) + 4;
            v10 = v10 - 1;
            continue;
        }
        if (v6 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v6))); return;
    }
}

void sub_143315440(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v6, v8, v9, v15, v16, v21, v25, v26, v30, v31, v32;
    int32_t v4;
    uint32_t v5, v12, v14, v18, v20, v23, v24;
    void *v7, *v13, *v19, *v22, *v27, *v28;
    struct s_143315440_34 *v10;
    struct s_143315440_35 *v11;
    struct s_143315440_36 *v17;
    struct s_143315440_38 *v29;
    uint32_t local_394;
    uint64_t local_390;
    uint8_t local_388[56];
    uint64_t local_350;
    uint8_t local_339[89];
    uint8_t local_2d1[89];
    uint8_t local_278[104];

    *(uint128_t *)local_388 = 0;
    *(uint128_u *)a1 = 0;
    v1 = ((uint64_t)(sub_14019bad0(*(uint32_u *)a2)));
    if (v1 == 0) {
        return;
    }
    *(v256_u *)local_278 = *(v256_u *)(v1 + 144);
    *(uint128_t *)&local_278[32] = 0;
    *(uint64_u *)&local_278[48] = 0x200000000;
    *(uint8_t *)&local_278[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab7740c;
    *(uint32_u *)&local_278[88] = 109;
    local_350 = (uint64_t)&g_1466dea50;
    v3 = (uint64_t)local_339 & 0xfffffffffffffff0;
    *(uint128_u *)&local_278[72] = 0;
    *(uint128_u *)&local_278[60] = 0;
    *(uint32_u *)&local_278[76] = 0x20000;
    *(uint32_u *)&local_278[92] = 2;
    *(uint64_u *)&local_278[96] = v2;
    if (v3 != 0) {
        *(ptr_u *)v3 = local_388;
    }
    *(uint64_u *)&local_388[40] = v3;
    *(ptr_u *)&local_388[48] = a1;
    *(ptr_u *)&local_339[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_339[65] = (void *)sub_143315a80;
    *(ptr_u *)&local_339[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2d1[65] = 0;
    *(uint64_u *)&local_2d1[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_278)), &local_350);
    v4 = *(uint32_u *)&local_388[4];
    if (__builtin_expect(!!(v4 < 1), 0)) {
        v5 = 0;
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = 0;
        v7 = NULL;
        v5 = 0;
        v6 = 0;
        do {
            v9 = v8 << 2;
            v10 = (struct s_143315440_34 *)sub_14019bad0(*(uint32_u *)(*(uint64_u *)&local_388[8] + v9));
            if (v10 != NULL) {
                v11 = (struct s_143315440_35 *)sub_144f93d60(v10->f0x24_32, ((void *)(v10->f0x28_64)), 85);
                if (v11 != NULL) {
                    v12 = v11->f0x14_32;
                    if (v12 == 0) goto continue_b28;
                    local_390 = (uint64_t)v7;
                    local_394 = v5;
                    v13 = (void *)v11->f0x18_64;
                    v14 = *(uint32_u *)a2;
                    v15 = (uint64_t)v12 << 2;
                    v16 = 0;
                    for (;;) {
                        v17 = (struct s_143315440_36 *)sub_144f1f810(*(uint32_u *)(((char *)(v13)) + v16));
                        if (v17 != NULL && v17->f0x10_32 == v14) break;
                        v16 = v16 + 4;
                        if (__builtin_expect(!!(v15 == v16), 0)) {
                            v7 = (void *)local_390;
                            v5 = local_394;
                            goto continue_b28;
                        }
                    }
                    v18 = local_394;
                    v19 = *(ptr_u *)&local_388[8];
                    if (__builtin_expect(!!(v18 != (uint32_t)v6), 0)) {
                        v20 = v18;
                        v7 = (void *)local_390;
                    } else {
                        v6 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                        v7 = (void *)sub_144d9c140(4, v6 << 2);
                        if (__builtin_expect(!!(v18 != 0), 0)) {
                            memcpy(v7, ((void *)(local_390)), (uint64_t)v18 << 2);
                            v20 = local_394;
                        } else {
                            v20 = v18;
                        }
                        v21 = local_390;
                        if (v21 != 0) {
                            sub_144d9c130(v21);
                        }
                    }
                    *(uint32_u *)(((char *)(v7)) + ((uint64_t)v18 << 2)) = *(uint32_u *)(((char *)(v19)) + v9);
                    v5 = v20 + 1;
                    goto continue_b28;
                }
            }
            sub_144ec8b40();
            ((struct class_14630dd50 *)((struct class_14630dd50 *)*(uint64_u *)(((char *)(sub_1417133c0())) + 32)))->vf5();
            v22 = *(ptr_u *)&local_388[32];
            v23 = *(uint32_u *)&local_388[28];
            if (__builtin_expect(!!(v23 != 0), 1)) {
                v24 = *(uint32_u *)a2;
                v25 = (uint64_t)v23 << 2;
                v26 = 0;
                while (*(uint32_u *)(((char *)(v22)) + v26) != v24) {
                    v26 = v26 + 4;
                    if (v25 == v26) goto L_b26;
                }
                v27 = *(ptr_u *)&local_388[8];
                if (__builtin_expect(!!(v5 != (uint32_t)v6), 1)) {
                    v28 = v7;
                } else {
                    v6 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                    v28 = (void *)sub_144d9c140(4, v6 << 2);
                    if (v5 != 0) {
                        local_390 = (uint64_t)v7;
                        memcpy(v28, v7, (uint64_t)v5 << 2);
                        v7 = (void *)local_390;
                    }
                    if (v7 != NULL) {
                        sub_144d9c130(((uint64_t)(v7)));
                    }
                }
                *(uint32_u *)(((char *)(v28)) + ((uint64_t)v5 << 2)) = *(uint32_u *)(((char *)(v27)) + v9);
                v22 = *(ptr_u *)&local_388[32];
                v7 = v28;
                v5 = v5 + 1;
            }
        L_b26:
            *(uint32_u *)&local_388[28] = 0;
            if (v22 != NULL) {
                sub_144d9c130(((uint64_t)(v22)));
            }
        continue_b28:
            v8 = v8 + 1;
        } while (v8 != (uint64_t)v4);
    }
    v29 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_388[48]));
    v29->f0x4_32 = v5;
    v29->f0x0_32 = v6;
    local_350 = (uint64_t)&g_1466dea50;
    v29->f0x8_64 = (uint64_t)v7;
    v30 = *(uint64_u *)&local_2d1[81];
    if (v30 != 0) {
        ((fn_t)v30)((uint64_t)local_2d1 & 0xfffffffffffffff0);
    }
    v31 = *(uint64_u *)&local_339[81];
    if (v31 != 0) {
        ((fn_t)v31)(*(uint64_u *)&local_388[40]);
    }
    v32 = *(uint64_u *)&local_388[8];
    *(uint32_u *)&local_388[4] = 0;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    return;
}

void sub_143315880(void *a1)
{
    struct s_143315880_32 *v1;
    uint32_t v2, v3, v4, v8, v10, v16, v20, v21, v23;
    uint64_t v5, v9, v11, v14, v17;
    void *v6, *v7;
    uint128_t v12, v15, v19;
    float v13;
    struct s_143315880_33 *v18;
    uint8_t v22;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];

    sub_144ec8b40();
    v1 = (struct s_143315880_32 *)sub_1417133c0();
    v2 = (uint32_t)sub_1451cce80(0x2d94b444, 0);
    v3 = (uint32_t)sub_1451cce80(0x88bc404c, 90);
    if (__builtin_expect(!!((v3 | v2) != 0), 1)) {
        ((struct class_14630dd50 *)((struct class_14630dd50 *)v1->f0x20_64))->vf5((uint64_t)(local_78), (uint64_t)(*(uint32_u *)a1));
        v4 = *(uint32_u *)&local_78[4];
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = *(uint64_u *)&local_78[8];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        } else {
            v7 = *(ptr_u *)&local_78[8];
            v6 = (void *)v1->f0x120_64;
            v8 = v1->f0x128_32;
            local_84 = v2;
            local_80 = (uint64_t)a1;
            local_88 = v3;
            if (v3 == 0) {
                v9 = 0;
                v10 = 0;
                do {
                    v11 = sub_142a769f0(v6, v8, *(uint32_u *)(((char *)(v7)) + (v9 << 2)));
                    v9 = v9 + 1;
                    v10 = v10 + (uint8_t)v11;
                } while (v4 != v9);
                v12 = 0;
                v13 = 0.0f;
                v14 = v2;
            } else {
                v14 = 0;
                v15 = 0;
                v13 = 0.0f;
                v10 = 0;
                do {
                    v16 = *(uint32_u *)(((char *)(v7)) + (v14 << 2));
                    v17 = sub_142a769f0(v6, v8, v16);
                    v18 = (struct s_143315880_33 *)sub_14019bad0(v16);
                    if (v18 == NULL) {
                        v19 = 0;
                    } else {
                        v19 = v18->f0x84_32;
                    }
                    if ((uint8_t)v17 != 0) {
                        v15 = insert128(v19, as_u32(as_f32((uint32_t)v19) + as_f32((uint32_t)v15)), 0, 32);
                    }
                    v13 = as_f32((uint32_t)v19) + v13;
                    v14 = v14 + 1;
                    v10 = v10 + (uint8_t)v17;
                } while (v4 != v14);
                v12 = insert128(v15, as_u32(as_f32((uint32_t)v15) * 100.0f), 0, 32);
            }
            v20 = local_88;
            v21 = local_84;
            if (v20 == 0) {
                v22 = 0;
            } else {
                v22 = v20 <= f32_to_i32_trunc(as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v13) & insert128(v12, as_u32(as_f32((uint32_t)v12) / v13), 0, 32))));
            }
            if (v21 == 0) {
                *(uint32_u *)&local_78[4] = 0;
                sub_144d9c130(((uint64_t)(v7)));
                a1 = (void *)local_80;
                if (v22 == 0) {
                    return;
                }
            } else {
                *(uint32_u *)&local_78[4] = 0;
                v23 = f32_to_i32_trunc((float)(int64_t)(uint64_t)v10 * 100.0f / (float)(int64_t)(uint64_t)v4);
                sub_144d9c130(((uint64_t)(v7)));
                a1 = (void *)local_80;
                if (v21 > v23) {
                    return;
                }
            }
        }
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_78)), 0xf4a0603, *(uint32_u *)a1, 0x5b5eeffe);
    sub_1457dd180(((struct s_1401807d0_0 *)(local_78)), 1);
    return;
}

int32_t sub_143315a80(void *a1, struct s_143315a80_1 *a2)
{
    struct s_143315a80_32 *v1;
    struct s_143315a80_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    void *v5;

    if (a2->f0x18_64 == 0) {
        return 0;
    }
    v1 = (struct s_143315a80_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 145);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x20_32 - 3 > 1) {
        return 0;
    }
    v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v3 = v2->f0x4_32;
    if (v3 != v2->f0x0_32) {
        v4 = v3;
        v5 = (void *)v2->f0x8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = v2->f0x4_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v5, ((void *)(v2->f0x8_64)), (uint64_t)v7 << 2);
        }
        v8 = v2->f0x8_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        v2->f0x8_64 = (uint64_t)v5;
        v2->f0x0_32 = v6;
        v4 = v2->f0x4_32;
    }
    v2->f0x4_32 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2)) = a2->f0x10_32;
    return 0;
}

struct class_1463f0a00 *class_1463f0a00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1463f0a00__vf2(void)
{
    struct s_143315b80_32 *v1;
    struct s_143315b80_33 *v2;
    uint32_t v3, v5, v6, v7, v13;
    void *v4, *v12, *v18;
    uint64_t v8, v9, v10, v11, v19;
    bool v14;
    struct s_143315b80_34 *v15;
    struct s_143315b80_35 *v16;
    uint16_t v17;

    sub_144ec8b40();
    v1 = (struct s_143315b80_32 *)sub_1417133c0();
    v2 = (struct s_143315b80_33 *)sub_142a77740(((void *)(v1->f0x120_64)), v1->f0x128_32, 0x36548962);
    if (v2 != NULL) {
        v3 = v2->f0x0_32;
        v4 = (void *)v2->f0x8_64;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 1040 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v3 & 0xfffffff) * 1040;
        v9 = (uint64_t)(v6 >> 4) * 1040 + ((v6 & 0xf) << 6);
        if (v9 != v8) {
            v10 = v8 + 16;
            v11 = v9 + 16;
            do {
                v12 = ((char *)(v4)) + v11;
                sub_143315340(__noarg, ((char *)(v12)) + 8, 0x36548962, __noarg, *(uint8_t *)(((char *)(v12)) + 12));
                if (v6 == v5) {
                    v13 = v5;
                    goto continue_b17;
                }
                v13 = v6 + 1;
                for (;;) {
                    v14 = v13 == v5;
                    if (v13 >= v5) {
                        if (v14) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 1040 + (v13 & 0xf)))) goto continue_b17;
                    v13 = v13 + 1;
                }
                v13 = v5;
            continue_b17:
                v11 = (uint64_t)(v13 >> 4) * 1040 + ((v13 & 0xf) << 6) + 16;
                v6 = v13;
            } while (v11 != v10);
        }
    }
    sub_144ec8b40();
    v15 = (struct s_143315b80_34 *)sub_1417133c0();
    v16 = (struct s_143315b80_35 *)sub_142a77780(((void *)(v15->f0x120_64)), v15->f0x128_32, 0x36548962);
    if (v16 != NULL) {
        v17 = v16->f0x8_16;
        if (v17 != 0) {
            v18 = (void *)v16->f0x0_64;
            v19 = (uint32_t)v17 << 3;
            do {
                sub_143315340(__noarg, v18, 0x36548962, __noarg, *(uint8_t *)(((char *)(v18)) + 5));
                v18 = ((char *)(v18)) + 8;
                v19 = v19 - 8;
            } while (v19 != 0);
        }
    }
    sub_142f6da20(); return;
}

void class_1463f0a00::dtor()
{
    struct class_1463f0a00 *self = this;
    struct s_142a77560_0 *v1;
    void *v2;
    struct s_143315d00_32 *v3, *v4;
    bool v5;
    struct s_143315d00_33 *v6;
    struct s_143315d00_34 *v7;
    struct s_143315d00_35 *v8, *v9;
    struct s_143315d00_36 *v10, *v11;
    struct s_143315d00_37 *v12;

    self->vt = ((struct class_1463f0a00_vtbl *)((void *)&g_1463f0a00));
    sub_144ec8b40();
    v1 = (struct s_142a77560_0 *)sub_1417133c0();
    v2 = ((char *)((void *)self)) + 16;
    sub_142a77560(v1, ((struct s_142a77560_1 *)(v2)));
    v3 = (struct s_143315d00_32 *)self->f0x30_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143315d00_32 *)atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v3, 0);
    v5 = v3 == v4;
    if ((uint64_t)v3 != (v5 ? (uint64_t)v3 : (uint64_t)v4)) {
        return;
    }
    v6 = (struct s_143315d00_33 *)v3->f0x18_64;
    for (; v6 != NULL; v6 = ((struct s_143315d00_33 *)(v6->f0x0_64))) {
        v7 = (struct s_143315d00_34 *)v6->f0x8_64;
        if (v7 == v2 && (uint64_t)v7 != v6->f0x18_64) {
            v6->f0x8_64 = v7->f0x10_64;
            v6->f0x28_8 = v6->f0x28_8 & 0xfe;
        }
    }
    v8 = (struct s_143315d00_35 *)v3->f0x0_64;
    if (v8 == v2) {
        v3->f0x0_64 = v8->f0x10_64;
        self->f0x20_64 = 0;
        v9 = (struct s_143315d00_35 *)v3->f0x0_64;
        if (v9 == NULL) {
            v3->f0x8_64 = 0;
        } else {
            v9->f0x18_64 = 0;
        }
    } else {
        v10 = (struct s_143315d00_36 *)v3->f0x8_64;
        if (v10 == v2) {
            v3->f0x8_64 = v10->f0x18_64;
            self->f0x28_64 = 0;
            v11 = (struct s_143315d00_36 *)v3->f0x8_64;
            if (v11 != NULL) {
                v11->f0x10_64 = 0;
            }
        } else {
            v12 = (struct s_143315d00_37 *)self->f0x20_64;
            *(ptr_u *)(self->f0x28_64 + 16) = v12;
            v12->f0x18_64 = self->f0x28_64;
            *(uint128_u *)&self->f0x20_64 = 0;
        }
    }
    v3->f0x10_64 = v3->f0x10_64 - 1;
    return;
}
