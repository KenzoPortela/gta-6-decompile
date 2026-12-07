#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2ddf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9610.h"
#include "americas/src/sub_story/game/renderer/renderer_14194b660.h"
#include "americas/src/sub_story/game/script/script_143c21b20.h"

void sub_143c2ddf0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_14194bb90_1 *v1;

    v1 = (struct s_14194bb90_1 *)sub_143c21b20(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_143c2de30(a1, v1, a3); return;
}

void sub_143c2de30(void *a1, struct s_14194bb90_1 *a2, uint32_t a3)
{
    sub_14194bb90(a1, a2, a3); return;
}
