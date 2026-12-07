#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14379fa70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t class_14650a830__vf5(uint64_t a1, struct s_14379fa70_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    v2 = sub_144ef6280(v1);
    if (v2 == 0) {
        v3 = 2;
    } else if ((*(uint8_t *)(v2 + 83) & 0x10) != 0) {
        v3 = 1;
    } else {
        v3 = ((*(uint8_t *)(v2 + 223) & 0x10) == 0) + 1;
    }
    return v3;
}
