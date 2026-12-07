#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f5af0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_1451ab760.h"

int8_t sub_1420f5af0(struct class_146627820 *a1, uint32_t a2)
{
    struct s_1451ab760_0 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1451ab760_0 *)a1->f0x2758_64;
    if (v1 != NULL) {
        v2 = sub_1451ab760(v1, a2);
        v3 = 1;
        if ((uint32_t)v2 < 2 || a1->f0x2764_32 == 0) {
            return v3;
        }
    }
    return 0;
}
