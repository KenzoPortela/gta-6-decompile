#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145418e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

int32_t sub_145418e60(struct s_145418e60_0 *a1)
{
    struct s_14501ee50_0 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_14501ee50_0 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)sub_14501ee50(v1);
        if (v2 != NULL) {
            v3 = *(uint64_u *)(*(uint64_u *)v2 + 1264);
            if (v3 != (uint64_t)sub_14503f490) {
                v4 = ((fn_t)v3)(v2);
                if ((uint8_t)v4 != 0) {
                    return (v4 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v4 = sub_144f874e0(a1->f0x9c_32);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    return sub_144ead8e0(a1, 0);
}
