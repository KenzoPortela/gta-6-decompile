#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b730.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"

void sub_140f6b730(struct s_140f6b730_0 *a1, struct s_140f6b920_1 *a2)
{
    void *v1, *v2;
    struct s_140f6b730_32 *v3, *v4;

    v1 = (void *)a1->f0x50_64;
    v2 = v1 + 112;
    v3 = (struct s_140f6b730_32 *)sub_140f6b780(v1, a2);
    sub_140f6b790(v2, (void *)v3 + 24);
    v4 = (struct s_140f6b730_32 *)(a1->f0x58_64 + 64);
    v3->f0x0_64 = v4->f0x0_64;
    v3->f0x8_64 = (uint64_t)v4;
    *(ptr_u *)(v4->f0x0_64 + 8) = v3;
    v4->f0x0_64 = (uint64_t)v3;
    return;
}
