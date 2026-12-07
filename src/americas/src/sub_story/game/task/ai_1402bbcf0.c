#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/system/system_14048d410.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"

void sub_1402bbcf0(struct s_1402bbcf0_0 *a1)
{
    struct s_1402bbcf0_32 *v1;
    struct s_1402bbcf0_33 *v2;

    if (a1->f0x42e9_8 != 1) {
        return;
    }
    a1->f0x42e9_8 = 0;
    v1 = (struct s_1402bbcf0_32 *)a1->f0x358_64;
    if (v1 != NULL && v1->f0x118_8 == 1) {
        *(v256_u *)((void *)a1 + 3776) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 3744) = v256(0, 0, 0, 0);
    }
    v2 = (struct s_1402bbcf0_33 *)a1->f0x370_64;
    if (v2 != NULL && v2->f0x118_8 == 1) {
        *(v256_u *)((void *)a1 + 3840) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 3808) = v256(0, 0, 0, 0);
    }
    sub_14087c370((void *)a1 + 0x328c);
    sub_14087c370((void *)a1 + 0x3514);
    sub_14048d410(a1); return;
}
