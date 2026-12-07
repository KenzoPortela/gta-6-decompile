#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f875b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_141f875b0(struct s_141f875b0_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((*(uint8_t *)(v1 + 142) & 2) != 0 || (*(uint8_t *)(v1 + 282) & 2) != 0) {
            return 1;
        }
    }
    return 0;
}
