#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205f800.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8a50.h"

void *sub_14205f800(uint32_t a1)
{
    struct s_14205f800_32 *v1;
    struct s_14205f800_33 *v2;

    v1 = (struct s_14205f800_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14205f800_33 *)sub_1451e8a50(v1->f0x8_64, 0);
    if (v2 == NULL) {
        return NULL;
    }
    if (v2->f0x30_8 == 4) {
        if (*(uint8_t *)(sub_144f515e0(v2) + 48) == 2) {
            return sub_144f515e0(v2);
        }
    }
    return (void *)v2;
}
