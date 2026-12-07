#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a294e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29530.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29540.h"

void sub_140a294e0(struct s_140a294e0_0 *a1)
{
    void *v1, *v2, *v4;
    struct s_140a29530_0 *v3;

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)a1 + 8;
    while (v1 != NULL) {
        v3 = *(ptr_u *)&g_14aaeb770;
        v4 = *(ptr_u *)v1;
        sub_140a29540(v2, v1);
        sub_140a29530(v3, v1);
        v1 = v4;
    }
    return;
}
