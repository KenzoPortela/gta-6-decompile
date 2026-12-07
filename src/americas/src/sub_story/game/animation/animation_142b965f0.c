#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b965f0.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/audio/audio_140d7ba70.h"
#include "americas/src/sub_story/game/task/ai_141c7bad0.h"
#include "americas/src/sub_story/game/animation/animation_143ef3d20.h"
#include "americas/src/sub_story/game/audio/audio_143ef80d0.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/animation/animation_14436abc0.h"
#include "americas/src/sub_story/game/animation/animation_14436b170.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/animation/animation_1447b3d10.h"
#include "americas/src/sub_story/game/animation/animation_1447b3ff0.h"
#include "americas/src/sub_story/game/animation/animation_144815320.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b965f0(void)
{
    struct s_1447ad170_0 *v1;

    sub_143ef83b0();
    sub_143ef3d20();
    sub_144815320();
    v1 = *(ptr_u *)&g_14800a0f8;
    if (v1 != NULL) {
        sub_1447ad170(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    *(uint64_u *)&g_14800a0f8 = 0;
    sub_1447ad160(&g_14ab6cf90);
    sub_1447ade30();
    sub_1447ae180();
    sub_14435c020();
    sub_1447b06d0();
    sub_1447b0700();
    sub_143efd060();
    sub_1447b25e0();
    sub_1447b3f70();
    sub_14436abc0();
    sub_1447b0c20();
    sub_14436b170();
    sub_1447b06f0();
    sub_1447b3ff0();
    sub_1448b3af0(); return;
}
