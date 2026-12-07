#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f8210.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/system/system_1400f85a0.h"
#include "americas/src/sub_story/game/system/system_1400f8800.h"
#include "americas/src/sub_story/game/audio/audio_1400f8850.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404be430.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/system/system_1408b82f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d204f0.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/system/system_1413df480.h"
#include "americas/src/sub_story/game/peds/peds_1414b37c0.h"
#include "americas/src/sub_story/game/audio/audio_1414dc920.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/animation/animation_141fa1800.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b5670.h"
#include "americas/src/sub_story/game/system/system_143bfe440.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/audio/audio_14439e000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/network/network_145098050.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1453446d0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/physics/physics_145444d70.h"
#include "americas/src/sub_story/game/physics/physics_145445330.h"
#include "americas/src/sub_story/game/audio/audio_1455792a0.h"

struct s_1433d7680_0 *sub_1433d6ab0(void)
{
    struct s_1433d7680_0 *v1;

    v1 = (struct s_1433d7680_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        sub_1433d7680(v1);
    }
    return v1;
}

void sub_1433d6ae0(uint64_t a1, struct s_1433d7680_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433d7680(a2); return;
}

void sub_1433d6af0(uint64_t a1, struct s_1433d6b00_0 *a2)
{
    sub_1433d6b00(a2); return;
}

void sub_1433d6b00(struct s_1433d6b00_0 *a1)
{
    uint64_t v1, v2, v3, v6, v9, v12;
    struct s_1441a9d10_0 *v4;
    uint32_t v5, v8, v11;
    struct s_1420b5670_0 *v7;
    struct s_1416a9910_0 *v10;

    sub_1433d6c60(a1, 0);
    a1->f0x5c_32 = 0;
    v1 = a1->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x4c_32 = 0;
    v2 = a1->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x3c_32 = 0;
    v3 = a1->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    v4 = (struct s_1441a9d10_0 *)a1->f0x30_64;
    v5 = a1->f0x2c_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 56;
        do {
            sub_1441a9d10(v4);
            v4 = ((struct s_1441a9d10_0 *)(((char *)((void *)v4)) + 56));
            v6 = v6 - 56;
        } while (v6 != 0);
        v4 = (struct s_1441a9d10_0 *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v7 = (struct s_1420b5670_0 *)a1->f0x20_64;
    v8 = a1->f0x1c_32;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
        do {
            sub_1420b5670(v7);
            v7 = ((struct s_1420b5670_0 *)(((char *)((void *)v7)) + 80));
            v9 = v9 - 80;
        } while (v9 != 0);
        v7 = (struct s_1420b5670_0 *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v10 = (struct s_1416a9910_0 *)a1->f0x10_64;
    v11 = a1->f0xc_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
        do {
            sub_1416a9910(v10);
            v10 = ((struct s_1416a9910_0 *)(((char *)((void *)v10)) + 80));
            v12 = v12 - 80;
        } while (v12 != 0);
        v10 = (struct s_1416a9910_0 *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

uint64_t sub_1433d6c60(struct s_1433d6c60_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v9;
    uint32_t v2, v6, v10;
    uint64_t v3, v4, v7, v8, v11, v12, v13;
    uint8_t local_38[16];

    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_38)));
    sub_1433d6dc0(((struct s_1400095e0_32 *)(*(uint64_u *)&g_149296e78)), a1);
    v1 = (void *)a1->f0x60_64;
    v2 = a1->f0x5c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_1413df480(((struct s_1413df490_0 *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x60_64 = 0;
    a1->f0x58_32 = 0;
    v5 = (void *)a1->f0x50_64;
    v6 = a1->f0x4c_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        do {
            sub_1408b82f0(((struct s_140094bc0_1 *)(*(uint64_u *)(((char *)(v5)) + v8))));
            v8 = v8 + 8;
        } while (v7 != v8);
        v5 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    v9 = (void *)a1->f0x40_64;
    v10 = a1->f0x3c_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 3;
        v12 = 0;
        do {
            sub_144f917a0(((void *)(*(uint64_u *)&g_14ab5d000)), ((struct s_140090fb0_0 *)(*(uint64_u *)(((char *)(v9)) + v12))), a2, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v12 = v12 + 8;
        } while (v11 != v12);
        v9 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    if (*(uint32_u *)local_38 == 0) {
        v13 = 0;
    } else {
        do {
            v13 = sub_1453b77c0(((struct s_14075cca0_32 *)(local_38)));
        } while (*(uint32_u *)local_38 != 0);
    }
    return v13;
}

void sub_1433d6dc0(struct s_1433d6dc0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v8, *v9;
    uint64_t v3, v6, v7;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    v5 = v2;
    for (; *(uint64_u *)v5 != (uint64_t)a2; v3 = v6) {
        v5 = ((char *)(v5)) + 8;
        v6 = v3 - 8;
        if (v3 == 8) {
            return;
        }
    }
    v7 = (uint64_t)v5 - (uint64_t)v2;
    if ((uint32_t)(~v7 >> 3) != 0) {
        v8 = ((char *)(v2)) + (v7 & 0x7fffffff8);
        v9 = ((char *)(v8)) + 8;
        memmove(v8, v9, ((uint64_t)(((char *)(v4)) - (uint64_t)v9)));
        a1->f0x4_32 = a1->f0x4_32 - 1;
    }
    return;
}

void sub_1433d6e30(struct s_1433d6e30_0 *a1, struct s_1433d6e30_1 *a2, uint8_t a3)
{
    uint64_t v1, v7;
    struct s_1433d6e30_32 *v2;
    struct s_1433d6e30_33 *v3;
    uint32_t v4, v5, v8, v10, v12;
    bool v6, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    uint8_t local_49;
    uint64_t local_48;

    v1 = sub_144f1fce0(a2->f0x4c_16, 0);
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v3 = (struct s_1433d6e30_33 *)sub_144f1ba00(v2->f0xc_32, ((void *)(v2->f0x10_64)), (uint16_t)v1);
    if ((a2->f0x72_8 & 4) == 0 && (v3 == NULL || (int32_t)v3->f0xc4_32 < 1)) {
        return;
    }
    local_49 = a3;
    v4 = a1->f0x78_32;
    for (;;) {
        if ((v4 & 0x10000ff) == 0) {
            v5 = atomic_cas32((uint64_t)&a1->f0x78_32, v4, v4 | 0x1000000);
            v6 = v4 == v5;
            if (v4 == v5) {
                sub_1414dc950(a1, a2, local_49);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120))); return;
            }
            v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
        } else {
            v7 = v4;
            v8 = atomic_cas32((uint64_t)&a1->f0x78_32, v4, v4 + 0x10000);
            v9 = v4 == v8;
            if (v4 != v8) {
                v4 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
            if (v10 != 0) {
                v11 = a1->f0x88_64;
                v12 = v10;
                for (;;) {
                    if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                        pause();
                        v11 = a1->f0x88_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b20;
                        v11 = v15;
                    }
                    if (v12 == 1) break;
                    v12 = v12 - 1;
                }
            }
            v16 = a1->f0x88_64;
            do {
                local_48 = v16;
                for (; v16 <= 4294967295; v16 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 136, 1, &local_48) != 0) goto L_b20;
                }
                v17 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (local_48 != (uint64_t)v16);
        L_b20:
            v4 = v7;
        }
    }
}

void sub_1433d6fa0(struct s_1433d6fa0_0 *a1)
{
    uint32_t v1, v7, v8, v9, v10, v11, v13, v15;
    void *v2, *v6, *v16, *v17;
    struct s_1433d6fa0_32 *v3;
    uint64_t v4, v5, v18;
    struct s_1433d6fa0_33 *v12;
    struct class_1462b0490 *v14;
    uint8_t local_e8[16];
    uint8_t local_d8[184];

    v1 = *(uint32_u *)&g_14875c064;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14875c068;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v4 = 0;
    do {
        v5 = v4 << 3;
        v6 = ((char *)(v2)) + v5;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_1433d700e;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v7 ^ v9) > 0x1ffff || (v10 = v3->f0x30_32, (v9 & v10) != v10)) goto continue_1433d700e;
        if (v8 * v3->f0x8_32 + v3->f0x0_64 != (uint64_t)a1) goto continue_1433d700e;
        if (*(uint8_t *)(((char *)(v6)) + 4) != 1) {
            v11 = v1;
        } else {
            v12 = (struct s_1433d6fa0_33 *)sub_144f1b9b0(a1->f0x4c_16);
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v13 = v12->f0x8_32;
            }
            sub_141b258c0(a1->f0x10_64, ((struct s_140070be0_0 *)(local_e8)));
            ((struct class_1462258d0 *)((struct class_1462258d0 *)local_d8))->ctor_2(((struct s_14007c4d0_32 *)(local_e8)), v13);
            v14 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7878));
            v14->vt->vf1(v14, local_d8, 0);
            *(uint8_t *)(*(uint64_u *)&g_14875c068 + v5 + 4) = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
            v11 = *(uint32_u *)&g_14875c064;
            v2 = *(ptr_u *)&g_14875c068;
        }
        v15 = v11 - 1;
        if (!(v15 != (uint32_t)v4)) {
            v18 = (uint32_t)v4;
        } else {
            v16 = ((char *)(v2)) + ((uint64_t)v15 << 3);
            v17 = ((char *)(v2)) + v5;
            *(uint32_u *)v17 = *(uint32_u *)v16;
            *(uint8_t *)(((char *)(v17)) + 4) = *(uint8_t *)(((char *)(v16)) + 4);
            v4 = v15;
            v18 = v15;
        }
        *(uint32_u *)&g_14875c064 = v4;
        *(uint32_u *)(((char *)(v2)) + (v18 << 3)) = 0x1ffff;
        return;
    continue_1433d700e:
        v4 = v4 + 1;
    } while (v1 != v4);
    return;
}

void sub_1433d70e0(struct s_145098050_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_145444d70_0 *v2;

    v1 = sub_145098050(a1);
    if ((uint32_t)v1 == 0) {
        return;
    }
    v2 = (struct s_145444d70_0 *)sub_144ff8f80((uint32_t)v1);
    if (v2 != NULL) {
        if ((uint8_t)a2 != 0) {
            sub_145445330(v2, 0xffffffff);
        }
        sub_145444d70(v2);
    }
    sub_1455792a0(a1); return;
}

void sub_1433d7140(struct s_1433d7370_0 *a1)
{
    struct s_1433d7140_32 *v1;

    v1 = (struct s_1433d7140_32 *)sub_1433d7370(a1);
    if (v1 == NULL || v1->f0x6a_8 != 1) {
        return;
    }
    sub_1433d73a0(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), ((struct s_1433d73a0_1 *)(v1))); return;
}

void sub_1433d7170(struct s_1433d72c0_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_1433d7170_32 *v3;
    void *v6, *v7, *v8;
    struct s_145353900_0 *v9;
    uint8_t local_20[16];

    v1 = (uint32_t)sub_1433d72c0(a1);
    if (v1 == 0) {
        return;
    }
    v2 = v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + v2 * v3->f0x8_32;
                        if (*(uint8_t *)(((char *)(v7)) + 48) == 4 && (*(uint32_u *)(((char *)(v7)) + 180) & 0x3e) == 44) {
                            v8 = ((char *)(v7)) + 156;
                            v9 = (struct s_145353900_0 *)sub_140adfb80(*(uint32_u *)v8);
                            if (v9 != NULL) {
                                sub_145353900(v9, 42);
                            }
                            sub_141215fe0(((struct class_1462e68f0 *)(v7)), 2);
                            sub_1415267d0(*(uint32_u *)v8, 24, 0);
                        }
                    }
                }
            }
        }
    }
    *(uint32_u *)local_20 = 0;
    *(uint64_u *)&local_20[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_20)));
    sub_1453b7c70(a1, 4);
    while (*(uint32_u *)local_20 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_20)));
    }
    return;
}

void sub_1433d7290(struct s_1433d7290_0 *a1)
{
    if (a1->f0x8_32 != -1) {
        sub_1412fff20(((char *)((void *)a1)) + 8, 0);
        a1->f0x8_32 = 0xffffffff;
    }
    return;
}

int32_t sub_1433d72c0(struct s_1433d72c0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1433d72f0(a1->f0x4c_16) == 0), 1)) {
        v1 = 0;
    } else {
        v1 = a1->f0x7c_32;
    }
    return v1;
}

int32_t sub_1433d72f0(uint16_t a1)
{
    struct s_1433d72f0_32 *v1;
    uint32_t v2, v3;

    v1 = ((struct s_1407a4c20_32 *)(*(ptr_u *)&g_14ab83d78));
    v2 = a1;
    v3 = v1->f0xc_32;
    if (v3 <= v2) {
        if (__builtin_expect(!!(v1->f0x9c_32 + v3 > v2), 0)) {
            return 0;
        }
    }
    return sub_1433d7340(sub_144f1ba00(v3, ((void *)(v1->f0x10_64)), a1));
}

int8_t sub_1433d7340(void *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = VCALL(a1, 1)(a1, 0x1e6d5291);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1433d7370(struct s_1433d7370_0 *a1)
{
    if ((uint8_t)sub_1433d7580(a1->f0x4c_16) == 0) {
        return 0;
    }
    return sub_14439e000(a1->f0x10_64);
}

void sub_1433d73a0(struct s_140069300_0 *a1, struct s_1433d73a0_1 *a2)
{
    void *v1, *v5, *v9;
    uint32_t v2, v6, v10;
    uint64_t v3, v4, v7, v8, v11, v12;
    struct s_1433d73a0_32 *v13;
    struct s_1433d73a0_33 *v14;

    v1 = (void *)a2->f0x38_64;
    v2 = a2->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_1413df490(((struct s_1413df490_0 *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a2->f0x38_64;
    }
    a2->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x38_64 = 0;
    a2->f0x30_32 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = a2->f0x24_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        do {
            sub_1408b8300(((struct s_140094bc0_1 *)(*(uint64_u *)(((char *)(v5)) + v8))));
            v8 = v8 + 8;
        } while (v7 != v8);
        v5 = (void *)a2->f0x28_64;
    }
    a2->f0x24_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a2->f0x28_64 = 0;
    a2->f0x20_32 = 0;
    v9 = (void *)a2->f0x18_64;
    v10 = a2->f0x14_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 3;
        v12 = 0;
        do {
            sub_144f917a0(a1, ((struct s_140090fb0_0 *)(*(uint64_u *)(((char *)(v9)) + v12))), 1, 0);
            v12 = v12 + 8;
        } while (v11 != v12);
        v9 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a2->f0x18_64 = 0;
    a2->f0x10_32 = 0;
    if (a2->f0x68_8 != 1) {
        sub_1433d7530(a1, ((struct s_1433d7530_1 *)(a2)));
        sub_1414b37c0(((struct s_140094bc0_1 *)(a2))); return;
    }
    v13 = (struct s_1433d73a0_32 *)sub_1400f8210(a2->f0x60_64, 1);
    if (v13 == NULL) {
        sub_1433d7530(a1, ((struct s_1433d7530_1 *)(a2)));
        sub_1414b37c0(((struct s_140094bc0_1 *)(a2))); return;
    }
    v14 = (struct s_1433d73a0_33 *)sub_1400f85a0(v13->f0x9c_32);
    if (v14 == NULL) {
        sub_1433d7530(a1, ((struct s_1433d7530_1 *)(a2)));
        sub_1414b37c0(((struct s_140094bc0_1 *)(a2))); return;
    }
    sub_143bfe440(v14);
    if (v14->f0x24_32 != 0 || v14->f0x34_32 != 0 || v14->f0x44_32 != 0 || v14->f0x58_64 != 0) {
        sub_140069300(a1, v13, v14);
    } else {
        sub_1400f8800(a1, v14);
    }
    sub_1433d7530(a1, ((struct s_1433d7530_1 *)(a2)));
    sub_1414b37c0(((struct s_140094bc0_1 *)(a2))); return;
}

void sub_1433d7530(struct s_1433d7530_0 *a1, struct s_1433d7530_1 *a2)
{
    struct s_1453446d0_1 *v1;

    v1 = (struct s_1453446d0_1 *)a2->f0x58_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14875e4d0)));
        sub_1400f8850(((struct s_1400f8850_0 *)(a1->f0x38_64)), v1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e4d0)));
        a2->f0x58_64 = 0;
    }
    return;
}

int32_t sub_1433d7580(uint16_t a1)
{
    struct s_1433d7580_32 *v1;
    uint32_t v2, v3;

    v1 = ((struct s_1407a4c20_32 *)(*(ptr_u *)&g_14ab83d78));
    v2 = a1;
    v3 = v1->f0xc_32;
    if (v3 <= v2) {
        if (__builtin_expect(!!(v1->f0x9c_32 + v3 > v2), 0)) {
            return 0;
        }
    }
    return sub_1433d75d0(sub_144f1ba00(v3, ((void *)(v1->f0x10_64)), a1));
}

int8_t sub_1433d75d0(void *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = VCALL(a1, 1)(a1, 0xb89c3d03);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1433d7600(struct s_1433d7600_0 *a1, struct s_1433d7600_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        a1->f0x50_64 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a2->f0x20_64;
        v5 = ((char *)(v4)) + (v2 << 3);
        if (*(uint64_u *)v5 != (uint64_t)a1) goto continue_b6;
        v3 = (uint32_t)v3 - 1;
        if (v2 != v3) {
            *(uint64_u *)v5 = *(uint64_u *)(((char *)(v4)) + (v3 << 3));
            v3 = a2->f0x1c_32 - 1;
        }
        a2->f0x1c_32 = v3;
        a2->f0x10_64 = 0;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < (uint32_t)v3);
    a1->f0x50_64 = 0;
    return;
}

void sub_1433d7650(uint32_t a1, uint32_t a2)
{
    uint8_t local_18[16];

    if (a1 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_18)), a1, a2);
        ((struct class_14670d520 *)((struct class_14670d520 *)local_18))->vf3();
    }
    return;
}

struct s_1433d7680_0 *sub_1433d7680(struct s_1433d7680_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x70_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 72) = v256(0, 0, 0, 0);
    a1->f0x68_32 = 0;
    return a1;
}
