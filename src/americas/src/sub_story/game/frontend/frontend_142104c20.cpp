#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142104c20.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_146642840::vf4()
{
    struct s_142104c20_32 *v1;
    struct s_142104c20_33 *v2;
    uint32_t v3;
    uint8_t v4, v6;
    struct s_142104c20_34 *v5;

    v1 = (struct s_142104c20_32 *)sub_144eb0860();
    v2 = (struct s_142104c20_33 *)sub_145073c10();
    v4 = v1->f0x155_8;
    v3 = ((uint64_t)v2 & 0xffffffffffffff00) | v2->f0xbef_8;
    if (__builtin_expect(!!(this->f0x10_8 == 0), 0)) {
        v5 = (struct s_142104c20_34 *)sub_145073c10();
        v6 = v5->f0xbee_8 ^ 1;
        v3 = v3;
    } else {
        v6 = 1;
    }
    return ((uint8_t)v3 & ((v4 & 4) >> 2)) | (v6 & v4);
}
