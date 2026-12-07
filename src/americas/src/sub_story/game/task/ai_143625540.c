#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143625540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_143625540(struct s_143625540_0 *a1, void *a2)
{
    struct s_143625540_32 *v1;
    void *v2;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_143625540_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1db8_64;
        if (v2 != NULL) {
            if (*(uint8_t *)(v2 + 511) == 1) {
                *(uint8_t *)a2 = *(uint8_t *)(v2 + 510);
                return 1;
            }
        }
    }
    return 0;
}
