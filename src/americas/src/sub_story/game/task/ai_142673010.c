#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142673010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14251bb90.h"
#include "americas/src/sub_story/game/task/ai_142672fb0.h"
#include "americas/src/sub_story/game/task/ai_1426730f0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b4b020.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142673010(struct s_142673010_0 *a1)
{
    struct s_143b4b020_0 *v1;
    struct s_1450caf90_0 *v2;
    uint128_t v3;
    struct s_1450cb0e0_0 *v4;
    void *v5;
    uint8_t local_98[32];
    uint8_t local_78[40];
    uint8_t local_50[39];

    if (a1->f0x3d_8 == 1) {
        sub_143108940();
    }
    v1 = *(ptr_u *)&g_14aad3cd0;
    if (v1 != NULL) {
        *(uint64_u *)&local_78[32] = a1->f0x20_64;
        *(v256_u *)local_78 = *(v256_u *)a1;
        v2 = (struct s_1450caf90_0 *)a1->f0x28_64;
        *(ptr_u *)local_50 = v2;
        if (v2 != NULL) {
            sub_1450caf90(v2, local_50);
        }
        *(uint128_u *)&local_50[23] = *(uint128_u *)((void *)a1 + 63);
        v3 = *(uint128_t *)&a1->f0x30_32;
        *(ptr_u *)local_98 = local_78;
        *(ptr_u *)&local_98[8] = (void *)sub_1426730f0;
        *(ptr_u *)&local_98[16] = (void *)sub_142672fb0;
        *(ptr_u *)&local_98[24] = (void *)sub_142522cc0;
        *(uint128_t *)&local_50[8] = v3;
        sub_143b4b020(v1, local_98);
        v4 = *(ptr_u *)local_50;
        if (v4 != NULL) {
            sub_1450cb0e0(v4, local_50);
        }
    }
    if (a1->f0x30_32 == 2) {
        v5 = (void *)a1->f0x20_64;
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    return;
}
