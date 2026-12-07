#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141caad00.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"

void sub_141caad00(struct s_140d005c0_0 *a1, struct class_1464ecb40 *a2, uint32_t a3)
{
    void *v1;

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        v1 = (void *)sub_140d005c0(a1, a3);
        if (v1 != NULL) {
            ((struct class_1464ecb40 *)(a2))->vf2(v1); return;
        }
    }
    return;
}
