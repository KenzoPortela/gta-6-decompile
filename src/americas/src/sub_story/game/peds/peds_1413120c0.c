#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413120c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_140526680.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140ef48d0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/peds/peds_141fd6060.h"
#include "americas/src/sub_story/game/peds/peds_141fd6a70.h"
#include "americas/src/sub_story/game/peds/peds_141fd6e00.h"
#include "americas/src/sub_story/game/peds/peds_141fd6e30.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d5c8a0.h"
#include "americas/src/sub_story/game/peds/peds_142d5c920.h"
#include "americas/src/sub_story/game/peds/peds_142d5ca00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"

void sub_1413120c0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if ((uint8_t)sub_1405266c0() != 0) {
        sub_142d5c8a0(__noarg, __noarg, __noarg, a4);
    }
    if ((uint8_t)sub_1405266a0() == 0) {
        return;
    }
    sub_1413120f0(); return;
}

void sub_1413120f0(void)
{
    struct s_1413120f0_32 *v1, *v2, *v6, *v7;
    uint64_t v3, v4, v10, v11, v25, v27, v28, v29, v30, v36;
    bool v5, v16;
    uint32_t v8, v9, v17, v18, v22, v26, v34, v35;
    int32_t v12;
    uint128_t v13;
    uint16_t v14, v15;
    void *v19;
    uint8_t v20, v23, v32;
    struct s_1413120f0_34 *v21;
    struct s_1413120f0_35 *v24;
    struct s_140fbd490_0 *v31;
    struct s_1413120f0_33 *v33;
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[228];
    uint8_t local_2f8[184];
    uint8_t local_228[228];
    uint8_t local_108[193];

    sub_140004b40(&g_149298b98);
    sub_140ef48d0();
    sub_141fd6060();
    sub_141fd6a70();
    if ((uint8_t)sub_141fd6e00() == 0) {
        sub_144d9dab0(&g_149298b98);
        return;
    }
    v1 = (struct s_1413120f0_32 *)sub_141fd6e30();
    if (v1 == NULL) {
        *(uint32_u *)&g_147c3194c = *(uint32_u *)&g_14abbef40;
    } else {
        v2 = (struct s_1413120f0_32 *)sub_140fbd5d0(v1, 0, __noarg, __noarg);
        if (v2 == NULL) {
            *(uint32_u *)&g_147c3194c = *(uint32_u *)&g_14abbef40;
        } else {
            v3 = *(uint64_u *)&g_146df5b88;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)&g_146df5b88 = v4;
            v5 = ((uint32_t)v4 & 0x7fff) < 0x3fff;
            v6 = v5 ? v1 : v2;
            v7 = v5 ? v2 : v1;
            v8 = v7->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v8) != 0) {
                sub_144d9dab0(&g_149298b98);
                return;
            }
            if ((uint8_t)sub_142d48690(v8) != 0) {
                sub_144d9dab0(&g_149298b98);
                return;
            }
            if ((uint8_t)sub_142d5c920(v7, v6) == 0) {
                v9 = 0xd8becb34;
            } else {
                v10 = *(uint64_u *)&g_146df5b88;
                v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                *(uint64_u *)&g_146df5b88 = v11;
                v12 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v11 & 0x7fff) * 6.1035156e-5f);
                if (v12 == 1) {
                    v13 = *(uint128_t *)((void *)v7 + 112);
                    v14 = v7->f0xa0_32;
                    v15 = v6->f0xa0_32;
                    local_438 = *(uint128_t *)((void *)v6 + 112);
                    local_428 = v13;
                    if ((uint8_t)sub_142d5ca00(&local_428, v14, &local_438, v15) == 0) {
                        v16 = (uint8_t)sub_144e238f0(v7->f0x9c_32) != 0;
                        v17 = v16 ? (uint32_t)0xba7d2c6d : 0x909f13a1;
                        v18 = v16 ? (uint32_t)0xddde2924 : 0x87db5837;
                    } else {
                        v17 = 0x93faa9e4;
                        v18 = 0xef51ca8a;
                    }
                    v19 = (void *)sub_1406d1370(*(uint64_u *)&g_14ab739c0);
                    if (v19 == NULL) {
                        *(uint32_u *)&g_147c3194c = *(uint32_u *)&g_14abbef40;
                        sub_144d9dab0(&g_149298b98);
                        return;
                    }
                    sub_1459d6cd0(local_418);
                    *(ptr_u *)&local_2f8[176] = v7;
                    v20 = v6->f0x30_8;
                    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
                    v22 = (uint32_t)(((uint64_t)v6 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_418[56] = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
                    *(uint32_u *)&local_2f8[16] = v17;
                    ((struct s_1459d6cd0_0 * (*)(FD_ANYARGS))sub_1459d6cd0)(local_228, 0);
                    *(ptr_u *)&local_108[176] = v6;
                    *(uint8_t *)&local_108[192] = 0;
                    v23 = v7->f0x30_8;
                    v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
                    v25 = v24->f0x8_32;
                    v26 = (uint32_t)(((uint64_t)v7 - v24->f0x0_64) / v25) & 0x1ffff;
                    *(uint32_u *)&local_228[56] = (((uint32_t)v23 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                    *(uint32_u *)&local_108[16] = v18;
                    VCALL(v19, 2)(v19, local_418, v24, v25);
                    VCALL(v19, 2)(v19, local_228);
                    v27 = sub_140364880(v19 + 16);
                    sub_1403c9020(local_108);
                    if (*(uint16_u *)&local_228[226] != 0) {
                        v28 = *(uint64_u *)&local_228[216];
                        if (v28 != 0) {
                            sub_144d9c130(v28);
                        }
                    }
                    sub_1403c9020(local_2f8);
                    if (*(uint16_u *)&local_418[226] != 0) {
                        v29 = *(uint64_u *)&local_418[216];
                        if (v29 != 0) {
                            sub_144d9c130(v29);
                        }
                    }
                    if ((uint32_t)v27 != 0) {
                        *(uint32_u *)&g_147c31950 = *(uint32_u *)&g_14abbef40;
                        *(uint32_u *)&g_147c3194c = *(uint32_u *)&g_14abbef40;
                        sub_144d9dab0(&g_149298b98);
                        return;
                    }
                    *(uint32_u *)&g_147c3194c = *(uint32_u *)&g_14abbef40;
                    sub_144d9dab0(&g_149298b98);
                    return;
                }
                if (v12 != 0) {
                    *(uint32_u *)&g_147c3194c = *(uint32_u *)&g_14abbef40;
                    sub_144d9dab0(&g_149298b98);
                    return;
                }
                v30 = sub_144f3aef0(v7->f0x9c_32);
                if (v30 == 0) {
                    v9 = 0xf233975c;
                } else {
                    sub_145478af0(v30 + 16, 95, *(uint32_u *)&g_14abbef40);
                    v9 = 0xf233975c;
                }
            }
            v31 = (struct s_140fbd490_0 *)sub_144dd30d0(v7->f0x9c_32);
            if (v31 == NULL) {
                *(uint32_u *)&g_147c3194c = *(uint32_u *)&g_14abbef40;
            } else {
                sub_1407d1e30(local_418);
                v32 = v6->f0x30_8;
                v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3));
                v34 = (uint32_t)(((uint64_t)v6 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_418[56] = (((uint32_t)v32 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_2f8[16] = v9;
                v35 = (uint32_t)sub_140fbd490(v31, local_418) - 75;
                sub_1403c9020(local_2f8);
                if (*(uint16_u *)&local_418[226] != 0) {
                    v36 = *(uint64_u *)&local_418[216];
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                    }
                }
                if (v35 > 4) {
                    *(uint32_u *)&g_147c3194c = *(uint32_u *)&g_14abbef40;
                } else {
                    *(uint32_u *)&g_147c31950 = *(uint32_u *)&g_14abbef40;
                    *(uint32_u *)&g_147c3194c = *(uint32_u *)&g_14abbef40;
                }
            }
        }
    }
    sub_144d9dab0(&g_149298b98);
    return;
}
