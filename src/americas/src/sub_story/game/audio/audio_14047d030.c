#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14047d030.h"
#include "americas/src/sub_story/game/audio/audio_1403415f0.h"
#include "americas/src/sub_story/game/audio/audio_14047d0c0.h"
#include "americas/src/sub_story/game/audio/audio_1433a3a90.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_14047d030(void)
{
    sub_14047d040(); return;
}

void sub_14047d040(void)
{
    uint32_t v1, v2, v3;

    if ((uint8_t)sub_14047d0c0() != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_148759ec8;
    if (v1 == 0) {
        return;
    }
    if (v1 == 3) {
        if (sub_144da31b0(&g_148759f20) == 0 && (*(uint8_t *)&g_148759f2c & 1) == 0) {
            if ((uint8_t)sub_1433a6770() == 0) {
                v2 = 3;
            } else {
                v2 = *(uint32_u *)&g_148759f28;
            }
            *(uint32_u *)&g_148759f28 = v2;
        }
        sub_1433a56d0(); return;
    }
    sub_1433a5f40();
    if (*(uint32_u *)&g_148759ecc != 0) {
        v3 = 3;
    } else {
        v3 = *(uint32_u *)&g_148759f28;
    }
    *(uint32_u *)&g_148759f28 = v3;
    return;
}
