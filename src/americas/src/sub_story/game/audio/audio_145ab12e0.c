#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ab12e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/audio/audio_140225110.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/audio/audio_1403e1500.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d09f0.h"
#include "americas/src/sub_story/game/audio/audio_140604510.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/task/ai_140874130.h"
#include "americas/src/sub_story/game/scene/scene_1409c9240.h"
#include "americas/src/sub_story/game/audio/audio_140d318a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3e10.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24f30.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ff0.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/task/ai_1452dd910.h"
#include "americas/src/sub_story/game/script/script_1453205c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145ab12e0(uint8_t a1)
{
    uint8_t v1;
    uint8_t local_8068[32776];
    uint8_t local_60[55];
    uint8_t local_29;

    if (*(uint64_u *)&g_14a924088 != 0) {
        sub_145ab1460(*(uint32_u *)&g_14aa31c48);
    }
    sub_144e52970(&local_29, 0);
    __chkstk();
    sub_144e52aa0(local_60, 0xf0a244ef, local_8068, 0x8000);
    v1 = *(uint8_t *)&g_149e52d64;
    sub_1411d3fa0();
    sub_141d24f30(a1);
    sub_145ab1430(*(uint32_u *)&g_149f13f40);
    sub_141d24f30(v1);
    sub_1453205c0();
    sub_140604560(*(uint32_u *)&g_149f13f40, *(uint32_u *)&g_149e70d90, 1, 0);
    sub_1452dd910();
    sub_1407ab000();
    sub_140874160(*(uint64_u *)&g_149e585c0);
    sub_1404fa0b0(*(uint32_u *)&g_149f13f40, *(uint32_u *)&g_14ab5d014);
    sub_144e529a0(local_60);
    sub_144e52950(local_29);
    if (*(uint64_u *)&g_14a924088 != 0) {
        sub_1403e1500(*(uint32_u *)&g_14aa31c48, 0);
    }
    *(uint8_t *)&g_147593e89 = 0;
    return;
}

void sub_145ab1430(uint32_t a1)
{
    sub_140d318f0(a1);
    sub_145ab1450(a1);
    sub_1409c9260(); return;
}

void sub_145ab1450(uint32_t a1)
{
    sub_1405d09f0(1, 0, a1); return;
}

void sub_145ab1460(int32_t a1)
{
    uint64_t v1;

    v1 = sub_144dcbc10((uint32_t)a1);
    if (v1 == 0) {
        return;
    }
    sub_140225110(*(uint64_u *)*(uint64_u *)v1, 100); return;
}
