#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142d3e3d0.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/script/script_1454b2fb0.h"

void sub_142d3e3d0(struct s_142d3e3d0_0 *a1)
{
    struct s_140cb6c30_0 *v1;

    if (a1->f0x64_8 == 2) {
        v1 = (struct s_140cb6c30_0 *)a1->f0x50_64;
        if ((uint8_t)sub_1454b2fb0(v1) != 0) {
            sub_140cb6c30(v1, 0xffffffff);
            a1->f0x50_64 = 0;
        }
    }
    return;
}
