#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144632450.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int8_t sub_144632450(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_144632450_32 *v3;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 125) & 0x10) != 0 || (*(uint8_t *)(v1 + 265) & 0x10) != 0) {
            return v2;
        }
    }
    v3 = (struct s_144632450_32 *)sub_144f12500(a1);
    if (v3 != NULL) {
        if ((v3->f0x219_8 & 0x20) != 0) {
            return 1;
        }
    }
    return 0;
}
