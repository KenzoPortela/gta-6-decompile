#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145722e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/audio/audio_142457920.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int32_t class_1461d8660::vf5(struct s_140001550_33 *a2)
{
    struct s_140e12630_0 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x1f0_64)));
    if (v1 == NULL) {
        return 2;
    }
    v2 = sub_1403da470(v1);
    if ((uint32_t)v2 != 1) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_14141a500(v1);
        v2 = 1;
    }
    a2->f0x4_32 = v3;
    return v2;
}
