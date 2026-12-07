#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f24a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f90.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/audio/audio_1443f2450.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/peds/peds_145cca220.h"

int32_t class_14661bd90::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v8, v9, v10;
    struct s_1443f24a0_34 *v4;
    struct s_1443f24a0_35 *v5;
    struct s_140d6ce60_0 *v6;
    uint8_t local_48[8];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v1)));
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (struct s_1443f24a0_34 *)sub_141088f90(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v1)), (uint32_t)v3);
        if (v4 == NULL) goto continue_b4;
        if ((uint8_t)sub_145cca220(v4) == 0) goto continue_b4;
        v5 = (struct s_1443f24a0_35 *)sub_1451e6790(v4->f0x9c_32);
        if (v5 == NULL) goto continue_b4;
        v6 = (struct s_140d6ce60_0 *)v5->f0x10_64;
        v7 = sub_140d6ce60(v6);
        v8 = (uint32_t)sub_144dc06c0((uint32_t)v7);
        sub_14146d8a0(v6, ((struct s_140001830_35 *)(local_48)));
        v9 = (uint32_t)sub_1452f70d0(*(uint32_u *)local_48, *(uint32_u *)&local_48[4], 0, 0);
        if (v9 != 2) {
            if (((v8 < 0x2710) & (v9 == 3)) == 0) goto continue_b4;
        } else if (v8 > 9999) goto continue_b4;
        return (v3 & 0xffffffffffffff00) | 1;
    continue_b4:
        v10 = (uint32_t)v3 + 1;
        v3 = v10;
    } while (v2 != v10);
    return 0;
}
