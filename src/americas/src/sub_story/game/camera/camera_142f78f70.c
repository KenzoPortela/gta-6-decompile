#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f78f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int8_t sub_142f78f70(struct s_142f78f70_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_140072980_0 *v2;
    uint64_t v3, v7, v8;
    struct s_140072a40_0 *v4;
    struct s_140072a40_0 *v5;
    uint8_t v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e43f40;
    v2 = (struct s_140072980_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144ed5a70(a1, 9);
    if ((uint32_t)v3 == -1) {
        return 0;
    }
    v4 = (struct s_140072a40_0 *)sub_140072980(v2, (uint32_t)v3);
    v5 = (struct s_140072a40_0 *)sub_1400729e0(v2, (uint32_t)v3);
    if (v4 == NULL) {
        v6 = 0;
    } else {
        v7 = sub_140072a40(v4, v1, a2);
        v6 = (uint8_t)v7 ^ 1;
    }
    if (((v5 == NULL) | v6) != 0) {
        return v6;
    }
    v8 = sub_140072a40(v5, v1, a2);
    return (uint8_t)v8 ^ 1;
}
