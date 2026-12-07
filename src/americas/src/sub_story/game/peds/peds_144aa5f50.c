#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa5f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5710.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/text/text_1444f0ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_144aa5f50(uint32_t a1, struct s_1410ff7b0_0 *a2)
{
    struct s_144aa5f50_32 *v1;
    struct s_144aa5f50_33 *v2;
    struct s_142ee5710_2 *v3;
    struct s_144aa5f50_34 *v4;
    struct s_14399c030_0 *v5;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_144aa5f50_32 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    if (a2 != NULL) {
        sub_1450e1440(local_48, 0);
        sub_1410ff7b0(a2, local_48);
        v2 = (struct s_144aa5f50_33 *)v1->f0x10_64;
        v3 = (struct s_142ee5710_2 *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, local_48);
        if (v3 != NULL) {
            sub_142ee5710((void *)v1 + 400, &local_4c, v3);
            return local_4c;
        }
    }
    v4 = (struct s_144aa5f50_34 *)v1->f0x130_64;
    if (v4 != NULL) {
        v5 = (struct s_14399c030_0 *)sub_1407ba8d0(v4->f0x9c_32);
        if (v5 != NULL) {
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_1444f0ca0;
            *(ptr_u *)&local_38[16] = (void *)sub_140004380;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_14399c030(v5, local_38);
        }
    }
    return *(uint32_u *)&g_14ab3cd80;
}
