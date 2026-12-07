#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8d00.h"
#include "americas/src/sub_story/game/task/ai_142ef4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0dda0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1435b8d00(struct s_1435b8d00_0 *a1)
{
    struct s_142f0dda0_0 *v1;
    struct s_142f0dda0_0 *v2;
    struct s_142f0dda0_0 *v3;
    struct s_142f0dda0_0 *v4;
    struct s_142f0dda0_0 *v5;
    struct s_142f0dda0_0 *v6;

    v1 = (struct s_142f0dda0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_142f0dda0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    v2 = (struct s_142f0dda0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_142f0dda0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    v3 = (struct s_142f0dda0_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        sub_142f0dda0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 32);
    }
    v4 = (struct s_142f0dda0_0 *)a1->f0x18_64;
    if (v4 != NULL) {
        sub_142f0dda0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
    }
    v5 = (struct s_142f0dda0_0 *)a1->f0x20_64;
    if (v5 != NULL) {
        sub_142f0dda0(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
    }
    v6 = (struct s_142f0dda0_0 *)a1->f0x28_64;
    if (v6 == NULL) {
        return;
    }
    sub_142f0dda0(v6);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32); return;
}
