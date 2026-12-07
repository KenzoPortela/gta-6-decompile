#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424275b0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc830.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/peds/peds_140e445a0.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"

void sub_1424275b0(void)
{
    struct s_140adca20_0 *v1;
    struct s_140adca20_0 *v2;

    if (*(uint8_t *)&g_1475946e8 != 0) {
        return;
    }
    if (*(uint64_u *)&g_149e25f50 == 0) {
        if ((uint8_t)sub_1405dc830(0x957fbf1a, 50) != 0) {
            sub_145320c60(*(uint64_u *)&g_149e25f50, 0xe865cde8, 1.0f);
            v1 = *(ptr_u *)&g_149e25f50;
            *(uint64_u *)&g_1475948f0 = sub_140adca20(v1, 0x40890ada);
            *(uint64_u *)&g_147594900 = sub_140adca20(v1, 0x76416ca5);
            *(uint64_u *)&g_147594908 = sub_140adca20(v1, 0x4c467557);
            sub_145320c60(v1, 0xc46543ed, 1e-5f);
            sub_145320c60(*(uint64_u *)&g_149e25f50, 0x44048b9, 1e-5f);
            sub_145320c60(*(uint64_u *)&g_149e25f50, 0x965062be, 1e-5f);
        }
    }
    if (*(uint64_u *)&g_149e25f48 == 0) {
        if ((uint8_t)sub_1405dc830(0xf2fa0d51, 49) != 0) {
            sub_145320c60(*(uint64_u *)&g_149e25f48, 0xe865cde8, 1.0f);
            v2 = *(ptr_u *)&g_149e25f48;
            *(uint64_u *)&g_1475948f8 = sub_140adca20(v2, 0xa75d84cd);
            sub_145320c60(v2, 0xe269c300, 1e-5f);
        }
    }
    if (*(uint64_u *)&g_149e25ea0 == 0) {
        if ((uint8_t)sub_1405dc830(0x3647f5d4, 28) != 0) {
            sub_145320c60(*(uint64_u *)&g_149e25ea0, 0x99975224, 1.0f);
        }
    }
    if (*(uint64_u *)&g_149e25ea8 == 0) {
        if ((uint8_t)sub_1405dc830(0x89a93dde, 29) != 0) {
            sub_145320c60(*(uint64_u *)&g_149e25ea8, 0x382000f2, 1e-5f);
        }
    }
    if (*(uint64_u *)&g_149e25eb0 == 0) {
        if ((uint8_t)sub_1405dc830(0x9fc387f, 30) != 0) {
            sub_145320c60(*(uint64_u *)&g_149e25eb0, 0x9d28604b, 1e-5f);
        }
    }
    if (*(uint64_u *)&g_149e25eb8 == 0) {
        if ((uint8_t)sub_1405dc830(0x73146c77, 31) != 0) {
            sub_145320c60(*(uint64_u *)&g_149e25eb8, 0xf03a1500, 1e-5f);
        }
    }
    if (*(uint64_u *)&g_149e25ec0 == 0) {
        if ((uint8_t)sub_1405dc830(0x542327a7, 32) != 0) {
            sub_145320c60(*(uint64_u *)&g_149e25ec0, 0xcafe98ba, 1e-5f);
        }
    }
    if (*(uint64_u *)&g_149e25ed0 == 0) {
        if ((uint8_t)sub_1405dc830(0x949218b, 34) != 0) {
            sub_145320c60(*(uint64_u *)&g_149e25ed0, 0x7f88a801, 1e-5f);
            sub_145320c60(*(uint64_u *)&g_149e25ed0, 0xe865cde8, 1.0f);
        }
    }
    if (*(uint64_u *)&g_149e25ee8 == 0) {
        if ((uint8_t)sub_1405dc830(0xd3a03e91, 37) != 0) {
            sub_145320c60(*(uint64_u *)&g_149e25ee8, 0x1ae8a141, 1e-5f);
        }
    }
    if (*(uint64_u *)&g_149e25ef0 == 0) {
        if ((uint8_t)sub_1405dc830(0xe86c4c98, 38) != 0) {
            sub_145320c60(*(uint64_u *)&g_149e25ef0, 0x8fabb237, 1e-5f); return;
        }
    }
    return;
}
