#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184d410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/physics/physics_140472c10.h"
#include "americas/src/sub_story/game/physics/physics_140654090.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/script/script_140ae7b60.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140b5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14184d410(struct s_14184d6f0_1 *a1, struct s_14184d410_1 *a2)
{
    struct s_14184d410_1 *rbx;
    uint64_t v1, v13, v17, v19;
    uint8_t v2, v6, v8, v9;
    struct s_14184d410_34 *v3, *v18;
    bool v4, v11;
    struct s_14184d410_36 *v5;
    struct s_14184d410_38 *v7;
    struct s_14184d410_39 *v10;
    struct s_14184d410_37 *v12;
    uint16_t v14, v16;
    uint32_t v15;
    uint8_t local_48[9];
    uint8_t local_38[12];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (__builtin_expect(!!(*(uint16_u *)v1 != 0), 1)) {
        *(uint64_u *)local_48 = 0;
        *(uint8_t *)&local_48[8] = 0;
        v2 = 1;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            rbx = a2;
        }
        v3 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_48 = 0;
        v4 = v3->f0x13a4_16 == 0;
        *(uint8_t *)&local_48[8] = v4;
        if (v4) {
            *(ptr_u *)local_48 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v6 = v5->f0x8_8;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        sub_1455db994();
        v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v8 = v7->f0x8_8;
    } else {
        v8 = v6;
    }
    if (__builtin_expect(!!(*(uint16_u *)v1 != 0), 0)) {
        v9 = 0;
    } else {
        if (__builtin_expect(!!(v8 == 0), 0)) {
            sub_1455db994();
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = v10->f0x8_8;
        }
        v9 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
    }
    if (__builtin_expect(!!(v8 == 0), 1)) {
        sub_1455db994();
    }
    v11 = v9 == 0;
    if (v11) {
        v12 = NULL;
        v13 = 0;
    } else {
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v14 = *(uint16_u *)v13;
        *(uint16_u *)v13 = (uint32_t)v14 + 1;
        if (v14 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v12 = (struct s_14184d410_37 *)&g_14aad4568;
            v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            v12 = (struct s_14184d410_37 *)&g_14aad4568;
        }
    }
    v15 = a2->f0x8_32;
    *(uint64_u *)local_38 = a2->f0x0_64;
    *(uint32_u *)&local_38[8] = v15;
    sub_14184d990(((struct s_14002cd70_0 *)(a1)), ((uint64_t)(local_38)));
    sub_14184d6f0(((struct s_1400065c0_32 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), a1);
    if (!v11) {
        v16 = *(uint16_u *)v13;
        *(uint16_u *)v13 = v16 - 1;
        if (v16 == 1) {
            v17 = v12->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v18 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v18->f0x1440_8 = 1;
                v19 = sub_1400063f0();
                v18->f0x1438_64 = v19;
            } else {
                v19 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v19 != v17) {
                sub_1402c59f0(v12);
            }
        }
    }
    if (v2 == 0) {
        sub_14098cf70(local_48);
    }
    return;
}

void sub_14184d6f0(struct s_14184d6f0_0 *a1, struct s_14184d6f0_1 *a2)
{
    int16_t v1, v3;
    struct s_14184d6f0_34 *v2;
    struct s_14184d6f0_35 *v4;
    int16_t v5;
    struct s_14184d6f0_32 *v6;
    uint64_t v7, v8;
    struct s_14184d6f0_33 *v9;

    v1 = a2->f0x132_16;
    for (;;) {
        if (v1 == -1) break;
        v2 = ((struct s_140133910_1 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v1 << 4))));
        v1 = v2->f0x28_16;
        if (v2->f0x16_8 != 0) continue;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 11))(v2)   != 0) {
            sub_140133910(((struct s_140133910_0 *)(a1)), v2);
        }
    }
    v3 = a2->f0x134_16;
    for (;;) {
        if (v3 == -1) break;
        v4 = ((struct s_140133910_1 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v3 << 4))));
        v3 = v4->f0x2a_16;
        if (v4->f0x16_8 != 0) continue;
        if (v4->f0x18_32 == v4->f0x20_32) continue;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 11))(v4)   != 0) {
            sub_140133910(((struct s_140133910_0 *)(a1)), v4);
        }
    }
    v5 = a2->f0x136_16;
    for (;;) {
        if (v5 == 0xffff) break;
        v6 = (struct s_14184d6f0_32 *)sub_145033d30();
        v7 = v5 * v6->f0x14_32;
        v8 = v6->f0x8_64 + v7;
        v9 = ((struct s_140133910_1 *)(*(ptr_u *)(v8 + 48)));
        v5 = *(uint16_u *)(v8 + 72);
        if (v9->f0x16_8 != 0) continue;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 11))(v9, v7)   != 0) {
            sub_140133910(((struct s_140133910_0 *)(a1)), v9);
        }
    }
    return;
}

int8_t class_14668a620::vf11()
{
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf13__purecall)(this)   ^ 1;
    return v1;
}

int8_t class_14668af90::vf11()
{
    int32_t v1;
    uint64_t v2, v3, v6, v7, v8, v11;
    uint16_t v4, v12;
    struct s_14184d830_32 *v5;
    struct s_14184d830_34 *v9;
    struct s_14184d830_36 *v10;

    v1 = this->f0x24_32;
    if (v1 < 1) {
        v2 = sub_140654090(this);
        return ~(uint8_t)v2 & ((this->f0x50_8 & 4) >> 2);
    }
    v3 = v1;
    for (;;) {
        v4 = *(uint16_u *)(this->f0x28_64 + (v3 << 1) - 2);
        v5 = (struct s_14184d830_32 *)sub_145033d30();
        v6 = *(uint64_u *)(v5->f0x8_64 + v4 * v5->f0x14_32 + 56);
        if ((uint32_t)v6 == 0) goto continue_b11;
        v7 = (uint32_t)v6 >> 16;
        v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v8 + 8) == (uint16_t)(v6 >> 16)) {
            v9 = ((struct s_14184d830_34 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                v10 = ((struct s_140039400_35 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
                if (v10 != NULL) {
                    v11 = v6 >> 32;
                    if ((uint16_t)(v6 >> 32) == 0xfffe || v10->f0x10_8 != 6) goto continue_b11;
                    v12 = (uint16_t)sub_1403dc2f0(v9, v11);
                    if (v12 == 0xffff || v12 >= v10->f0x9a_16) {
                        v7 = __clobbered_r8;
                    } else {
                        if (*(uint64_u *)(v10->f0x70_64 + ((uint64_t)v12 << 3)) != 0) goto continue_b11;
                        v7 = __clobbered_r8;
                    }
                }
            }
        }
        sub_1402b34f0(this, (uint32_t)(v3 - 1), v7);
    continue_b11:
        if (v3 > 1) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    v2 = sub_140654090(this);
    return ~(uint8_t)v2 & ((this->f0x50_8 & 4) >> 2);
}

int32_t class_14668a620::vf13()
{
    struct s_1410d8710_0 *v1;

    v1 = (struct s_1410d8710_0 *)sub_140472c10(this->f0x20_64);
    return sub_14184d950(this, ((struct s_1410d8710_0 *)(sub_145353ce0(this->f0x18_64))), v1);
}

int32_t sub_14184d950(struct class_14668a620 *a1, struct s_1410d8710_0 *a2, struct s_1410d8710_0 *a3)
{
    if ((uint8_t)sub_1410d8710(a2, a1->f0x18_64) == 0) {
        return 0;
    }
    return sub_1410d8710(a3, a1->f0x20_64);
}

void sub_14184d990(struct s_14184d990_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v8, *v13, *v17, *v18, *v19;
    uint32_t v2, v14, v15, v20, v21, v24, v26, v28, v36;
    uint16_t v3, v7, v10, v11, v12;
    uint64_t v4, v5, v6, v9, v23, v37, v39;
    bool v16, v22, v25, v30, v34;
    int64_t v27, v29, v31, v32, v33;
    struct s_14184d990_37 *v35;
    struct s_14184d990_33 *v38;
    uint8_t local_a8[12];
    uint8_t local_98[24];
    uint8_t local_80[48];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_80[40] = a2;
    *(uint8_t *)(*(uint64_u *)v1 + 4828) = 1;
    v2 = a1->f0x10_32;
    *(uint32_u *)&local_80[36] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint16_u *)(*(uint64_u *)(a1->f0x8_64 + 32) + 154);
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (uint64_t)v3 << 1;
        v6 = (uint32_t)(v5 + 15) & 0xfffffff0;
        __chkstk();
        v4 = (uint64_t)local_a8 - v6;
        memset(((void *)(v4)), (a2 & 0xffffffffffffff00) | 255, v5);
    }
    v7 = *(uint16_u *)(*(uint64_u *)&local_80[40] + 8);
    if (v7 != 0) {
        v8 = *(ptr_u *)*(uint64_u *)&local_80[40];
        v9 = 0;
        do {
            v10 = *(uint16_u *)(((char *)(v8)) + (v9 << 1));
            if (v10 != 0xffff) {
                *(uint16_u *)(v4 + ((uint64_t)v10 << 1)) = v9;
            }
            v9 = v9 + 1;
        } while (v7 != v9);
    }
    *(uint64_u *)local_a8 = v4;
    *(uint32_u *)&local_a8[8] = v3;
    sub_141297be0(a1, ((uint64_t)(local_a8)));
    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95dee8)));
    sub_144ff4fe0(a1, ((struct s_140cac2c0_32 *)(local_98)));
    v11 = *(uint16_u *)*(uint64_u *)&local_98[16];
    v12 = *(uint16_u *)*(uint64_u *)&local_98[8];
    if ((v12 | v11) != 0) {
        v13 = *(ptr_u *)local_98;
        *(ptr_u *)&local_80[24] = v13;
        v14 = v12;
        v15 = v11;
        do {
            *(uint32_u *)&local_50[12] = v15;
            v16 = (uint16_t)v14 == 0;
            v17 = ((char *)(v13)) + ((uint32_t)((uint64_t)(uint16_t)(v16 ? v15 : v14) * 9) << 4);
            v18 = ((char *)(v17)) + 48;
            v19 = ((char *)(v17)) + 64;
            *(ptr_u *)&local_80[16] = v17;
            v20 = *(uint32_u *)v18;
            for (;;) {
                if ((v20 & 0x10000ff) == 0) {
                    v21 = atomic_cas32((uint64_t)v18, v20, v20 | 0x1000000);
                    v22 = v20 == v21;
                    if (v20 == v21) break;
                    v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                } else {
                    v23 = v20;
                    v24 = atomic_cas32((uint64_t)v18, v20, v20 + 0x10000);
                    v25 = v20 == v24;
                    if (v20 != v24) {
                        v20 = v25 ? v23 : (uint64_t)v24;
                        continue;
                    }
                    v26 = ((uint32_t)*(uint64_u *)v19 >> 7) & 0xffffff;
                    v27 = *(uint64_u *)v19;
                    v28 = v26;
                    while (v28 != 0) {
                        if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                            pause();
                            v27 = *(uint64_u *)v19;
                        } else {
                            v29 = atomic_cas64((uint64_t)v19, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                            v30 = v27 == v29;
                            v31 = v30 ? v27 : v29;
                            if (v27 == v31) goto L_b27;
                            v27 = v31;
                        }
                        v28 = v28 - 1;
                    }
                    v32 = *(uint64_u *)v19;
                    do {
                        *(uint64_u *)local_50 = v32;
                        for (; v32 <= 4294967295; v32 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180(v19, 1, local_50) != 0) goto L_b27;
                        }
                        v33 = atomic_cas64((uint64_t)v19, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                        v34 = v32 == v33;
                        v32 = v34 ? v32 : v33;
                    } while (*(uint64_u *)local_50 != (uint64_t)v32);
                L_b27:
                    v20 = v23;
                }
            }
            v35 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_80[40]));
            v36 = v35->f0x8_32;
            *(uint64_u *)local_80 = v35->f0x0_64;
            *(uint32_u *)&local_80[8] = v36;
            sub_14140b5f0(((struct s_1402feac0_0 *)(*(uint64_u *)&local_80[16])), *(uint32_u *)&local_80[36], ((struct s_140004ce0_1 *)(local_80)));
            sub_140465670(((struct s_14002cd70_36 *)(v18)));
            if (__builtin_expect(!!(v16), 0)) {
                v13 = *(ptr_u *)&local_80[24];
                v14 = 0;
                v15 = *(uint16_u *)(((char *)(v13)) + ((uint32_t)((uint64_t)*(uint16_u *)&local_50[12] * 9) << 4) + 86);
            } else {
                v13 = *(ptr_u *)&local_80[24];
                v14 = *(uint16_u *)(((char *)(v13)) + ((uint32_t)((uint64_t)(uint16_t)v14 * 9) << 4) + 82);
                v15 = *(uint32_u *)&local_50[12];
            }
        } while (((uint16_t)v14 | (uint16_t)v15) != 0);
    }
    v37 = *(uint64_u *)&g_14a95df00;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v38 = ((struct s_140ae7ce0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v38->f0x1440_8 = 1;
        v39 = sub_1400063f0();
        v38->f0x1438_64 = v39;
    } else {
        v39 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v39 != v37) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95dee8)));
    }
    return;
}
