#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144be3ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_140e81ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e81c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/frontend/frontend_14360fd90.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void sub_144be3ce0(struct s_144be3ce0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    struct s_14532e230_0 *v2;
    struct s_144be3ce0_32 *v3;
    uint64_t v4;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[32];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14532e230_0 *)sub_144f013e0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144be3ce0_32 *)sub_14532e230(v2);
    if (((a2 == 0) | (v3 == NULL)) != 0) {
        return;
    }
    v4 = sub_144ef6280(v1);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 73) & 2) != 0 || (*(uint8_t *)(v4 + 213) & 2) != 0) {
            sub_140e81ae0(v3->f0xfa4_32, v3->f0xfa8_64, &local_74);
            sub_140e81c00(*(uint64_u *)(v3->f0xfb8_64 + 56), local_60);
            v5 = local_74;
            *(ptr_u *)local_70 = a1;
            *(uint32_u *)&local_70[8] = 0;
            *(ptr_u *)local_50 = local_70;
            *(ptr_u *)&local_50[8] = (void *)sub_14360fd90;
            *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            *(uint32_u *)&local_70[12] = v5;
            *(uint32_u *)&local_60[4] = a2;
            *(uint64_u *)&local_60[8] = 0x914d1b83;
            sub_1402e5b80(4, local_50);
        }
    }
    sub_1413fb1b0(v3, a2);
    return;
}
