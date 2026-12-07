#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142069ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_1439b0e50.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/system/system_145227370.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int32_t sub_142069ec0(struct s_142069ec0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v8, v10, v11;
    uint64_t v2, v4;
    void *v3, *v5;
    struct s_142069ec0_33 *v6;
    struct s_142069ec0_34 *v7;
    struct s_142069ec0_35 *v9;
    struct s_145560970_0 *v12;
    uint8_t local_9c[4];
    uint8_t local_98[12];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((*(uint8_t *)(sub_144e59150(v1) + 16) & 2) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_145227370(v1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (void *)a1 + 136;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    *(uint64_u *)&local_68[16] = 0x400000010;
    v4 = 0;
    v5 = (void *)&g_14670ec90;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    do {
        if (((uint64_t)1551 >> (v4 & 0x3f)) & 1) {
            v6 = v3 + (int64_t)*(int32_u *)v5 * 40;
        } else {
            v6 = (struct s_142069ec0_33 *)&g_14ab6c948;
        }
        v7 = (struct s_142069ec0_34 *)v6->f0x8_64;
        if ((uint8_t)sub_145315c50(v7) == 0) goto continue_b8;
        if (v7 != NULL) {
            if (v7->f0x40_32 != -1) goto continue_b8;
            v8 = v7->f0x18_32;
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)&g_14abbe2e8;
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((~v10 & v9->f0x30_32) == 0) {
                    if ((v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0) goto continue_b8;
                }
            }
        }
        v11 = atomic_add32((uint64_t)&g_149978390, 1);
        if (v11 - 20 < 0xffffffeb) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v12 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_98 = a1;
        *(uint32_u *)&local_98[8] = v4;
        *(ptr_u *)local_88 = local_98;
        *(ptr_u *)&local_88[8] = (void *)sub_1439b0e50;
        *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1400548c0(v12, local_9c, local_88, local_68);
    continue_b8:
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < 17);
        v4 = v4 + 1;
        v5 = v5 + 4;
    } while (v4 != 18);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
