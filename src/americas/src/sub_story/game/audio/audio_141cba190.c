#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cba190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6d10.h"
#include "americas/src/sub_story/game/peds/peds_1459d6da0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6f00.h"

void sub_141cba190(struct class_14665a4f0 *a1)
{
    uint32_t v1, v4, v8, v11, v12, v16, v20, v24, v27;
    struct s_141cba190_33 *v2;
    struct s_141cba190_34 *v3;
    uint64_t v5, v7, v19, v21, v28;
    struct s_141cba190_35 *v6;
    uint8_t v9, v14, v17, v25;
    struct s_141cba190_40 *v10;
    void *v13;
    struct s_141cba190_38 *v15;
    struct s_141cba190_39 *v18;
    struct s_141cba190_36 *v22;
    struct s_141cba190_37 *v23;
    struct s_141cba190_41 *v26;
    uint8_t local_418[16];
    uint8_t local_408[212];
    uint8_t local_2f8[184];
    uint8_t local_228[228];
    uint8_t local_108[193];

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v2 = (struct s_141cba190_33 *)sub_144f200a0(v1);
    v3 = (struct s_141cba190_34 *)a1->f0x10_64;
    v4 = v3->f0x9c_32;
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        if (*(int8_t *)(v5 + 136) < 0 || *(int8_t *)(v5 + 276) < 0) {
            return;
        }
    }
    v6 = (struct s_141cba190_35 *)sub_144dd30d0(v4);
    if (v6 == NULL) {
        return;
    }
    v7 = sub_144fdf400(v4);
    if (v7 != 0) {
        if ((uint32_t)sub_144f3ad10(v7 + 816) == 35) {
            sub_1407d1e30(local_418);
            if (v2 == NULL) {
                v8 = 0x1ffff;
            } else {
                v9 = v2->f0x30_8;
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
                v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_408[40] = v8;
            *(uint32_u *)&local_2f8[16] = 0x7ea1e781;
            *(uint8_t *)&local_2f8[172] = 1;
            sub_141799f00(v6->f0x8_64, local_418, (void *)a1 + 2016);
            goto L_b20;
        }
    }
    if (a1->f0xa14_32 != 6) {
        if (v2 == NULL) {
            return;
        }
        if (a1->f0x778_32 != 0) {
            if ((uint8_t)sub_1459d6f00(v3, v2, (void *)a1 + 1912, (void *)a1 + 2016) != 0) {
                return;
            }
        }
        if (((v3->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
            return;
        }
        v12 = v2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v12) != 0) {
            if (sub_144dd7510(v12) != 0) {
                if ((uint8_t)sub_1459d6da0(a1) != 0) {
                    v13 = (void *)sub_1406d1370(*(uint64_u *)&g_14ab739c0);
                    if (v13 == NULL) {
                        return;
                    }
                    sub_1459d6cd0(local_418);
                    *(ptr_u *)&local_2f8[176] = v3;
                    *(uint32_u *)&local_2f8[16] = 0xdca61751;
                    v14 = v2->f0x30_8;
                    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
                    v16 = (uint32_t)(((uint64_t)v2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_408[40] = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
                    *(uint8_t *)&local_2f8[172] = 1;
                    ((struct s_1459d6cd0_0 * (*)(FD_ANYARGS))sub_1459d6cd0)(local_228, 0);
                    *(ptr_u *)&local_108[176] = v2;
                    *(uint8_t *)&local_108[192] = 0;
                    *(uint32_u *)&local_108[16] = 0x8df15f8f;
                    v17 = v3->f0x30_8;
                    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
                    v19 = v18->f0x8_32;
                    v20 = (uint32_t)(((uint64_t)v3 - v18->f0x0_64) / v19) & 0x1ffff;
                    *(uint32_u *)&local_228[56] = (((uint32_t)v17 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
                    *(uint8_t *)&local_108[172] = 1;
                    VCALL(v13, 2)(v13, local_418, v18, v19);
                    VCALL(v13, 2)(v13, local_228);
                    sub_1403648d0(v13 + 16);
                    sub_1403c9020(local_108);
                    if (*(uint16_u *)&local_228[226] == 0) goto L_b20;
                    v21 = *(uint64_u *)&local_228[216];
                    if (v21 == 0) goto L_b20;
                    sub_144d9c130(v21);
                    goto L_b20;
                }
            }
        }
        v22 = (struct s_141cba190_36 *)sub_144edb7b0(v3->f0x9c_32);
        if (v22 == NULL) {
            return;
        }
        v23 = (struct s_141cba190_37 *)v22->f0x1888_64;
        if (v23 == NULL || (int32_t)v23->f0x1c98_32 < 2) {
            return;
        }
        sub_1459d6d10(v3); return;
    }
    sub_1407d1e30(local_418);
    if (v2 == NULL) {
        v24 = 0x1ffff;
    } else {
        v25 = v2->f0x30_8;
        v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
        v27 = (uint32_t)(((uint64_t)v2 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        v24 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_408[40] = v24;
    *(uint32_u *)&local_2f8[16] = 0xd11d98c2;
    *(uint8_t *)&local_2f8[172] = 1;
    sub_1415b4390(local_408);
    if ((uint32_t)sub_141799f00(v6->f0x8_64, local_418, (void *)a1 + 2016) - 75 <= 4) {
        a1->f0xa42_8 = 1;
        if ((a1->f0xa04_8 & 0x3f) == 0) {
            sub_1407d3f40(a1);
        }
    }
L_b20:
    sub_1403c9020(local_2f8);
    if (*(uint16_u *)&local_408[210] == 0) {
        return;
    }
    v28 = *(uint64_u *)&local_408[200];
    if (v28 == 0) {
        return;
    }
    sub_144d9c130(v28);
    return;
}
