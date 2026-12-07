#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c3f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7040.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c820.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/audio/audio_1412d1470.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/audio/audio_141614630.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/network/network_141b3cd50.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_142d9c240.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6560.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143131140.h"
#include "americas/src/sub_story/game/renderer/renderer_1436003b0.h"
#include "americas/src/sub_story/game/task/ai_143693dd0.h"
#include "americas/src/sub_story/game/task/ai_1436c3eb0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcbf0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/text/text_145de4a50.h"

int8_t class_14649d4a0::vf24(struct s_1400016d0_33 *a2)
{
    uint32_t v1;
    struct s_1436c4c40_1 *v2;
    uint64_t v3;
    uint8_t local_29;

    v1 = this->f0x58_32;
    v2 = (struct s_1436c4c40_1 *)sub_144f200a0(v1);
    local_29 = 0;
    v3 = sub_1436c40a0(v1, a2, &local_29);
    sub_1452dfc40(((char *)((void *)this)) + 144, ((struct class_1463ca1c0 *)(sub_1436c4c40(a2, v2, (uint32_t)v3, (__clobbered_r9 & 0xffffffffffffff00) | local_29))));
    return this->f0x90_64 != 0;
}

int32_t class_14649d4a0::vf50(void *a2)
{
    struct s_1436c4110_0 *v1;
    uint64_t v2;
    uint8_t local_11[1];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = sub_1436c4870(v1, ((struct s_1400016d0_33 *)(sub_144f200a0(this->f0x58_32))));
    if ((uint32_t)v2 == 1) {
        v2 = (uint32_t)sub_1436c40a0(this->f0x58_32, v1, local_11) == 0 ? (uint32_t)290 : 1;
    }
    return v2;
}

int32_t class_14649d4a0::vf74()
{
    struct s_1436c4000_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1436c4000_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 55;
    } else {
        v3 = sub_144ef6280(v1->f0x9c_32);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 129) & 2) != 0 || (*(uint8_t *)(v3 + 269) & 2) != 0) {
                return 267;
            }
        }
        v2 = 1;
    }
    return v2;
}

void *class_14649d4a0::vf150(void *a2, void *a3)
{
    struct s_1436c4110_0 *v1;
    uint32_t v2, v3;
    uint8_t local_9[1];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = (uint32_t)sub_1436c40a0(this->f0x58_32, v1, local_9);
    if (v2 == 3) {
        v3 = 0x33997791;
    } else {
        if (v2 != 2) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v3 = 0x8b292c54;
    }
    *(uint32_u *)a2 = v3;
    return a2;
}

int32_t sub_1436c40a0(uint32_t a1, struct s_1436c4110_0 *a2, void *a3)
{
    struct s_1436c4110_1 *v1;
    uint32_t v2;
    uint64_t local_20;

    v1 = (struct s_1436c4110_1 *)sub_144f200a0(a1);
    if ((uint8_t)sub_1436c4110(a2, v1) != 0) {
        v2 = 3;
    } else if ((uint8_t)sub_1436c41a0(a2, v1) != 0) {
        v2 = 2;
    } else {
        local_20 = 0;
        v2 = (uint8_t)sub_1436c4310(a2, v1, a3, &local_20);
    }
    return v2;
}

int32_t sub_1436c4110(struct s_1436c4110_0 *a1, struct s_1436c4110_1 *a2)
{
    struct s_1436c4110_32 *v1;
    struct s_1436c4110_33 *v2;
    uint32_t v3;

    v1 = (struct s_1436c4110_32 *)sub_144ef6280(a1->f0x9c_32);
    if (v1 == NULL) {
        if (a2 == NULL) {
            return 0;
        }
    } else {
        if ((int32_t)v1->f0x84_32 < 0) {
            return 0;
        }
        if (a2 == NULL) {
            return 0;
        }
        if ((int32_t)v1->f0x110_32 <= -1) {
            return 0;
        }
    }
    v2 = (struct s_1436c4110_33 *)sub_144e23bb0(a2->f0x9c_32);
    if (v2 != NULL && (v2->f0x10_8 & 3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1412d1470(a1, 1, 0, 0) == 0) {
        return 0;
    }
    v3 = (uint32_t)sub_141b3cd50(a2) < 2;
    return v3;
}

int8_t sub_1436c41a0(struct s_1436c41a0_0 *a1, struct s_1436c41a0_1 *a2)
{
    struct s_1436c41a0_32 *v1;
    uint32_t v2, v4, v11;
    struct s_140d52a40_0 *v3;
    uint8_t v5;
    struct s_1436c41a0_33 *v6;
    struct s_1436c41a0_34 *v7;
    struct s_140577ab0_1 *v8;
    struct s_1436c41a0_35 *v9;
    uint64_t v10;
    struct s_1436c41a0_36 *v12;
    struct s_1436c41a0_38 *v13;
    struct s_1436c4720_1 *v14;

    v1 = (struct s_1436c41a0_32 *)sub_144ef6280(a1->f0x9c_32);
    if (v1 == NULL) {
        if (a2 == NULL) {
            return 0;
        }
    } else {
        if ((v1->f0x88_8 & 1) != 0) {
            return 0;
        }
        if (a2 == NULL) {
            return 0;
        }
        if ((v1->f0x114_32 & 1) != 0) {
            return 0;
        }
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_140d52a40_0 *)sub_1450ab0d0(v2);
    if (v3 == NULL) {
        v4 = v2;
        v5 = 0;
    } else {
        v5 = (int32_t)sub_140d52a40(v3, 3, 1, 0xffffffff) > 1;
        v4 = a2->f0x9c_32;
    }
    v6 = (struct s_1436c41a0_33 *)sub_144e23bb0(v4);
    if (v6 != NULL && (v6->f0x10_8 & 3) != 0) {
        return 0;
    }
    v7 = (struct s_1436c41a0_34 *)sub_1450e1520(a1->f0x9c_32);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v9 = (struct s_1436c41a0_35 *)v7->f0x90_64;
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_140577ab0_1 *)v9->f0x20_64;
        }
    }
    if ((uint8_t)sub_140577830(a1, 59, v8) != 0) {
        return 0;
    }
    if (sub_1450ab0d0(a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144edcbf0(a1) == 0) {
        if (v5 != 0) {
            return 0;
        }
        v10 = ((uint64_t)(sub_1436c4650(a1, a2)));
        return v10 != 0;
    }
    v11 = a1->f0x9c_32;
    v12 = (struct s_1436c41a0_36 *)sub_141515520(v11);
    if (v12 == NULL) {
        return 0;
    }
    v13 = ((struct s_1436c41a0_38 *)(*(ptr_u *)(((char *)(sub_144eaa5a0(v12->f0x9c_32))) + 40)));
    if (v13 == NULL) {
        v14 = NULL;
    } else {
        v14 = (struct s_1436c4720_1 *)v13->f0x28_64;
    }
    if ((uint8_t)sub_1436c4720(v11, v14) == 0) {
        return 0;
    }
    return sub_1436c4790(a2->f0x9c_32, v12);
}

int32_t sub_1436c4310(struct s_1436c4310_0 *a1, struct s_1436c4310_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v15;
    uint64_t v2, v4, v6, v9, v10;
    bool v5;
    struct s_1436c4310_32 *v7;
    struct s_1436c4470_2 *v8, *v12;
    void *v11, *v16;
    uint8_t v13, v14;
    uint8_t local_4a;
    uint8_t local_49[9];

    if (a2 == NULL || *(uint64_u *)a4 != 0) {
        return 0;
    }
    *(ptr_u *)&local_49[1] = a4;
    if ((uint8_t)sub_144edcbf0(a2) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 135) & 0x40) != 0 || (*(uint8_t *)(v2 + 275) & 0x40) != 0) {
            return 0;
        }
    }
    v3 = a2->f0x9c_32;
    v4 = ((uint64_t)(sub_1401e8190(v3, 0xe4b1cf68)));
    v5 = v4 != 0;
    v6 = ((uint64_t)(sub_1401e8190(v3, 0xc9843c43)));
    if ((v5 & (v6 != 0)) != 0) {
        return 0;
    }
    v7 = (struct s_1436c4310_32 *)sub_144e23bb0(v3);
    if (v7 != NULL && (v4 | v6) != 0 && (v7->f0x10_32 & 3) != 0) {
        return 0;
    }
    v8 = (struct s_1436c4470_2 *)sub_1401e8190(v1, 0xe4b1cf68);
    local_4a = 0;
    v9 = sub_1436c4470(a1, a2, v8, &local_4a);
    v10 = (uint32_t)v9;
    if ((uint8_t)v9 != 0 && local_4a == 0) {
        v11 = *(ptr_u *)&local_49[1];
        *(uint8_t *)a3 = 1;
        *(ptr_u *)v11 = v8;
        return (v10 & 0xffffffffffffff00) | 1;
    }
    v12 = (struct s_1436c4470_2 *)sub_1401e8190(a1->f0x9c_32, 0xc9843c43);
    v13 = (uint8_t)sub_1436c4470(a1, a2, v12, local_49);
    v14 = (uint8_t)v9 | v13;
    v15 = (v10 & 0xffffffffffffff00) | v14;
    if (v14 != 1) {
        return v15;
    }
    v16 = *(ptr_u *)&local_49[1];
    *(uint8_t *)a3 = v13 ^ 1;
    *(uint64_u *)v16 = v13 != 0 ? (uint64_t)v12 : (uint64_t)v8;
    return v15;
}

int8_t sub_1436c4470(struct s_1436c4470_0 *a1, struct s_1436c4470_1 *a2, struct s_1436c4470_2 *a3, void *a4)
{
    struct s_1436c4470_32 *v1;
    struct s_1436c4470_33 *v2;
    uint64_t v3, v6;
    struct s_1436c4470_34 *v4;
    struct s_1436c4470_35 *v5;
    uint32_t v7, v10, v12, v13, v16, v17, v18, v19;
    uint8_t v8;
    void *v9, *v14;
    uint128_t v11, v15;
    uint8_t local_110[212];

    if (a3 == NULL) {
        return 0;
    }
    if (a3->f0x30_8 != 4) {
        return 0;
    }
    v1 = (struct s_1436c4470_32 *)sub_141f7d270(a1->f0x9c_32, a3, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1436c4470_33 *)v1->f0x1e0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_64;
    if (v3 == 0) {
        return 0;
    }
    sub_140a2ef30(((struct s_140a2ef30_0 *)(local_110)), a2, ((void *)(v3)));
    *(uint32_u *)&local_110[192] = 24;
    *(uint8_t *)&local_110[211] = 1;
    *(uint8_t *)&local_110[201] = 1;
    *(uint8_t *)&local_110[207] = 1;
    *(uint8_t *)&local_110[204] = 1;
    v4 = (struct s_1436c4470_34 *)sub_144e23bb0(a2->f0x9c_32);
    if (v4 != NULL && (v4->f0x10_8 & 3) != 0) {
        *(uint8_t *)&local_110[209] = 1;
    }
    if ((uint8_t)sub_1418d5c10(((struct s_1418d5c10_0 *)(local_110))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1424bc400(a1->f0x9c_32, ((struct s_14006a130_0 *)(v1))) != 0) {
        *(uint8_t *)a4 = 1;
    }
    if ((a3->f0xed_8 & 1) == 0) {
        if ((uint8_t)sub_1458e3040(((void *)(v1->f0x138_64)), v1->f0x140_16, a3) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14059ed10(a3) != 0) {
        return 0;
    }
    v5 = (struct s_1436c4470_35 *)a3->f0x20_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x60_64;
    if (v6 == 0) {
        return 0;
    }
    v7 = *(uint32_u *)&g_14a945360;
    v8 = 1;
    if (v7 == 0) {
        return v8;
    }
    v9 = *(ptr_u *)&g_14a945368;
    v10 = v7 - 1;
    v11 = (uint8_t)v6 & 0x7f;
    v12 = (uint32_t)v6 >> 7;
    for (;;) {
        v13 = v12 & v10;
        v14 = ((char *)(v9)) + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint64_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) == v6) {
                    return (v18 | (v13 << 4)) == -1;
                }
                v19 = (v17 - 1) & v17;
                v17 = v19;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            return v8;
        }
        v12 = v13 + 1;
    }
}

void *sub_1436c4650(struct s_1436c4650_0 *a1, struct s_1436c4800_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct s_1436c4800_2 *v4;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144f3a1d0(v1)));
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)(v2 + 5136);
    v4 = (struct s_1436c4800_2 *)sub_145097680(((struct s_140407090_0 *)(v3)), 1);
    if (v4 != NULL) {
        if ((uint8_t)sub_1436c4800(v1, a2, v4) != 0) {
            return (void *)v4;
        }
    }
    v4 = (struct s_1436c4800_2 *)sub_145097680(((struct s_140407090_0 *)(v3)), 10);
    if (v4 != NULL) {
        if ((uint8_t)sub_1436c4800(a1->f0x9c_32, a2, v4) != 0) {
            return (void *)v4;
        }
    }
    v4 = (struct s_1436c4800_2 *)sub_145097680(((struct s_140407090_0 *)(v3)), 9);
    if (v4 != NULL) {
        if ((uint8_t)sub_1436c4800(a1->f0x9c_32, a2, v4) != 0) {
            return (void *)v4;
        }
    }
    return NULL;
}

int8_t sub_1436c4720(uint32_t a1, struct s_1436c4720_1 *a2)
{
    struct s_1436c4720_32 *v1;
    struct s_142ee6560_0 *v2;
    uint16_t v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1436c4720_32 *)a2->f0x10_64;
    if ((v1->f0x362_8 & 0x20) != 0 || v1->f0x2c_32 == 0x992827f7) {
        return 0;
    }
    v2 = (struct s_142ee6560_0 *)sub_1450ab0d0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x348_32;
    if (((uint8_t)v3 & 0x10) != 0) {
        if ((v3 >> 10) & 1) {
            return 1;
        }
    } else {
        if ((v3 >> 10) & 1) {
            return 1;
        }
        if ((v1->f0x34c_32 & 0x20) == 0) {
            return 1;
        }
    }
    v2 = (struct s_142ee6560_0 *)sub_142ee6560(v2);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1436c4790(uint32_t a1, struct s_1436c4790_1 *a2)
{
    struct s_141200d60_1 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_141200d60_1 *)sub_144eaa5a0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1450ab0d0(a1)));
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)(v2 + 400);
    if ((uint8_t)sub_141200d60(((struct s_140007210_32 *)(v3)), v1) == 0) {
        return sub_1416149b0(((struct class_146396d00 *)(v3)), a2, 0);
    }
    return 0;
}

int32_t sub_1436c4800(uint32_t a1, struct s_1436c4800_1 *a2, struct s_1436c4800_2 *a3)
{
    struct s_1401d89d0_1 *v1;
    struct s_1436c4790_1 *v2;

    if ((uint8_t)sub_1436c4720(a1, ((struct s_1436c4720_1 *)(sub_1450976f0(((struct s_1401ee830_0 *)(a3->f0x20_64)), ((struct s_1401ee830_0 *)(a3->f0x70_64)))))) != 0) {
        v1 = (struct s_1401d89d0_1 *)a3->f0x0_64;
        if (v1 != NULL) {
            v2 = (struct s_1436c4790_1 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)a3)) + 128)), v1);
            if (v2 != NULL) {
                return sub_1436c4790(a2->f0x9c_32, v2);
            }
        }
    }
    return 0;
}

int32_t sub_1436c4870(struct s_1436c4870_0 *a1, struct s_1436c4870_1 *a2)
{
    uint32_t v1, v7, v8, v13;
    uint128_t v2, v3, v5;
    float v4;
    struct s_1436c4870_32 *v6;
    struct s_1436c4870_33 *v9;
    struct s_1436c4870_34 *v10;
    struct s_1436c4870_35 *v11;
    struct s_1436c4870_36 *v12;
    struct s_1436c4870_37 *v14;
    struct s_1436c4870_38 *v15;
    struct s_14134c740_0 *v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = 55;
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v2 = v_fsub32x4(local_38, local_48);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = *(float_u *)&g_14a945358;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4) {
            v6 = (struct s_1436c4870_32 *)sub_144efb210(a1->f0x9c_32);
            if (v6 == NULL) {
                return 168;
            }
            if ((uint8_t)sub_140083270(v6->f0x18c_32) == 0) {
                return 168;
            }
            if ((uint8_t)sub_141147dc0(a1->f0xa0_32, a1->f0xa4_32, a2->f0xa0_32, a2->f0xa4_32) == 0) {
                return 168;
            }
        }
        v7 = a2->f0x9c_32;
        if ((uint8_t)sub_1436003b0(v7, 22) == 0) {
            return 895;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144db7b20)(v7, 22)   != 0) {
            return 224;
        }
        v8 = a1->f0x9c_32;
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1404b7040)(v8, 22)   != 0) {
            return 667;
        }
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f874e0)(v8, 22)   != 0) {
            return 369;
        }
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f874e0)(v7, 22)   != 0) {
            return 369;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1411b4280)(a1, 22)   != 0) {
            return 245;
        }
        if ((uint8_t)sub_1411b4280(((struct class_1462e6510 *)(a2))) != 0) {
            return 245;
        }
        if (sub_145234a80(a1, 0, 0) != 0) {
            return 753;
        }
        if (sub_145234a80(a2, 0, 0) != 0) {
            return 753;
        }
        if ((a1->f0xb1_8 & 4) != 0 || (a2->f0xb1_8 & 4) != 0) {
            return 417;
        }
        if ((uint8_t)sub_145268800(a1) != 0) {
            return 56;
        }
        if ((uint8_t)sub_14109c820(a1, 0, 0, 0, 1) != 0) {
            return 817;
        }
        v9 = (struct s_1436c4870_33 *)sub_144fa1860(a1->f0x9c_32);
        if (v9 != NULL) {
            if ((v9->f0xe40_64 & 0x40000000030) != 0) {
                return 90;
            }
            if ((uint8_t)sub_1401e84d0(a1, 1) != 0) {
                return 90;
            }
        }
        v10 = (struct s_1436c4870_34 *)sub_144fa1860(a2->f0x9c_32);
        if (v10 != NULL) {
            if ((v10->f0xe40_64 & 0x40000000030) != 0) {
                return 90;
            }
            if ((uint8_t)sub_1401e84d0(a1, 1) != 0) {
                return 90;
            }
        }
        v11 = (struct s_1436c4870_35 *)sub_1450f21c0(a1->f0x9c_32);
        if (v11 != NULL) {
            if ((uint8_t)sub_144ead4e0(v11->f0x8_64, ((void *)(v11->f0x28_64))) != 0) {
                return 286;
            }
        }
        v12 = (struct s_1436c4870_36 *)sub_1450f21c0(a2->f0x9c_32);
        if (v12 != NULL) {
            if ((uint8_t)sub_144ead4e0(v12->f0x8_64, ((void *)(v12->f0x28_64))) != 0) {
                return 286;
            }
        }
        if (sub_145282ce0(a1, 1, 0, 0) != 0) {
            return 299;
        }
        v13 = a1->f0x9c_32;
        v14 = (struct s_1436c4870_37 *)sub_144e23bb0(v13);
        if (v14 == NULL || (v14->f0x10_8 & 3) == 0) {
            v15 = (struct s_1436c4870_38 *)sub_144da10f0(v13);
            if (v15 != NULL) {
                if (sub_144f3ea40(((struct class_146628a10 *)(v15->f0x650_64)), 1) != 0) {
                    return 428;
                }
            }
        }
        if ((uint8_t)sub_1450aa1a0(v13, 1) == 0) {
            if ((uint8_t)sub_1450aa1a0(a2->f0x9c_32, 1) != 0) {
                v1 = 513;
            } else {
                v16 = (struct s_14134c740_0 *)sub_144f661b0(a2, 1);
                if (v16 != NULL) {
                    if ((uint8_t)sub_14134c740(v16, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0) {
                        return 65;
                    }
                }
                v1 = 1;
            }
        } else {
            v1 = 513;
        }
    }
    return v1;
}

void *sub_1436c4c40(struct s_1436c4c40_0 *a1, struct s_1436c4c40_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1436c4c40_32 *v1;
    uint32_t v2, v3, v6, v12, v14, v24;
    struct s_1436c4c40_35 *v4;
    uint64_t v5, v9, v11, v13, v19, v20, v21, v22, v25;
    void *v7, *v15, *v26, *v27;
    struct s_145de4a50_0 *v8;
    uint128_t v10;
    struct s_1439a1230_0 *v16;
    struct s_1436c4c40_33 *v17;
    struct s_1436c4c40_34 *v18;
    bool v23;
    uint128_t local_178;
    uint8_t local_168[32];
    uint8_t local_148[64];
    uint8_t local_108[180];

    if (a3 == 0) {
        return NULL;
    }
    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        return NULL;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_148)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_148)), a2);
    v1 = (struct s_1436c4c40_32 *)sub_1419cdaa0(2, a1, ((struct s_1401013c0_1 *)(local_148)), 1);
    if (v1 == NULL) {
        return NULL;
    }
    if (a3 == 3) {
        v1->f0x2230_32 = 0xb5447e88;
        sub_1439a7970(a2->f0x9c_32);
        v2 = 0x8000008;
    } else if (a3 != 2) {
        v1->f0x2230_32 = (uint8_t)a4 != 0 ? (uint32_t)0x1a6de345 : 0x8c6fc607;
        v3 = a2->f0x9c_32;
        v4 = (struct s_1436c4c40_35 *)sub_144e23bb0(v3);
        if (v4 == NULL || (v4->f0x10_8 & 3) == 0) {
            v2 = 0x8000008;
        } else if ((uint8_t)sub_1436c4fc0(v3) == 0) {
            v2 = 0x8080008;
        } else {
            sub_141134ca0(((struct s_141134ca0_0 *)(local_108)));
            *(uint32_u *)&local_108[176] = 1;
            *(uint32_u *)&local_108[152] = 1;
            sub_141187220(((struct s_140e5e5d0_1 *)(local_108)), a2->f0x9c_32);
            v2 = 0x8080008;
        }
    } else {
        if ((uint8_t)sub_144edcbf0(a1) == 0) {
            v5 = ((uint64_t)(sub_1436c4650(a1, a2)));
            if (v5 != 0) {
                v6 = a1->f0x9c_32;
                v7 = (void *)sub_1450ab0d0(v6);
                if (v7 != NULL) {
                    v8 = (struct s_145de4a50_0 *)sub_1450da490(v6);
                    if (v8 == NULL) {
                        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
                        v8 = (struct s_145de4a50_0 *)sub_1450da490(a1->f0x9c_32);
                        if (v8 == NULL) goto L_1436c4d38;
                    }
                    local_178 = *(uint128_u *)(v5 + 8);
                    v9 = VCALL(v7, 1)(v7);
                    sub_145de4a50(v8, (uint32_t)v9, &local_178);
                }
            }
        }
    L_1436c4d38:
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_168)), 0, ((uint64_t)(sub_1436c3eb0)), 0, 0);
        *(ptr_u *)&local_168[24] = (void *)sub_140644000;
        v10 = *(uint128_u *)local_168;
        v11 = *(uint64_u *)&local_168[16];
        *(uint64_u *)&local_108[24] = *(uint64_u *)&local_168[24];
        *(uint64_u *)&local_108[16] = v11;
        *(uint128_u *)local_108 = v10;
        *(uint32_u *)&local_108[32] = 0x1ffff;
        *(uint64_u *)&local_108[40] = 0;
        *(uint8_t *)&local_108[48] = 0;
        sub_142ff0170(v1, local_108);
        v12 = a2->f0x9c_32;
        v13 = sub_144f3aef0(v12);
        if (v13 == 0) {
            v14 = v12;
        } else {
            v15 = (void *)(v13 + 16);
            sub_145478af0(v15, 247, 0);
            sub_145478af0(v15, 246, *(uint32_u *)&g_14abbef40);
            v14 = a2->f0x9c_32;
        }
        v16 = (struct s_1439a1230_0 *)sub_1407ba8d0(v14);
        if (v16 != NULL) {
            sub_1439a1230(v16);
        }
        v1->f0x2230_32 = 0x2b88d1be;
        v2 = 0x8000008;
    }
    v17 = (struct s_1436c4c40_33 *)sub_140e34740(a1, 0);
    if (v17 != NULL) {
        v17->f0x15d_8 = v17->f0x15d_8 | 0x10;
        v2 = v2 | 0x400;
        sub_141778530(v17, a1);
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0x1fffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
        v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
        v23 = v19 == v22;
        if (v19 == v22) {
            v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
            v25 = v18->f0x28_64 + v20;
            *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
            v26 = (void *)v18->f0x0_64;
            if (v26 == NULL) break;
            v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v27);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v27))->ctor(v2, v1);
            return v27;
        }
        v19 = v23 ? v19 : v22;
    }
    __trap("bp");
}

int32_t sub_1436c4fc0(uint32_t a1)
{
    uint64_t rsi;
    struct s_140d6b8e0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1436c4fc0_32 *v4;

    v1 = (struct s_140d6b8e0_0 *)sub_144e23bb0(a1);
    if (v1 != NULL) {
        v2 = sub_142d9c240(v1);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            return v3;
        }
        v4 = (struct s_1436c4fc0_32 *)sub_145130f70(v1, 0);
        if (v4 != NULL && (v4->f0x50_8 & 0x10) != 0) {
            return v3;
        }
    }
    return 0;
}
