#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145759ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eb6e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

int32_t class_146496760::vf171()
{
    struct s_145759ea0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_145759ea0_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 28) & 4) != 0 || (*(uint8_t *)(v3 + 168) & 4) != 0) {
            return 0;
        }
    }
    return sub_1413eb6e0(v2);
}
