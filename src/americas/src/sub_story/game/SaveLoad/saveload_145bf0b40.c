#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_14006ceb0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9450.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/network/network_141decee0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/peds/peds_1450b8f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"

void sub_145bf0b40(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v8, v11, v13;
    void *v3, *v10, *v14, *v15, *v16, *v17;
    uint64_t v4, v9;
    struct s_145bf0b40_32 *v7;
    struct s_1415e6800_0 *v12;
    struct s_1415e6800_0 *v18;
    struct s_1415e6800_0 *v19;

    if (a1 == 8) {
        *(uint32_u *)&g_149ff00cc = 0;
        v1 = *(uint32_u *)&g_149ff00bc;
        if (v1 != 0) {
            v2 = *(uint32_u *)&g_14ab464d0;
            v3 = *(ptr_u *)&g_149ff00c0;
            v4 = 0;
            v5 = v1;
            do {
                if (v2 != 0) {
                    v6 = *(uint32_u *)(v3 + (v4 << 2));
                    v7 = *(ptr_u *)(*(uint64_u *)&g_14ab464c8 + ((uint64_t)(v6 % v2) << 3));
                    for (; v7 != NULL; v7 = v7->f0x100_64) {
                        if (v7->f0x0_32 != v6) continue;
                        v8 = *(uint32_u *)&g_149ff00cc;
                        if (v8 != *(uint32_u *)&g_149ff00c8) {
                            v9 = v8;
                        } else {
                            sub_145bf0e60((v8 < 2 ? 1 : v8 >> 1) + v8);
                            v9 = *(uint32_u *)&g_149ff00cc;
                        }
                        v10 = *(ptr_u *)&g_149ff00d0;
                        *(uint32_u *)&g_149ff00cc = v9 + 1;
                        *(ptr_u *)(v10 + ((uint64_t)(uint32_t)v9 << 3)) = (void *)v7 + 16;
                        v5 = *(uint32_u *)&g_149ff00bc;
                        v2 = *(uint32_u *)&g_14ab464d0;
                        v3 = *(ptr_u *)&g_149ff00c0;
                        break;
                    }
                }
                v4 = v4 + 1;
            } while (v4 < v5);
            if (*(uint64_u *)&g_14a01ad68 == 0) {
                v11 = *(uint32_u *)&g_149ff00cc;
                if (v11 != 0) {
                    v12 = (struct s_1415e6800_0 *)sub_144f97130(64);
                    *(v256_u *)v12 = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v12 + 32) = v256(0, 0, 0, 0);
                    sub_14002fc20(v12);
                    *(ptr_u *)&g_14a01ad68 = v12;
                    sub_141d20d40(v12, 2, v11 << 1, 144, 0, 0);
                    v13 = *(uint32_u *)&g_149ff00cc;
                    v14 = (void *)sub_144f97130(((uint64_t)v13 << 4) + ((uint64_t)v13 << 7));
                    if (v13 != 0 && v14 != NULL) {
                        v15 = v14 + (uint64_t)v13 * 144;
                        v16 = v14;
                        do {
                            v17 = v16 + 144;
                            *(v256_u *)v16 = v256(0, 0, 0, 0);
                            *(uint32_u *)(v16 + 32) = 0;
                            *(v256_u *)(v16 + 64) = v256(0, 0, 0, 0);
                            *(v256_u *)(v16 + 96) = v256(0, 0, 0, 0);
                            v16 = v17;
                        } while (v16 != v15);
                    }
                    *(ptr_u *)&g_14a01afc0 = v14;
                }
            }
        }
    } else if (a1 == 2) {
        sub_145bf0ec0();
        sub_141decee0();
        v18 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v18 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v18 + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v18);
        *(ptr_u *)&g_14a01ad60 = v18;
        sub_141d20d40(v18, 2, 2, 680, 0, 0);
        v19 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v19 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v19 + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v19);
        *(ptr_u *)&g_149ff00a8 = v19;
        sub_141d20d40(v19, 6, *(uint32_u *)&g_149ff0078, 60, 0, 0);
        *(uint16_u *)&g_14a01ad98 = (uint16_t)sub_1408e8930(0x6ad2a7a, 0);
        *(uint16_u *)&g_14a01ad9a = (uint16_t)sub_1408e8930(0xd108aeff, 0);
        *(uint16_u *)&g_14a01ad9c = (uint16_t)sub_1408e8930(0xf7387dd4, 0);
        *(uint16_u *)&g_14a01ad9e = (uint16_t)sub_1408e8930(0xe062c39c, 0);
        *(uint16_u *)&g_14a01ada0 = (uint16_t)sub_1408e8930(0xdad2fae4, 0);
        *(uint16_u *)&g_14a01ada2 = (uint16_t)sub_1408e8930(0xc544dea7, 0);
        *(uint16_u *)&g_149ff00b0 = (uint16_t)sub_1408e8930(0x1039f333, 0);
        *(uint16_u *)&g_149ff00b2 = (uint16_t)sub_1408e8930(0xc7a400a, 0);
    }
    *(uint32_u *)&g_149ff009c = 0;
    *(uint8_t *)&g_149feffb2 = 1;
    return;
}

void sub_145bf0e60(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_149ff00cc;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_149ff00d0, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_149ff00d0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149ff00d0 = v1;
    *(uint32_u *)&g_149ff00c8 = a1;
    return;
}

void sub_145bf0ec0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x12acd59d, *(uint32_u *)&g_14999f0a8,   &v1);
    *(uint32_u *)&g_14999f0a8 = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x39072c61, *(uint32_u *)&g_14999f0ac,   &v2);
    *(uint32_u *)&g_14999f0ac = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3a862503, *(uint32_u *)&g_14999f0b0,   &v3);
    *(uint32_u *)&g_14999f0b0 = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x31af9743, *(uint32_u *)&g_14999f0b4,   &v4);
    *(uint32_u *)&g_14999f0b4 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x91cdfc47, *(uint32_u *)&g_14999f0b8,   &v5);
    *(uint32_u *)&g_14999f0b8 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdf0c2e65, *(uint32_u *)&g_14999f0bc,   &v6);
    *(uint32_u *)&g_14999f0bc = v6;
    return;
}
