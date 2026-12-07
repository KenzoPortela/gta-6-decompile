#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85d30.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/physics/physics_145459ac0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140a85d30(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(local_8048, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_8018, 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_145459ac0();
    sub_144e52950(local_8049);
    sub_144e529a0(local_8048);
    return 1;
}
