#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/control/control_1409ee0c0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141138f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411390a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411396e0.h"
#include "americas/src/sub_story/game/audio/audio_1411cef10.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/network_142565420.h"
#include "americas/src/sub_story/game/network/network_142565660.h"
#include "americas/src/sub_story/game/peds/peds_142565e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c4300.h"

int32_t sub_141a89280(struct class_1463fc300 *a1)
{
    uint32_t v1;
    uint64_t v2, v6, v8, v12;
    struct s_141a89280_33 *v3;
    struct s_142565e00_0 *v4;
    struct class_146400e18 *v5;
    int32_t v7;
    struct s_141a89280_34 *v9;
    struct s_141a89280_35 *v10;
    struct s_141a89280_36 *v11;
    uint8_t local_148[32];
    uint8_t local_128[256];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = ((uint64_t)(sub_144fab120(v1)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_141a89280_33 *)sub_1451cada0(v1);
    v4 = (struct s_142565e00_0 *)sub_1450e1520(v1);
    if (v3 == NULL) {
        return sub_141a895a0(a1, 0);
    }
    v5 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    if (sub_144f1ba00(v5->f0xc_32, ((void *)(v5->f0x10_64)), a1->f0x110_16) == 0) {
        return sub_141a895a0(a1, 0);
    }
    v6 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return sub_141a895a0(a1, 0);
    }
    v7 = (uint32_t)sub_141a89410(((struct s_140beb110_0 *)(*(uint64_u *)&g_149df7ad8)), v6, ((uint64_t)(local_128)));
    if (v7 <= 0) {
        return sub_141a895a0(a1, 0);
    }
    v8 = 0;
    do {
        v9 = (struct s_141a89280_34 *)sub_141a893a0(((void *)(*(uint64_u *)(local_148 + (v8 << 3) + 32))));
        if (v9 == NULL) goto continue_141a89348;
        v10 = (struct s_141a89280_35 *)sub_144eaa5a0(v9->f0x9c_32);
        if (v10 == NULL) goto continue_141a89348;
        v11 = (struct s_141a89280_36 *)v10->f0x28_64;
        if (v11 == NULL) {
            return sub_141a895a0(a1, 0);
        }
        v12 = v11->f0x28_64;
        if (v12 == 0) {
            return sub_141a895a0(a1, 0);
        }
        v3->f0x1640_64 = v12;
        return sub_142565e00(v4);
    continue_141a89348:
        v8 = v8 + 1;
    } while ((uint32_t)v7 != v8);
    return sub_141a895a0(a1, 0);
}

void *sub_141a893a0(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 5)(a1);
        if (__builtin_expect(!!(((v2 == (uint64_t)&g_146b1b310) | (v2 == 0)) == 0), 0)) {
            for (;;) {
                v2 = *(uint64_u *)v2;
                if (((v2 != 0) & (v2 != (uint64_t)&g_146b1b310)) == 0) break;
            }
        }
        v1 = v2 == (uint64_t)&g_146b1b310 ? a1 : NULL;
    }
    return v1;
}

uint64_t class_14633e180__vf5_off1(void)
{
    return (uint64_t)&g_146b1b310;
}

int32_t sub_141a89410(struct s_141a89410_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v5, v9, v11, v12, v15, v17, v19;
    bool v3, v16, v21, v25;
    void *v6;
    uint64_t v7, v13, v14;
    struct s_141a89410_32 *v8;
    struct s_141a89410_33 *v10;
    uint64_t v18, v20, v22, v23, v24;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a3;
    v1 = a1->f0x78_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x34_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                return v5;
            }
            v6 = *(ptr_u *)&local_50[8];
            v7 = 1;
            v5 = 0;
            do {
                v8 = ((struct s_140c91f00_32 *)(*(ptr_u *)(a1->f0x38_64 + (v7 << 3) - 8)));
                v9 = v8->f0x10_32;
                if (v9 != 0x1ffff) {
                    v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                    v11 = v9 & 0x1ffff;
                    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                    if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                        v13 = v10->f0x0_64;
                        if (v13 != 0 && v8->f0x0_64 == a2) {
                            *(uint64_u *)(((char *)(v6)) + ((int64_t)(int32_t)v5 << 3)) = v13 + v11 * v10->f0x8_32;
                            v5 = v5 + 1;
                        }
                    }
                }
                if (v7 >= v4) break;
                v7 = v7 + 1;
            } while ((int32_t)v5 < 32);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
            return v5;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = a1->f0x80_64;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = a1->f0x80_64;
                } else {
                    v20 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = a1->f0x80_64;
        do {
            *(uint64_u *)local_50 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 128, 1, local_50) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_50 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}

int32_t sub_141a895a0(struct class_1463fc300 *a1, uint8_t a2)
{
    uint64_t rbp;
    struct s_141a895a0_32 *v1;
    uint32_t v2, v3, v14, v16, v17, v18, v21, v23, v24;
    struct s_141a895a0_33 *v4;
    struct s_141a895a0_34 *v5;
    struct s_141a895a0_35 *v6;
    struct s_141a895a0_36 *v7;
    bool v8;
    struct class_146400e18 *v9;
    uint8_t v10;
    struct s_141a895a0_37 *v11;
    struct class_146400e18 *v12;
    struct s_141a895a0_38 *v13, *v19;
    struct s_141a895a0_39 *v15;
    uint64_t v20, v26, v27, v28;
    struct s_141a895a0_40 *v22;
    void *v25;
    uint8_t local_240[48];
    uint8_t local_210[424];

    v1 = (struct s_141a895a0_32 *)a1->f0x4c8_64;
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = a1->f0x5b0_32;
    if (v3 >= v1->f0x10_16) {
        return v2;
    }
    v4 = ((struct s_141a895a0_33 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v3 << 3))));
    if (v4 == NULL) {
        return v2;
    }
    v5 = (struct s_141a895a0_34 *)a1->f0x10_64;
    v6 = (struct s_141a895a0_35 *)sub_1450e1520(v5->f0x9c_32);
    if (v6 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_140087aa0(v6->f0x98_32) == 0) {
        if ((uint8_t)sub_140087aa0(v6->f0xc0_32) == 0) {
            if ((uint8_t)sub_140087aa0(v6->f0xe8_32) == 0) {
                if ((uint8_t)sub_140087aa0(v6->f0x110_32) == 0) {
                    if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                        if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                            if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                    if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                        if ((uint8_t)sub_140087aa0(v6->f0x138_32) == 0) {
                                            if ((uint8_t)sub_140087aa0(v6->f0x160_32) == 0) {
                                                if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                    if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                        if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                            if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                                if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                                    if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                                        if ((uint8_t)sub_140087aa0(*(uint32_u *)&g_14ab6c958) == 0) {
                                                                            return v2;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v7 = (struct s_141a895a0_36 *)v4->f0x70_64;
    v8 = v7 != NULL;
    if (__builtin_expect(!!(v8), 0)) {
        v9 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
        v10 = v7->f0x50_8;
        v11 = (struct s_141a895a0_37 *)sub_144f1ba00(v9->f0xc_32, ((void *)(v9->f0x10_64)), a1->f0x110_16);
        if (v10 != 0) goto L_b33;
    } else {
        v12 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
        v11 = (struct s_141a895a0_37 *)sub_144f1ba00(v12->f0xc_32, ((void *)(v12->f0x10_64)), a1->f0x110_16);
    }
    if (__builtin_expect(!!(v11 == NULL || (v11->f0x3f_8 & 0x10) != 0), 1)) {
        return v2;
    }
    v13 = (struct s_141a895a0_38 *)v6->f0x90_64;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x28_32;
    }
    v15 = (struct s_141a895a0_39 *)v6->f0xb8_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        v16 = v15->f0x28_32;
    } else {
        v16 = 0;
    }
    v17 = v14 != 0 ? v14 : v16;
    if (v17 != 0) {
        if (__builtin_expect(!!(v8), 0)) {
            v18 = v7->f0x0_32;
        } else {
            v18 = 0;
        }
        if (v18 == v17) {
            return v2;
        }
    }
L_b33:
    *(uint64_u *)local_240 = 0x200000002;
    *(uint8_t *)&local_240[12] = 0;
    *(uint32_u *)&local_240[8] = 0;
    *(uint16_u *)&local_240[13] = 257;
    *(uint32_u *)&local_240[15] = 0;
    *(uint16_u *)&local_240[19] = 0;
    *(uint128_u *)&local_240[24] = 0;
    *(uint64_u *)&local_240[40] = 0;
    if ((a1->f0xb72_8 & 0x10) != 0) {
        *(uint8_t *)&local_240[8] = 1;
    } else if (v11 != NULL && (v11->f0x3f_8 & 0x40) == 0) {
        v19 = (struct s_141a895a0_38 *)v6->f0x90_64;
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v21 = v19->f0x18_32;
            if (v21 == 0x1ffff) {
                v20 = 0;
            } else {
                v22 = ((struct s_141a895a0_40 *)(*(ptr_u *)&g_14abbe2e8));
                v23 = v21 & 0x1ffff;
                v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                if ((~v24 & v22->f0x30_32) != 0) {
                    v20 = 0;
                } else if ((v24 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                    v20 = 0;
                } else {
                    v25 = (void *)v22->f0x0_64;
                    if (v25 == NULL) {
                        v20 = 0;
                    } else {
                        v20 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v25)) + v23 * v22->f0x8_32 + 156))));
                    }
                }
            }
        }
        sub_1450e13f0(((struct s_1450e13f0_0 *)(local_210)), ((void *)(v20)), 0);
        v26 = sub_141138050(((struct s_141138050_0 *)(local_210)));
        *(uint32_u *)&local_210[412] = 0;
        v27 = *(uint64_u *)&local_210[416];
        if (__builtin_expect(!!(v27 != 0), 0)) {
            sub_144d9c130(v27);
            v26 = (uint32_t)v26;
        }
        *(uint32_u *)&local_210[408] = 0;
        *(uint64_u *)&local_210[416] = 0;
        *(uint32_u *)&local_210[380] = 0;
        v28 = *(uint64_u *)&local_210[384];
        if (__builtin_expect(!!(v28 != 0), 0)) {
            sub_144d9c130(v28);
            v26 = (uint32_t)v26;
        }
        if ((uint8_t)v26 == 0) {
            *(uint8_t *)&local_240[8] = 1;
        }
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        *(uint32_u *)local_240 = 0;
        sub_141a899a0(v6, ((struct s_1405332f0_3 *)(local_240)));
    } else {
        sub_141a899a0(v6, ((struct s_1405332f0_3 *)(local_240)));
        sub_141a899b0(v5);
    }
    return 0;
}

void sub_141a899a0(void *a1, struct s_141a89af0_1 *a2)
{
    sub_141a89af0(((char *)(a1)) + 16, a2); return;
}

void sub_141a899b0(struct s_141a899b0_0 *a1)
{
    uint32_t v1;
    struct s_141a899b0_33 *v2;
    uint64_t v3;
    struct s_1409ee0c0_0 *v4;
    uint8_t local_8c[4];
    uint8_t local_88[114];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141a899b0_33 *)sub_144da10f0(v1);
    v3 = ((uint64_t)(sub_1451cada0(v1)));
    if (__builtin_expect(!!(v2 == NULL || v3 == 0), 0)) {
        return;
    }
    v4 = (struct s_1409ee0c0_0 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 18);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_1409ee0c0(v4) != 0) {
            sub_1457c4300(v4, 18);
        }
    }
    *(uint32_u *)local_88 = 0xca21928e;
    *(uint64_u *)&local_88[96] = 0;
    *(uint64_u *)&local_88[104] = 0x600000000;
    *(uint128_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[32] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_88[112] = 0;
    }
    *(uint8_t *)&local_88[113] = 0;
    *(uint64_u *)&local_88[8] = sub_1411111c0(0xca21928e);
    sub_141261f90(((struct s_140886070_0 *)(v3 + 1928)), local_8c, ((struct s_141146e20_1 *)(local_88)));
    return;
}

void sub_141a89af0(void *a1, struct s_141a89af0_1 *a2)
{
    uint64_t v1, v2, v9, v11, v12, v18, v19, v21, v22, v27, v28, v29;
    void *v3;
    uint32_t v4, v10, v23, v25, v26;
    struct s_141a89af0_33 *v5;
    struct s_141a89af0_34 *v6, *v7;
    int64_t v8;
    uint32_t v13;
    uint128_t v14;
    struct s_141a89af0_35 *v15;
    struct s_141a89af0_36 *v16, *v20;
    struct s_141138570_0 *v17;
    struct s_141a89af0_37 *v24;
    uint8_t local_558[96];
    uint8_t local_4f8[40];
    uint8_t local_4d0[72];
    uint8_t local_488[64];
    uint8_t local_448[288];
    uint8_t local_328[64];
    uint8_t local_2e8[288];
    uint8_t local_1c8[40];
    uint8_t local_1a0[160];
    uint8_t local_100[168];

    if (__builtin_expect(!!(a2->f0xb_8 != 0), 1)) {
        return;
    }
    if (a2->f0x18_64 != 0) {
        return;
    }
    if ((uint8_t)sub_144fc2ca0(a2->f0x20_32) == 0) {
        return;
    }
    if (a2->f0x2c_32 != 0 || a2->f0x12_8 != 0) {
        return;
    }
    if ((uint8_t)sub_141138f10(a1, ((struct s_1401eb240_34 *)(&g_14abb6900)), 0xffffffff, a2) == 0) {
        return;
    }
    *(v256_u *)local_328 = *(v256_u *)a2;
    *(uint32_u *)&local_328[32] = a2->f0x20_32;
    *(uint32_u *)&local_328[44] = a2->f0x2c_32;
    *(uint64_u *)&local_328[36] = a2->f0x24_64;
    *(ptr_u *)&local_328[56] = local_2e8;
    *(uint64_u *)&local_328[48] = 4;
    sub_141138610(((struct s_141138610_0 *)(local_1c8)), a2);
    *(uint32_u *)&local_4f8[32] = 18;
    v1 = *(uint64_u *)a1 + 136;
    v2 = 0;
    v3 = (void *)g_14670ec90;
    v4 = 0;
    do {
        if (((uint64_t)1551 >> (v2 & 0x3f)) & 1) {
            v5 = (struct s_141a89af0_33 *)(v1 + (int64_t)*(int32_u *)v3 * 40);
        } else {
            v5 = (struct s_141a89af0_33 *)&g_14ab6c948;
        }
        v6 = (struct s_141a89af0_34 *)v5->f0x8_64;
        v7 = v6 == NULL ? (struct s_141a89af0_34 *)&g_14abb6900 : v6;
        if (__builtin_expect(!!(v7->f0x0_64 != 0 && v7->f0x8_64 != 0), 0)) {
            *(uint32_u *)(local_558 + ((uint64_t)v4 << 2) + 136) = v5->f0x20_32;
            v4 = v4 + 1;
        }
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 4;
    } while (v2 != 18);
    v8 = v4;
    *(uint32_u *)&local_4f8[36] = v4;
    sub_141a89fe0(local_4d0, local_4d0 + (v8 << 2), v8, a1);
    v9 = ((uint64_t)(sub_144f3efe0(((struct s_1400016d0_33 *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)))))));
    v10 = *(uint32_u *)&local_4f8[36];
    *(uint64_u *)&local_558[88] = v9;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 2;
        *(ptr_u *)&local_558[72] = a1;
        *(ptr_u *)&local_558[80] = a2;
        v12 = 0;
        for (;;) {
            v13 = *(uint32_u *)(local_558 + v12 + 136);
            *(uint128_t *)local_488 = 0;
            *(uint64_u *)&local_488[16] = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_488)), 0);
            *(uint32_u *)&local_488[16] = 0;
            v14 = *(uint128_t *)local_488;
            *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_488[16];
            *(uint128_t *)local_1c8 = v14;
            if (v13 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v13 & 0x3f)) & 1) == 0) {
                v15 = (struct s_141a89af0_35 *)&g_14ab6c948;
            } else {
                v15 = (struct s_141a89af0_35 *)(*(uint64_u *)a1 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v13 << 2)) * 40 + 136);
            }
            if (__builtin_expect(!!((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v15->f0x8_64))) != 0), 1)) {
                if ((uint8_t)sub_140544f20(local_1c8, ((struct s_14156c390_33 *)(*(uint64_u *)&local_558[88])), v15->f0x10_32) == 0) {
                    *(uint64_u *)local_488 = 0x300000002;
                    *(uint32_u *)&local_488[8] = 0;
                    *(uint8_t *)&local_488[12] = 0;
                    *(uint16_u *)&local_488[13] = 257;
                    *(uint32_u *)&local_488[15] = 0;
                    *(uint16_u *)&local_488[19] = 0;
                    *(v256_u *)&local_488[24] = v256(0, 0, 0, 0);
                    *(ptr_u *)&local_488[56] = local_448;
                    *(uint32_u *)&local_488[48] = 4;
                    *(v256_u *)local_4f8 = v256(0, 0, 0, 0);
                    v16 = (struct s_141a89af0_36 *)v15->f0x8_64;
                    v17 = (struct s_141138570_0 *)v16->f0x20_64;
                    v18 = sub_1411381f0(((struct s_1400016d0_33 *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)))), v16, v17, ((struct s_140007b80_0 *)(local_4f8)), ((uint64_t)(local_488)));
                    *(uint32_u *)&local_488[52] = 0;
                    v19 = *(uint64_u *)&local_488[56];
                    if ((uint64_t)local_448 != v19 && v19 != 0) {
                        sub_144d9c130(v19);
                        v18 = (uint32_t)v18;
                    }
                    v20 = (struct s_141a89af0_36 *)v15->f0x8_64;
                    if (__builtin_expect(!!(v20 == NULL), 0)) {
                        a1 = *(ptr_u *)&local_558[72];
                        v21 = *(uint64_u *)&local_558[80];
                        v20 = (struct s_141a89af0_36 *)&g_14ab6c9c8;
                        v22 = 0;
                    } else {
                        v23 = v20->f0x18_32;
                        v21 = *(uint64_u *)&local_558[80];
                        if (v23 == 0x1ffff) {
                            a1 = *(ptr_u *)&local_558[72];
                            v22 = 0;
                        } else {
                            v24 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                            v25 = v23 & 0x1ffff;
                            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                            if ((~v26 & v24->f0x30_32) != 0) {
                                a1 = *(ptr_u *)&local_558[72];
                                v22 = 0;
                            } else {
                                a1 = *(ptr_u *)&local_558[72];
                                if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                                    v22 = 0;
                                } else {
                                    v22 = v25 * v24->f0x8_32 + v24->f0x0_64;
                                }
                            }
                        }
                    }
                    sub_1411396e0(a1, v20, 2, (uint32_t)v18, v22, ((uint64_t)(local_328)), v21, ((uint64_t)(local_1c8)));
                }
            }
            v12 = v12 + 4;
            if (v11 == v12) break;
        }
    }
    sub_1411390a0(a1, ((struct s_1411390a0_1 *)(local_328)));
    *(uint32_u *)&local_1a0[148] = 0;
    v27 = *(uint64_u *)&local_1a0[152];
    if ((uint64_t)local_100 != v27 && v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_1a0[144] = 6;
    *(uint64_u *)&local_1a0[152] = 0;
    *(uint32_u *)&local_1c8[28] = 0;
    v28 = *(uint64_u *)&local_1c8[32];
    if ((uint64_t)local_1a0 != v28 && v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_328[52] = 0;
    v29 = *(uint64_u *)&local_328[56];
    if ((uint64_t)local_2e8 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    return;
}

void sub_141a89fe0(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v3, v8, v11, v12, v13, v20, v21, v28, v29, v37, v38, v45, v46, v54, v55, v62, v63, v73,
        v74, v81, v82, v96, v98, v106, v112, v113, v116, v119, v121, v122;
    void *v2, *v6, *v7, *v10, *v14, *v15, *v32, *v49, *v66, *v68, *v85, *v87, *v88, *v92, *v99, *v100,
        *v107, *v108, *v109, *v117, *v125;
    uint64_t v4, v5, v9;
    int32_t v16, v18, v24, v26, v33, v35, v41, v43, v50, v52, v58, v60, v69, v71, v77, v79, v101, v104,
        v110, v118;
    struct s_141a89fe0_32 *v17;
    struct s_141a89fe0_33 *v19;
    bool v22, v30, v39, v47, v56, v64, v75, v83, v114, v123;
    uint8_t v23, v31, v40, v48, v57, v65, v76, v84, v102, v115, v124;
    struct s_141a89fe0_34 *v25;
    struct s_141a89fe0_35 *v27;
    struct s_141a89fe0_36 *v34;
    struct s_141a89fe0_37 *v36;
    struct s_141a89fe0_38 *v42;
    struct s_141a89fe0_39 *v44;
    struct s_141a89fe0_40 *v51;
    struct s_141a89fe0_41 *v53;
    struct s_141a89fe0_42 *v59;
    struct s_141a89fe0_43 *v61;
    uint32_t v67, v86, v89, v90, v91, v93, v94, v95, v97;
    struct s_141a89fe0_44 *v70;
    struct s_141a89fe0_45 *v72;
    struct s_141a89fe0_46 *v78;
    struct s_141a89fe0_47 *v80;
    struct s_141a89fe0_48 *v103;
    struct s_141a89fe0_49 *v105;
    struct s_141a89fe0_51 *v111;
    struct s_141a89fe0_50 *v120;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54[20];

    local_60 = (uint64_t)a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 129), 1)) {
        v2 = a2;
        do {
            local_68 = (uint64_t)a2;
            if (a3 < 1) {
                v3 = v1 >> 2;
                v4 = (v1 >> 3) - 1;
                for (;;) {
                    local_58 = *(uint32_u *)(((char *)(a1)) + (v4 << 2));
                    sub_142565420(a1, v4, v3, &local_58, ((uint64_t)(a4)));
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (uint64_t)a2 - (uint64_t)a1;
                if (v5 < 5) {
                    return;
                }
                local_68 = local_68 - 4;
                for (;;) {
                    v6 = (void *)local_68;
                    v5 = v5 - 4;
                    *(uint32_u *)local_54 = *(uint32_u *)v6;
                    *(uint32_u *)v6 = *(uint32_u *)a1;
                    sub_142565420(a1, 0, v5 >> 2, local_54, ((uint64_t)(a4)));
                    local_68 = (uint64_t)v6 - 4;
                    if (__builtin_expect(!!(v5 <= 4), 0)) {
                        return;
                    }
                }
            }
            v7 = ((char *)(a2)) - 4;
            *(ptr_u *)&local_54[4] = v2;
            *(uint64_u *)&local_54[12] = a3;
            v8 = v1 >> 3 << 2;
            a2 = ((char *)(a1)) + v8;
            local_70 = (uint64_t)a1;
            v9 = (int64_t)((uint64_t)v7 - (uint64_t)a1) >> 2;
            if (v9 < 41) {
                v10 = v7;
            } else {
                v11 = v9 + 1;
                v13 = v11 >> 3 << 2;
                v12 = v11 & 0xfffffffffffffff8;
                v14 = ((char *)(a1)) + v13;
                local_78 = (uint64_t)v14;
                sub_142565660(a1, v14, ((char *)(a1)) + v12, a4);
                sub_142565660(((char *)(a2)) - v13, a2, ((char *)(a2)) + v13, a4);
                v10 = ((char *)(v7)) - v13;
                sub_142565660(((char *)(v7)) - v12, v10, v7, a4);
                a1 = (void *)local_78;
            }
            sub_142565660(a1, a2, v10, a4);
            while ((uint64_t)a2 > local_70) {
                v15 = ((char *)(a2)) - 4;
                v16 = *(uint32_u *)v15;
                if (__builtin_expect(!!(v16 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v16 & 0x3f)) & 1) == 0), 0)) {
                    v17 = (struct s_141a89fe0_32 *)&g_14ab6c948;
                } else {
                    v17 = (struct s_141a89fe0_32 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v16 << 2)) * 40 + 136);
                }
                v18 = *(uint32_u *)a2;
                if (__builtin_expect(!!(v18 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v18 & 0x3f)) & 1) == 0), 0)) {
                    v19 = (struct s_141a89fe0_33 *)&g_14ab6c948;
                } else {
                    v19 = (struct s_141a89fe0_33 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v18 << 2)) * 40 + 136);
                }
                v20 = sub_140087aa0(v17->f0x10_32);
                v21 = sub_140087aa0(v19->f0x10_32);
                v22 = v16 < v18;
                if ((uint8_t)v21 != (uint8_t)v20) {
                    v23 = v20;
                } else {
                    v23 = v22;
                }
                if (v23 != 0) break;
                v24 = *(uint32_u *)a2;
                if (__builtin_expect(!!(v24 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v24 & 0x3f)) & 1) == 0), 0)) {
                    v25 = (struct s_141a89fe0_34 *)&g_14ab6c948;
                } else {
                    v25 = (struct s_141a89fe0_34 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v24 << 2)) * 40 + 136);
                }
                v26 = *(uint32_u *)v15;
                if (__builtin_expect(!!(v26 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v26 & 0x3f)) & 1) == 0), 0)) {
                    v27 = (struct s_141a89fe0_35 *)&g_14ab6c948;
                } else {
                    v27 = (struct s_141a89fe0_35 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v26 << 2)) * 40 + 136);
                }
                v28 = sub_140087aa0(v25->f0x10_32);
                v29 = sub_140087aa0(v27->f0x10_32);
                v30 = v24 < v26;
                if ((uint8_t)v29 != (uint8_t)v28) {
                    v31 = v28;
                } else {
                    v31 = v30;
                }
                if (v31 == 1) break;
                a2 = v15;
            }
            v32 = (void *)(local_70 + v8 + 4);
            for (;;) {
                local_78 = (uint64_t)v32;
                if ((uint64_t)v32 >= local_68) break;
                v33 = *(uint32_u *)v32;
                if (__builtin_expect(!!(v33 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v33 & 0x3f)) & 1) == 0), 0)) {
                    v34 = (struct s_141a89fe0_36 *)&g_14ab6c948;
                } else {
                    v34 = (struct s_141a89fe0_36 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v33 << 2)) * 40 + 136);
                }
                v35 = *(uint32_u *)a2;
                if (__builtin_expect(!!(v35 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v35 & 0x3f)) & 1) == 0), 0)) {
                    v36 = (struct s_141a89fe0_37 *)&g_14ab6c948;
                } else {
                    v36 = (struct s_141a89fe0_37 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v35 << 2)) * 40 + 136);
                }
                v37 = sub_140087aa0(v34->f0x10_32);
                v38 = sub_140087aa0(v36->f0x10_32);
                v39 = v33 < v35;
                if ((uint8_t)v38 != (uint8_t)v37) {
                    v40 = v37;
                } else {
                    v40 = v39;
                }
                v32 = (void *)local_78;
                if (v40 != 0) break;
                v41 = *(uint32_u *)a2;
                if (__builtin_expect(!!(v41 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v41 & 0x3f)) & 1) == 0), 0)) {
                    v42 = (struct s_141a89fe0_38 *)&g_14ab6c948;
                } else {
                    v32 = (void *)local_78;
                    v42 = (struct s_141a89fe0_38 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v41 << 2)) * 40 + 136);
                }
                v43 = *(uint32_u *)v32;
                if (__builtin_expect(!!(v43 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v43 & 0x3f)) & 1) == 0), 0)) {
                    v44 = (struct s_141a89fe0_39 *)&g_14ab6c948;
                } else {
                    v44 = (struct s_141a89fe0_39 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v43 << 2)) * 40 + 136);
                }
                v45 = sub_140087aa0(v42->f0x10_32);
                v46 = sub_140087aa0(v44->f0x10_32);
                v47 = v41 < v43;
                if ((uint8_t)v46 != (uint8_t)v45) {
                    v48 = v45;
                } else {
                    v48 = v47;
                }
                v32 = (void *)local_78;
                if (v48 != 1) {
                    v32 = ((char *)(v32)) + 4;
                } else {
                    break;
                }
            }
            v49 = a2;
            for (;;) {
                if ((uint64_t)v32 < local_68) {
                    v50 = *(uint32_u *)a2;
                    if (v50 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v50 & 0x3f)) & 1) == 0) {
                        v51 = (struct s_141a89fe0_40 *)&g_14ab6c948;
                    } else {
                        v51 = (struct s_141a89fe0_40 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v50 << 2)) * 40 + 136);
                    }
                    v52 = *(uint32_u *)v32;
                    if (v52 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v52 & 0x3f)) & 1) == 0) {
                        v53 = (struct s_141a89fe0_41 *)&g_14ab6c948;
                    } else {
                        v53 = (struct s_141a89fe0_41 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v52 << 2)) * 40 + 136);
                    }
                    v54 = sub_140087aa0(v51->f0x10_32);
                    v55 = sub_140087aa0(v53->f0x10_32);
                    v56 = v50 < v52;
                    if ((uint8_t)v55 != (uint8_t)v54) {
                        v57 = v54;
                    } else {
                        v57 = v56;
                    }
                    if (__builtin_expect(!!(v57 == 0), 0)) {
                        v58 = *(uint32_u *)v32;
                        if (__builtin_expect(!!(v58 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v58 & 0x3f)) & 1) == 0), 0)) {
                            v59 = (struct s_141a89fe0_42 *)&g_14ab6c948;
                        } else {
                            v59 = (struct s_141a89fe0_42 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v58 << 2)) * 40 + 136);
                        }
                        v60 = *(uint32_u *)a2;
                        if (__builtin_expect(!!(v60 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v60 & 0x3f)) & 1) == 0), 0)) {
                            v61 = (struct s_141a89fe0_43 *)&g_14ab6c948;
                        } else {
                            v61 = (struct s_141a89fe0_43 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v60 << 2)) * 40 + 136);
                        }
                        v62 = sub_140087aa0(v59->f0x10_32);
                        v63 = sub_140087aa0(v61->f0x10_32);
                        v64 = v58 < v60;
                        if ((uint8_t)v63 != (uint8_t)v62) {
                            v65 = v62;
                        } else {
                            v65 = v64;
                        }
                        if (v65 != 0) goto L_b76;
                        v66 = (void *)local_78;
                        if (v32 == v66) {
                            local_78 = (uint64_t)v66 + 4;
                        } else {
                            *(uint32_u *)v66 = *(uint32_u *)v32;
                            v67 = *(uint32_u *)v66;
                            *(uint32_u *)v32 = v67;
                            local_78 = (uint64_t)v66 + 4;
                        }
                    }
                    v32 = ((char *)(v32)) + 4;
                    continue;
                }
            L_b76:
                if (__builtin_expect(!!((uint64_t)v49 <= local_70), 0)) {
                    v68 = v49;
                } else {
                    do {
                        v68 = ((char *)(v49)) - 4;
                        v69 = *(uint32_u *)v68;
                        if (v69 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v69 & 0x3f)) & 1) == 0) {
                            v70 = (struct s_141a89fe0_44 *)&g_14ab6c948;
                        } else {
                            v70 = (struct s_141a89fe0_44 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v69 << 2)) * 40 + 136);
                        }
                        v71 = *(uint32_u *)a2;
                        if (v71 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v71 & 0x3f)) & 1) == 0) {
                            v72 = (struct s_141a89fe0_45 *)&g_14ab6c948;
                        } else {
                            v72 = (struct s_141a89fe0_45 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v71 << 2)) * 40 + 136);
                        }
                        v73 = sub_140087aa0(v70->f0x10_32);
                        v74 = sub_140087aa0(v72->f0x10_32);
                        v75 = v69 < v71;
                        if ((uint8_t)v74 != (uint8_t)v73) {
                            v76 = v73;
                        } else {
                            v76 = v75;
                        }
                        if (v76 == 0) {
                            v77 = *(uint32_u *)a2;
                            if (v77 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v77 & 0x3f)) & 1) == 0) {
                                v78 = (struct s_141a89fe0_46 *)&g_14ab6c948;
                            } else {
                                v78 = (struct s_141a89fe0_46 *)(*(uint64_u *)a4 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v77 << 2)) * 40 + 136);
                            }
                            v79 = *(uint32_u *)v68;
                            if (v79 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v79 & 0x3f)) & 1) == 0) {
                                v80 = (struct s_141a89fe0_47 *)&g_14ab6c948;
                            } else {
                                v80 = (struct s_141a89fe0_47 *)(*(uint64_u *)local_60 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v79 << 2)) * 40 + 136);
                            }
                            v81 = sub_140087aa0(v78->f0x10_32);
                            v82 = sub_140087aa0(v80->f0x10_32);
                            v83 = v77 < v79;
                            if ((uint8_t)v82 != (uint8_t)v81) {
                                v84 = v81;
                            } else {
                                v84 = v83;
                            }
                            a4 = (void *)local_60;
                            if (v84 != 0) {
                                v68 = v49;
                                goto L_b104;
                            }
                            v85 = ((char *)(a2)) - 4;
                            if (v49 == a2) {
                                a2 = v85;
                            } else {
                                v86 = *(uint32_u *)v85;
                                *(uint32_u *)v85 = *(uint32_u *)v68;
                                *(uint32_u *)v68 = v86;
                                a2 = v85;
                            }
                        }
                        v49 = v68;
                    } while ((uint64_t)v49 > local_70);
                }
            L_b104:
                v2 = (void *)local_68;
                v87 = (void *)local_70;
                if (v32 == v2 && v68 == v87) break;
                if (v68 == v87) {
                    v88 = (void *)local_78;
                    if (v88 != v32) {
                        *(uint32_u *)a2 = *(uint32_u *)local_78;
                        v89 = *(uint32_u *)a2;
                        v88 = (void *)local_78;
                        *(uint32_u *)v88 = v89;
                    }
                    v90 = *(uint32_u *)v32;
                    local_78 = (uint64_t)v88 + 4;
                    v91 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = v90;
                    *(uint32_u *)v32 = v91;
                    v32 = ((char *)(v32)) + 4;
                    a2 = ((char *)(a2)) + 4;
                    v49 = v68;
                } else {
                    v49 = ((char *)(v68)) - 4;
                    if (v32 == v2) {
                        v92 = ((char *)(a2)) - 4;
                        v93 = *(uint32_u *)v92;
                        if (v68 == a2) {
                            v94 = v93;
                        } else {
                            v95 = *(uint32_u *)v49;
                            *(uint32_u *)v49 = v93;
                            *(uint32_u *)v92 = v95;
                            v94 = v95;
                        }
                        v96 = local_78 - 4;
                        *(uint32_u *)v92 = *(uint32_u *)v96;
                        *(uint32_u *)v96 = v94;
                        local_78 = v96;
                        a2 = v92;
                    } else {
                        v97 = *(uint32_u *)v32;
                        *(uint32_u *)v32 = *(uint32_u *)v49;
                        *(uint32_u *)v49 = v97;
                        v32 = ((char *)(v32)) + 4;
                    }
                }
            }
            v98 = *(uint64_u *)&local_54[12];
            a1 = (void *)local_78;
            a3 = (v98 >> 2) + (v98 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)v87) >= (int64_t)(*(uint64_u *)&local_54[4] - (uint64_t)a1)) {
                sub_141a89fe0(a1, v2, a3, a4);
                v2 = a2;
                a1 = v87;
            } else {
                sub_141a89fe0(v87, a2, a3, a4);
                a2 = v2;
                v87 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v87;
    }
    local_68 = (uint64_t)a2;
    if (a1 == a2) {
        return;
    }
    v99 = ((char *)(a1)) + 4;
    if ((uint64_t)v99 == local_68) {
        return;
    }
    local_78 = (uint64_t)a1;
    v100 = a1;
    do {
        v101 = *(uint32_u *)(((char *)(a1)) + 4);
        local_70 = (uint64_t)v99;
        v102 = (uint8_t)((uint64_t)1551 >> ((uint8_t)v101 & 0x3f)) & (v101 > -1);
        if (v102 != 1) {
            v103 = (struct s_141a89fe0_48 *)&g_14ab6c948;
        } else {
            v100 = (void *)local_78;
            v103 = (struct s_141a89fe0_48 *)(*(uint64_u *)local_60 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v101 << 2)) * 40 + 136);
        }
        v104 = *(uint32_u *)v100;
        if (v104 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v104 & 0x3f)) & 1) == 0) {
            v105 = (struct s_141a89fe0_49 *)&g_14ab6c948;
        } else {
            v105 = (struct s_141a89fe0_49 *)(*(uint64_u *)local_60 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v104 << 2)) * 40 + 136);
        }
        v106 = sub_140087aa0(v103->f0x10_32);
        if ((uint8_t)((uint8_t)sub_140087aa0(v105->f0x10_32) == (uint8_t)v106 ? (uint32_t)(v101 < v104) : (uint32_t)(uint8_t)v106) == 0) {
            v107 = (void *)local_60;
            if (v102 == 0) {
                v108 = (void *)local_70;
                for (;;) {
                    v109 = ((char *)(v108)) - 4;
                    v110 = *(uint32_u *)v109;
                    if (v110 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v110 & 0x3f)) & 1) == 0) {
                        v111 = (struct s_141a89fe0_51 *)&g_14ab6c948;
                    } else {
                        v111 = (struct s_141a89fe0_51 *)(*(uint64_u *)v107 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v110 << 2)) * 40 + 136);
                    }
                    v112 = sub_140087aa0(*(uint32_u *)&g_14ab6c958);
                    v113 = sub_140087aa0(v111->f0x10_32);
                    v114 = v101 < v110;
                    if ((uint8_t)v113 != (uint8_t)v112) {
                        v115 = v112;
                    } else {
                        v115 = v114;
                    }
                    if (v115 != 1) break;
                    *(uint32_u *)v108 = *(uint32_u *)v109;
                    v108 = v109;
                }
            } else {
                v116 = *(int32_u *)(g_14670ec90 + ((int64_t)v101 << 2));
                v108 = (void *)local_70;
                for (;;) {
                    v117 = ((char *)(v108)) - 4;
                    v118 = *(uint32_u *)v117;
                    v119 = *(uint64_u *)v107 + 136;
                    if (v118 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v118 & 0x3f)) & 1) == 0) {
                        v120 = (struct s_141a89fe0_50 *)&g_14ab6c948;
                    } else {
                        v120 = (struct s_141a89fe0_50 *)(v119 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v118 << 2)) * 40);
                    }
                    v121 = sub_140087aa0(*(uint32_u *)(v119 + v116 * 40 + 16));
                    v122 = sub_140087aa0(v120->f0x10_32);
                    v123 = v101 < v118;
                    if ((uint8_t)v122 != (uint8_t)v121) {
                        v124 = v121;
                    } else {
                        v124 = v123;
                    }
                    v107 = (void *)local_60;
                    if (v124 != 1) break;
                    *(uint32_u *)v108 = *(uint32_u *)v117;
                    v108 = v117;
                }
            }
            a1 = (void *)local_70;
            v100 = (void *)local_78;
        } else {
            v108 = (void *)local_78;
            v125 = (void *)local_70;
            sub_140301860(v108, v125, ((char *)(a1)) + 8);
            a1 = v125;
            v100 = v108;
        }
        v99 = ((char *)(a1)) + 4;
        *(uint32_u *)v108 = v101;
    } while ((uint64_t)v99 != local_68);
    return;
}
