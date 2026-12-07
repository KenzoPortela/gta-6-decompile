#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140dbcbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1436a96d0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int8_t sub_140dbcbb0(struct s_140dbcbb0_0 *a1, uint32_t a2)
{
    struct s_140dbcbb0_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (struct s_140dbcbb0_32 *)sub_14504fd40(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e737c0(v1->f0x70_64, v1->f0x78_64, 9) == 0) {
        return 0;
    }
    v2 = sub_144ef6280(a1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v2 + 117) & 2) != 0 || (*(uint8_t *)(v2 + 257) & 2) != 0) {
        v3 = sub_1436aacf0(a2);
        v4 = 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
    }
    return 0;
}
