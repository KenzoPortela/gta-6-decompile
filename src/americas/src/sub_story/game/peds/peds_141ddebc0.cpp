#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/network/network_141f678e0.h"
#include "americas/src/sub_story/game/system/system_142219970.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/animation/animation_142b6e870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e1790.h"
#include "americas/src/sub_story/game/animation/animation_145be5c00.h"
#include "americas/src/sub_story/game/network/network_145ea6980.h"

void sub_141ddebc0(struct s_141ddebc0_0 *a1, void *a2)
{
    uint64_t v1, v5, v9;
    struct s_141ddebc0_32 *v2;
    uint32_t v3, v4, v6, v11, v12;
    struct s_141ddebc0_33 *v7, *v13;
    void *v8;
    struct s_141ddebc0_34 *v10;
    uint64_t local_1a0;
    uint8_t local_168[240];
    uint8_t local_78[64];

    sub_145be5c00(a1);
    v1 = sub_144f97130(0x80000);
    ((struct class_146188120 *)((struct class_146188120 *)&local_1a0))->ctor(((void *)(v1)), 0x80000);
    ((struct class_1461884e0 *)((struct class_1461884e0 *)local_168))->ctor();
    sub_141cff250(((struct class_146187d60 *)(local_168)));
    sub_145ea6980(((struct class_1461884e0 *)(local_168)), ((uint64_t)(&local_1a0)));
    sub_145ea6980(((struct class_1461884e0 *)(local_168)), sub_14023cb90());
    sub_145ea6980(((struct class_1461884e0 *)(local_168)), ((uint64_t)(sub_144fc99c0(0, 0))));
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    v3 = a1->f0x0_32;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_78)), 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)&local_168[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[20] = 0xffffffff;
    *(uint32_u *)&local_78[16] = v3;
    v4 = v2->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        v6 = v4 - 1;
        if (v4 == 1) {
            v7 = ((struct s_14041bc50_35 *)(((char *)((void *)v2)) + 96));
            break;
        }
        v8 = (void *)v2->f0x8_64;
        v9 = v5 + 192;
        if (*(uint32_u *)(((char *)(v8)) + v5 + 336) == v3) {
            v7 = ((struct s_14041bc50_35 *)(((char *)(v8)) + v9));
            break;
        }
        v4 = v6;
        v5 = v9;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_78)));
    while (v7->f0x94_32 != -1) {
        sub_142b6f720(a1, v7, a2, ((struct class_1461884e0 *)(local_168)));
        v10 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v11 = v10->f0x4_32;
        v12 = v7->f0x94_32 + 1;
        for (;;) {
            if (v12 >= v11) {
                v7 = ((struct s_14041bc50_35 *)(((char *)((void *)v10)) + 96));
                break;
            }
            v13 = (struct s_141ddebc0_33 *)(v10->f0x8_64 + (uint64_t)v12 * 192);
            if (v13->f0x90_32 == v7->f0x90_32) {
                v7 = v13;
                break;
            }
            v12 = v12 + 1;
        }
    }
    if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(local_168))) != 0) {
        sub_142219970(((struct s_142219970_0 *)(local_168)));
    }
    VCALL(local_168, 8)(local_168, 0);
    if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(&local_1a0))) != 0) {
        sub_142219970(((struct s_142219970_0 *)(&local_1a0)));
    }
    VCALL(&local_1a0, 8)(&local_1a0, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    return;
}
