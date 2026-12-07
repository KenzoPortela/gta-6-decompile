#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c2cf00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169da90.h"
#include "americas/src/sub_story/game/scene/scene_14185a070.h"
#include "americas/src/sub_story/game/frontend/frontend_141998580.h"
#include "americas/src/sub_story/game/task/ai_1419d4990.h"
#include "americas/src/sub_story/game/task/ai_1419d49e0.h"
#include "americas/src/sub_story/game/control/control_142a81de0.h"
#include "americas/src/sub_story/game/control/control_142a81e20.h"
#include "americas/src/sub_story/game/control/control_142a81e30.h"

uint64_t sub_141c2cf00(struct s_141c2cf00_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141c2cf00_32 *v2;
    struct s_141c2cf00_33 *v3;
    struct s_140118360_2 *v4;
    uint8_t local_49[1];
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = sub_142a81de0(a1->f0xb8c_32, a1->f0xb90_64, a2);
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    v2 = (struct s_141c2cf00_32 *)sub_14169da90(a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141c2cf00_33 *)sub_14185a070(a1->f0xb90_64, (uint32_t)v1);
    local_48 = 0;
    if (v3->f0x20_8 == 1) {
        v4 = (struct s_140118360_2 *)VCALL(v2, 2)(v2, (uint32_t)v1);
        v1 = sub_1419d49e0(v2, v4, &local_48, *(uint64_u *)&g_1469735f0);
        v2 = (struct s_141c2cf00_32 *)local_48;
        if (v2 == NULL) {
            return v1;
        }
        *(ptr_u *)local_40 = local_49;
        *(ptr_u *)&local_40[8] = (void *)sub_142a81e20;
        *(ptr_u *)&local_40[16] = (void *)sub_140004380;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_14059c060(v2, local_40);
    }
    v3->f0x18_64 = (uint64_t)v2;
    sub_140669dd0(v2);
    v1 = sub_141998580((void *)a1 + 24, v2, 0xffffffff);
    if ((uint8_t)v1 != 0) {
        *(ptr_u *)local_40 = local_49;
        *(ptr_u *)&local_40[8] = (void *)sub_142a81e30;
        *(ptr_u *)&local_40[16] = (void *)sub_140004380;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        v1 = sub_14059c060(v2, local_40);
    }
    return v1;
}
