#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a38ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_145999630.h"

int8_t sub_145a38ee0(void)
{
    sub_145a38ef0();
    return 1;
}

void sub_145a38ef0(void)
{
    struct s_145a38f20_0 *v1;

    v1 = (struct s_145a38f20_0 *)sub_144f97130(128);
    if (v1 != NULL) {
        sub_145a38f20(v1);
    }
    *(ptr_u *)&g_149dc5c20 = v1;
    return;
}

struct s_145a38f20_0 *sub_145a38f20(struct s_145a38f20_0 *a1)
{
    a1->f0x17_8 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_32 = 1;
    sub_1459998e0((void *)a1 + 32);
    sub_1459998e0((void *)a1 + 80);
    return a1;
}
