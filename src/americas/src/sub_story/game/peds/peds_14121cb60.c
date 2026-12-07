#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121cb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1426eb9d0.h"
#include "americas/src/sub_story/game/peds/peds_142780630.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_14121cb60(struct s_14121cb60_0 *a1)
{
    uint32_t v1, v2, v6;
    uint8_t v3;
    uint64_t v4;
    struct s_14121cb60_32 *v5, *v8;
    struct s_1452dfd90_0 *v7;
    uint8_t local_38[8];
    uint8_t local_30[32];

    v1 = a1->f0x18_32;
    v2 = v1 & 0xfffffffe;
    a1->f0x18_32 = v2;
    if (((uint8_t)v1 & 2) == 0) {
        v3 = v2;
    } else {
        v4 = a1->f0x8_64;
        if (v4 == 0) {
            v3 = v2;
        } else {
            *(uint64_u *)local_38 = v4;
            *(ptr_u *)local_30 = local_38;
            *(ptr_u *)&local_30[8] = (void *)sub_1426eb9d0;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_30);
            v3 = a1->f0x18_32;
        }
    }
    if ((v3 & 4) != 0) {
        v5 = (struct s_14121cb60_32 *)a1->f0x10_64;
        if (v5 != NULL) {
            v6 = v5->f0x14_32;
            *(ptr_u *)local_30 = local_38;
            *(uint32_u *)local_38 = v6;
            *(ptr_u *)&local_30[8] = (void *)sub_142780630;
            *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_30);
        }
    }
    if (a1->f0x8_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v7 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (v7 != NULL) {
            sub_1452dfd90(v7, (void *)a1 + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (a1->f0x10_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v8 = (struct s_14121cb60_32 *)a1->f0x10_64;
        if (v8 != NULL) {
            sub_1452dfd90(v8, (void *)a1 + 16);
        }
        a1->f0x10_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x18_8 = a1->f0x18_8 & 0xf9;
    VCALL(a1, 1)(a1);
    return;
}
