#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a5b50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"

int8_t class_1466d1590__vf8(uint64_t a1, void *a2)
{
    struct s_1455a5b50_32 *v1;
    uint32_t v2;

    v1 = (struct s_1455a5b50_32 *)sub_144ed1510(*(uint32_u *)a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x70_32;
    }
    return (v2 == 0) | (v2 == 3);
}
