#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143600310.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aeb0.h"

void sub_143600310(void *a1, uint32_t a2)
{
    struct s_143600310_32 *v1;

    *(uint32_u *)a1 = 0;
    v1 = (struct s_143600310_32 *)sub_144f3aeb0(a2);
    if (v1 != NULL) {
        *(uint32_u *)a1 = v1->f0x38_32;
    }
    return;
}
