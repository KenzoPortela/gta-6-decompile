#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141163170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140436910.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/control/control_14075f630.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_1414d4420.h"
#include "americas/src/sub_story/game/scene/scene_141583e90.h"
#include "americas/src/sub_story/game/scene/scene_14308bf90.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

int32_t sub_141163170(struct class_1463fc300 *a1)
{
    uint64_t rdi;
    struct s_141163170_33 *v1;
    struct s_141163170_34 *v2;
    struct s_141163580_0 *v3;
    uint32_t v4, v6;
    struct s_141163170_35 *v5;
    struct s_140e40070_0 *v7;
    uint64_t v8, v9, v10, v11;
    uint8_t local_1e8[128];
    uint8_t local_140[258];

    if ((a1->f0x599_8 & 1) == 0) {
        if ((uint8_t)sub_140e3beb0(((struct s_140321750_0 *)(a1))) != 0) {
            v1 = (struct s_141163170_33 *)a1->f0x740_64;
            if (v1 == NULL) {
                a1->f0x19c_8 = a1->f0x19c_8 | 8;
            } else if (v1->f0x309_8 == 0) {
                v2 = (struct s_141163170_34 *)v1->f0x4a0_64;
                if (v2 == NULL) {
                    a1->f0x19c_8 = a1->f0x19c_8 | 8;
                } else if (v2->f0x14_32 == 0) {
                    a1->f0x19c_8 = a1->f0x19c_8 | 8;
                }
            }
        }
    }
    v3 = (struct s_141163580_0 *)sub_144fbf8e0(*(uint32_u *)(a1->f0x10_64 + 156));
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    if ((a1->f0x599_8 & 1) == 0) {
        v5 = (struct s_141163170_35 *)a1->f0x4c8_64;
        if (v5 != NULL) {
            v6 = a1->f0x5b0_32;
            if (v6 < v5->f0x10_16) {
                v7 = ((struct s_140e3f740_33 *)(*(ptr_u *)(v5->f0x8_64 + ((uint64_t)v6 << 3))));
                if (v7 != NULL) {
                    sub_141163850(v3, v7);
                }
            }
        }
    }
    v8 = sub_1454c5750(((struct s_140321750_0 *)(a1)));
    v9 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
    if (v8 != 0 && v9 != 0) {
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_140)));
        sub_140e3bc30(((struct s_140321750_0 *)(a1)), ((struct s_140e3bba0_1 *)(local_140)));
        v10 = sub_141163370(((void *)(sub_1454c5750(((struct s_140321750_0 *)(a1))))), ((void *)(v9)), ((struct s_140b9e800_0 *)(local_140)));
        *(ptr_u *)local_1e8 = (void *)&g_146713e68;
        *(uint32_u *)&local_1e8[116] = 0;
        v11 = *(uint64_u *)&local_1e8[120];
        if (v11 != 0) {
            sub_144d9c130(v11);
            v10 = (uint32_t)v10;
        }
        if ((uint8_t)v10 == 0) {
            return 0;
        }
    }
    sub_141163580(v3);
    sub_140e3c890(((struct s_140321750_0 *)(a1)));
    return v4;
}

int8_t sub_141163370(void *a1, void *a2, struct s_141163380_2 *a3)
{
    return sub_141163380(((struct s_1400682f0_33 *)(((char *)(a1)) + 104)), ((uint64_t)(a2)), a3);
}

int8_t sub_141163380(struct s_141163380_0 *a1, uint64_t a2, struct s_141163380_2 *a3)
{
    struct s_141163380_32 *v1;
    uint16_t v2, v8;
    struct s_141163480_1 *v3;
    uint8_t v4;
    uint64_t v5, v7, v9;
    struct s_141163380_33 *v6;

    v1 = (struct s_141163380_32 *)sub_1451f5350(a3->f0xc0_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x10_16;
    v3 = (struct s_141163480_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a3)), 0);
    if (v2 == 0) {
        return 1;
    }
    v4 = v1->f0x68_8;
    v5 = 0;
    do {
        v6 = ((struct s_141163380_33 *)(*(ptr_u *)(a1->f0x8_64 + (v5 << 3))));
        v7 = sub_1402f4220(v1->f0x74_32, ((void *)(v1->f0x78_64)), v6->f0x0_32);
        if ((uint8_t)v7 != 0) goto continue_b5;
        if (v6->f0xc8_16 == 0) goto continue_b5;
        v7 = sub_140b9f010(((struct s_140b9f0b0_0 *)(v6)), a3, 0);
        if ((uint8_t)v7 == 0) goto continue_b5;
        v8 = v6->f0xc8_16;
        if (v8 == 0) goto continue_b5;
        v9 = 0;
        for (;;) {
            v7 = sub_141163480(((struct s_141163480_0 *)(*(uint64_u *)(v6->f0xc0_64 + (v9 << 3)))), v3, a2, v4);
            if ((uint8_t)v7 == 0) {
                return 0;
            }
            v9 = v9 + 1;
            if (v8 == v9) break;
        }
    continue_b5:
        v5 = v5 + 1;
    } while (v5 != v2);
    return 1;
}

int8_t sub_141163480(struct s_141163480_0 *a1, struct s_141163480_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v4, v6, v7, v8;
    struct s_141163480_32 *v2;
    struct s_141163480_33 *v3;
    struct s_141163480_34 *v5;
    uint64_t v9;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        if ((uint8_t)sub_141163680(v1, a1->f0x0_32, a1->f0x4_32, a2, a3) == 0) {
            if (a4 == 0) {
                return 0;
            }
            v2 = (struct s_141163480_32 *)sub_144fbf8e0(a2->f0x9c_32);
            if (v2 == NULL) {
                return 0;
            }
            v3 = (struct s_141163480_33 *)sub_141583e90(v2->f0x1c_32, ((void *)(v2->f0x20_64)), a1->f0x0_32);
            if (v3 == NULL) {
                return 0;
            }
            v4 = v3->f0xc0_32;
            if (v4 == 0x1ffff) {
                return 0;
            }
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) != 0) {
                return 0;
            }
            v7 = v4 & 0xfffe0000;
            if ((v6 & 0x7fe0000) != v7) {
                return 0;
            }
            return v5->f0x0_64 != 0;
        }
    }
    v8 = a1->f0x20_32;
    if (v8 != 0) {
        v9 = sub_141163680(v8, a1->f0x0_32, a1->f0x4_32, a2, a3);
        if ((uint8_t)v9 != 0) {
            return 0;
        }
    } else {
        v9 = v8;
    }
    return 1;
}

void sub_141163580(struct s_141163580_0 *a1)
{
    uint32_t v1, v6, v7, v9;
    void *v2, *v3, *v4;
    struct s_141163580_32 *v5;
    struct s_1403c9020_0 *v8;
    uint64_t v10;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_78[64];

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    do {
        v5 = ((struct class_146400770 *)(*(ptr_u *)v2));
        v6 = v5->f0xfc_32;
        if (((uint8_t)v6 & 0x40) == 0) goto continue_b15;
        if (((uint8_t)v6 & 2) != 0) {
            v7 = v6;
        } else if (v5->f0x18_64 != 0) {
            v7 = v6;
        } else {
            sub_1404369d0(((struct s_1404369d0_0 *)(local_78)), ((struct s_1400016d0_33 *)(v3)), 0);
            sub_140436d70(v5, ((struct s_140436b00_1 *)(local_78)));
            v8 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_78[56]));
            v9 = *(uint32_u *)&local_78[52];
            if (v9 != 0) {
                v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
                do {
                    sub_1403c9020(v8);
                    v8 = ((struct s_140008d40_0 *)(((char *)((void *)v8)) + 24));
                    v10 = v10 - 24;
                } while (v10 != 0);
                v8 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_78[56]));
            }
            *(uint32_u *)&local_78[52] = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            *(uint32_u *)&local_78[48] = 0;
            *(uint64_u *)&local_78[56] = 0;
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
            if (v11 != NULL) {
                sub_1450cb0e0(v11, local_78);
            }
            v7 = v5->f0xfc_32;
        }
        v5->f0xfc_32 = v7 & 0xffffffbf;
    continue_b15:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v4);
    return;
}

int32_t sub_141163680(uint32_t a1, uint32_t a2, uint32_t a3, struct s_141163680_3 *a4, uint64_t a5)
{
    uint32_t v1, v11, v13;
    uint64_t v2, v4, v5, v8;
    struct s_141163680_32 *v3;
    bool v6;
    struct s_140e34860_0 *v7;
    struct s_141163680_33 *v9;
    struct s_141163680_34 *v10;
    struct s_141163680_35 *v12;
    uint8_t local_39;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1 - 1;
    if (v1 > 5) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_141163680_32 *)a5;
    v4 = *(int32_u *)(g_146757810 + ((uint64_t)v1 << 2)) + (uint64_t)g_146757810;
    switch ((uint64_t)v1) {
    case 0:
        if (v3 != NULL) {
            v5 = ((uint64_t)(sub_144f92180((v4 & 0xffffffffffffff00) | v3->f0x1c_8, v3->f0x20_64)));
            v6 = v5 == 0;
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)!v6;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        break;
    case 1:
        if (v3 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v7 = ((struct s_140a22ab0_1 *)(*(ptr_u *)&g_149df7ad8));
        local_39 = 0;
        if (sub_140e34860(v7, v3, a2, ((uint64_t)(&local_39))) == 0 && local_39 == 0) {
            if (sub_1433eff60(((struct s_140a22ab0_1 *)(*(uint64_u *)&g_149df7ad8)), v3, a2, ((uint64_t)(&local_39))) == 0) {
                if (local_39 == 0) break;
                v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 2:
        if (v3 != NULL) {
            sub_144f92060(((uint64_t)(v3)), ((struct s_1401a1ca0_37 *)(&local_28)));
            local_38 = local_28;
            v5 = ((uint64_t)(sub_14075f630(&local_38, a3, 0)));
            v3 = (struct s_141163680_32 *)(uint64_t)a3;
            v6 = v5 == 0;
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)!v6;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        break;
    case 3:
        if (v3 != NULL) {
            local_39 = 0;
            v8 = sub_1433ef070(0, v3, a3, &local_39);
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | ((v8 != 0) | local_39);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        break;
    case 4:
        if (a4 != NULL) {
            v5 = sub_1433eee80(a4->f0x9c_32, a3, 0, 0);
            v6 = v5 == 0;
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)!v6;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        break;
    case 5:
        if (a4 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v9 = (struct s_141163680_33 *)sub_144f3e9a0(a4->f0x9c_32, 0, 0xffffffff);
        if (v9 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v10 = (struct s_141163680_34 *)sub_14308bf90(((void *)(v9->f0x138_64)), v9->f0x140_16, a2, 0, 1);
        if (v10 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v11 = v10->f0x15c_32;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
            if ((~v13 & v12->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                v6 = v12->f0x0_64 == 0;
                v3 = NULL;
                v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)!v6;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
        break;
    default:
        __unreachable();
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_141163850(struct s_141163850_0 *a1, struct s_140e40070_0 *a2)
{
    int32_t v1, v6, v7;
    uint32_t v2, v3;
    struct s_141163850_32 *v4;
    void *v5;

    v1 = a1->f0x1c_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        if (v2 <= v3) {
            v4 = NULL;
        } else {
            v4 = ((struct class_146400770 *)(*(ptr_u *)(a1->f0x20_64 + ((uint64_t)v3 << 3))));
        }
        if ((v4->f0xfc_8 & 1) == 0) {
            if ((uint8_t)sub_14526dfb0(v4) == 0) goto continue_b6;
        }
        v5 = (void *)v4->f0xe8_64;
        if (v5 == NULL || (*(uint8_t *)v5 & 1) == 0) goto continue_b6;
        if ((uint8_t)sub_140e40070(a2, *(uint32_u *)v4->f0x10_64) == 0) {
            v3 = (uint32_t)sub_1414d4420(a1, v3, 0, 0);
        }
    continue_b6:
        v6 = a1->f0x1c_32;
        v7 = v3 + 1;
        v2 = v6;
        v3 = v7;
    } while ((int32_t)v3 < (int32_t)v2);
    return;
}
