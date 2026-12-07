#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142104bc0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_1466428a0::vf4()
{
    struct s_142104bc0_32 *v1;
    uint8_t v2, v3, v5;
    struct s_142104bc0_34 *v4;

    v1 = (struct s_142104bc0_32 *)sub_144eb0860();
    v2 = *(uint8_t *)(((char *)(sub_145073c10())) + 3055);
    v3 = v1->f0x155_8;
    if (__builtin_expect(!!(this->f0x10_8 == 0), 0)) {
        v4 = (struct s_142104bc0_34 *)sub_145073c10();
        v5 = v4->f0xbee_8;
    } else {
        v5 = 0;
    }
    return (~v5 & ((v3 & 8) >> 3)) | (v2 & ((v3 & 0x40) >> 6));
}
