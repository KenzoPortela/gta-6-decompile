#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fd580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/task/ai_142cfaaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_1419fd580(struct s_1419fd580_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2, v6, v8, v9, v10, v14;
    struct s_1419fd6a0_0 *v3;
    struct s_1419fd580_33 *v4;
    uint64_t v5, v12;
    struct s_1419fd580_34 *v7;
    void *v11;
    struct s_1419fd580_32 *v13;

    v1 = a1->f0x30_8;
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_140e69a20(v1, v2) == 0) {
        return;
    }
    v3 = (struct s_1419fd6a0_0 *)sub_144f013e0(a2);
    if (v3 == NULL) {
        return;
    }
    if (v1 != 2) {
        if (v1 != 3) {
            return;
        }
        v4 = (struct s_1419fd580_33 *)sub_144f03110(v2);
        if (v4 == NULL) {
            if (sub_144dd7510(v2) == 0) {
                sub_142cfaaa0(v3, a1); return;
            }
            v5 = __clobbered_r8;
        } else {
            v6 = v4->f0x50_32;
            if (v6 == 0x1ffff) {
                return;
            }
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                return;
            }
            v10 = v9 & 0x7fe0000;
            if (v10 != (v6 & 0xfffe0000)) {
                return;
            }
            v11 = (void *)v7->f0x0_64;
            if (v11 == NULL) {
                return;
            }
            v5 = v10;
            a1 = ((struct s_1400016d0_33 *)(((char *)(v11)) + v8 * v7->f0x8_32));
        }
        v12 = (v5 & 0xffffffffffffff00) | 1;
    } else {
        v13 = (struct s_1419fd580_32 *)a1->f0x20_64;
        if (v13 == NULL) {
            v14 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        } else {
            v14 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((v13->f0x417_8 & 0x40) == 0);
        }
        a1 = (struct s_1419fd580_0 *)sub_144eb3750(v2);
        if (a1 == NULL) {
            return;
        }
        v12 = v14;
    }
    sub_1419fd6a0(v3, a1, v12); return;
}

void sub_1419fd6a0(struct s_1419fd6a0_0 *a1, struct s_1419fd6a0_1 *a2, uint8_t a3)
{
    uint64_t v1, v6, v7, v11;
    struct s_1419fd6a0_32 *v2;
    uint32_t v3, v5;
    struct s_1419fd6a0_33 *v4;
    uint16_t v8;
    void *v9;
    struct s_1419fd800_0 *v10;
    uint8_t local_208[228];
    uint8_t local_e8[88];

    v1 = ((uint64_t)(sub_144da6540(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = (struct s_1419fd6a0_32 *)a1->f0x58_64;
        v3 = v2->f0x9c_32;
        v4 = (struct s_1419fd6a0_33 *)sub_1450f21c0(v3);
        if (v4 != NULL) {
            if ((uint8_t)sub_144ead4e0(v4->f0x8_64, ((void *)(v4->f0x28_64))) != 0) goto L_b8;
        }
        if ((uint8_t)sub_144efb010(v3) != 0) {
            v5 = *(uint32_u *)&g_14abbef40;
            v6 = sub_140082c90(v2, 11, a2);
            if ((uint32_t)v6 != 0) {
                v7 = sub_144dc06d0((uint32_t)v6, v5);
                if ((uint32_t)v7 < *(uint32_u *)&g_14a9ae12c) goto L_b8;
            }
            v8 = a1->f0x5a0_16;
            v9 = (void *)(v1 + 160);
            if (((uint8_t)v8 & 8) == 0) {
                a1->f0x378_32 = v5;
                a1->f0x5a0_16 = v8 | 8;
            }
            *(uint128_u *)(((char *)((void *)a1)) + 648) = *(uint128_u *)((struct class_14640af60 *)((struct class_14640af60 *)v9))->vf6();
            sub_141544ce0(a1);
        }
    }
L_b8:
    if (a3 == 0) {
        return;
    }
    v10 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)(a1->f0x58_64 + 156));
    if (v10 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
        *(uint32_u *)&local_e8[84] = 0x3f800000;
        sub_1419fd800(v10, ((void *)(&g_146354658)), ((struct s_1408b1e60_1 *)(local_208)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] != 0) {
            v11 = *(uint64_u *)&local_208[216];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
    }
    return;
}
