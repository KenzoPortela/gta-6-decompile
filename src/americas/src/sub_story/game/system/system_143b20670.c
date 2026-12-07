#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b20670.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14032ac60.h"
#include "americas/src/sub_story/game/network/network_1403db300.h"
#include "americas/src/sub_story/game/task/ai_142362640.h"
#include "americas/src/sub_story/game/task/ai_1423642a0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144e92a30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"

int8_t sub_143b20670(uint32_t a1, struct s_142362640_2 *a2)
{
    struct s_143b20670_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;

    v1 = (struct s_143b20670_32 *)sub_144e929d0(a1);
    if (v1 == NULL) {
        return *(uint8_t *)&g_149df79e0 ^ 1;
    }
    v2 = (uint32_t)v1->f0x99_8 & 7;
    if (v2 == 5) {
        v3 = sub_144f16110(a1);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        v4 = sub_144e92a30(a1);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        return (*(uint8_t *)&g_149df79e0 ^ 1) & *(uint8_t *)&g_146d30fee;
    }
    if (v2 == 6) {
        v5 = sub_14032ac60(a1, a2, 0);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v6 = sub_1423642a0(a1, a2, 0);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
        return (*(uint8_t *)&g_149df79e0 ^ 1) & *(uint8_t *)&g_146d30fed;
    }
    v1 = (struct s_143b20670_32 *)(uint64_t)v2;
    return *(uint8_t *)&g_149df79e0 ^ 1;
}
