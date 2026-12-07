#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141834a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

uint64_t sub_141834a10(struct s_141834a10_0 *a1)
{
    struct s_141834a10_32 *v1;
    struct s_141834a10_33 *v2;

    v1 = (struct s_141834a10_32 *)a1->f0x340_64;
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = (struct s_141834a10_33 *)sub_14504f500(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x23_8 = v2->f0x23_8 | 0x20;
        }
    }
    a1->f0x1050_32 = 0x1ffff;
    a1->f0x11c8_8 = a1->f0x11c8_8 & 0xf9;
    return sub_141834a60(a1);
}

uint64_t sub_141834a60(struct s_141834a60_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4;

    v1 = sub_144da31b0(&g_1475a4790);
    if (a1 == NULL || v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x348_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 11)(v2);
        if (v1 != 0) {
            v3 = (void *)a1->f0x348_64;
            v4 = *(uint32_u *)(VCALL(v3, 11)(v3)   + 156);
            v1 = sub_144da28f0(v4);
            if ((uint8_t)v1 != 0) {
                return sub_1409519a0(sub_144da31b0(&g_1475a4790), 1, 0x7585d45d);
            }
        }
    }
    return v1;
}
