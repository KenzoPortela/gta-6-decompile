#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143700f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141166980.h"
#include "americas/src/sub_story/game/task/ai_143700f50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464d7750::vf50(void *a2)
{
    struct s_141166980_1 *v1;
    struct s_143700f80_32 *v2;
    uint64_t v3;

    v1 = (struct s_141166980_1 *)sub_144fa4640(this->f0x58_32);
    if (v1 != NULL) {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v3 = sub_144ef6280(v2->f0x9c_32);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 125) & 1) != 0 || (*(uint8_t *)(v3 + 265) & 1) != 0) {
                return 41;
            }
        }
        return sub_141166980(v2, v1, 1, this->f0xe0_32 >> 31);
    }
    return 33;
}
