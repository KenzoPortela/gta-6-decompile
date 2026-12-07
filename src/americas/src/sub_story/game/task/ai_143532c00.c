#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143532c00.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a910.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t sub_143532c00(uint32_t a1, uint32_t a2)
{
    struct s_143532c00_32 *v1;
    void *v2;

    v1 = (struct s_143532c00_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10c0_64;
        if (v2 != NULL) {
            return sub_140a8a960(v2, a2);
        }
    }
    return 0;
}
