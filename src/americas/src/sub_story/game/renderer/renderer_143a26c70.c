#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5f80.h"

struct s_143a26cb0_0 *sub_143a26c70(void)
{
    struct s_143a26cb0_0 *v1;

    v1 = (struct s_143a26cb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(416, 16);
    if (v1 != NULL) {
        sub_143a26cb0(v1);
    }
    return v1;
}

void sub_143a26ca0(uint64_t a1, struct s_143a26cb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a26cb0(a2); return;
}

struct s_143a26cb0_0 *sub_143a26cb0(struct s_143a26cb0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    sub_145bc5e80((void *)a1 + 32);
    sub_145bc5e80((void *)a1 + 68);
    sub_145741480((void *)a1 + 104);
    sub_145741480((void *)a1 + 120);
    sub_145bc5f00((void *)a1 + 136);
    sub_145bc5f80((void *)a1 + 256);
    sub_145bc5e70((void *)a1 + 400);
    return a1;
}
