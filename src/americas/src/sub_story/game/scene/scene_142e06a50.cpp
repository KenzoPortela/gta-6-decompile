#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e06a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2b00.h"
#include "americas/src/sub_story/game/peds/peds_141031d30.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/text/text_141fddbe0.h"
#include "americas/src/sub_story/game/scene/scene_142e05a10.h"
#include "americas/src/sub_story/game/scene/scene_142e06c90.h"
#include "americas/src/sub_story/game/camera/camera_142f7f190.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_142e06a50(struct s_142e06a50_0 *a1, struct s_142e06a50_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint32_t v1, v5, v7, v10, v12, v13, v18;
    bool v2;
    struct class_146681060 *v3;
    uint128_t v4;
    uint8_t v6;
    struct s_142e06a50_32 *v8;
    uint64_t v9, v16, v17;
    struct s_142e06a50_33 *v11;
    void *v14, *v15;
    uint8_t local_98[32];
    uint8_t local_78[44];

    v1 = (uint32_t)sub_141fddbe0(a1);
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = a2 == NULL;
    if (!v2) {
        sub_141031d30(((struct s_140068c00_35 *)(local_78)));
        *(uint32_u *)&local_78[40] = 0.0f > *(float_u *)a4 ? (uint32_t)0x855653d4 : 0xddfe3155;
        *(uint128_t *)local_78 = *(uint128_t *)a4;
        *(uint128_t *)&local_78[16] = *(uint128_t *)(((char *)(a4)) + 16);
        ((struct class_146681060 *)((struct class_146681060 *)local_98))->ctor();
        *(uint64_u *)&local_98[16] = 0x3d540bbb3d0e7792;
        *(uint64_u *)&local_98[24] = 0x3d0e77923c03ad9f;
        v3 = (struct class_146681060 *)sub_144f97130(32);
        if (v3 != NULL) {
            v4 = *(uint128_t *)&local_98[16];
            v3->vt = ((struct class_146681060_vtbl *)((void *)&g_146681060));
            *(uint128_t *)(((char *)((void *)v3)) + 16) = v4;
        }
        *(ptr_u *)&local_78[32] = v3;
        sub_1433d18f0(a2, ((struct s_1407b3230_0 *)(local_78)));
        sub_1407b3230(((struct s_1407b3230_0 *)(local_78)));
    }
    v5 = a1->f0xe4_32;
    if (v5 == 0) {
        return v1 != 0;
    }
    v6 = a5;
    v7 = *(uint32_u *)a3;
    v8 = ((struct s_142e06a50_32 *)(((char *)((void *)a1)) + 232));
    v9 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
    do {
        if ((v8->f0x21_8 & 2) == 0) goto continue_142e06b5c;
        if (v8->f0xc_32 != 2) goto continue_142e06b5c;
        if (v8->f0x10_32 != v7) goto continue_142e06b5c;
        v10 = v8->f0x0_32;
        if (v10 == 0x1ffff) break;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) break;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) break;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) break;
        v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
        v16 = sub_1450bb780(*(uint32_u *)(((char *)(v15)) + 156));
        if (v16 != 0) {
            *(ptr_u *)local_78 = local_98;
            *(ptr_u *)&local_78[8] = (void *)sub_142e06c90;
            *(uint64_u *)local_98 = v16;
            *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
        }
        v8->f0xc_32 = 3;
        if (v2) {
            v17 = 0;
        } else {
            v17 = a2->f0x10_64;
        }
        VCALL(a1, 33)(a1, v17, 0xd07041d3);
        sub_141430390(((struct s_1400016d0_33 *)(v15)), 41, 1, 0);
        v18 = (uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(v15)), 15) != 0 ? (uint32_t)0x702e761e : 0x9f7d7f4e;
        sub_142f7f190(((struct s_1400016d0_33 *)(v15)), 2, v18);
        v8->f0x20_8 = v6;
        break;
    continue_142e06b5c:
        v8 = ((struct s_142e06a50_32 *)(((char *)((void *)v8)) + 40));
        v9 = v9 - 40;
    } while (v9 != 0);
    return v1 != 0;
}
