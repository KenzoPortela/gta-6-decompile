#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/peds/peds_140c8dd20.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/animation/animation_141479bf0.h"
#include "americas/src/sub_story/game/task/ai_142239c30.h"
#include "americas/src/sub_story/game/task/ai_142239d80.h"
#include "americas/src/sub_story/game/task/ai_14286cfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14286d040.h"
#include "americas/src/sub_story/game/task/ai_14286d690.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/system/system_1443bba30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528b310.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"

void sub_140c8d3e0(struct s_140c8d3e0_0 *a1)
{
    a1->f0x446_8 = 0;
    sub_140c8d4a0(a1);
    sub_140c8d700(a1);
    sub_140c8d590(a1);
    sub_140c8d450(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 272)));
    sub_140c8d450(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 296)));
    a1->f0x442_8 = a1->f0x443_8;
    a1->f0x443_8 = 0;
    a1->f0x441_8 = 0;
    a1->f0x445_8 = 0;
    return;
}

void sub_140c8d450(struct s_140c8d450_0 *a1)
{
    struct s_140c8d450_32 *v1;
    struct s_140c8d450_33 *v2;

    v1 = (struct s_140c8d450_32 *)a1->f0x8_64;
    if (v1 != NULL && a1->f0x10_8 == 0) {
        v2 = (struct s_140c8d450_33 *)sub_144ef6280(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x37_8 = v2->f0x37_8 & 0xf7;
        }
    }
    sub_144fdb1c0(a1, 0);
    a1->f0x10_8 = 0;
    return;
}

void sub_140c8d4a0(struct s_140c8d4a0_0 *a1)
{
    uint64_t v1, v2, v8;
    uint32_t v3, v4, v5, v10, v13, v14, v15, v16;
    struct s_140c8d4a0_33 *v6;
    uint8_t v7, v11;
    bool v9;
    struct s_140c8d4a0_34 *v12;

    v1 = sub_144f3aef0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != 0) {
        v2 = sub_1450e52e0(((void *)(v1 + 16)), 64);
        if ((uint32_t)v2 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 64)   <= 1000) {
                sub_14286d690();
                a1->f0x446_8 = 1;
            }
        }
    }
    v3 = (uint32_t)sub_140457ea0();
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = (struct s_140c8d4a0_33 *)sub_14528b310(v4);
        if (v6 == NULL) goto continue_b17;
        v7 = v6->f0x80_64;
        if ((v7 & 2) != 0) {
            v8 = sub_144dc06c0(v6->f0x78_32);
            v9 = (uint32_t)v8 > *(uint32_u *)&g_14a9ae164;
            if ((v7 & 1) == 0) {
                if (v9) {
                    v10 = (uint8_t)sub_14286cfa0(v4);
                    v4 = v4 - v10;
                    v5 = v5 - v10;
                    goto continue_b17;
                }
                goto continue_b17;
            }
            v11 = v9;
        } else {
            if ((v7 & 1) == 0) goto continue_b17;
            v11 = 0;
        }
        v12 = (struct s_140c8d4a0_34 *)v6->f0x10_64;
        if (v12 == NULL) {
            v13 = (uint8_t)sub_14286cfa0(v4);
            v4 = v4 - v13;
            v5 = v5 - v13;
        } else if (v12->f0x30_8 != 3) {
            v14 = (uint8_t)sub_14286cfa0(v4);
            v4 = v4 - v14;
            v5 = v5 - v14;
        } else if ((((uint8_t)sub_144e23920(v12->f0x9c_32) | v11) & 1) != 0) {
            v15 = (uint8_t)sub_14286cfa0(v4);
            v4 = v4 - v15;
            v5 = v5 - v15;
        }
    continue_b17:
        v16 = v4 + 1;
        v4 = v16;
    } while (v4 < v5);
    return;
}

void sub_140c8d590(struct s_140c8d590_0 *a1)
{
    struct s_140c8d590_32 *v1;
    uint32_t v2, v8;
    struct s_140c8d590_33 *v3;
    uint8_t v4, v6, v7, v10;
    struct s_140c8d590_34 *v5;
    struct s_140c8d590_35 *v9;
    struct s_140509850_1 *v11;
    struct s_140070790_0 *v12;
    uint8_t local_78[64];

    v1 = (struct s_140c8d590_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v3 = (struct s_140c8d590_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x427_8;
    a1->f0x427_8 = 0;
    if ((v3->f0x10_8 & 0x20) != 0 && v3->f0x898_64 != 0) {
        if ((uint8_t)sub_140c8d8b0(v1, ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 320))) != 0) {
            v5 = (struct s_140c8d590_34 *)sub_1450fb340(a1->f0x180_32);
            if (v5 == NULL) {
                v6 = 0;
                v7 = 0;
            } else {
                v8 = v5->f0x9c_32;
                v9 = (struct s_140c8d590_35 *)sub_144f666d0(v8);
                if ((uint8_t)(uint64_t)v9 == 0) {
                    v6 = 0;
                } else {
                    v9 = (struct s_140c8d590_35 *)sub_144eb3780(v8);
                    v6 = v9->f0x12_8 >> 7;
                }
                if (v5->f0x30_8 != 2) {
                    v7 = 0;
                } else {
                    v10 = v5->f0xfa_8;
                    if ((uint8_t)((((uint64_t)v9 & 0xffffffffffffff00) | v10) - 9) < 3) {
                        v7 = 1;
                    } else {
                        v7 = (uint8_t)(v10 - 12) < 3;
                    }
                }
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v5);
            sub_142239c30(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1404e9720_34 *)(local_78)), v6, v7);
            a1->f0x427_8 = 1;
            goto L_b6;
        }
        if ((a1->f0x427_8 & 1) != 0) goto L_b6;
    }
    v11 = (struct s_140509850_1 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x2a05fb7d);
    if (v11 != NULL) {
        sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v11, 0);
        a1->f0x426_8 = 1;
    }
L_b6:
    if (v4 != a1->f0x427_8) {
        v12 = (struct s_140070790_0 *)sub_14074f4f0(v1->f0x9c_32);
        if (v12 != NULL) {
            sub_140070790(v12, 7);
        }
    }
    return;
}

void sub_140c8d700(struct s_140c8d700_0 *a1)
{
    struct s_1400825f0_0 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3, v4;
    uint8_t local_128[24];
    uint8_t local_110[60];
    uint8_t local_d0[138];

    if (a1->f0x447_8 != 1) {
        return;
    }
    v1 = (struct s_1400825f0_0 *)sub_1443bba30(*(uint32_u *)(a1->f0x8_64 + 156), *(uint32_u *)&g_14a9ae168);
    if ((uint8_t)sub_142239d80(a1->f0x446_8, v1) == 0) {
        return;
    }
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)&local_128[16] = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_110)), 0, 0);
    *(v256_u *)&local_110[28] = v256(0, 0, 0, 0);
    *(v256_u *)&local_110[16] = v256(0, 0, 0, 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, 0,   &v2);
    *(ptr_u *)local_d0 = (void *)&g_1466fe170;
    *(uint32_u *)&local_d0[8] = v2;
    *(uint64_u *)&local_d0[12] = 0;
    *(uint64_u *)&local_d0[24] = 0xffffffffffffffff;
    *(uint8_t *)&local_d0[32] = 0;
    ((struct class_1466fe170 *)(local_d0))->sub_141479bf0();
    v3 = *(uint32_u *)&g_14a9ae0fc;
    *(ptr_u *)local_d0 = (void *)&g_1466fe130;
    *(uint128_t *)&local_d0[40] = 0;
    *(uint64_u *)&local_d0[56] = 0x10001ffff;
    v4 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_d0[72] = 0;
    *(uint16_u *)&local_d0[136] = 0;
    *(uint32_u *)&local_d0[64] = 0;
    *(uint8_t *)&local_d0[68] = 0;
    *(uint128_u *)&local_d0[80] = 0;
    *(uint128_u *)&local_d0[92] = 0;
    *(uint128_u *)&local_d0[112] = 0;
    *(uint16_u *)&local_d0[128] = 0;
    *(ptr_u *)local_128 = v1;
    *(uint32_u *)&local_110[16] = v3;
    *(uint32_u *)&local_110[44] = v4;
    *(uint64_u *)&local_110[48] = *(uint64_u *)&local_110[48] | 0x116;
    sub_14286d040(((struct s_1401b20c0_0 *)(local_128)));
    *(uint32_u *)&local_d0[116] = 0;
    v5 = *(uint64_u *)&local_d0[120];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&local_d0[112] = 0;
    *(uint64_u *)&local_d0[120] = 0;
    *(uint32_u *)&local_d0[84] = 0;
    v6 = *(uint64_u *)&local_d0[88];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_d0[80] = 0;
    *(uint64_u *)&local_d0[88] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_110)));
    return;
}

int32_t sub_140c8d8b0(struct s_140c8d8b0_0 *a1, struct s_140c8d8b0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_140c8d8b0_32 *v3;
    uint8_t v4;
    uint128_t local_28;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140c8d980(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140c8db10(a1, ((struct s_140c8db10_1 *)(a2)), __noarg) == 0) {
        return 0;
    }
    *(uint8_t *)&g_149e421b4 = (uint8_t)sub_1438634e0();
    v1 = sub_1438639b0(a1, a2);
    if (((uint8_t)sub_140563400(a2) & (uint8_t)v1) == 1) {
        v2 = a2->f0x88_32;
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        if ((uint8_t)sub_143863180(&local_28, v2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_140c8d8b0_32 *)sub_144de7c70(a2->f0x88_32);
    if (v3 != NULL && v3->f0x30_8 != 2 && *(uint8_t *)&g_149e421b4 == 1) {
        sub_143863dc0(a1, a2, 0);
    }
    v4 = (uint8_t)v1 & (uint8_t)sub_140563400(a2);
    a2->f0x194_8 = v4;
    return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v4;
}

int32_t sub_140c8d980(struct s_140c8d980_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4, v10;
    uint64_t v2;
    struct s_140c8d980_32 *v3;
    uint16_t v5;
    struct s_140c8d980_33 *v6;
    struct s_140c8d980_35 *v7;
    struct s_140c8d980_36 *v8;
    struct s_140c8d980_34 *v9;
    struct s_140c8d980_37 *v11;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if ((*(uint8_t *)(v2 + 53) & 4) != 0 || (*(uint8_t *)(v2 + 193) & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140b2f3d0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140b2f3a0(v1) != 0) {
        return 0;
    }
    v3 = (struct s_140c8d980_32 *)sub_144dd7540(v1);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = v3->f0x10_32;
    v6 = (struct s_140c8d980_33 *)v3->f0x8e8_64;
    if (((v6 == NULL) | !((v5 >> 11) & 1)) == 0) {
        v7 = (struct s_140c8d980_35 *)sub_144e63d10(v6->f0x9c_32);
        if ((v7->f0xb79_8 & 8) != 0) {
            v8 = (struct s_140c8d980_36 *)sub_1450021b0(v7->f0x688_64);
            if (v8 != NULL) {
                if (v8->f0x30_8 == 2) {
                    return 0;
                }
                if (sub_1450021f0(v7->f0x234_32, v7->f0xb30_32) != 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v1) == 0 || ((uint8_t)v5 & 0x20) == 0) {
        return v4;
    }
    v9 = (struct s_140c8d980_34 *)v3->f0x898_64;
    if (v9 == NULL) {
        return v4;
    }
    v10 = v9->f0x9c_32;
    if (sub_140c8daa0(v10, a1) == 0) {
        return v4;
    }
    v11 = (struct s_140c8d980_37 *)sub_144eb3780(v10);
    if (v11 == NULL || (v11->f0x13_8 & 1) != 0) {
        return v4;
    }
    return 0;
}

void *sub_140c8daa0(uint32_t a1, struct s_1452e3590_0 *a2)
{
    struct s_140c8daa0_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1439a4d80_2 *v5;

    v1 = (struct s_140c8daa0_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = ((char *)((void *)v1)) + 64;
    v3 = sub_144db6280(v1->f0x8_64);
    v4 = 0;
    for (;;) {
        if ((uint32_t)v3 == v4) break;
        v5 = (struct s_1439a4d80_2 *)sub_144db6390(v2, v4);
        if (v5 == NULL) goto continue_140c8dade;
        if ((uint8_t)sub_1452e3590(a2, v5) != 0) {
            return (void *)v5;
        }
    continue_140c8dade:
        v4 = v4 + 1;
    }
    return NULL;
}

int32_t sub_140c8db10(struct s_140c8db10_0 *a1, struct s_140c8db10_1 *a2, uint64_t a3)
{
    uint64_t r15;
    uint32_t v1;
    struct s_140c8db10_32 *v2;
    struct s_140c8db10_33 *v3;
    uint64_t v4, v5, v7, v8;
    uint8_t v6;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_140c8db10_32 *)sub_144e58980(v1);
    if (v2 == NULL) {
        v2 = (struct s_140c8db10_32 *)sub_144dc05e0(v1, 0, (a3 & 0xffffffffffffff00) | 1);
        if (v2 == NULL) {
            return 0;
        }
        r15 = 0;
    }
    if ((uint8_t)sub_140c8dcd0(a1, v2, 0x25c77b1e) == 0) {
        return 0;
    }
    v3 = (struct s_140c8db10_33 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_1450e1d70(v3, a1);
    if (*(uint64_u *)&g_148fef030 != (uint64_t)v2) {
        sub_140c8dd20(v2, ((char *)((void *)a2)) + 416);
        v4 = (uint32_t)v4;
    } else if (*(uint32_u *)&g_146bcd960 == (uint32_t)v4) {
        if (*(uint8_t *)&g_148fef028 != 0) {
            return (r15 & 0xffffffffffffff00) | 1;
        }
        if ((v3->f0x13_8 & 1) == 0) {
            return 0;
        }
    }
    sub_140792c10(&g_148fef030, v2);
    *(uint32_u *)&g_146bcd960 = v4;
    *(uint8_t *)&g_148fef028 = 0;
    if (a2->f0x1ab_8 == 0) {
        v5 = sub_1450e1d70(v3, a1);
        if ((uint32_t)v5 != (uint32_t)(int8_t)v3->f0x40_8) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_149e421bc == 1) {
        if (v2->f0x30_8 == 3) {
            return 0;
        }
        v6 = v2->f0xfa_8;
        if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v2->f0x20_64)), v6) == 0 && v6 != 2 && v6 != 7 && (v3->f0x13_8 & 1) == 0) {
            return 0;
        }
    }
    if ((uint32_t)v4 == -1) {
        r15 = (uint32_t)v4;
    } else {
        v7 = sub_143862970(v2, a1, (uint32_t)v4, 0, 0xffffffff, 0);
        v8 = v3->f0x8_64;
        if ((uint8_t)sub_14092e5c0(v8, (uint32_t)v7) == 0) {
            return 0;
        }
        if (sub_1410a4240(v8, v3->f0xf40_32, (uint32_t)v7) == 0) {
            return 0;
        }
        r15 = 0;
    }
    *(uint8_t *)&g_148fef028 = 1;
    return (r15 & 0xffffffffffffff00) | 1;
}
