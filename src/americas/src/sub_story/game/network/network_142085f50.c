#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142085f50.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/scene/scene_14530afd0.h"

int8_t sub_142085f50(uint32_t a1)
{
    struct s_142085f50_32 *v1;
    uint64_t v2;

    v1 = (struct s_142085f50_32 *)sub_1450f80c0(a1);
    if (v1 != NULL) {
        v2 = sub_14530b360(v1->f0xd38_32);
        if ((uint32_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
