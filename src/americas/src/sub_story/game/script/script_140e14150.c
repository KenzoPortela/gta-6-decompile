#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e14150.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/text/text_140d83790.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/scene/scene_14101e7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a3720.h"
#include "americas/src/sub_story/game/audio/audio_14135a520.h"
#include "americas/src/sub_story/game/network/network_141bff3f0.h"
#include "americas/src/sub_story/game/scene/scene_141fe4180.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"

void sub_140e14150(struct s_140e14150_0 *a1, uint128_t a2)
{
    a1->f0x2bb8_32 = a2;
    a1->f0x2bb4_8 = 1;
    sub_140e14190(a1, a2);
    a1->f0x2bb8_32 = 0;
    a1->f0x2bb4_8 = 0;
    return;
}

void sub_140e14190(struct s_14030c090_0 *a1, uint128_t a2)
{
    sub_140ba9370(a1);
    sub_140faa810(a1);
    sub_142e82c50(a1);
    sub_141bff3f0(a1);
    sub_14135a520(a1);
    sub_140d83790(a1);
    sub_14101e7f0(a1);
    sub_1410a3720(a1);
    sub_14030c090(a1);
    sub_142e833b0(a1);
    sub_141fe4180(a1, a2); return;
}
