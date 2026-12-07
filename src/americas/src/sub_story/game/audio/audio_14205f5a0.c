#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205f5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int32_t sub_14205f5a0(struct s_14506c670_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_14205f5a0_32 *v3;
    struct s_144ef62d0_0 *v4;

    v1 = sub_14506c670(a1, a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_14205f5a0_32 *)sub_144eb3750(a2);
        if (v3 != NULL) {
            v4 = (struct s_144ef62d0_0 *)sub_144e59150(v3->f0x9c_32);
            if ((uint8_t)sub_144ef62d0(v4, 0) != 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
