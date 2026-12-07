#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142457920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int32_t class_1461d8660::vf6(struct s_140001550_33 *a2)
{
    uint64_t rbx;
    struct s_140e81040_0 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x1f0_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_140e81040(v1) - 75;
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 < 5);
        if (v3 > 4) {
            v4 = 0xffffffff;
        } else {
            v4 = sub_14141a500(v1);
        }
        a2->f0x4_32 = v4;
    }
    return v2;
}
