#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9f650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140087b10.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a34c0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_140699390.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/renderer/renderer_140938790.h"
#include "americas/src/sub_story/game/system/system_140f9ffa0.h"
#include "americas/src/sub_story/game/system/system_140fa09f0.h"
#include "americas/src/sub_story/game/system/system_141f77d60.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/scene/scene_144efd510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_140f9f650(struct class_1461ece00 *a1)
{
    uint64_t rdi;
    void *v1, *v2, *v10, *v12, *v17, *v20, *v27, *v30;
    struct s_140f9f650_33 *v3, *v11, *v19, *v29;
    uint64_t v4, v5, v9, v13, v14, v16, v18, v24, v26, v28;
    int32_t v6, v21;
    uint32_t v7;
    struct s_140f9fe30_0 *v8;
    uint16_t v15, v25;
    bool v22;
    struct s_140f9fcf0_0 *v23;
    struct s_140f9f650_37 *v31;
    uint8_t local_64048[204800];
    uint64_t local_32048;
    uint64_t local_48;
    uint32_t local_38;

    __chkstk();
    sub_1402a34d0(a1->f0xd8_64);
    v1 = (void *)a1->f0xd8_64;
    if (v1 != NULL) {
        sub_140f9ffa0(v1);
    }
    a1->f0x120_64 = 0;
    if ((a1->f0x50_64 & 0x300000000000000) == 0x200000000000000) {
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)v2;
        v3->f0x770_32 = 0x32000;
        __chkstk();
        v3->f0x778_64 = (uint64_t)local_64048;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 1920;
        *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
        sub_14086f8e0(&local_32048, a1, &local_48, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_141f77d60();
        v6 = (uint32_t)sub_140fa09f0(1, local_32048, (void *)a1 + 280);
        v7 = (v4 & 0xffffffffffffff00) | (uint8_t)(v6 > -1);
        if (v6 >= 0) {
            local_38 = 1;
            a1->f0x128_64 = sub_14247fc40(&local_38);
            a1->f0x130_64 = sub_14247fc40(&local_38);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_141f77d60();
    } else {
        v8 = *(ptr_u *)&g_1475ddb90;
        if (v8 != NULL) {
            v9 = sub_140f9fe30(v8, a1->f0x18_64);
            a1->f0x118_64 = v9;
            if (v9 != 0) goto L_b14;
        }
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(ptr_u *)v10;
        v11->f0x770_32 = 0x32000;
        v11->f0x778_64 = (uint64_t)&local_32048;
        if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = *(uint64_u *)v12 + 1920;
        *(uint16_u *)v13 = *(uint16_u *)v13 + 1;
        sub_14086f8e0(&local_48, a1, &local_38, 0);
        if (*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
        v15 = *(uint16_u *)v14;
        *(uint16_u *)v14 = v15 - 1;
        if (v15 == 1) {
            v11->f0x770_32 = 0;
            v11->f0x778_64 = 0;
            v16 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
            if (v16 != 0) {
                for (;;) {
                    v17 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
                    if (v17 == NULL) {
                        v18 = sub_144fc99c0(0, 0);
                        v17 = NULL;
                    } else {
                        v19 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v19->f0x788_64 = *(uint64_u *)v17;
                        *(uint64_u *)v17 = 0;
                        v20 = (void *)v19->f0x788_64;
                        *(uint64_u *)(v20 == NULL ? (uint64_t)v19 + 1936 : (uint64_t)v20 + 8) = 0;
                        v19->f0x798_64 = v16 - 1;
                        v18 = sub_144fc99c0(0, 0);
                    }
                    sub_140093420(v18, v17);
                    v16 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
                    if (v16 == 0) break;
                }
            }
        }
        v21 = (uint32_t)sub_140fa09f0(1, local_48, (void *)a1 + 280);
        v22 = v21 < 0;
        if (!v22) {
            v23 = *(ptr_u *)&g_1475ddb90;
            if (v23 != NULL) {
                sub_140f9fcf0(v23, a1->f0x18_64, a1->f0x118_64);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
        v25 = *(uint16_u *)v24;
        *(uint16_u *)v24 = v25 - 1;
        if (v25 == 1) {
            v11->f0x770_32 = 0;
            v11->f0x778_64 = 0;
            v26 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
            if (v26 != 0) {
                for (;;) {
                    v27 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
                    if (v27 == NULL) {
                        v28 = sub_144fc99c0(0, 0);
                        v27 = NULL;
                    } else {
                        v29 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v29->f0x788_64 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = 0;
                        v30 = (void *)v29->f0x788_64;
                        *(uint64_u *)(v30 == NULL ? (uint64_t)v29 + 1936 : (uint64_t)v30 + 8) = 0;
                        v29->f0x798_64 = v26 - 1;
                        v28 = sub_144fc99c0(0, 0);
                    }
                    sub_140093420(v28, v27);
                    v26 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
                    if (v26 == 0) break;
                }
            }
        }
        if (v22) {
            return 0;
        }
        rdi = (uint32_t)v21;
    L_b14:
        v31 = (struct s_140f9f650_37 *)sub_140f9fbd0();
        if (v31 == NULL) {
            v7 = (uint32_t)sub_14247fd30(a1);
        } else {
            v31->f0x0_64 = (uint64_t)sub_14247fd00;
            v31->f0x8_32 = 0;
            v31->f0xc_16 = 1280;
            v31->f0x20_64 = (uint64_t)a1;
            sub_140f9fbc0(v31);
            v7 = (rdi & 0xffffffffffffff00) | 1;
        }
    }
    return v7;
}

void sub_140f9fbc0(struct s_140f9fbc0_0 *a1)
{
    a1->f0xd_8 = 16;
    sub_1450f6bb0(a1); return;
}

void *sub_140f9fbd0(void)
{
    uint32_t v1, v3, v10, v12;
    int64_t v2, v4, v6, v7, v8;
    bool v5, v9;
    void *v11;
    uint64_t local_28;

    v1 = ((uint32_t)*(uint64_u *)&g_1475e8ea8 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_1475e8ea8;
        v3 = v1;
        for (;;) {
            if (v2 < 4294967296) {
                pause();
                v2 = *(uint64_u *)&g_1475e8ea8;
            } else {
                v4 = atomic_cas64((uint64_t)&g_1475e8ea8, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b12;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_1475e8ea8;
    local_28 = v7;
    for (;;) {
        if (v7 > 4294967295) {
            v8 = atomic_cas64((uint64_t)&g_1475e8ea8, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_28 == (uint64_t)v7) break;
            local_28 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_1475e8ea8, 1, &local_28) != 0) break;
            v7 = local_28;
        }
    }
L_b12:
    sub_144e9b640(&g_1475e8e80);
    v10 = *(uint32_u *)&g_1475e8e9c;
    *(uint32_u *)&g_1475e8e9c = v10 + 1;
    if (v10 == 31) {
        *(uint32_u *)&g_1475e8e9c = 0;
    }
    v11 = *(ptr_u *)(g_1475e8d80 + ((int64_t)*(int32_u *)&g_1475e8e9c << 3));
    *(uint32_u *)&g_1475e8ea0 = *(uint32_u *)&g_1475e8ea0 - 1;
    sub_144e9b630(&g_1475e8e80);
    v12 = atomic_add32((uint64_t)&g_1475e8eb0, 1);
    return v11;
}

void sub_140f9fcf0(struct s_140f9fcf0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint8_t local_68[24];
    uint8_t local_50[16];

    *(uint64_u *)&local_68[16] = a2;
    v1 = a1->f0x2b0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x2b0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                VCALL(a3, 1)(a3);
                *(uint64_u *)local_50 = *(uint64_u *)&local_68[16];
                *(ptr_u *)&local_50[8] = a3;
                sub_140087b10((void *)a1 + 624, local_68, local_50);
                sub_140465670((void *)a1 + 688);
                return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x2b0_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x2c0_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x2c0_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = a1->f0x2c0_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x2c0_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x2c0_64;
            do {
                *(uint64_u *)local_68 = v13;
                for (; v13 <= 4294967295; v13 = *(uint64_u *)local_68) {
                    if ((uint8_t)sub_140006180((void *)a1 + 704, 1, local_68) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x2c0_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (*(uint64_u *)local_68 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

uint64_t sub_140f9fe30(struct s_140f9fe30_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v14, v16, v18;
    bool v3, v15, v20, v24;
    uint64_t v4, v9, v10, v13;
    void *v5, *v6, *v7, *v11, *v12;
    struct s_140f9fe30_32 *v8;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = a2;
    v1 = a1->f0x2b0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x2b0_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = sub_144efd510(&local_40);
            v5 = (void *)a1->f0x288_64;
            v6 = (void *)a1->f0x278_64;
            v7 = v5 + ((v4 & a1->f0x2a0_64) << 4);
            v8 = *(ptr_u *)(v7 + 8);
            if (v8 == v6) {
                v9 = 0;
                sub_140323580((void *)a1 + 688);
                return v9;
            }
            v10 = local_40;
            v11 = *(ptr_u *)v7;
            while (v10 != v8->f0x10_64) {
                if (v8 == v11) {
                    v9 = 0;
                    sub_140323580((void *)a1 + 688);
                    return v9;
                }
                v8 = (struct s_140f9fe30_32 *)v8->f0x8_64;
            }
            if (v8 != v6) {
                v12 = (void *)v8->f0x18_64;
                VCALL(v12, 1)(v12, v10, v5);
                v9 = v8->f0x18_64;
                sub_140323580((void *)a1 + 688);
                return v9;
            }
            v9 = 0;
            sub_140323580((void *)a1 + 688);
            return v9;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&a1->f0x2b0_32, v1, v1 + 256);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x2b8_64 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = a1->f0x2b8_64;
            v18 = v16;
            for (;;) {
                if (v17 < 4294967296) {
                    pause();
                    v17 = a1->f0x2b8_64;
                } else {
                    v19 = atomic_cas64((uint64_t)&a1->f0x2b8_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = a1->f0x2b8_64;
        do {
            local_48 = v22;
            for (; v22 <= 4294967295; v22 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 696, 1, &local_48) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&a1->f0x2b8_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_48 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}
