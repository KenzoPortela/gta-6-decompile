#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404413b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/task/ai_1415298e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"

int8_t sub_1404413b0(struct s_140369a80_0 *a1)
{
    return sub_1404413c0(a1);
}

int8_t sub_1404413c0(struct s_140369a80_0 *a1)
{
    sub_140369a80(a1, 36, 1);
    sub_1404413e0();
    return sub_145004160();
}

void sub_1404413e0(void)
{
    struct s_1415298e0_0 *v1;

    v1 = *(ptr_u *)&g_148f05d50;
    if (v1 != NULL) {
        sub_1415298e0(v1); return;
    }
    return;
}
