#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141792670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/script/script_141792840.h"
#include "americas/src/sub_story/game/script/script_141792850.h"
#include "americas/src/sub_story/game/script/script_14196e0d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/animation/animation_14521c9b0.h"

int8_t sub_141792670(struct class_1463b0070 *a1)
{
    bool v1;
    struct s_141792850_0 *v2;
    struct s_141792670_33 *v3;
    struct s_141792670_34 *v4;
    int32_t v5;
    struct s_141792670_35 *v6;
    uint64_t v7, v9;
    struct s_141792670_32 *v8;
    uint8_t local_80[49];

    v1 = (a1->f0x138_8 & 8) == 0;
    v2 = (struct s_141792850_0 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
    if ((uint8_t)sub_141792850(v2, v1) != 0) {
        return 0;
    }
    v3 = (struct s_141792670_33 *)sub_1412eaca0(a1->f0x10_64, a1->f0x5f0_32);
    if (v3 != NULL) {
        v4 = (struct s_141792670_34 *)v3->f0x68_64;
        if (v4 != NULL) {
            *(uint64_u *)local_80 = v4->f0x40_64;
            *(uint64_u *)&local_80[8] = 0xffffffff;
            *(uint64_u *)&local_80[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_80[24] = 0;
            *(uint64_u *)&local_80[32] = 0x3f80000000000000;
            *(uint64_u *)&local_80[40] = 0x44cd768a849365d9;
            *(uint8_t *)&local_80[48] = 1;
            sub_14521c9b0(local_80);
            sub_14521c9b0(local_80);
            v5 = *(uint32_u *)&local_80[8];
            if (v5 >= *(int32_u *)&local_80[16]) {
                v6 = *(ptr_u *)local_80;
                if (v5 < (int32_t)(v6->f0x1c_32 & 0x7fffffff)) {
                    v7 = v6->f0x20_64;
                    if (v7 != 1) {
                        if (v7 != 0xffffffffffffffe0 - (uint64_t)v6) {
                            if ((v3->f0xf_8 & 1) != 0) goto L_b14;
                            return (a1->f0x156_8 & 8) >> 3;
                        }
                    }
                }
            }
            *(uint64_u *)local_80 = v4->f0x40_64;
            *(uint64_u *)&local_80[8] = 0xffffffff;
            *(uint64_u *)&local_80[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_80[24] = 0;
            *(uint64_u *)&local_80[32] = 0x3f80000000000000;
            *(uint32_u *)&local_80[40] = 0x14c9d21c;
            sub_144dd6e40(local_80);
            if (*(uint32_u *)&local_80[16] != (*(uint32_u *)(*(uint64_u *)local_80 + 28) & 0x7fffffff)) {
                v8 = (struct s_141792670_32 *)a1->f0x10_64;
                if (v8 == NULL || v8->f0x30_8 != 3 || (a1->f0x15b_8 & 2) == 0) {
                    return 0;
                }
                return sub_14196e0d0(v8->f0x9c_32);
            }
        }
    }
L_b14:
    if ((uint8_t)sub_141792840(a1->f0xd0_32) != 0) {
        v9 = sub_14134c740(a1, 0, 0, 0, 0);
        return (uint8_t)v9 ^ 1;
    }
    return 0;
}
