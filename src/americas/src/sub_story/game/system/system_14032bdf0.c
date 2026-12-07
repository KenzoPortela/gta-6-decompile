#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032bdf0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_145048ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450490c0.h"
#include "americas/src/sub_story/game/animation/animation_145510df0.h"

struct s_14032bdf0_1 *sub_14032bdf0(struct class_146696f80 *a1, struct s_14032bdf0_1 *a2, void *a3)
{
    uint64_t v1, v3, v8, v9;
    uint32_t v2;
    struct s_14032bdf0_32 *v4;
    struct s_14032bdf0_34 *v5;
    uint16_t v6, v7;
    uint8_t v10;
    struct s_1401b5a00_0 *v11;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = *(uint64_u *)a3;
    if ((uint32_t)(v1 >> 32) != 0x7fffffff) {
        if (v1 == 0) goto L_14032bf2d;
        sub_144e3ba40(v1, local_38);
        v2 = *(uint32_u *)local_38;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) goto L_14032bf2d;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto L_14032bf2d;
        v5 = *(ptr_u *)(v4->f0x8_64 + 32);
        if (v5 == NULL) goto L_14032bf2d;
        if (v5->f0x10_8 == 6) {
            v6 = *(uint16_u *)&local_38[4];
            if (v6 != 0xfffe) {
                v7 = (uint16_t)sub_1403dc2f0(v4, v6);
                if (v7 == 0xffff || v7 >= v5->f0x9a_16 || *(uint64_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3)) == 0) goto L_14032bf2d;
                v1 = *(uint64_u *)a3;
            }
        }
        local_30 = v1;
        if ((uint8_t)sub_1450490c0(a1, &local_30) == 0) goto L_14032bf2d;
        v8 = sub_145048f80(a1->f0x8_64, *(uint64_u *)local_38);
    } else {
        v9 = a1->vt->vf25(a1);
        if (v9 == 0) goto L_14032bf2d;
        v10 = *(uint8_t *)(v9 + *(uint8_t *)&g_14a95df40 + 192);
        if (v10 == 255) goto L_14032bf2d;
        v11 = *(ptr_u *)(v9 + ((uint64_t)v10 << 3) + 16);
        if (v11 == NULL) goto L_14032bf2d;
        v8 = sub_1401b5a00(v11, *(uint32_u *)a3);
    }
    if ((uint32_t)v8 != -1) {
        sub_145510df0(a2, a1, (uint32_t)v8, *(uint64_u *)a3);
        return a2;
    }
L_14032bf2d:
    *(uint128_u *)a2 = 0;
    a2->f0x10_32 = 0xffffffff;
    return a2;
}
