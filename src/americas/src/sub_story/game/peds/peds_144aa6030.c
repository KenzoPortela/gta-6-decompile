#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa6030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_144aa6030(uint32_t a1, struct s_1410ff7b0_0 *a2)
{
    struct s_144aa6030_32 *v1;
    struct s_144aa6030_33 *v2;
    struct s_142ec0d10_2 *v3;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = (struct s_144aa6030_32 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (((a2 == NULL) | (v1 == NULL)) == 0) {
        sub_1450e1440(local_28, 0);
        sub_1410ff7b0(a2, local_28);
        v2 = (struct s_144aa6030_33 *)v1->f0x10_64;
        v3 = (struct s_142ec0d10_2 *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, local_28);
        if (v3 != NULL) {
            sub_142ec0d10((void *)v1 + 400, &local_2c, v3, 0x8f86de4f);
            return local_2c;
        }
    }
    return *(uint32_u *)&g_14ab3cd80;
}
