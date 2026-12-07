#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f55fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/physics/physics_14010e5b0.h"
#include "americas/src/sub_story/game/audio/audio_140668730.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/network/network_142f561a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb58e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/script/script_145b1cc10.h"

void sub_142f55fe0(struct s_142f55fe0_0 *a1)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4, v8, v9;
    struct s_142f55fe0_32 *v6;
    struct s_145b1cc10_2 *v7;
    struct class_1462b03e0 *v10;
    uint8_t local_148[57];
    uint8_t local_108[248];

    if (a1 == NULL) {
        return;
    }
    v1 = (int32_t)a1->f0x2b58_32;
    v2 = v1 + (uint64_t)g_14a1e886c;
    *(uint8_t *)v2 = *(uint8_t *)v2 - 1;
    v3 = v1 + (uint64_t)g_14a1e8871;
    *(uint8_t *)v3 = *(uint8_t *)v3 - 1;
    VCALL(a1, 58)(a1);
    sub_142f56120(((struct s_1400856c0_33 *)(a1)));
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)&local_148[16] = a1->f0x2b58_32;
    *(uint128_t *)&local_148[32] = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
    *(uint32_u *)&local_148[52] = a1->f0x2b50_32;
    *(uint8_t *)&local_148[56] = 0;
    *(uint32_u *)&local_148[48] = a1->f0x2c2c_32;
    v4 = a1->f0x2a78_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (struct s_145b1cc10_2 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
        }
    } else {
        v7 = NULL;
    }
    ((struct class_1463a5750 *)((struct class_1463a5750 *)local_108))->ctor(local_148, v7);
    v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v10->vt->vf1(v10, local_108, 0);
    VCALL(a1, 0)(a1, 1);
    ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
    return;
}

void sub_142f56120(struct s_142f56120_0 *a1)
{
    int32_t v1, v5;
    uint32_t v2, v4, v7;
    struct s_142f56120_32 *v3;
    uint64_t v6;

    v1 = *(uint32_u *)&g_149999ff0;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = (struct s_142f56120_32 *)sub_144fb58e0(v2);
            if (v3 == NULL) goto continue_b5;
            if (((uint64_t)(sub_144fcdfb0(v3->f0x88_32))) == (uint64_t)a1) {
                ((void (*)(FD_ANYARGS))sub_14010e5b0)(v2, 1);
            }
        continue_b5:
            v4 = v2 + 1;
            v2 = v4;
        } while ((uint32_t)v1 != v2);
    }
    v5 = a1->f0x2c_32;
    if (v5 >= 1) {
        v6 = (uint32_t)(v5 + 1);
        do {
            sub_142f561a0(((struct s_1419b0fd0_1 *)(sub_1409a68c0(a1->f0x2c_32, ((void *)(a1->f0x30_64)), (uint32_t)(v6 - 2)))));
            v7 = (uint32_t)v6 - 1;
            v6 = v7;
        } while (v7 > 1);
    }
    return;
}
