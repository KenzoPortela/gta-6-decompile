#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142026980.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_142026980(uint32_t a1)
{
    struct s_142026980_32 *v1;
    struct s_142026980_33 *v2;

    v1 = (struct s_142026980_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_142026980_33 *)v1->f0x10c0_64;
        if (v2 != NULL) {
            return v2->f0x6c8_16 != 0;
        }
    }
    return 0;
}
