#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095ca20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc6850.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_145267140.h"

void sub_14095ca20(struct s_14095ca20_0 *a1)
{
    sub_14095ca50((void *)a1 + 8320, a1->f0x8_64 & 0xfffffffffffffff0);
    a1->f0x2154_8 = a1->f0x2154_8 & 0xdf;
    return;
}

void sub_14095ca50(struct s_14095ca50_0 *a1, struct s_14095ca50_1 *a2)
{
    if ((uint8_t)sub_14095ca90(a1, a2, sub_144e6e9f0(sub_144e6ea40(a2->f0x9c_32))) == 0) {
        a1->f0x24_32 = 0;
    }
    return;
}

int32_t sub_14095ca90(struct s_14095ca90_0 *a1, struct s_14095ca90_1 *a2, struct s_14004d4a0_0 *a3)
{
    uint64_t rbp;
    struct s_14095ca90_32 *v1;
    uint64_t v2, v6;
    uint32_t v3, v9;
    struct s_14095ca90_33 *v4;
    struct class_146600350 *v5;
    float v7;
    uint128_t v8;
    void *v10;
    uint8_t local_198[35];
    uint8_t local_175[1];
    uint32_t local_174;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_150[258];

    v1 = (struct s_14095ca90_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14095cdc0(a1, a3, 0x363bed95, 1);
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_14095cdc0(a1, a3, 0xf2cec40b, 2) != 0) {
        return v3;
    }
    if (*(uint32_u *)((void *)v1 + ((uint64_t)v1->f0x40_8 << 2) + 20) != 1) {
        return 0;
    }
    v4 = (struct s_14095ca90_33 *)sub_144eda820(a2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((v4->f0x368_32 & 0x10002) == 0) {
        return 0;
    }
    *(uint16_u *)local_150 = 0;
    *(uint8_t *)&local_150[2] = 1;
    *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_150[72] = 0;
    *(v256_u *)&local_150[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_150[112] = 0;
    *(v256_u *)&local_150[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[226] = v256(0, 0, 0, 0);
    sub_144e6d420(local_150, local_175);
    sub_144ed0120(local_150, 0, a2);
    v5 = (struct class_146600350 *)sub_145267140(*(uint64_u *)&g_149dc5d28, 0xbb426996, 0x24b90712);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14519fae0(v5, local_150) != 0) {
        return 0;
    }
    if ((uint32_t)sub_144e23940(a2->f0x9c_32) != 0) {
        a1->f0x24_32 = 3;
        v6 = 3;
    } else {
        sub_1450bd650(&local_174, a2, 1, 0);
        if (v1->f0x149c_32 > 3) {
            a1->f0x24_32 = 0;
            v6 = 0;
        } else {
            v7 = *(float_u *)(local_198 + ((uint64_t)(a1->f0x24_32 != 0) << 2) + 40);
            ((void (*)(FD_ANYARGS))sub_14095ce50)(a3,   &v8);
            if (v7 > as_f32((uint32_t)v8)) {
                if ((uint8_t)sub_140066b50(a3, 0x9f7b50e0) != 0) {
                    a1->f0x24_32 = 2;
                    v6 = 2;
                } else {
                    a1->f0x24_32 = 1;
                    v6 = 1;
                }
            } else {
                v9 = a1->f0x24_32;
                if (v9 - 1 > 1) {
                    v6 = v9;
                } else {
                    sub_14095ce70(&local_160, a2, v9);
                    if (as_f32((uint32_t)v8) > as_f32(local_160)) {
                        a1->f0x24_32 = 0;
                        v6 = 0;
                    } else {
                        v6 = a1->f0x24_32;
                    }
                }
            }
        }
    }
    sub_14095ce30(&local_174, (uint32_t)v6);
    local_160 = 0;
    if ((uint8_t)sub_140140130(a3, 0x1e79989e, &local_160) == 0) {
        sub_14095ce30(&local_164, 0);
        if (local_174 == local_164) {
            sub_1404b8950(a3, 0x1e79989e, &local_174, 2);
            return (v6 & 0xffffffffffffff00) | 1;
        }
    } else if (local_174 == local_160) {
        sub_1404b8950(a3, 0x1e79989e, &local_174, 2);
        return (v6 & 0xffffffffffffff00) | 1;
    }
    v10 = (void *)v1 + 8144;
    if ((uint8_t)sub_145126e40(v10) != 0) {
        sub_140a00ca0(v10);
        sub_140bd3520(v10);
        sub_140a00d80(v10, 1);
        if (local_160 != 0) {
            sub_14095ce60(v1);
        }
    }
    if ((uint8_t)sub_144f87230(v10) == 0) {
        sub_1404b8950(a3, 0x1e79989e, &local_174, 2);
        return (v6 & 0xffffffffffffff00) | 1;
    }
    sub_140fc8c50(v10);
    sub_140437dc0(v10);
    sub_1404b8950(a3, 0x1e79989e, &local_174, 2);
    return (v6 & 0xffffffffffffff00) | 1;
}

int8_t sub_14095cdc0(struct s_14095cdc0_0 *a1, struct s_14004d4a0_0 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_1d;
    uint8_t local_1c[4];

    local_1d = 0;
    if ((uint8_t)sub_14004d4a0(a2, a3, &local_1d) != 0) {
        if (local_1d == 1) {
            a1->f0x24_32 = a4;
            sub_14095ce30(local_1c, a4);
            sub_1404b8950(a2, 0x1e79989e, local_1c, 2);
            return 1;
        }
    }
    return 0;
}

void sub_14095ce30(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 - 1;
    if (v1 > 2) {
        v2 = 0x85bb5549;
    } else {
        v2 = *(uint32_u *)(g_1463d8e50 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14095ce50(struct s_1401ff510_0 *a1)
{
    sub_1401ff510(a1, 0x5f1f63a3); return;
}

void sub_14095ce60(struct s_14095ce60_0 *a1)
{
    a1->f0x1400_8 = 1;
    return;
}

void sub_14095ce70(struct s_14095ce70_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14095ce70_32 *v2;
    struct s_14095ce70_33 *v3;
    bool v4;
    struct s_14095ce70_34 *v5;
    int32_t v6;
    uint8_t v7;
    void *v8, *v10, *v11;
    uint64_t v9, v12;
    struct s_1401ff310_0 *v13;
    uint128_t v14, v15;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(uint32_u *)(a2 + 156);
    v2 = (struct s_14095ce70_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        sub_141fc6850(a1, a2, a3); return;
    }
    v3 = (struct s_14095ce70_33 *)v2->f0x2680_64;
    v4 = v3 == NULL;
    if (!v4) {
        v5 = (struct s_14095ce70_34 *)v2->f0x2c60_64;
        if (v5 != NULL) {
            v6 = v5->f0x1c_32;
            if ((uint8_t)sub_140679b00(v3->f0x78_64, v3->f0xf8_8, a3) != 0) {
                if ((uint8_t)sub_1450bd860(v3->f0x70_64, v3->f0xf7_8, 1) != 0) {
                    v7 = v3->f0x104_8;
                    if (v7 != 0) {
                        v8 = (void *)v3->f0x140_64;
                        v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
                        v10 = NULL;
                        for (;;) {
                            v11 = v8 + (uint64_t)v10;
                            if (*(int32_u *)v11 <= v6 && *(int32_u *)(v11 + 4) >= v6) {
                                *(uint128_u *)a1 = *(uint128_u *)(v11 + 8);
                                return;
                            }
                            v10 = v10 + 24;
                            if (v9 == (uint64_t)v10) break;
                        }
                    }
                }
            }
        }
    }
    v12 = sub_144e6ea40(v1);
    if (v12 == 0) {
        sub_141fc6850(a1, a2, a3); return;
    }
    v13 = (struct s_1401ff310_0 *)sub_144e6e9f0(v12);
    if (v4) {
        sub_141fc6850(a1, a2, a3); return;
    }
    if ((uint8_t)sub_1450bd860(v3->f0x70_64, v3->f0xf7_8, v2->f0x14_32) == 0) {
        sub_141fc6850(a1, a2, a3); return;
    }
    if ((uint8_t)sub_1401ff310(v13, 0x15a5b1182) == 0) {
        sub_141fc6850(a1, a2, a3); return;
    }
    if ((uint8_t)sub_1401ff310(v13, 0x19ce39664) == 0) {
        sub_141fc6850(a1, a2, a3); return;
    }
    if ((uint8_t)sub_1401ff310(v13, 0x12f9fa72a) == 0) {
        sub_141fc6850(a1, a2, a3); return;
    }
    if ((uint8_t)sub_14027f120(v13, 0x1fdaf243d, &local_44) != 0) {
        v14 = local_44;
    } else {
        v14 = sub_1401ff510(v13, 0x12f9fa72a);
    }
    a1->f0x0_32 = v14;
    if ((uint8_t)sub_14027f120(v13, 0x16d21ec6e, &local_48) != 0) {
        v15 = local_48;
    } else {
        v15 = sub_1401ff510(v13, 0x19ce39664);
    }
    a1->f0x4_32 = v15;
    a1->f0x8_32 = v15;
    a1->f0xc_32 = (uint32_t)sub_1401ff510(v13, 0x15a5b1182);
    return;
}
