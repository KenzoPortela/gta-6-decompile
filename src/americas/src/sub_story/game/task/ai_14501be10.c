#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501be10.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_14501be10(uint32_t a1)
{
    struct s_14501be10_32 *v1;
    void *v2;

    v1 = (struct s_14501be10_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10c0_64;
        if (v2 != NULL) {
            if (*(uint8_t *)(v2 + 4736) == 1) {
                return *(uint8_t *)(v2 + 4737) ^ 1;
            }
        }
    }
    return 0;
}
